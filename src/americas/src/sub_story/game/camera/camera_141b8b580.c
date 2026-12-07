#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b8b580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/peds/peds_141a0ea10.h"
#include "americas/src/sub_story/game/peds/peds_141b8b780.h"

uint64_t sub_141b8b580(struct s_140004b40_0 *a1, struct s_141a0ea40_1 *a2, struct s_141b8b580_2 *a3)
{
    uint64_t v1, v4;
    struct s_141b8b580_32 *v2;
    uint32_t v3, v6, v7, v9, v10, v12, v13, v14, v15;
    void *v5, *v8, *v11;
    uint8_t local_d8[72];
    uint8_t local_88[63];

    v1 = VCALL(a3, 3)(a3, 148);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_1411538f0(local_d8);
    *(uint32_u *)local_d8 = 0;
    sub_141a0ea40(local_d8, a2);
    *(uint8_t *)&local_d8[53] = 0;
    sub_141b8b780(local_d8, a3);
    v2 = *(ptr_u *)&g_14a21b698;
    if (v2 != NULL) {
        v3 = v2->f0xc_32;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v5 = (void *)v2->f0x28_64;
            v6 = v2->f0x30_32;
            v4 = 0;
            for (;;) {
                if ((~*(uint32_u *)(v5 + ((uint64_t)((uint32_t)v4 & 0x1ffff) << 2)) & v6) == 0) break;
                v7 = (uint32_t)v4 + 1;
                if (v3 == v7) goto L_b18;
                v4 = v7;
            }
        }
        v8 = (void *)v2->f0x0_64;
        v9 = v2->f0x8_32;
        v10 = *(uint32_u *)&local_d8[68];
        while ((uint32_t)v4 != v3) {
            v11 = v8 + v9 * (uint32_t)v4;
            if (*(uint32_u *)(v11 + 44) == v10 && *(uint32_u *)(v11 + 40) != *(uint32_u *)&local_d8[56] && *(uint8_t *)(v11 + 170) == 0 && *(uint8_t *)(v11 + 168) == 0) {
                sub_1411538f0(local_88);
                *(uint128_t *)&local_88[16] = *(uint128_t *)(v11 + 96);
                *(uint128_t *)&local_88[32] = *(uint128_t *)(v11 + 112);
                *(uint32_u *)&local_88[48] = *(uint32_u *)(v11 + 128);
                *(uint8_t *)&local_88[52] = *(uint8_t *)(v11 + 132);
                *(uint32_u *)&local_88[56] = *(uint32_u *)(v11 + 136);
                *(uint8_t *)&local_88[60] = *(uint8_t *)(v11 + 140);
                *(uint8_t *)&local_88[61] = *(uint8_t *)(v11 + 141);
                *(uint8_t *)&local_88[62] = *(uint8_t *)(v11 + 142);
                *(uint8_t *)&local_88[53] = 1;
                sub_141a0ea40(local_88, a2);
                *(uint32_u *)local_88 = 0;
                sub_141a0ea10(a1, local_88);
                sub_141153750(local_88);
                goto L_b18;
            }
            v12 = v4 + 1;
            v13 = v3 > v12 ? v3 : v12;
            v14 = v13 - 1;
            for (;;) {
                if (v14 == (uint32_t)v4) {
                    v4 = v13;
                    break;
                }
                v15 = (uint32_t)v4 + 1;
                if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2)) & v2->f0x30_32) == 0) {
                    v4 = v15;
                    break;
                }
                v4 = v15;
            }
        }
    }
L_b18:
    sub_141a0ea10(a1, local_d8);
    v1 = sub_141153750(local_d8);
    return v1;
}
