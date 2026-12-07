#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e5d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_140de89e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/network/network_141b22760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1429e5d10(uint64_t a1, void *a2)
{
    uint32_t v1, v3, v8, v15, v20;
    uint64_t v2, v4, v5, v6, v9, v10, v11, v12, v13, v18, v21;
    uint8_t v7;
    void *v14, *v16, *v17, *v19, *v22, *v23;
    uint8_t local_50[16];

    v1 = *(uint32_u *)&g_147bc4e34;
    *(uint64_u *)&local_50[8] = a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    v3 = 0;
    do {
        v4 = v3;
        v5 = v4 * 24;
        v6 = *(uint64_u *)&g_147bc4e38 + v5;
        v7 = *(uint8_t *)(v6 + 20);
        v8 = *(uint32_u *)(v6 + 16);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((int32_t)v8 > -1) {
            v9 = 0;
        } else {
            v10 = *(uint64_u *)v2 + ((v8 & 0xf) << 6);
            v9 = *(uint64_u *)(*(uint64_u *)(v10 + 5520) + ((v8 >> 4) & 0xffff) * *(uint32_u *)(v10 + 5532)) & 0xffffffffffffff;
        }
        v11 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)local_50 = v9;
        if (((v11 + 0x1fffff >= v9) & (v11 <= v9)) == 1) {
            v12 = *(uint64_u *)&g_14abce1e8;
            v13 = (uint64_t)local_50 - v12;
            if (((v13 > 0xffffff) | ((uint64_t)local_50 < v12)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v13 >> 9)) = 1;
                v9 = *(uint64_u *)local_50;
            }
        }
        if (v7 != (uint8_t)(v9 != 0)) {
            v14 = *(ptr_u *)&g_147bc4e38;
            v15 = *(uint32_u *)&g_147bc4e34 - 1;
            if (v15 != v3) {
                v16 = v14 + v5;
                v17 = v14 + (uint64_t)v15 * 24;
                *(uint128_u *)v16 = *(uint128_u *)v17;
                sub_141b22760(v16 + 16, v17 + 16);
                *(uint8_t *)(v16 + 20) = *(uint8_t *)(v17 + 20);
                v18 = *(uint32_u *)&g_147bc4e34 - 1;
                v4 = v18;
                v14 = *(ptr_u *)&g_147bc4e38;
            } else {
                v18 = v15;
            }
            *(uint32_u *)&g_147bc4e34 = v4;
            sub_14131d9d0(v14 + v18 * 24 + 16);
        } else {
            if (*(uint32_u *)(v6 + 4) == *(uint32_u *)a2) {
                if (*(uint32_u *)v6 == *(uint32_u *)*(uint64_u *)&local_50[8]) {
                    v19 = *(ptr_u *)&g_147bc4e38;
                    v20 = *(uint32_u *)&g_147bc4e34 - 1;
                    if (v20 == v3) {
                        v21 = v20;
                    } else {
                        v22 = v19 + v5;
                        v23 = v19 + (uint64_t)v20 * 24;
                        *(uint128_u *)v22 = *(uint128_u *)v23;
                        sub_141b22760(v22 + 16, v23 + 16);
                        *(uint8_t *)(v22 + 20) = *(uint8_t *)(v23 + 20);
                        v21 = *(uint32_u *)&g_147bc4e34 - 1;
                        v3 = v21;
                        v19 = *(ptr_u *)&g_147bc4e38;
                    }
                    *(uint32_u *)&g_147bc4e34 = v3;
                    sub_14131d9d0(v19 + v21 * 24 + 16);
                    return;
                }
            }
            v3 = v3 + 1;
        }
    } while (v3 < *(uint32_u *)&g_147bc4e34);
    return;
}
