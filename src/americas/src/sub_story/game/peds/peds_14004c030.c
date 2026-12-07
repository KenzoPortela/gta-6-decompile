#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140b18ce0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"

uint64_t sub_14004c030(struct s_14004c030_0 *a1, void *a2)
{
    void *v1, *v10, *v12;
    uint64_t v2, v3, v4, v5, v6, v9, v15;
    uint16_t v7, v11, v13, v16, v17;
    uint32_t v8, v14;

    v1 = a2 - a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = (uint64_t)v1 >> 16;
    v4 = (v2 + (uint64_t)v1 - 1) >> 16;
    if (v3 > v4) {
        return v2;
    }
    for (;;) {
        v5 = v3 + 1;
        v6 = a1->f0x18_64 + (v3 << 1) + 2;
        v7 = atomic_add16(v6, 1);
        v8 = (v2 & 0xffffffffffff0000) | v7;
        if (v7 == 0) {
            v9 = v3 << 16;
            if ((uint8_t)sub_142216940(a1->f0x0_64 + v9) == 0) {
                sub_140b18ce0();
                if ((uint8_t)sub_142216940(v9 + a1->f0x0_64) == 0) {
                    __trap("bp");
                }
            }
            v10 = (void *)a1->f0x18_64;
            v11 = atomic_add16((uint64_t)v10, 1);
            v2 = a1->f0x18_64;
            v12 = (void *)(v2 + (v5 << 1));
            v13 = atomic_add16((uint64_t)v12, 256);
        } else {
            v14 = v8 + 1;
            if ((uint16_t)v14 > 255) {
                v2 = v14;
                goto continue_b11;
            }
            v15 = v5 << 1;
            v16 = *(uint16_u *)(a1->f0x18_64 + v15);
            if (v16 > 255) {
                v2 = v16;
                goto continue_b11;
            }
            do {
                pause();
                v17 = *(uint16_u *)(a1->f0x18_64 + v15);
            } while (v17 < 256);
            v2 = v17;
        }
    continue_b11:
        if (v3 != v4) {
            v3 = v5;
        } else {
            break;
        }
    }
    return v2;
}
