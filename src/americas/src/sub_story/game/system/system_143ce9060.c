#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce9060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143ce9060_0 *sub_143ce9060(struct s_143ce9060_0 *a1, void *a2, uint32_t a3)
{
    void *r14;
    uint32_t v1, v3, v7, v10, v11;
    void *v2, *v6, *v9, *v12, *v14, *v16;
    uint64_t v4, v5, v8, v13;
    uint16_t v15;
    uint64_t local_48;

    if (a3 == 0) {
        return a1;
    }
    v1 = a1->f0x44_32 + a3;
    if (a1->f0x40_32 < v1) {
        v2 = (void *)sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
        v3 = a1->f0x44_32;
        if (v3 != 0) {
            memcpy(v2, a1->f0x48_64, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
            r14 = v2;
        }
        v4 = a1->f0x48_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
            r14 = v2;
        }
        a1->f0x48_64 = (uint64_t)v2;
        a1->f0x40_32 = v1;
    }
    v5 = ((uint64_t)r14 & 0xffffffffffff0000) | 1;
    for (;;) {
        v6 = a2 + (uint64_t)(uint16_t)(v5 - 1) * 24;
        if (*(uint16_u *)(v6 + 18) == 0) {
            a1->f0x60_8 = 1;
        } else {
            v7 = a1->f0x44_32;
            if (v7 != a1->f0x40_32) {
                v8 = v7;
                v9 = (void *)a1->f0x48_64;
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v9 = (void *)sub_144d9c140(8, ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4));
                v11 = a1->f0x44_32;
                if (v11 != 0) {
                    v12 = (void *)a1->f0x48_64;
                    local_48 = (uint64_t)v9;
                    memcpy(v9, v12, ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4));
                }
                v13 = a1->f0x48_64;
                if (v13 != 0) {
                    local_48 = (uint64_t)v9;
                    sub_144d9c130(v13);
                }
                a1->f0x48_64 = (uint64_t)v9;
                a1->f0x40_32 = v10;
                v8 = a1->f0x44_32;
            }
            a1->f0x44_32 = v8 + 1;
            v14 = v9 + (uint64_t)(uint32_t)v8 * 24;
            *(uint64_u *)(v14 + 16) = *(uint64_u *)(v6 + 16);
            *(uint128_u *)v14 = *(uint128_u *)v6;
        }
        v15 = *(uint16_u *)(v6 + 8);
        v16 = (void *)a1 + ((uint64_t)((uint32_t)v15 >> 6) << 3);
        *(uint64_u *)v16 = *(uint64_u *)v16 | ((uint64_t)1 << ((uint8_t)v15 & 0x3f));
        if ((uint16_t)v5 < a3) {
            v5 = (uint32_t)v5 + 1;
        } else {
            break;
        }
    }
    return a1;
}
