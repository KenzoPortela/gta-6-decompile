#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144377f70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_141c943b0.h"
#include "americas/src/sub_story/game/system/system_144dec770.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_144377f70(struct s_144377f70_0 *a1, uint32_t a2, uint32_t a3, struct s_144377f70_3 *a4)
{
    struct s_144377f70_32 *v1;
    uint32_t v2, v3, v6, v11, v19, v21;
    struct s_144377f70_34 *v4;
    int32_t v5;
    struct s_144377f70_35 *v7;
    uint64_t v8, v12, v13, v14, v15, v20;
    uint8_t v9, v17;
    struct s_144377f70_36 *v10;
    void *v16;
    uint128_t v18;
    uint8_t local_c08[80];
    uint8_t local_bb8[16];
    uint128_t local_ba8;
    uint128_t local_b98;
    uint128_t local_b88;
    uint8_t local_b78[32];
    uint128_t local_b58;
    uint128_t local_b48;
    uint128_t local_b38;
    uint8_t local_b28[16];
    uint8_t local_b18[16];
    uint128_t local_b08;
    uint8_t local_af8[12];
    uint8_t local_ae8[48];
    uint8_t local_ab8[128];
    uint8_t local_a38[8];
    uint8_t local_a30[2504];

    v1 = (struct s_144377f70_32 *)a4->f0xd0_64;
    v2 = a3;
    sub_144e08970(local_ae8);
    sub_144dec7b0(v1, local_ae8);
    if (!(*(float_u *)local_ae8 > 0.001f)) {
        return;
    }
    if (a3 == 1) {
        if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 1776) != 0) {
            if (((int32_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   < 1) {
                v2 = 1;
            } else {
                v3 = 0;
                for (;;) {
                    v4 = (struct s_144377f70_34 *)VCALL(v1, 3)(v1, v3);
                    if (!(v4->f0x18_f32 * v4->f0x10_f32 > 0.001f)) goto continue_14437802e;
                    if ((uint8_t)sub_144e0a1f0(v4) != 0) {
                        v2 = 0;
                        goto L_b10;
                    }
                continue_14437802e:
                    v5 = v3 + 1;
                    if (v5 < ((int32_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)) {
                        v3 = v5;
                    } else {
                        break;
                    }
                }
                v2 = 1;
            }
        }
    }
L_b10:
    *(uint128_t *)local_bb8 = 0;
    local_ba8 = 0;
    v6 = a4->f0xf8_32;
    v7 = (struct s_144377f70_35 *)a4->f0xf0_64;
    if (v6 == (uint32_t)sub_144e05fa0(v7->f0x8_64)) {
        *(uint64_u *)local_b78 = 0;
        *(uint64_u *)&local_b78[8] = 0x3f80000000000000;
        *(uint128_t *)&local_b78[16] = 0;
    } else {
        v8 = VCALL(v7, 30)(v7, v6);
        VCALL(v7, 33)(v7, (uint32_t)v8, local_b78);
    }
    v9 = (uint8_t)sub_144dfea30(&local_b08, local_b28, &local_b38, local_b18, &local_b48, &local_b58, local_bb8, &local_ba8, local_b78, v1);
    sub_144dfdb00(&local_b88, &local_b98, local_b28, local_b18, v1, v9);
    v10 = (struct s_144377f70_36 *)sub_144dfe790(a1, a2, v2);
    *(uint128_t *)((void *)v10 + 608) = local_b08;
    *(uint32_u *)&local_ae8[40] = 32;
    v11 = v10->f0x4_32;
    if (v11 == 0) {
        v12 = 0;
    } else {
        v13 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 5);
        v14 = 0;
        v12 = 0;
        do {
            v15 = v14 + 48;
            *(uint32_u *)(local_c08 + (v12 << 2) + 336) = *(uint32_u *)((void *)v10 + v14 + 16);
            v12 = v12 + 1;
            v14 = v15;
        } while (v13 != v14);
    }
    *(uint32_u *)&local_ae8[44] = v12;
    v16 = (void *)a1->f0x20_64;
    *(ptr_u *)local_af8 = local_ab8;
    *(uint32_u *)&local_af8[8] = v12;
    sub_144dff6e0(local_a38, v16 + 16, local_af8);
    if (*(float_u *)local_bb8 > 0.001f) {
        v17 = v10->f0x330_8;
        if (((v17 != 3) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 618)) == 0) {
            v10->f0x330_8 = 0;
        }
        *(uint128_t *)((void *)v10 + 720) = *(uint128_t *)local_bb8;
        *(uint128_t *)((void *)v10 + 640) = local_b48;
        *(uint128_t *)((void *)v10 + 624) = local_b98;
        *(uint128_t *)((void *)v10 + 736) = 0;
        *(uint128_t *)((void *)v10 + 656) = 0;
        sub_144e187d0(local_a38, v10);
        v10->f0x330_8 = v17;
    }
    v18 = *(uint32_u *)local_ae8;
    *(uint128_t *)((void *)v10 + 720) = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    *(uint128_t *)((void *)v10 + 640) = local_b38;
    *(uint128_t *)((void *)v10 + 624) = local_b88;
    *(uint128_t *)((void *)v10 + 736) = local_ba8;
    *(uint128_t *)((void *)v10 + 656) = local_b58;
    sub_144e187d0(local_a38, v10);
    sub_144dfe740(local_a38);
    v19 = *(uint32_u *)&local_a38[4];
    if (v19 == 0) {
        return;
    }
    v20 = (uint64_t)local_a30;
    v21 = v19;
    do {
        if (*(uint16_u *)v20 != 0) {
            *(uint16_u *)v20 = 0;
            v21 = v21 - 1;
        }
        v20 = v20 + 4;
    } while (v21 != 0);
    return;
}
