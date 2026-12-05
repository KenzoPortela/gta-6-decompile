#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c00c80.h"
#include "unsorted/144d9a260.h"

void class_146396e20::vf16()
{
    uint64_t v1;

    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_64 = 0;
    this->f0x10_32 = 0;
    this->f0x20_8 = this->f0x20_8 & 0xfe;
    return;
}
