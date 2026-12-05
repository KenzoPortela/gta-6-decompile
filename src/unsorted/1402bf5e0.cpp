#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402bf5e0.h"
#include "unsorted/14001cc30.h"

void class_146635100::vf81(uint8_t a2)
{
    uint64_t v1, v2;
    void *v3;

    this->f0xb8_32 = (((uint32_t)a2 & 0xf) << 16) | (this->f0xb8_32 & 0xfff0ffff);
    v1 = this->f0xe0_64;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(this->f0xd8_64 + v2);
            VCALL(v3, 81)(v3);
            if (v1 == 1) break;
            v2 = v2 + 16;
            v1 = v1 - 1;
        }
    }
    return;
}
