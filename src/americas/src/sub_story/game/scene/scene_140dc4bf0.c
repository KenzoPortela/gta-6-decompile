#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140dc4bf0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/task/ai_140dc5400.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_140dc4bf0(void)
{
    struct s_140dc4bf0_33 *v1;
    uint64_t v2, v5;
    struct s_1409519a0_0 *v3;
    struct s_140dc4bf0_32 *v4;
    struct s_1409519a0_0 *v6;

    if (*(uint32_u *)&g_14aa43efc != 0) {
        v1 = (struct s_140dc4bf0_33 *)&g_14aa41840;
        v2 = 20;
        do {
            if (v1->f0x20_16 == 0xffff) {
                v3 = (struct s_1409519a0_0 *)sub_144da31b0(v1);
                if (v3 != NULL) {
                    sub_1409519a0(v3, 1, 0x7585d45d);
                }
            } else {
                sub_140dc5130(v1, *(uint64_u *)&g_14aa43ec8);
            }
            v1 = (void *)v1 + 48;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    if (*(uint32_u *)&g_14aa43f00 == 0) {
        return;
    }
    v4 = (struct s_140dc4bf0_32 *)&g_14aa43af0;
    v5 = 20;
    do {
        if (v4->f0x20_64 != 0) {
            sub_140dc5130(v4, *(uint64_u *)&g_14aa43ed0);
        } else {
            v6 = (struct s_1409519a0_0 *)sub_144da31b0(v4);
            if (v6 != NULL) {
                sub_1409519a0(v6, 1, 0x7585d45d);
            }
        }
        v4 = (void *)v4 + 48;
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}

void sub_140dc4cb0(void)
{
    int32_t v1, v4, v14;
    uint64_t v2, v3, v9, v10, v15, v16, v17, v23, v26, v27, v29;
    float v5, v8, v18, v19, v20, v21, v22;
    void *v6;
    uint128_t v7, v11, v12, v13;
    bool v24;
    uint32_t v25;
    struct s_1451fcd90_0 *v28;
    uint8_t local_5d8[32];
    uint8_t local_5b8[12];
    uint64_t local_5a8;
    uint8_t local_5a0[8];
    uint8_t local_598[8];
    uint8_t local_590[8];
    uint8_t local_588[324];
    uint128_t local_438;
    uint8_t local_be[38];

    v1 = *(uint32_u *)&g_14aa41830;
    if (v1 == 0) {
        return;
    }
    *(uint32_u *)&local_588[320] = 0;
    *(uint128_t *)local_588 = 0;
    *(uint128_u *)&local_588[12] = 0;
    *(uint128_t *)&local_588[32] = 0;
    *(uint128_u *)&local_588[44] = 0;
    *(uint128_t *)&local_588[64] = 0;
    *(uint128_u *)&local_588[76] = 0;
    *(uint128_t *)&local_588[96] = 0;
    *(uint128_u *)&local_588[108] = 0;
    *(uint128_t *)&local_588[128] = 0;
    *(uint128_u *)&local_588[140] = 0;
    *(uint128_t *)&local_588[160] = 0;
    *(uint128_u *)&local_588[172] = 0;
    *(uint128_t *)&local_588[192] = 0;
    *(uint128_u *)&local_588[204] = 0;
    *(uint128_u *)&local_588[236] = 0;
    *(uint128_t *)&local_588[224] = 0;
    *(uint128_u *)&local_588[268] = 0;
    *(uint128_t *)&local_588[256] = 0;
    *(uint128_u *)&local_588[300] = 0;
    *(uint128_t *)&local_588[288] = 0;
    if (v1 < 1) {
        *(uint32_u *)&g_14aa41830 = 0;
        return;
    }
    v2 = *(uint8_t *)&g_149ce246c;
    v3 = 0;
    do {
        v4 = *(uint32_u *)&local_588[320];
        if (v4 == 0) {
            *(uint32_u *)&local_588[320] = 1;
            *(v256_u *)local_588 = *(v256_u *)(g_14aa416f0 + (v3 << 5));
        } else {
            if (v4 >= 1) {
                v5 = *(float_u *)(g_149ce2460 + (v2 << 2));
                v6 = (void *)g_14aa416f0 + (v3 << 5);
                v7 = *(uint128_t *)v6;
                v8 = v5 * v5;
                v9 = (uint64_t)local_588;
                v10 = (uint32_t)v4;
                while ((v11 = v_fsub32x4(v7, *(uint128_u *)v9), v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7), v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), !(v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))))) {
                    if (v10 == 1) {
                        if (v4 == 10) goto continue_b12;
                        goto L_b10;
                    }
                    v9 = v9 + 32;
                    v10 = v10 - 1;
                }
                sub_1443de550(v9, v6);
                goto continue_b12;
            }
        L_b10:
            *(uint32_u *)&local_588[320] = v4 + 1;
            *(v256_u *)(local_5d8 + ((int64_t)v4 << 5) + 80) = *(v256_u *)(g_14aa416f0 + (v3 << 5));
        }
    continue_b12:
        v3 = v3 + 1;
    } while (v3 != (uint32_t)v1);
    v14 = *(uint32_u *)&local_588[320];
    if (v14 < 1) {
        *(uint32_u *)&g_14aa41830 = 0;
        return;
    }
    v15 = (int64_t)v14 << 5;
    v16 = 0;
    do {
        sub_1452b3070(&local_438);
        v17 = (uint64_t)local_5d8 + v16;
        v18 = *(float_u *)(v17 + 88);
        local_438 = *(uint128_t *)(&local_588[24] + v16 - 24);
        sub_144ec37c0(local_5b8);
        v19 = *(float_u *)(v17 + 104);
        v20 = f32_max_x86(0.0f, v18 - *(float_u *)&local_5b8[8]);
        sub_14544b920(&local_438, 0xea93f225, v19, 1);
        v21 = *(float_u *)(v17 + 100);
        sub_14544b920(&local_438, 0x67638be9, v21, 1);
        v22 = *(float_u *)(v17 + 96);
        sub_14544b920(&local_438, 0x916c6c18, v22, 1);
        sub_14544b920(&local_438, 0xdddae08e, v20, 1);
        v23 = *(uint8_t *)&g_149ce242c;
        *(uint32_u *)local_5b8 = 0;
        v24 = v19 > *(float_u *)(g_149ce2420 + (v23 << 2));
        v25 = v24 ? (uint32_t)0x2b3aa4c0 : 0x1c768100;
        v26 = v24 ? (uint32_t)0x6a5c4fc1 : 0x97b56ec4;
        *(uint16_u *)&local_5b8[4] = *(uint16_u *)&local_5b8[4] | 0x7ff;
        *(uint8_t *)&local_5b8[6] = (*(uint8_t *)&local_5b8[6] & 0xe0) | 0xf;
        if (!(v21 > *(float_u *)(g_149ce2450 + ((uint64_t)*(uint8_t *)&g_149ce245c << 2)))) {
            if (!(v21 > *(float_u *)(g_149ce2440 + ((uint64_t)*(uint8_t *)&g_149ce244c << 2)))) {
                if (!(v22 > *(float_u *)(g_149ce2430 + ((uint64_t)*(uint8_t *)&g_149ce243c << 2)))) goto L_b19;
                v27 = (uint64_t)local_5a0;
                v28 = *(ptr_u *)&g_14aa43eb0;
                v29 = *(uint32_u *)&g_14aa43ebc;
            } else {
                v27 = (uint64_t)local_598;
                v28 = *(ptr_u *)&g_14aa43eb0;
                v29 = *(uint32_u *)&g_14aa43ebc;
                v26 = v25;
            }
            sub_1451fcd00(v28, v29, v27, v26);
        } else {
            sub_1451fcd00(*(uint64_u *)&g_14aa43eb0, *(uint32_u *)&g_14aa43ebc, local_590, v24 ? (uint32_t)0xca4a0783 : 0x329ef8e);
            v27 = (uint64_t)local_590;
        }
        sub_1404a75b0(&g_14aa41510, *(uint64_u *)v27, local_5b8, &local_438);
    L_b19:
        if (sub_144da31b0(local_5b8) != 0) {
            *(uint32_u *)&g_149ce24b0 = 0;
        }
        sub_1451fcd00(*(uint64_u *)&g_14aa43eb0, *(uint32_u *)&g_14aa43ebc, &local_5a8, 0xa26702c4);
        sub_1404a75b0(&g_14aa41510, local_5a8, 0, &local_438);
        sub_144de1380(local_be);
        v16 = v16 + 32;
    } while (v15 != v16);
    *(uint32_u *)&g_14aa41830 = 0;
    return;
}

void sub_140dc5130(struct s_140dc5130_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2, v9;
    void *v3, *v10, *v12, *v13, *v14;
    float v4, v6;
    uint128_t v5, v7;
    struct s_140dc5130_32 *v8;
    struct s_140dc5130_33 *v11;
    struct s_1409519a0_0 *v15;
    uint32_t local_448;
    uint32_t local_444;
    uint64_t local_440;
    uint32_t local_438;
    uint32_t local_430;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint8_t local_3f8[336];
    uint8_t local_7e[38];

    v1 = *(uint32_u *)&g_14ab4344c;
    local_444 = 0x3727c5ac;
    local_448 = 0;
    local_440 = a2;
    sub_145213ee0(&local_440, local_3f8);
    if (*(uint32_u *)local_3f8 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_3f8 = v1 | 0xffffffff00000000;
        sub_145213ee0(local_3f8, &local_430);
        v2 = local_430;
        sub_145213ee0(&local_440, &local_438);
        if (v2 != local_438) {
            v3 = (void *)a1 + 16;
            local_408 = *(uint128_t *)v3;
            if ((uint8_t)sub_140dc5400(&local_408) != 0) {
                local_418 = *(uint128_t *)v3;
                sub_1409341a0(&local_418, 0, &local_444, &local_448);
                v4 = as_f32(local_444);
                v5 = sub_144d9ff70(&g_149ce23d8, a1->f0x1c_32);
                if (as_f32((uint32_t)v5) * as_f32(local_448) * a1->f0x8_f32 > 0.0f) {
                    v6 = as_f32((as_u32(v4) & 0x7fffff) | 0x3f800000);
                    v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + -1e-5f), insert128(__clobbered_xmm3, as_u32(f32_fma(v6, f32_fma(v6, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v4) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                    if (sub_144da31b0(a1) == 0) {
                        sub_1452b3070(local_3f8);
                        *(uint32_u *)&local_3f8[332] = v7;
                        *(uint128_t *)local_3f8 = *(uint128_t *)v3;
                        sub_1404a75b0(&g_14aa41510, a2, a1, local_3f8);
                        sub_144de1380(local_7e);
                    }
                    v8 = (struct s_140dc5130_32 *)sub_144da31b0(a1);
                    if (v8 == NULL) {
                        return;
                    }
                    v9 = *(uint32_u *)&g_14ab73a8c;
                    v10 = *(ptr_u *)&g_14ab73aa0;
                    sub_144e63040(v8->f0xd4_16 * v9 + *(uint64_u *)(v10 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0), v7);
                    v11 = (struct s_140dc5130_33 *)sub_144da31b0(a1);
                    v12 = (void *)(v11->f0xd4_16 * v9 + *(uint64_u *)(v10 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0));
                    local_428 = *(uint128_t *)v3;
                    sub_145020110(v12, &local_428, 1);
                    v13 = (void *)sub_144da31b0(a1);
                    v14 = *(ptr_u *)v13;
                    VTCALL(v14, 3)(v13, 0x283bccce, v14);
                    return;
                }
            }
        }
    }
    v15 = (struct s_1409519a0_0 *)sub_144da31b0(a1);
    if (v15 != NULL) {
        sub_1409519a0(v15, 1, 0x7585d45d); return;
    }
    return;
}
