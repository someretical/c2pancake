#include <stdint.h>

struct Descriptor {
  uint64_t io_or_offset;
  uint16_t len;
};

void set_descriptor(void) {
  struct Descriptor descriptor;
  descriptor.io_or_offset = 42;
}
