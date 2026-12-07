#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438fa390.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/vfx/vfx_142516c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1438fa390(struct s_1438fa390_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v7, v8, v9, v11;
    int16_t v2;
    uint32_t v3, v6;
    void *v5;
    struct s_1438fa390_33 *v10;

    if (a1->f0x1c4_32 != 0) {
        v1 = a1->f0x1c8_64 + (uint64_t)(uint32_t)(int16_t)a2 * 12 + 9;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 8;
        return;
    }
    v2 = *(uint16_u *)(a1->f0x1a8_64 + 52);
    if (v2 != 0) {
        if (a1->f0x1c0_32 >= (uint32_t)v2) {
            v3 = 0;
            v4 = (uint32_t)v2;
            v5 = (void *)a1->f0x1c8_64;
        } else {
            v4 = (uint32_t)v2;
            v5 = (void *)sub_144d9c140(4, (v4 << 2) + (v4 << 3));
            v6 = a1->f0x1c4_32;
            if (v6 != 0) {
                memcpy(v5, a1->f0x1c8_64, ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3));
            }
            v7 = a1->f0x1c8_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x1c8_64 = (uint64_t)v5;
            a1->f0x1c0_32 = v2;
            v3 = a1->f0x1c4_32;
            a2 = (uint32_t)a2;
        }
        if (v3 != (uint32_t)v2) {
            v8 = v3;
            v9 = (v8 << 2) + (v8 << 3);
            v10 = v5 + v9;
            v11 = (v4 << 2) + (v4 << 3) - v9;
            do {
                if (v10 != NULL) {
                    v10->f0x0_64 = 0xffffffff3f800000;
                    v10->f0x8_8 = 1;
                    v10->f0x9_8 = v10->f0x9_8 & 0xf0;
                }
                v10 = (void *)v10 + 12;
                v11 = v11 - 12;
            } while (v11 != 0);
        }
    }
    a1->f0x1c4_32 = v2;
    v1 = a1->f0x1c8_64 + (uint64_t)(uint32_t)(int16_t)a2 * 12 + 9;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 8;
    return;
}
