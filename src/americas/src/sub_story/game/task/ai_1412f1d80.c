#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412f1d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_1413c10b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484beb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484bf20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484c8a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/audio/audio_145217d90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/scene/scene_14544bea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1412f1d80(struct s_1412f1d80_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t r15;
    float v1, v31, v32, v33;
    bool v2;
    uint32_t v3, v7, v8, v10, v11, v13, v18, v26, v29, v35, v39, v43, v44;
    struct s_1451fcd90_0 *v4;
    uint64_t v5, v6, v9, v12, v14, v15, v19, v20, v22, v30, v45, v46, v47, v56, v57, v58;
    uint8_t v16;
    uint128_t v17, v59;
    void *v21, *v27, *v28, *v36, *v40, *v42, *v49, *v50, *v60;
    int64_t v23, v24, v25;
    struct s_1412f1d80_32 *v34;
    int32_t v37, v41, v55, v61;
    struct s_1412f1d80_33 *v38;
    v256_t v48, v51, v52, v53, v54;
    uint64_t local_4d8;
    uint8_t local_4d0[8];
    uint8_t local_4c4[12];
    uint8_t local_4b8[16];
    uint128_t local_4a8;
    uint8_t local_498[336];
    uint8_t local_11e[50];

    v1 = *(float_u *)&g_14a9f4988;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || v2), 0)) {
        v3 = *(uint8_t *)&g_14a9f3d70 == 1 ? (uint32_t)0xd1186947 : 0x3f8df994;
    } else {
        v3 = 0x3f8df994;
    }
    v4 = (struct s_1451fcd90_0 *)a1->f0x10_64;
    v5 = sub_1451fcdb0(v4);
    *(uint32_u *)&local_4c4[8] = a3;
    if ((uint32_t)v5 != 0) {
        if (v4 != NULL) {
            r15 = 0;
            v6 = (uint32_t)v5 - 1;
            do {
                v7 = (uint32_t)(r15 + v6) >> 1;
                v8 = (uint32_t)sub_1451fcd90(v4, v7);
                if (__builtin_expect(!!(v8 < v3), 0)) {
                    r15 = v7 + 1;
                } else {
                    if (__builtin_expect(!!(v8 <= v3), 1)) {
                        sub_145213f90(local_4c4, v4, a1->f0x1c_32, v7);
                        goto L_b12;
                    }
                    v6 = v7 - 1;
                }
            } while ((int32_t)r15 <= (int32_t)v6);
        }
    }
    *(uint64_u *)local_4c4 = 0xffffffffffffffff;
L_b12:
    v9 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(local_4c4, local_498);
    if (*(uint32_u *)local_498 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_498 = v9 | 0xffffffff00000000;
    sub_145213ee0(local_498, local_4d0);
    v10 = *(uint32_u *)local_4d0;
    sub_145213ee0(local_4c4, local_4b8);
    if (v10 == *(uint32_u *)local_4b8) {
        return;
    }
    sub_145213ee0(local_4c4, local_498);
    sub_145213ee0(local_498, local_4d0);
    v11 = *(uint32_u *)local_4d0;
    v12 = sub_144dd3550(sub_144ddb100(1), v11, 49);
    *(uint64_u *)&local_4b8[8] = v12;
    if (v12 == 0) {
        return;
    }
    v13 = *(uint32_u *)&g_14aac16f4;
    local_4d8 = a2;
    *(uint32_u *)local_4b8 = 0x3f800000;
    if (v13 != 0) {
        v14 = local_4d8 + 16;
        v15 = 0;
        v16 = 1;
        v17 = 0x3f800000;
        v18 = 0x3f800000;
        v19 = 0;
        do {
            v20 = *(uint64_u *)&g_14ab7ef38;
            v21 = *(ptr_u *)&g_14aac16f8;
            v22 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
            v23 = (uint32_t)v22 & 0x7fffffff;
            v24 = (int32_t)a1->f0x38_32;
            v25 = v23 / v24;
            if ((int32_t)v25 != v25) __trap("de");
            v26 = v23 % v24;
            *(uint64_u *)&g_14ab7ef38 = v22;
            v27 = v21 + v15;
            v28 = v27 + 36;
            sub_1412f2480(local_4d0, *(uint64_u *)&local_4b8[8], *(uint32_u *)v28, v26);
            v29 = *(uint32_u *)local_4d0;
            if ((v16 & 1) != 0) {
                *(uint32_u *)local_498 = 0x3f800000;
                v30 = sub_144e66270(v29);
                sub_1413c1af0(a1->f0x28_64, (uint32_t)v30, local_498, local_4b8);
                v17 = (uint128_t)as_u32(*(float_u *)local_498 * a1->f0x30_f32);
                v18 = *(uint32_u *)local_4b8;
            }
            sub_1452b3070(local_498);
            *(uint64_u *)&local_11e[38] = 0xffffffffffffffff;
            *(uint32_u *)&local_11e[46] = 0;
            local_4a8 = *(uint128_t *)a1;
            sub_1412f2730(local_498, v27, &local_4a8, v17, v18);
            sub_1412f2660(a1->f0x28_64, local_498);
            v31 = a1->f0x34_f32;
            v32 = as_f32((as_u32(v31) & 0x7fffff) | 0x3f800000);
            *(float_u *)&local_498[332] = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v31), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v32, f32_fma(v32, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v31) >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))) + *(float_u *)&local_498[332];
            v33 = *(float_u *)(g_14aac1720 + ((int64_t)*(int32_u *)v28 << 2));
            sub_14544b920(local_498, 0x10766234, v33, 1);
            sub_14544b920(local_498, 0x83690d25, 1.0f - v33, 1);
            *(uint8_t *)&local_11e[30] = *(uint8_t *)&local_11e[30] | 2;
            if (__builtin_expect(!!((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144e66270)(v29, 37)   != 0), 0)) {
                v34 = (struct s_1412f1d80_32 *)local_4d8;
                *(uint64_u *)&local_11e[38] = *(uint64_u *)local_4d0;
                *(uint32_u *)&local_11e[46] = *(uint32_u *)v28;
                v35 = v34->f0x4_32;
                v34->f0x4_32 = v35 + 1;
                v36 = (void *)(v14 + (uint64_t)v35 * 944);
                sub_14544bea0(v36, local_498);
                *(uint64_u *)(v36 + 928) = *(uint64_u *)&local_11e[38];
                *(uint32_u *)(v36 + 936) = *(uint32_u *)&local_11e[46];
            }
            sub_144de1380(local_11e);
            v19 = v19 + 1;
            v15 = v15 + 48;
            v16 = 0;
        } while (v19 < *(uint32_u *)&g_14aac16f4);
    }
    v37 = *(uint32_u *)&local_4c4[8];
    v38 = (struct s_1412f1d80_33 *)local_4d8;
    if (__builtin_expect(!!(v37 < 0), 1)) {
        return;
    }
    v39 = v38->f0x4_32;
    if (__builtin_expect(!!(v39 == 0), 1)) {
        return;
    }
    v40 = (void *)v38 + 16;
    sub_1412f2bd0(v40, (void *)v38 + (uint64_t)v39 * 944 + 16, v39);
    v41 = v38->f0x4_32 - 1;
    if (v41 < v37) {
        return;
    }
    v42 = (void *)v38 + 852;
    v43 = v41;
    do {
        v44 = v38->f0x4_32 - 1;
        if (v44 == v43) {
            v45 = v44;
            goto continue_b28;
        }
        v47 = (uint64_t)v44 * 944 + (uint64_t)v40;
        v46 = (uint64_t)v43 * 944;
        v48 = *(v256_u *)v47;
        v49 = v40 + v46;
        v50 = v49 + 64;
        *(v256_u *)(v49 + 32) = *(v256_u *)(v47 + 32);
        *(v256_u *)v49 = v48;
        *(uint64_u *)v50 = 32;
        sub_14484beb0(v50, v47 + 64);
        *(uint32_u *)(v49 + 336) = *(uint32_u *)(v47 + 336);
        *(uint64_u *)(v49 + 328) = *(uint64_u *)(v47 + 328);
        v51 = *(v256_u *)(v47 + 352);
        *(v256_u *)(v49 + 384) = *(v256_u *)(v47 + 384);
        *(v256_u *)(v49 + 352) = v51;
        v52 = *(v256_u *)(v47 + 448);
        *(v256_u *)(v49 + 416) = *(v256_u *)(v47 + 416);
        *(v256_u *)(v49 + 448) = v52;
        v53 = *(v256_u *)(v47 + 512);
        *(v256_u *)(v49 + 480) = *(v256_u *)(v47 + 480);
        *(v256_u *)(v49 + 512) = v53;
        v54 = *(v256_u *)(v47 + 544);
        *(v256_u *)(v49 + 576) = *(v256_u *)(v47 + 576);
        *(v256_u *)(v49 + 544) = v54;
        memcpy(v49 + 608, v47 + 608, 228);
        v55 = *(uint32_u *)(v47 + 876);
        *(uint32_u *)(v49 + 876) = v55;
        if (v55 != 0) {
            v56 = v46 + (uint64_t)v42;
            v57 = (int64_t)v55 << 2;
            v58 = 0;
            do {
                *(uint32_u *)(v56 + v58) = *(uint32_u *)(v47 + v58 + 836);
                v58 = v58 + 4;
            } while (v57 != v58);
        }
        *(uint64_u *)(v49 + 880) = *(uint64_u *)(v47 + 880);
        *(uint8_t *)(v49 + 888) = *(uint8_t *)(v47 + 888);
        *(uint8_t *)(v49 + 889) = *(uint8_t *)(v47 + 889);
        sub_144fb9a80(v49 + 890, *(uint16_u *)(v47 + 890));
        v59 = *(uint128_u *)(v47 + 892);
        *(uint128_u *)(v49 + 905) = *(uint128_u *)(v47 + 905);
        *(uint128_u *)(v49 + 892) = v59;
        *(uint32_u *)(v49 + 936) = *(uint32_u *)(v47 + 936);
        v38 = (struct s_1412f1d80_33 *)local_4d8;
        *(uint64_u *)(v49 + 928) = *(uint64_u *)(v47 + 928);
        v45 = v38->f0x4_32 - 1;
    continue_b28:
        v38->f0x4_32 = v45;
        v60 = v40 + v45 * 944;
        sub_144de1380(v60 + 890);
        v61 = v43 - 1;
        *(uint64_u *)(v60 + 64) = 32;
        v43 = v61;
    } while ((int32_t)v43 >= v37);
    return;
}

void sub_1412f2480(void *a1, struct s_1451fcd90_0 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t local_28[8];

    v1 = sub_1412f24d0(a3);
    sub_1412f2570(a2, local_28, (uint32_t)v1, 52);
    sub_1412f24f0(a1, local_28, a4);
    return;
}

int32_t sub_1412f24d0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 4) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_146683f88 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_1412f24f0(void *a1, struct s_1412f24f0_1 *a2, int8_t a3)
{
    struct s_144dd3550_0 *v1;
    struct s_1412f24f0_32 *v2;
    uint32_t local_20;

    sub_145213ee0(a2, &local_20);
    if (a3 < 0) {
        *(uint64_u *)a1 = 0xffffffffffffffff;
        return;
    }
    if (local_20 - 1 <= 0xfffffffc) {
        v1 = (struct s_144dd3550_0 *)sub_144ddb100(1);
        v2 = (struct s_1412f24f0_32 *)sub_144dd3550(v1, a2->f0x0_32, 52);
        if (v2 != NULL && a3 < (int32_t)(uint32_t)v2->f0x7_16) {
            *(uint64_u *)a1 = *(uint64_u *)((void *)v2 + ((uint64_t)(uint8_t)a3 << 3) + 9);
            return;
        }
    }
    *(uint64_u *)a1 = 0xffffffffffffffff;
    return;
}

void sub_1412f2570(struct s_1451fcd90_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v9;
    struct s_145006910_0 *v6;
    struct s_1412f2570_32 *v8;
    uint8_t local_58[16];
    uint64_t local_40;

    v1 = (uint32_t)sub_1451fcdb0(a1);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint64_u *)a2 = 0xffffffffffffffff;
        return;
    }
    if (a1 == NULL) {
        *(uint64_u *)a2 = 0xffffffffffffffff;
        return;
    }
    v2 = 0;
    v3 = v1 - 1;
    do {
        v4 = (uint32_t)(v2 + v3) >> 1;
        v5 = (uint32_t)sub_1451fcd90(a1, v4);
        if (v5 < a3) {
            v2 = v4 + 1;
        } else {
            if (v5 <= a3) {
                sub_145213f90(&local_40, a1, 0xffffffff, v4);
                *(uint128_t *)local_58 = 0;
                v6 = (struct s_145006910_0 *)sub_144ddb100(1);
                v7 = local_40;
                if ((uint8_t)sub_145217d90(v6, v7, local_58) == 0) break;
                v8 = (struct s_1412f2570_32 *)sub_144ddb100(1);
                v9 = sub_144dd3460(*(uint64_u *)local_58, *(uint64_u *)&local_58[8]);
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v8->f0x38_64))((uint32_t)v9, a4)   == 0) break;
                *(uint64_u *)a2 = v7;
                return;
            }
            v3 = v4 - 1;
        }
    } while ((int32_t)v2 <= (int32_t)v3);
    *(uint64_u *)a2 = 0xffffffffffffffff;
    return;
}

void sub_1412f2660(struct s_1412f2660_0 *a1, struct s_1412f2660_1 *a2)
{
    uint32_t v1, v2, v5, v6;
    float v3;
    uint128_t v4;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1450c5b80(0, 0) != 0) {
        return;
    }
    v1 = a1->f0xaf4_32;
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) == 0), 1)) {
        return;
    }
    v2 = a1->f0x2bc_32;
    v3 = *(float_u *)(g_149e531dc + ((uint64_t)*(uint8_t *)&g_149e531e8 << 2));
    if (1.0f > v3) {
        v4 = powf(v2, ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32));
    } else {
        v4 = v2;
    }
    if (__builtin_expect(!!(!(as_f32((uint32_t)v4) > 0.0f)), 0)) {
        v5 = 0;
    } else {
        v5 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v4), 11.513367f, -11.513367f)))) * 20000.0f);
    }
    v6 = a2->f0x30c_32;
    a2->f0x30c_32 = v6 < v5 ? v6 : v5;
    return;
}

void sub_1412f2730(struct s_1412f2730_0 *a1, struct s_1412f2ae0_0 *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v7, v18, v19, v20;
    uint64_t v5, v6;
    int64_t v8;
    float v9, v10, v11, v16, v17, v21, v22;
    bool v12;
    void *v13;
    int32_t v14;
    int32_t v15;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)&g_149e533f0;
    local_98 = v1;
    local_a8 = *(uint128_t *)a2;
    local_b8 = v2;
    v3 = sub_1412f2a30(&local_98, &local_a8, &local_b8);
    v4 = sub_1412f29e0(v3, a4);
    v5 = *(uint64_u *)&g_14ab7ef38;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v6;
    v7 = insert128(v3, as_u32(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fffff), as_f32((uint32_t)v3) * 5.9604645e-8f, as_f32((uint32_t)v3) * 0.75f)), 0, 32);
    v8 = sub_1412f2a00(v7);
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x27c_32 = *(uint32_u *)(g_149e5310c + ((uint64_t)*(uint8_t *)&g_149e53118 << 2));
    v9 = *(float_u *)(g_149e5314c + ((uint64_t)*(uint8_t *)&g_149e53158 << 2));
    if (v9 != 0.0f) {
        a1->f0x2f0_32 = v8;
    }
    v10 = *(float_u *)(g_149e5315c + ((uint64_t)*(uint8_t *)&g_149e53168 << 2));
    if (v10 != 0.0f) {
        a1->f0x2f8_32 = f32_to_i64_trunc(as_f32((uint32_t)sub_144d9ff70(&g_149e531f0, v7)));
    }
    v11 = *(float_u *)(g_149e5312c + ((uint64_t)*(uint8_t *)&g_149e53138 << 2));
    v12 = f32_unordered(v11, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v11, 0.0f) || v12), 0)) {
        v13 = (void *)a1 + 48;
        v14 = f32_to_i32_trunc(as_f32((uint32_t)sub_144d9ff70(&g_149e53228, v7)));
        sub_140f28830(v13, (uint32_t)v14);
    }
    v15 = a5;
    v16 = *(float_u *)(g_149e5313c + ((uint64_t)*(uint8_t *)&g_149e53148 << 2));
    if (__builtin_expect(!!(v16 != 0.0f), 1)) {
        v17 = as_f32((uint32_t)sub_144d9ff70(&g_149e53260, v4));
        a1->f0x14c_f32 = v17;
    } else {
        v17 = a1->f0x14c_f32;
    }
    v18 = v_fsub32x4(v2, v1);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    v22 = as_f32(rsqrtss(as_u32(v21)));
    a1->f0x14c_f32 = v17 + as_f32((uint32_t)sub_144d9ff70(&g_149e53298, sub_1412f29e0(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32), a4)));
    a1->f0x30c_32 = (uint32_t)sub_1412f2ae0(a2, v15);
    return;
}

uint128_t sub_1412f29e0(uint128_t a1, float a2)
{
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a2), insert128(a1, as_u32(as_f32((uint32_t)a1) / a2), 0, 32), a1);
}

int64_t sub_1412f2a00(float a1)
{
    return f32_to_i64_trunc(a1 * 1000.0f * *(float_u *)(g_149e530fc + ((uint64_t)*(uint8_t *)&g_149e53108 << 2)) / *(float_u *)&g_14aa31c58);
}

float sub_1412f2a30(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    float v9, v10, v11;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a1, v1);
    v3 = v_fsub32x4(v1, *(uint128_u *)a3);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = as_f32(rsqrtss((uint32_t)v8));
    return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v8), 0.5f), v11, v11) * as_f32((uint32_t)v8)), 0, 32))) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * v9, 0.5f), v10, v10) * v9));
}

uint64_t sub_1412f2ae0(struct s_1412f2ae0_0 *a1, float a2)
{
    int64_t v1, v5;
    uint32_t v2, v6;
    uint128_t v3, v8;
    float v4, v7, v9;
    uint32_t local_2c;

    if (a1 == NULL) {
        v1 = 0x4e20;
    } else {
        local_2c = 0;
        if (__builtin_expect(!!((uint8_t)sub_1450c5b80(0, &local_2c) != 0), 0)) {
            v2 = a1->f0x24_32;
            v3 = sub_1450c5d80(v2);
            v4 = as_f32((uint32_t)v3) * as_f32(local_2c);
            v5 = v2;
        } else {
            v6 = a1->f0x24_32;
            if (__builtin_expect(!!(*(uint8_t *)&g_14aab85a4 == 1), 0)) {
                v4 = as_f32((uint32_t)sub_1450c5d80(v6));
                v5 = v6;
            } else {
                v5 = v6;
                v4 = 0.0f;
            }
        }
        v7 = f32_min_x86(1.0f, as_f32((uint32_t)sub_1450c5bc0(v5)) + v4) * a2;
        v8 = insert128(0x3f800000, as_u32(v7), 0, 32);
        if (__builtin_expect(!!(v7 > 0.0f), 0)) {
            v9 = as_f32((uint32_t)sub_144d9ff70(&g_149e52708, v8));
            if (!(v9 > 0.0f)) {
                v1 = 0;
            } else {
                v1 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(v9, 11.513367f, -11.513367f)))) * 20000.0f);
            }
        } else {
            v1 = 0x4e20;
        }
    }
    return v1;
}

void sub_1412f2bd0(struct s_1412f2bd0_0 *a1, struct s_1412f2bd0_1 *a2, int64_t a3)
{
    uint64_t v1, v4, v8, v17, v18, v19, v20, v27, v28, v29, v31, v41, v42, v43, v44, v70, v71, v72, v97,
        v98, v99, v115, v116, v122, v124, v128, v129, v135, v159, v162, v163, v164, v166, v167, v168,
        v169, v170, v181, v182, v190, v193, v194, v195, v201, v202, v203, v205, v212, v213, v214, v217,
        v226, v227, v228, v236, v237, v238, v247, v248, v249, v251, v270, v271, v272, v275, v290, v291;
    struct s_1412f2bd0_1 *v2, *v32, *v150, *v153, *v154, *v157, *v158;
    int64_t v3, v121;
    void *v5, *v6, *v7, *v9, *v11, *v13, *v21, *v34, *v35, *v37, *v45, *v47, *v48, *v50, *v51, *v52, *v53,
        *v55, *v56, *v57, *v59, *v60, *v61, *v63, *v64, *v65, *v67, *v68, *v73, *v74, *v76, *v77, *v78,
        *v80, *v81, *v83, *v84, *v87, *v88, *v89, *v91, *v93, *v95, *v100, *v101, *v102, *v104, *v105,
        *v106, *v108, *v110, *v112, *v117, *v118, *v123, *v130, *v131, *v133, *v136, *v137, *v138, *v140,
        *v141, *v143, *v144, *v171, *v172, *v175, *v177, *v189, *v192, *v196, *v215, *v216, *v218, *v221,
        *v223, *v229, *v230, *v233, *v234, *v235, *v239, *v258, *v259, *v260, *v262, *v264, *v265, *v267,
        *v269, *v273, *v274, *v277, *v278, *v279, *v281, *v283, *v284, *v286, *v288, *v293;
    v256_t v10, v22, v23, v24, v25, v33, v54, v58, v62, v66, v85, v90, v92, v94, v96, v107, v109, v111,
        v113, v165, v173, v174, v176, v178, v191, v197, v198, v200, v204, v206, v210, v219, v220, v222,
        v224, v232, v240, v241, v242, v243, v244, v246, v250, v252, v256, v261, v263, v266, v268, v280,
        v282, v285, v287;
    uint32_t v12, v14, v15, v16, v36, v38, v39, v40, v49;
    int32_t v26, v69, v114, v180, v199, v225, v245, v289;
    uint128_t v30, v79, v120, v185, v207, v208, v209, v253, v254, v255, v292;
    struct s_1412f2bd0_41 *v46;
    uint8_t v75, v183;
    struct s_1412f2bd0_44 *v82;
    struct s_1412f2bd0_46 *v86;
    struct s_1412f2bd0_45 *v103;
    struct s_1412f2bd0_47 *v119;
    float v125, v126, v132, v134, v142, v146, v147, v151, v152, v155, v156, v186;
    struct s_1412f2bd0_0 *v127, *v145, *v148, *v149, *v160, *v161, *v187, *v188, *v231;
    struct s_14484c8a0_0 *v139;
    struct s_1412f2bd0_33 *v179;
    struct s_1412f2bd0_36 *v184;
    bool v211;
    struct s_1412f2bd0_38 *v257;
    struct s_1412f2bd0_37 *v276;
    uint8_t local_4c8[208];
    uint8_t local_3f8[72];
    uint8_t local_2b0[12];
    uint8_t local_298[64];
    uint8_t local_258[64];
    uint8_t local_218[64];
    uint8_t local_1d8[64];
    uint8_t local_198[282];
    uint16_t local_7e;
    uint8_t local_7c[29];
    uint8_t local_58[12];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 31152), 1)) {
        v2 = a2;
        do {
            *(ptr_u *)&local_4c8[176] = a2;
            v3 = v1 / 1888;
            if (a3 < 1) {
                *(uint64_u *)&local_4c8[48] = v1 / 944;
                v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)&local_4c8[176] = v4 + 5192;
                v5 = (void *)a1 + v3 * 944;
                v6 = v5 - 872;
                v7 = v5 - 108;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + v8 * 944;
                    v10 = *(v256_u *)v9;
                    *(v256_u *)&local_3f8[32] = *(v256_u *)(v9 + 32);
                    *(v256_u *)local_3f8 = v10;
                    *(uint64_u *)&local_3f8[64] = 32;
                    v11 = v9 + 64;
                    v12 = *(uint32_u *)v11;
                    v13 = v9 + 68;
                    v14 = *(uint32_u *)v13;
                    if (((v12 > 32) | (v14 == 0)) != 0) {
                        v15 = v12;
                        v16 = v14;
                    } else {
                        if (v14 >= 33) {
                            *(uint32_u *)&local_3f8[64] = v14;
                        }
                        v17 = (uint64_t)v9 + ((uint64_t)v14 << 3) + 72;
                        v18 = 0;
                        do {
                            v19 = (uint64_t)local_4c8 + v18;
                            v20 = v19 + 280;
                            *(uint32_u *)v20 = 0;
                            v21 = v6 + v18;
                            *(uint32_u *)v20 = *(uint32_u *)v21;
                            *(uint32_u *)(v19 + 284) = *(uint32_u *)(v21 + 4);
                            v18 = v18 + 8;
                        } while ((uint64_t)v21 + 8 != v17);
                        v15 = *(uint32_u *)v11;
                        v16 = *(uint32_u *)v13;
                    }
                    *(uint32_u *)&local_3f8[64] = v15;
                    *(uint64_u *)v11 = 32;
                    *(uint32_u *)&local_3f8[68] = v16;
                    *(uint32_u *)&local_2b0[8] = *(uint32_u *)(v9 + 336);
                    *(uint64_u *)local_2b0 = *(uint64_u *)(v9 + 328);
                    v22 = *(v256_u *)(v9 + 352);
                    *(v256_u *)&local_298[32] = *(v256_u *)(v9 + 384);
                    *(v256_u *)local_298 = v22;
                    v23 = *(v256_u *)(v9 + 416);
                    *(v256_u *)&local_258[32] = *(v256_u *)(v9 + 448);
                    *(v256_u *)local_258 = v23;
                    v24 = *(v256_u *)(v9 + 480);
                    *(v256_u *)&local_218[32] = *(v256_u *)(v9 + 512);
                    *(v256_u *)local_218 = v24;
                    v25 = *(v256_u *)(v9 + 544);
                    *(v256_u *)&local_1d8[32] = *(v256_u *)(v9 + 576);
                    *(v256_u *)local_1d8 = v25;
                    memcpy(local_198, v9 + 608, 228);
                    v26 = *(uint32_u *)(v9 + 876);
                    *(uint32_u *)&local_198[268] = v26;
                    if (v26 != 0) {
                        v27 = (int64_t)v26 << 2;
                        v28 = 0;
                        do {
                            *(uint32_u *)(local_4c8 + v28 + 1044) = *(uint32_u *)(v7 + v28);
                            v28 = v28 + 4;
                        } while (v27 != v28);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v29 = *(uint64_u *)*(uint64_u *)&local_4c8[176];
                    if (v29 == 0) {
                        *(uint64_u *)&local_198[272] = 0;
                    }
                    *(uint64_u *)&local_198[272] = *(uint64_u *)(v9 + 880);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v29 = *(uint64_u *)*(uint64_u *)&local_4c8[176];
                    }
                    if (v29 == 0) {
                        *(uint8_t *)&local_198[280] = 0;
                    }
                    *(uint8_t *)&local_198[280] = *(uint8_t *)(v9 + 888);
                    *(uint8_t *)&local_198[281] = *(uint8_t *)(v9 + 889);
                    sub_14520fcb0(&local_7e, v9 + 890);
                    v30 = *(uint128_u *)(v9 + 892);
                    v31 = *(uint64_u *)&local_4c8[48];
                    *(uint128_u *)&local_7c[13] = *(uint128_u *)(v9 + 905);
                    *(uint128_u *)local_7c = v30;
                    *(uint64_u *)local_58 = *(uint64_u *)(v9 + 928);
                    *(uint32_u *)&local_58[8] = *(uint32_u *)(v9 + 936);
                    sub_14484bf20(a1, v8, v31, local_3f8);
                    sub_144de1380(&local_7e);
                    if (v3 > 1) {
                        v3 = v8;
                        v6 = v6 - 944;
                        v7 = v7 - 944;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)v2 - (uint64_t)a1) < 945) {
                    return;
                }
                *(ptr_u *)&local_4c8[88] = local_298;
                *(ptr_u *)&local_4c8[80] = local_198;
                *(ptr_u *)&local_4c8[40] = local_2b0;
                *(ptr_u *)&local_4c8[120] = local_7c;
                *(ptr_u *)&local_4c8[112] = local_58;
                *(ptr_u *)&local_4c8[104] = (void *)a1 + 416;
                *(ptr_u *)&local_4c8[72] = (void *)a1 + 328;
                *(ptr_u *)&local_4c8[64] = (void *)a1 + 352;
                *(ptr_u *)&local_4c8[168] = (void *)a1 + 544;
                *(ptr_u *)&local_4c8[56] = (void *)a1 + 608;
                *(ptr_u *)&local_4c8[160] = (void *)a1 + 892;
                *(ptr_u *)&local_4c8[152] = (void *)a1 + 928;
                *(ptr_u *)&local_4c8[144] = local_258;
                *(ptr_u *)&local_4c8[136] = local_218;
                *(ptr_u *)&local_4c8[128] = local_1d8;
                *(ptr_u *)&local_4c8[96] = (void *)a1 + 480;
                do {
                    v32 = (void *)v2 - 944;
                    v33 = *(v256_u *)v32;
                    v34 = (void *)v2 - 912;
                    *(v256_u *)&local_3f8[32] = *(v256_u *)v34;
                    *(v256_u *)local_3f8 = v33;
                    *(uint64_u *)&local_3f8[64] = 32;
                    v35 = (void *)v2 - 876;
                    v36 = *(uint32_u *)v35;
                    v37 = (void *)v2 - 880;
                    v38 = *(uint32_u *)v37;
                    if (((v38 > 32) | (v36 == 0)) != 0) {
                        v39 = v38;
                        v40 = v36;
                    } else {
                        if (v36 >= 33) {
                            *(uint32_u *)&local_3f8[64] = v36;
                        }
                        v41 = (uint64_t)v2 + ((uint64_t)v36 << 3) - 872;
                        v42 = 0;
                        do {
                            v43 = (uint64_t)local_4c8 + v42;
                            v44 = v43 + 280;
                            *(uint32_u *)v44 = 0;
                            v45 = (void *)v2 + v42;
                            *(uint32_u *)v44 = *(uint32_u *)(v45 - 872);
                            *(uint32_u *)(v43 + 284) = *(uint32_u *)(v45 - 868);
                            v42 = v42 + 8;
                        } while ((uint64_t)v45 - 864 != v41);
                        v39 = *(uint32_u *)v37;
                        v40 = *(uint32_u *)v35;
                    }
                    *(uint32_u *)&local_3f8[64] = v39;
                    *(uint64_u *)v37 = 32;
                    *(uint32_u *)&local_3f8[68] = v40;
                    v46 = *(ptr_u *)&local_4c8[40];
                    v47 = (void *)v2 - 336;
                    v48 = (void *)v2 - 608;
                    v49 = *(uint32_u *)v48;
                    *(ptr_u *)&local_4c8[48] = v47;
                    v46->f0x8_32 = v49;
                    v50 = (void *)v2 - 616;
                    v46->f0x0_64 = *(uint64_u *)v50;
                    v51 = *(ptr_u *)&local_4c8[88];
                    v52 = *(ptr_u *)&local_4c8[80];
                    v53 = (void *)v2 - 592;
                    v54 = *(v256_u *)v53;
                    v55 = (void *)v2 - 560;
                    *(v256_u *)(v51 + 32) = *(v256_u *)v55;
                    *(v256_u *)v51 = v54;
                    v56 = *(ptr_u *)&local_4c8[144];
                    v57 = (void *)v2 - 528;
                    v58 = *(v256_u *)v57;
                    v59 = (void *)v2 - 496;
                    *(v256_u *)(v56 + 32) = *(v256_u *)v59;
                    *(v256_u *)v56 = v58;
                    v60 = *(ptr_u *)&local_4c8[136];
                    v61 = (void *)v2 - 464;
                    v62 = *(v256_u *)v61;
                    v63 = (void *)v2 - 432;
                    *(v256_u *)(v60 + 32) = *(v256_u *)v63;
                    *(v256_u *)v60 = v62;
                    v64 = *(ptr_u *)&local_4c8[128];
                    v65 = (void *)v2 - 400;
                    v66 = *(v256_u *)v65;
                    v67 = (void *)v2 - 368;
                    *(v256_u *)(v64 + 32) = *(v256_u *)v67;
                    *(v256_u *)v64 = v66;
                    memcpy(v52, v47, 228);
                    v68 = (void *)v2 - 68;
                    v69 = *(uint32_u *)v68;
                    *(uint32_u *)&local_198[268] = v69;
                    if (v69 != 0) {
                        v70 = (int64_t)v69 << 2;
                        v71 = 0;
                        do {
                            *(uint32_u *)(local_4c8 + v71 + 1044) = *(uint32_u *)((void *)v2 + v71 - 108);
                            v71 = v71 + 4;
                        } while (v70 != v71);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v72 = *(uint64_u *)*(uint64_u *)&local_4c8[176];
                    if (v72 == 0) {
                        *(uint64_u *)&local_198[272] = 0;
                    }
                    v73 = (void *)v2 - 64;
                    *(uint64_u *)&local_198[272] = *(uint64_u *)v73;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v72 = *(uint64_u *)*(uint64_u *)&local_4c8[176];
                    }
                    if (v72 == 0) {
                        *(uint8_t *)&local_198[280] = 0;
                    }
                    v74 = (void *)v2 - 56;
                    v75 = *(uint8_t *)v74;
                    v76 = (void *)v2 - 54;
                    *(ptr_u *)&local_4c8[32] = v76;
                    *(uint8_t *)&local_198[280] = v75;
                    v77 = (void *)v2 - 55;
                    *(uint8_t *)&local_198[281] = *(uint8_t *)v77;
                    sub_14520fcb0(&local_7e, v76);
                    v78 = (void *)v2 - 52;
                    v79 = *(uint128_u *)v78;
                    v80 = (void *)v2 - 39;
                    v81 = *(ptr_u *)&local_4c8[120];
                    v82 = *(ptr_u *)&local_4c8[112];
                    *(uint128_u *)(v81 + 13) = *(uint128_u *)v80;
                    *(uint128_u *)v81 = v79;
                    v83 = (void *)v2 - 8;
                    v82->f0x8_32 = *(uint32_u *)v83;
                    v84 = (void *)v2 - 16;
                    v82->f0x0_64 = *(uint64_u *)v84;
                    v85 = *(v256_u *)a1;
                    *(v256_u *)v34 = *(v256_u *)((void *)a1 + 32);
                    *(v256_u *)v32 = v85;
                    if ((void *)v32 == a1) {
                        v86 = *(ptr_u *)&local_4c8[72];
                        v87 = *(ptr_u *)&local_4c8[56];
                        *(uint32_u *)v48 = v86->f0x8_32;
                        v88 = *(ptr_u *)&local_4c8[64];
                        *(uint64_u *)v50 = v86->f0x0_64;
                        v89 = *(ptr_u *)&local_4c8[104];
                        v90 = *(v256_u *)v88;
                        v91 = *(ptr_u *)&local_4c8[48];
                        *(v256_u *)v55 = *(v256_u *)(v88 + 32);
                        *(v256_u *)v53 = v90;
                        v92 = *(v256_u *)v89;
                        v93 = *(ptr_u *)&local_4c8[96];
                        *(v256_u *)v59 = *(v256_u *)(v89 + 32);
                        *(v256_u *)v57 = v92;
                        v94 = *(v256_u *)v93;
                        v95 = *(ptr_u *)&local_4c8[168];
                        *(v256_u *)v63 = *(v256_u *)(v93 + 32);
                        *(v256_u *)v61 = v94;
                        v96 = *(v256_u *)v95;
                        *(v256_u *)v67 = *(v256_u *)(v95 + 32);
                        *(v256_u *)v65 = v96;
                        memcpy(v91, v87, 228);
                    } else {
                        *(uint64_u *)v37 = 32;
                        v97 = a1->f0x40_64;
                        if (__builtin_expect(!!((((uint32_t)v97 > 32) | ((uint32_t)(v97 >> 32) == 0)) == 0), 0)) {
                            if ((uint32_t)(v97 >> 32) > 32) {
                                *(uint32_u *)v37 = (uint32_t)(v97 >> 32);
                            }
                            v98 = (uint64_t)(uint32_t)(v97 >> 32) << 3;
                            v99 = 0;
                            do {
                                v100 = (void *)v2 + v99;
                                v101 = v100 - 872;
                                *(uint32_u *)v101 = 0;
                                v102 = (void *)a1 + v99;
                                *(uint32_u *)v101 = *(uint32_u *)(v102 + 72);
                                *(uint32_u *)(v100 - 868) = *(uint32_u *)(v102 + 76);
                                v99 = v99 + 8;
                            } while (v98 != v99);
                            v97 = a1->f0x40_64;
                        }
                        v103 = *(ptr_u *)&local_4c8[72];
                        *(uint64_u *)v37 = v97;
                        a1->f0x40_64 = 32;
                        v104 = *(ptr_u *)&local_4c8[56];
                        *(uint32_u *)v48 = v103->f0x8_32;
                        v105 = *(ptr_u *)&local_4c8[64];
                        *(uint64_u *)v50 = v103->f0x0_64;
                        v106 = *(ptr_u *)&local_4c8[104];
                        v107 = *(v256_u *)v105;
                        v108 = *(ptr_u *)&local_4c8[48];
                        *(v256_u *)v55 = *(v256_u *)(v105 + 32);
                        *(v256_u *)v53 = v107;
                        v109 = *(v256_u *)v106;
                        v110 = *(ptr_u *)&local_4c8[96];
                        *(v256_u *)v59 = *(v256_u *)(v106 + 32);
                        *(v256_u *)v57 = v109;
                        v111 = *(v256_u *)v110;
                        v112 = *(ptr_u *)&local_4c8[168];
                        *(v256_u *)v63 = *(v256_u *)(v110 + 32);
                        *(v256_u *)v61 = v111;
                        v113 = *(v256_u *)v112;
                        *(v256_u *)v67 = *(v256_u *)(v112 + 32);
                        *(v256_u *)v65 = v113;
                        memcpy(v108, v104, 228);
                        v114 = a1->f0x36c_32;
                        *(uint32_u *)v68 = v114;
                        if (v114 == 0) goto continue_1412f46cb;
                        v115 = (int64_t)v114 << 2;
                        v116 = 0;
                        do {
                            *(uint32_u *)((void *)v2 + v116 - 108) = *(uint32_u *)((void *)a1 + v116 + 836);
                            v116 = v116 + 4;
                        } while (v115 != v116);
                    }
                continue_1412f46cb:
                    v117 = *(ptr_u *)&local_4c8[32];
                    *(uint64_u *)v73 = a1->f0x370_64;
                    *(uint8_t *)v74 = a1->f0x378_8;
                    *(uint8_t *)v77 = a1->f0x379_8;
                    sub_144fb9a80(v117, a1->f0x37a_16);
                    v118 = *(ptr_u *)&local_4c8[160];
                    v119 = *(ptr_u *)&local_4c8[152];
                    v120 = *(uint128_u *)v118;
                    *(uint128_u *)v80 = *(uint128_u *)(v118 + 13);
                    *(uint128_u *)v78 = v120;
                    v121 = (uint64_t)v32 - (uint64_t)a1;
                    *(uint64_u *)v84 = v119->f0x0_64;
                    *(uint32_u *)v83 = v119->f0x8_32;
                    sub_14484bf20(a1, 0, (v121 >> 4) * -3751880150584993549, local_3f8);
                    sub_144de1380(&local_7e);
                    v2 = v32;
                } while (v121 > 944);
                return;
            }
            v122 = v3 * 944;
            v123 = (void *)v2 - 944;
            *(uint64_u *)&local_4c8[48] = a3;
            v124 = (uint64_t)v123 - (uint64_t)a1;
            a2 = (void *)a1 + v122;
            if (!((int64_t)v124 < 37761)) {
                v128 = ((v124 >> 4) * 0xcbeea4e1a08ad8f3 + 1) >> 3;
                v129 = v128 * 944;
                v130 = (void *)a1 + v129;
                v131 = v130 + 332;
                v132 = *(float_u *)v131;
                if (v132 > a1->f0x14c_f32) {
                    sub_14484c8a0(v130, a1);
                    v132 = *(float_u *)v131;
                }
                *(ptr_u *)&local_4c8[40] = v123;
                v133 = (void *)a1 + v128 * 1888;
                if (*(float_u *)(v133 + 332) > v132) {
                    sub_14484c8a0(v133, v130);
                    if (*(float_u *)v131 > a1->f0x14c_f32) {
                        sub_14484c8a0(v130, a1);
                    }
                }
                *(ptr_u *)&local_4c8[32] = v130;
                v134 = a2->f0x14c_f32;
                v135 = v128 * 0xfffffffffffffc50;
                v136 = (void *)a2 + v135;
                v137 = v136 + 332;
                if (v134 > *(float_u *)v137) {
                    sub_14484c8a0(a2, v136);
                    v134 = a2->f0x14c_f32;
                }
                v138 = (void *)a2 + v129;
                if (*(float_u *)(v138 + 332) > v134) {
                    sub_14484c8a0(v138, a2);
                    if (a2->f0x14c_f32 > *(float_u *)v137) {
                        sub_14484c8a0(a2, v136);
                    }
                }
                v139 = *(ptr_u *)&local_4c8[40];
                v140 = (void *)v139 + v135;
                v141 = v140 + 332;
                v142 = *(float_u *)v141;
                v143 = (void *)v139 + v128 * 0xfffffffffffff8a0;
                v144 = v143 + 332;
                if (v142 > *(float_u *)v144) {
                    sub_14484c8a0(v140, v143);
                    v142 = *(float_u *)v141;
                }
                v145 = *(ptr_u *)&local_4c8[32];
                if (*(float_u *)((void *)v2 - 612) > v142) {
                    sub_14484c8a0(v139, v140);
                    if (*(float_u *)v141 > *(float_u *)v144) {
                        sub_14484c8a0(v140, v143);
                    }
                }
                v146 = a2->f0x14c_f32;
                if (!(v146 > v145->f0x14c_f32)) {
                    v147 = v146;
                } else {
                    sub_14484c8a0(a2, v145);
                    v147 = a2->f0x14c_f32;
                }
                if (*(float_u *)v141 > v147) {
                    sub_14484c8a0(v140, a2);
                if (__builtin_expect(!!(*(float_u *)((void *)v2 - 612) > v142), 1)) {
                        sub_14484c8a0(a2, v145);
                    }
                }
            } else {
                v125 = a2->f0x14c_f32;
                if (!(v125 > a1->f0x14c_f32)) {
                    v126 = v125;
                } else {
                    sub_14484c8a0(a2, a1);
                    v126 = a2->f0x14c_f32;
                }
                if (*(float_u *)((void *)v2 - 612) > v126) {
                    sub_14484c8a0(v123, a2);
                    if (a2->f0x14c_f32 > a1->f0x14c_f32) {
                        v127 = a1;
                        sub_14484c8a0(a2, v127);
                    }
                }
            }
            while ((uint64_t)a2 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)a2 - 612), a2->f0x14c_f32)) break;
                a2 = (void *)a2 - 944;
            }
            v148 = (void *)a1 + 944 + v122;
            while ((uint64_t)v148 < (uint64_t)v2) {
                if (f32_lessgreater(v148->f0x14c_f32, a2->f0x14c_f32)) break;
                v148 = (void *)v148 + 944;
            }
            v149 = v148;
            v150 = a2;
            for (;;) {
                if ((uint64_t)v148 < (uint64_t)v2) {
                    v151 = a2->f0x14c_f32;
                    v152 = v148->f0x14c_f32;
                    if (!(v151 > v152)) {
                        if (v152 > v151) goto L_b42;
                        if (v148 != v149) {
                            sub_14484c8a0(v149, v148);
                        }
                        v149 = (void *)v149 + 944;
                    }
                    v148 = (void *)v148 + 944;
                    continue;
                }
            L_b42:
                if ((uint64_t)v150 <= (uint64_t)a1) {
                    v153 = v150;
                } else {
                    v154 = (void *)v150 - 944;
                    for (;;) {
                        v155 = v154->f0x14c_f32;
                        v156 = a2->f0x14c_f32;
                        if (v155 > v156) goto continue_b49;
                        v153 = (void *)v154 + 944;
                        if (v156 > v155) break;
                        v157 = (void *)a2 - 944;
                        if (v153 != a2) {
                            sub_14484c8a0(v157, v154);
                        }
                        a2 = v157;
                    continue_b49:
                        if ((uint64_t)v154 <= (uint64_t)a1) {
                            v153 = v154;
                            break;
                        }
                        v154 = (void *)v154 - 944;
                    }
                }
                if ((void *)v148 == v2 && (void *)v153 == a1) break;
                if (__builtin_expect(!!((void *)v153 == a1), 1)) {
                    if (v149 != v148) {
                        sub_14484c8a0(a2, v149);
                    }
                    v149 = (void *)v149 + 944;
                    sub_14484c8a0(a2, v148);
                    v148 = (void *)v148 + 944;
                    a2 = (void *)a2 + 944;
                    v150 = v153;
                } else {
                    v150 = (void *)v153 - 944;
                    if ((void *)v148 == v2) {
                        v158 = (void *)a2 - 944;
                        if (v153 != a2) {
                            sub_14484c8a0(v150, v158);
                        }
                        v149 = (void *)v149 - 944;
                        sub_14484c8a0(v158, v149);
                        a2 = v158;
                    } else {
                        sub_14484c8a0(v148, v150);
                        v148 = (void *)v148 + 944;
                    }
                }
            }
            v159 = *(uint64_u *)&local_4c8[48];
            a3 = (v159 >> 2) + (v159 >> 1);
            if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_4c8[176] - (uint64_t)v149)) {
                sub_1412f2bd0(v149, v2, a3);
                v2 = a2;
                v149 = a1;
            } else {
                sub_1412f2bd0(a1, a2, a3);
                a2 = v2;
                a1 = v149;
            }
            v1 = (uint64_t)a2 - (uint64_t)a1;
        } while ((int64_t)v1 > 31151);
        a1 = v149;
        a2 = v2;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v160 = (void *)a1 + 944;
    if ((void *)v160 == a2) {
        return;
    }
    *(ptr_u *)&local_4c8[48] = a2;
    *(ptr_u *)&local_4c8[144] = (void *)a1 + 352;
    *(ptr_u *)&local_4c8[136] = (void *)a1 + 608;
    *(ptr_u *)&local_4c8[152] = (void *)a1 + 328;
    *(ptr_u *)&local_4c8[40] = local_258;
    *(ptr_u *)&local_4c8[88] = local_218;
    *(ptr_u *)&local_4c8[72] = local_2b0;
    *(ptr_u *)&local_4c8[64] = local_298;
    *(ptr_u *)&local_4c8[56] = local_198;
    *(ptr_u *)&local_4c8[80] = local_1d8;
    *(ptr_u *)&local_4c8[128] = (void *)a1 + 416;
    *(ptr_u *)&local_4c8[104] = (void *)a1 + 480;
    *(ptr_u *)&local_4c8[96] = (void *)a1 + 544;
    *(ptr_u *)&local_4c8[120] = (void *)a1 + 1020;
    *(ptr_u *)&local_4c8[112] = (void *)a1 + 1780;
    *(v256_u *)&local_4c8[176] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v161 = a1;
    v162 = (uint64_t)local_198;
    v163 = (uint64_t)local_2b0;
    v164 = (uint64_t)local_298;
    do {
        v165 = *(v256_u *)v160;
        *(v256_u *)&local_3f8[32] = *(v256_u *)((void *)v160 + 32);
        *(v256_u *)local_3f8 = v165;
        *(uint64_u *)&local_3f8[64] = 32;
        v166 = v161->f0x3f0_64;
        if ((((uint32_t)v166 > 32) | ((uint32_t)(v166 >> 32) == 0)) == 0) {
            if ((uint32_t)(v166 >> 32) >= 33) {
                *(uint32_u *)&local_3f8[64] = (uint32_t)(v166 >> 32);
            }
            v167 = (uint64_t)v161 + ((uint64_t)(uint32_t)(v166 >> 32) << 3) + 1016;
            v168 = 0;
            do {
                v169 = (uint64_t)local_4c8 + v168;
                v170 = v169 + 280;
                *(uint32_u *)v170 = 0;
                v171 = (void *)v161 + v168;
                *(uint32_u *)v170 = *(uint32_u *)(v171 + 1016);
                *(uint32_u *)(v169 + 284) = *(uint32_u *)(v171 + 1020);
                v168 = v168 + 8;
            } while ((uint64_t)v171 + 1024 != v167);
            v166 = v161->f0x3f0_64;
        }
        *(uint64_u *)&local_3f8[64] = v166;
        v161->f0x3f0_64 = 32;
        *(ptr_u *)&local_4c8[32] = v161;
        *(uint32_u *)(v163 + 8) = v161->f0x500_32;
        *(uint64_u *)v163 = v161->f0x4f8_64;
        v172 = *(ptr_u *)&local_4c8[40];
        v173 = *(v256_u *)((void *)v161 + 1296);
        *(v256_u *)(v164 + 32) = *(v256_u *)((void *)v161 + 1328);
        *(v256_u *)v164 = v173;
        v174 = *(v256_u *)((void *)v161 + 1360);
        *(v256_u *)(v172 + 32) = *(v256_u *)((void *)v161 + 1392);
        *(v256_u *)v172 = v174;
        v175 = *(ptr_u *)&local_4c8[88];
        v176 = *(v256_u *)((void *)v161 + 1424);
        *(v256_u *)(v175 + 32) = *(v256_u *)((void *)v161 + 1456);
        *(v256_u *)v175 = v176;
        v177 = *(ptr_u *)&local_4c8[80];
        v178 = *(v256_u *)((void *)v161 + 1488);
        *(v256_u *)(v177 + 32) = *(v256_u *)((void *)v161 + 1520);
        *(v256_u *)v177 = v178;
        memcpy(v162, (void *)v161 + 1552, 228);
        v179 = *(ptr_u *)&local_4c8[32];
        v180 = v179->f0x71c_32;
        *(uint32_u *)&local_198[268] = v180;
        if (v180 != 0) {
            v181 = (int64_t)v180 << 2;
            v182 = 0;
            do {
                *(uint32_u *)(local_4c8 + v182 + 1044) = *(uint32_u *)((void *)v179 + v182 + 1780);
                v182 = v182 + 4;
            } while (v181 != v182);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v179 = *(ptr_u *)&local_4c8[32];
            v183 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_198[272] = v179->f0x720_64;
            if (v183 == 0) {
                sub_1455db994();
                v179 = *(ptr_u *)&local_4c8[32];
            }
        } else {
            *(uint64_u *)&local_198[272] = v179->f0x720_64;
        }
        *(uint8_t *)&local_198[280] = v179->f0x728_8;
        *(uint8_t *)&local_198[281] = v179->f0x729_8;
        sub_14520fcb0(&local_7e, (void *)v179 + 1834);
        v184 = *(ptr_u *)&local_4c8[32];
        v185 = *(uint128_u *)((void *)v184 + 1836);
        *(uint128_u *)&local_7c[13] = *(uint128_u *)((void *)v184 + 1849);
        *(uint128_u *)local_7c = v185;
        *(uint32_u *)&local_58[8] = v184->f0x758_32;
        *(uint64_u *)local_58 = v184->f0x750_64;
        v186 = *(float_u *)&local_2b0[4];
        if (!(v186 > a1->f0x14c_f32)) {
            if (!(v186 > *(float_u *)((void *)v160 - 612))) {
                v187 = v160;
            } else {
                v188 = v160;
                v189 = *(ptr_u *)&local_4c8[120];
                v190 = *(uint64_u *)&local_4c8[112];
                for (;;) {
                    v187 = (void *)v188 - 944;
                    v191 = *(v256_u *)v187;
                    *(v256_u *)((void *)v188 + 32) = *(v256_u *)((void *)v188 - 912);
                    *(v256_u *)v188 = v191;
                    v188->f0x40_64 = 32;
                    v192 = (void *)v188 - 880;
                    v193 = *(uint64_u *)v192;
                    if ((((uint32_t)v193 > 32) | ((uint32_t)(v193 >> 32) == 0)) == 0) {
                        if (__builtin_expect(!!((uint32_t)(v193 >> 32) > 32), 0)) {
                            v188->f0x40_32 = (uint32_t)(v193 >> 32);
                        }
                        v194 = (uint64_t)(uint32_t)(v193 >> 32) << 3;
                        v195 = 0;
                        do {
                            v196 = v189 + v195;
                            *(uint32_u *)(v196 - 4) = *(uint32_u *)(v196 - 948);
                            *(uint32_u *)v196 = *(uint32_u *)(v196 - 944);
                            v195 = v195 + 8;
                        } while (v194 != v195);
                        v193 = *(uint64_u *)v192;
                    }
                    v188->f0x40_64 = v193;
                    *(uint64_u *)v192 = 32;
                    v188->f0x148_64 = *(uint64_u *)((void *)v188 - 616);
                    v188->f0x150_32 = *(uint32_u *)((void *)v188 - 608);
                    *(v256_u *)((void *)v188 + 352) = *(v256_u *)((void *)v188 - 592);
                    *(v256_u *)((void *)v188 + 384) = *(v256_u *)((void *)v188 - 560);
                    *(v256_u *)((void *)v188 + 416) = *(v256_u *)((void *)v188 - 528);
                    *(v256_u *)((void *)v188 + 448) = *(v256_u *)((void *)v188 - 496);
                    *(v256_u *)((void *)v188 + 480) = *(v256_u *)((void *)v188 - 464);
                    *(v256_u *)((void *)v188 + 512) = *(v256_u *)((void *)v188 - 432);
                    v197 = *(v256_u *)((void *)v188 - 400);
                    *(v256_u *)((void *)v188 + 576) = *(v256_u *)((void *)v188 - 368);
                    *(v256_u *)((void *)v188 + 544) = v197;
                    memcpy((void *)v188 + 608, (void *)v188 - 336, 228);
                    v198 = *(v256_u *)&local_4c8[176];
                    v199 = *(uint32_u *)((void *)v188 - 68);
                    v200 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                    v188->f0x36c_32 = v199;
                    if (v199 == 0) goto continue_1412f389e;
                    v201 = (int64_t)v199 + 4611686018427387903;
                    v202 = v201 & 0x3fffffffffffffff;
                    v203 = v202 - ((uint32_t)v201 & 3) + 4;
                    v204 = or256(v_shuffle64x4(zext256_64(v202), zext256_64(v202), 0, 0, 0, 0), v198);
                    v205 = 0;
                    do {
                        v206 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v205), zext256_64(v205), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v198), v204), v_eq32x8(v200, v200));
                        v207 = ((uint128_t)v_truncsats32to16x4(extract128_256(v206, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v206));
                        __unknown("unlifted vpmaskmovd mem=read",   v205,   v190,   v207,   &v208);
                        __unknown("unlifted vpmaskmovd mem=rw",   v205,   v190,   v207,   v208);
                        v205 = v205 + 4;
                    } while (v203 != v205);
                continue_1412f389e:
                    v188->f0x370_64 = *(uint64_u *)((void *)v188 - 64);
                    v188->f0x378_16 = *(uint16_u *)((void *)v188 - 56);
                    sub_144fb9a80((void *)v188 + 890, *(uint16_u *)((void *)v188 - 54));
                    v209 = *(uint128_u *)((void *)v188 - 39);
                    *(uint128_u *)((void *)v188 + 892) = *(uint128_u *)((void *)v188 - 52);
                    *(uint128_u *)((void *)v188 + 905) = v209;
                    v188->f0x3a8_32 = *(uint32_u *)((void *)v188 - 8);
                    v188->f0x3a0_64 = *(uint64_u *)((void *)v188 - 16);
                    if (*(float_u *)&local_2b0[4] > *(float_u *)((void *)v188 - 1556)) {
                        v188 = v187;
                        v189 = v189 - 944;
                        v190 = v190 - 944;
                    } else {
                        break;
                    }
                }
            }
            v210 = *(v256_u *)local_3f8;
            v163 = *(uint64_u *)&local_4c8[72];
            v164 = *(uint64_u *)&local_4c8[64];
            v162 = *(uint64_u *)&local_4c8[56];
            *(v256_u *)((void *)v187 + 32) = *(v256_u *)&local_3f8[32];
            *(v256_u *)v187 = v210;
            v211 = (void *)local_3f8 == v187;
            if (!v211) {
                v187->f0x40_64 = 32;
                v212 = *(uint64_u *)&local_3f8[64];
                if ((((uint32_t)v212 > 32) | ((uint32_t)(v212 >> 32) == 0)) == 0) {
                    if ((uint32_t)(v212 >> 32) > 32) {
                        v187->f0x40_32 = (uint32_t)(v212 >> 32);
                    }
                    v213 = (uint64_t)(uint32_t)(v212 >> 32) << 3;
                    v214 = 0;
                    do {
                        v215 = (void *)v187 + v214;
                        v216 = v215 + 72;
                        *(uint32_u *)v216 = 0;
                        v217 = (uint64_t)local_4c8 + v214;
                        *(uint32_u *)v216 = *(uint32_u *)(v217 + 280);
                        *(uint32_u *)(v215 + 76) = *(uint32_u *)(v217 + 284);
                        v214 = v214 + 8;
                    } while (v213 != v214);
                    v212 = *(uint64_u *)&local_3f8[64];
                }
                v187->f0x40_64 = v212;
                *(uint64_u *)&local_3f8[64] = 32;
            }
            v187->f0x150_32 = *(uint32_u *)(v163 + 8);
            v187->f0x148_64 = *(uint64_u *)v163;
            v218 = *(ptr_u *)&local_4c8[40];
            v219 = *(v256_u *)v164;
            *(v256_u *)((void *)v187 + 384) = *(v256_u *)(v164 + 32);
            *(v256_u *)((void *)v187 + 352) = v219;
            v220 = *(v256_u *)v218;
            v221 = *(ptr_u *)&local_4c8[88];
            *(v256_u *)((void *)v187 + 448) = *(v256_u *)(v218 + 32);
            *(v256_u *)((void *)v187 + 416) = v220;
            v222 = *(v256_u *)v221;
            v223 = *(ptr_u *)&local_4c8[80];
            *(v256_u *)((void *)v187 + 512) = *(v256_u *)(v221 + 32);
            *(v256_u *)((void *)v187 + 480) = v222;
            v224 = *(v256_u *)(v223 + 32);
            *(v256_u *)((void *)v187 + 544) = *(v256_u *)v223;
            *(v256_u *)((void *)v187 + 576) = v224;
            memcpy((void *)v187 + 608, v162, 228);
            if (!v211) {
                v225 = *(uint32_u *)&local_198[268];
                v187->f0x36c_32 = v225;
                if (v225 != 0) {
                    v226 = (int64_t)v225 << 2;
                    v227 = 0;
                    do {
                        *(uint32_u *)((void *)v187 + v227 + 836) = *(uint32_u *)(local_4c8 + v227 + 1044);
                        v227 = v227 + 4;
                    } while (v226 != v227);
                }
            }
            v187->f0x370_64 = *(uint64_u *)&local_198[272];
            v187->f0x378_8 = *(uint8_t *)&local_198[280];
            v187->f0x379_8 = *(uint8_t *)&local_198[281];
        } else {
            v228 = *(uint64_u *)&local_4c8[112];
            v229 = *(ptr_u *)&local_4c8[120];
            *(ptr_u *)&local_4c8[160] = v160;
            v230 = (void *)v184 + 1888;
            do {
                v231 = (void *)v160 - 944;
                v232 = *(v256_u *)v231;
                *(v256_u *)(v230 - 912) = *(v256_u *)((void *)v160 - 912);
                v233 = v230 - 944;
                *(v256_u *)v233 = v232;
                v234 = v230 - 880;
                *(uint64_u *)v234 = 32;
                v235 = (void *)v160 - 880;
                v236 = *(uint64_u *)v235;
                if (__builtin_expect(!!((((uint32_t)v236 > 32) | ((uint32_t)(v236 >> 32) == 0)) == 0), 0)) {
                    if ((uint32_t)(v236 >> 32) > 32) {
                        *(uint32_u *)v234 = (uint32_t)(v236 >> 32);
                    }
                    v237 = (uint64_t)(uint32_t)(v236 >> 32) << 3;
                    v238 = 0;
                    do {
                        v239 = v229 + v238;
                        *(uint32_u *)(v239 - 4) = *(uint32_u *)(v239 - 948);
                        *(uint32_u *)v239 = *(uint32_u *)(v239 - 944);
                        v238 = v238 + 8;
                    } while (v237 != v238);
                    v236 = *(uint64_u *)v235;
                }
                *(uint64_u *)v234 = v236;
                *(uint64_u *)v235 = 32;
                *(uint32_u *)(v230 - 608) = *(uint32_u *)((void *)v160 - 608);
                *(uint64_u *)(v230 - 616) = *(uint64_u *)((void *)v160 - 616);
                v240 = *(v256_u *)((void *)v160 - 592);
                *(v256_u *)(v230 - 560) = *(v256_u *)((void *)v160 - 560);
                *(v256_u *)(v230 - 592) = v240;
                v241 = *(v256_u *)((void *)v160 - 528);
                *(v256_u *)(v230 - 496) = *(v256_u *)((void *)v160 - 496);
                *(v256_u *)(v230 - 528) = v241;
                v242 = *(v256_u *)((void *)v160 - 464);
                *(v256_u *)(v230 - 432) = *(v256_u *)((void *)v160 - 432);
                *(v256_u *)(v230 - 464) = v242;
                v243 = *(v256_u *)((void *)v160 - 400);
                *(v256_u *)(v230 - 368) = *(v256_u *)((void *)v160 - 368);
                *(v256_u *)(v230 - 400) = v243;
                memcpy(v230 - 336, (void *)v160 - 336, 228);
                v244 = *(v256_u *)&local_4c8[176];
                v245 = *(uint32_u *)((void *)v160 - 68);
                v246 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                *(uint32_u *)(v230 - 68) = v245;
                if (v245 == 0) goto continue_1412f3623;
                v247 = (int64_t)v245 + 4611686018427387903;
                v248 = v247 & 0x3fffffffffffffff;
                v249 = v248 - ((uint32_t)v247 & 3) + 4;
                v250 = or256(v_shuffle64x4(zext256_64(v248), zext256_64(v248), 0, 0, 0, 0), v244);
                v251 = 0;
                do {
                    v252 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v251), zext256_64(v251), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v244), v250), v_eq32x8(v246, v246));
                    v253 = ((uint128_t)v_truncsats32to16x4(extract128_256(v252, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v252));
                    __unknown("unlifted vpmaskmovd mem=read",   v251,   v228,   v253,   &v254);
                    __unknown("unlifted vpmaskmovd mem=rw",   v251,   v228,   v253,   v254);
                    v251 = v251 + 4;
                } while (v249 != v251);
            continue_1412f3623:
                *(uint64_u *)(v230 - 64) = *(uint64_u *)((void *)v160 - 64);
                *(uint8_t *)(v230 - 56) = *(uint8_t *)((void *)v160 - 56);
                *(uint8_t *)(v230 - 55) = *(uint8_t *)((void *)v160 - 55);
                sub_144fb9a80(v230 - 54, *(uint16_u *)((void *)v160 - 54));
                v255 = *(uint128_u *)((void *)v160 - 39);
                a2 = *(ptr_u *)&local_4c8[48];
                *(uint128_u *)(v230 - 52) = *(uint128_u *)((void *)v160 - 52);
                *(uint128_u *)(v230 - 39) = v255;
                *(uint64_u *)(v230 - 16) = *(uint64_u *)((void *)v160 - 16);
                *(uint32_u *)(v230 - 8) = *(uint32_u *)((void *)v160 - 8);
                v160 = v231;
                v230 = v233;
                v229 = v229 - 944;
                v228 = v228 - 944;
            } while (v160 != a1);
            v256 = *(v256_u *)local_3f8;
            *(v256_u *)((void *)a1 + 32) = *(v256_u *)&local_3f8[32];
            *(v256_u *)a1 = v256;
            if ((void *)local_3f8 == a1) {
                v163 = *(uint64_u *)&local_4c8[72];
                v257 = *(ptr_u *)&local_4c8[152];
                v164 = *(uint64_u *)&local_4c8[64];
                v258 = *(ptr_u *)&local_4c8[88];
                v162 = *(uint64_u *)&local_4c8[56];
                v257->f0x8_32 = *(uint32_u *)(v163 + 8);
                v257->f0x0_64 = *(uint64_u *)v163;
                v259 = *(ptr_u *)&local_4c8[144];
                v260 = *(ptr_u *)&local_4c8[40];
                v261 = *(v256_u *)v164;
                *(v256_u *)(v259 + 32) = *(v256_u *)(v164 + 32);
                *(v256_u *)v259 = v261;
                v262 = *(ptr_u *)&local_4c8[128];
                v263 = *(v256_u *)v260;
                v264 = *(ptr_u *)&local_4c8[80];
                *(v256_u *)(v262 + 32) = *(v256_u *)(v260 + 32);
                *(v256_u *)v262 = v263;
                v265 = *(ptr_u *)&local_4c8[104];
                v266 = *(v256_u *)v258;
                *(v256_u *)(v265 + 32) = *(v256_u *)(v258 + 32);
                *(v256_u *)v265 = v266;
                v267 = *(ptr_u *)&local_4c8[96];
                v268 = *(v256_u *)v264;
                v269 = *(ptr_u *)&local_4c8[136];
                *(v256_u *)(v267 + 32) = *(v256_u *)(v264 + 32);
                *(v256_u *)v267 = v268;
                memcpy(v269, v162, 228);
                v160 = *(ptr_u *)&local_4c8[160];
            } else {
                a1->f0x40_64 = 32;
                v160 = *(ptr_u *)&local_4c8[160];
                v163 = *(uint64_u *)&local_4c8[72];
                v164 = *(uint64_u *)&local_4c8[64];
                v162 = *(uint64_u *)&local_4c8[56];
                v270 = *(uint64_u *)&local_3f8[64];
                if ((((uint32_t)v270 > 32) | ((uint32_t)(v270 >> 32) == 0)) == 0) {
                    if ((uint32_t)(v270 >> 32) > 32) {
                        a1->f0x40_32 = (uint32_t)(v270 >> 32);
                    }
                    v271 = (uint64_t)(uint32_t)(v270 >> 32) << 3;
                    v272 = 0;
                    do {
                        v273 = (void *)a1 + v272;
                        v274 = v273 + 72;
                        *(uint32_u *)v274 = 0;
                        v275 = (uint64_t)local_4c8 + v272;
                        *(uint32_u *)v274 = *(uint32_u *)(v275 + 280);
                        *(uint32_u *)(v273 + 76) = *(uint32_u *)(v275 + 284);
                        v272 = v272 + 8;
                    } while (v271 != v272);
                    v270 = *(uint64_u *)&local_3f8[64];
                }
                a1->f0x40_64 = v270;
                *(uint64_u *)&local_3f8[64] = 32;
                v276 = *(ptr_u *)&local_4c8[152];
                v277 = *(ptr_u *)&local_4c8[88];
                v276->f0x8_32 = *(uint32_u *)(v163 + 8);
                v276->f0x0_64 = *(uint64_u *)v163;
                v278 = *(ptr_u *)&local_4c8[144];
                v279 = *(ptr_u *)&local_4c8[40];
                v280 = *(v256_u *)v164;
                *(v256_u *)(v278 + 32) = *(v256_u *)(v164 + 32);
                *(v256_u *)v278 = v280;
                v281 = *(ptr_u *)&local_4c8[128];
                v282 = *(v256_u *)v279;
                v283 = *(ptr_u *)&local_4c8[80];
                *(v256_u *)(v281 + 32) = *(v256_u *)(v279 + 32);
                *(v256_u *)v281 = v282;
                v284 = *(ptr_u *)&local_4c8[104];
                v285 = *(v256_u *)v277;
                *(v256_u *)(v284 + 32) = *(v256_u *)(v277 + 32);
                *(v256_u *)v284 = v285;
                v286 = *(ptr_u *)&local_4c8[96];
                v287 = *(v256_u *)v283;
                v288 = *(ptr_u *)&local_4c8[136];
                *(v256_u *)(v286 + 32) = *(v256_u *)(v283 + 32);
                *(v256_u *)v286 = v287;
                memcpy(v288, v162, 228);
                v289 = *(uint32_u *)&local_198[268];
                a1->f0x36c_32 = v289;
                if (v289 != 0) {
                    v290 = (int64_t)v289 << 2;
                    v291 = 0;
                    do {
                        *(uint32_u *)((void *)a1 + v291 + 836) = *(uint32_u *)(local_4c8 + v291 + 1044);
                        v291 = v291 + 4;
                    } while (v290 != v291);
                }
            }
            a1->f0x370_64 = *(uint64_u *)&local_198[272];
            a1->f0x378_8 = *(uint8_t *)&local_198[280];
            a1->f0x379_8 = *(uint8_t *)&local_198[281];
            v187 = a1;
        }
        sub_144fb9a80((void *)v187 + 890, local_7e);
        v292 = *(uint128_u *)&local_7c[13];
        *(uint128_u *)((void *)v187 + 892) = *(uint128_u *)local_7c;
        *(uint128_u *)((void *)v187 + 905) = v292;
        v187->f0x3a0_64 = *(uint64_u *)local_58;
        v187->f0x3a8_32 = *(uint32_u *)&local_58[8];
        sub_144de1380(&local_7e);
        v293 = *(ptr_u *)&local_4c8[32];
        *(uint64_u *)&local_4c8[120] = *(uint64_u *)&local_4c8[120] + 944;
        *(uint64_u *)&local_4c8[112] = *(uint64_u *)&local_4c8[112] + 944;
        v160 = (void *)v160 + 944;
        v161 = v293 + 944;
    } while ((void *)v160 != a2);
    return;
}
