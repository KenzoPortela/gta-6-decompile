#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f64c70.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"

uint64_t class_1463a02f0::vf23()
{
    uint16_t v1, v5;
    void *v2, *v6, *v9;
    uint64_t v3, v4, v7, v8, v10;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            if ((*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + v4) + 32) & 4) != 0) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = this->f0x18_16;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)this->f0x10_64;
    v7 = ((uint64_t)v5 << 3) - 8;
    v8 = 0;
    for (;;) {
        v9 = *(ptr_u *)(((char *)(v6)) + v8);
        v10 = VCALL(v9, 23)(v9);
        if ((uint8_t)v10 != 0) {
            return v10;
        }
        if (v7 != v8) {
            v8 = v8 + 8;
        } else {
            break;
        }
    }
    return v10;
}
