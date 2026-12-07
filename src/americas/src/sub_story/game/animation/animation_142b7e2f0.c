#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7e2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/network/network_1411924d0.h"
#include "americas/src/sub_story/game/network/network_141192570.h"
#include "americas/src/sub_story/game/network/network_141192680.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b7e2f0(struct s_142b7e2f0_0 *a1, struct s_142b7e2f0_1 *a2, struct s_141192570_2 *a3, void *a4)
{
    uint32_t v1, v5, v8, v9, v15, v17, v25;
    struct s_142b7e2f0_32 *v2, *v19;
    uint64_t v3, v6, v10, v18, v27, v29;
    uint8_t v4, v13;
    struct s_142b7e2f0_33 *v7;
    void *v11, *v12, *v20, *v21, *v23, *v24, *v26, *v28;
    struct s_142b7e2f0_34 *v14;
    uint128_t v16;
    v256_t v22;
    uint8_t local_d0[24];
    uint8_t local_b8[88];
    uint8_t local_60[25];

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_142b7e2f0_32 *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 120 + (uint64_t)v2;
        v4 = 0;
        for (;;) {
            if ((uint8_t)sub_141192680(v2, a2) != 0) {
                sub_141192570(v2, a2, a3);
                v2->f0x34_32 = *(uint32_u *)a4;
                v2 = (void *)v2 + 120;
                if ((uint64_t)v2 == v3) {
                    return;
                }
                v4 = 1;
            } else {
                v2 = (void *)v2 + 120;
                if ((uint64_t)v2 == v3) break;
            }
        }
        if ((v4 & 1) != 0) {
            return;
        }
    }
    sub_1411924d0(a2, local_d0);
    v5 = a2->f0x17fc_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 != NULL) {
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                v9 = v7->f0x30_32;
                if ((v8 & v9) == v9) {
                    v10 = (uint32_t)v6 * v7->f0x8_32;
                    v11 = (void *)v7->f0x0_64;
                    *(uint128_t *)local_b8 = 0;
                    *(uint64_u *)&local_b8[16] = 0x1ffff;
                    if (v11 == NULL) goto L_b13;
                    v12 = v11 + v10;
                    v13 = *(uint8_t *)(v12 + 48);
                    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
                    v15 = (uint32_t)(((uint64_t)v12 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_b8[16] = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
                    goto L_b13;
                }
            }
        }
    }
    *(uint128_t *)local_b8 = 0;
    *(uint64_u *)&local_b8[16] = 0x1ffff;
L_b13:
    v16 = *(uint128_u *)local_d0;
    *(uint64_u *)&local_b8[40] = *(uint64_u *)&local_d0[16];
    *(uint128_u *)&local_b8[24] = v16;
    *(uint128_t *)&local_b8[48] = 0;
    *(uint64_u *)&local_b8[62] = 0;
    *(uint8_t *)&local_b8[70] = *(uint8_t *)&local_b8[70] & 0xfc;
    *(ptr_u *)&local_b8[80] = local_60;
    *(uint64_u *)&local_b8[72] = 3;
    *(uint8_t *)&local_60[24] = 0;
    sub_141192570(local_b8, a2, a3);
    *(uint32_u *)&local_b8[52] = *(uint32_u *)a4;
    v17 = a1->f0x4_32;
    if (v17 == a1->f0x0_32) {
        sub_141fc7480(a1, (v17 > 1 ? v17 >> 1 : 1) + v17);
        v18 = a1->f0x4_32;
    } else {
        v18 = v17;
    }
    v19 = (struct s_142b7e2f0_32 *)a1->f0x8_64;
    a1->f0x4_32 = v18 + 1;
    if (v19 != NULL) {
        v20 = (void *)v19 + (uint64_t)(uint32_t)v18 * 120;
        *(uint128_u *)v20 = 0;
        v21 = v20 + 88;
        *(uint32_u *)(v20 + 16) = *(uint32_u *)&local_b8[16];
        *(uint32_u *)(v20 + 20) = *(uint32_u *)&local_b8[20];
        v22 = *(v256_u *)&local_b8[40];
        *(v256_u *)(v20 + 24) = *(v256_u *)&local_b8[24];
        *(v256_u *)(v20 + 40) = v22;
        v23 = v20 + 80;
        *(ptr_u *)v23 = v21;
        v24 = v20 + 72;
        *(uint64_u *)v24 = 3;
        v25 = *(uint32_u *)&local_b8[76];
        if (v25 != 0) {
            v26 = *(ptr_u *)&local_b8[80];
            v27 = (uint64_t)v25 << 3;
            if (v25 > 3) {
                v28 = (void *)sub_144d9c140(8, v27);
                if (v28 == NULL) {
                    v28 = v21;
                }
                *(ptr_u *)v23 = v28;
                *(uint32_u *)v24 = v25;
                v21 = v28;
            } else if (v25 == 1) {
                *(uint64_u *)v21 = *(uint64_u *)v26;
                goto L_b19;
            }
            memcpy(v21, v26, v27);
        L_b19:
            *(uint32_u *)(v20 + 76) = v25;
        }
        *(uint8_t *)(v20 + 112) = *(uint8_t *)&local_60[24];
    }
    *(uint32_u *)&local_b8[76] = 0;
    v29 = *(uint64_u *)&local_b8[80];
    if ((uint64_t)local_60 != v29 && v29 != 0) {
        sub_144d9c130(v29);
    }
    return;
}
