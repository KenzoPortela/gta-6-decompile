#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c6d30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"

void sub_1455c6d30(struct s_1455c6d30_0 *a1, uint64_t a2, struct s_1455c6d30_2 *a3)
{
    uint32_t v1, v2, v12, v16;
    void *v3, *v5, *v6, *v7, *v14, *v15;
    uint64_t v4, v10, v11, v13;
    uint8_t v8;
    uint128_t v9;

    a3->f0x4_32 = 0;
    v1 = a1->f0x399c_32;
    if (a3->f0x0_32 < v1) {
        sub_143e1dfb0(a3, v1);
    }
    v2 = a1->f0x3998_32;
    v3 = (void *)a1->f0x39a0_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint64_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                return;
            }
            v5 = v5 + 40;
        }
    }
    if ((uint32_t)v4 == v2) {
        return;
    }
    for (;;) {
        v6 = v3 + (uint64_t)(uint32_t)v4 * 40;
        v7 = v6 + 24;
        if (*(uint64_u *)v7 <= a2) {
            v8 = *(uint8_t *)(v6 + 32);
            v9 = *(uint128_u *)v6;
            v10 = *(uint64_u *)(v6 + 16);
            v11 = *(uint64_u *)v7;
            v12 = a3->f0x4_32;
            if (v12 == a3->f0x0_32) {
                sub_143e1dfb0(a3, (v12 < 2 ? 1 : v12 >> 1) + v12);
                v13 = a3->f0x4_32;
            } else {
                v13 = v12;
            }
            v14 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v13 + 1;
            if (v14 != NULL) {
                v15 = v14 + (uint64_t)(uint32_t)v13 * 40;
                *(uint128_u *)v15 = v9;
                *(uint64_u *)(v15 + 16) = v10;
                *(uint64_u *)(v15 + 24) = v11;
                *(uint8_t *)(v15 + 32) = v8;
            }
        }
        for (;;) {
            v16 = (uint32_t)v4 + 1;
            if (v16 >= v2) {
                if (v16 == v2) {
                    return;
                }
                v4 = v16;
            } else {
                if (*(uint64_u *)(v3 + (uint64_t)v16 * 40) != 0) break;
                v4 = v16;
            }
        }
        v4 = v16;
    }
}
