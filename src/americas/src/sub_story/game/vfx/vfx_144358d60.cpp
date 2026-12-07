#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144358d60.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"

int32_t class_1465e3740::vf9()
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = this->f0xb8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(*(uint8_t *)(this->f0x78_64 + 62) != 0), 0)) {
        return 0;
    }
    v2 = (uint64_t)v1 - 1;
    v3 = 0;
    for (;;) {
        if (v2 == v3) {
            v4 = v1;
            break;
        }
        v4 = v3 + 1;
        if (*(uint8_t *)(*(uint64_u *)(((char *)((void *)this)) + (v3 << 3) + 128) + 62) == 1) break;
        v3 = v4;
    }
    return v4 >= v1;
}
