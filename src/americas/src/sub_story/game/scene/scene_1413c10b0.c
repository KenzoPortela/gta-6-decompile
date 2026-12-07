#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1413c10b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_140203990.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140881410.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/audio/audio_1409366b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77bd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abc960.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/audio/audio_1411c2330.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/task/ai_1412f16b0.h"
#include "americas/src/sub_story/game/task/ai_1412f1d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/peds/peds_144ed7230.h"
#include "americas/src/sub_story/game/script/script_14506cc70.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/script/script_14520aef0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1413c10b0(struct s_1413c10b0_0 *a1, struct s_1413c10b0_1 *a2)
{
    int64_t v1, v9, v18;
    int32_t v2, v3, v7, v8, v11, v12, v13, v25, v29, v41;
    uint64_t v4, v26, v31, v44;
    void *v5, *v43;
    uint128_t v6, v15, v16, v17, v21, v22, v28, v33, v34, v37;
    int32_t v10;
    uint8_t v14, v27, v42;
    float v19, v20, v23, v35, v36, v38, v39, v40;
    struct s_1413c10b0_32 *v24;
    bool v30;
    struct s_1413c10b0_33 *v32;
    uint32_t local_4f8;
    uint32_t local_4f4;
    uint8_t local_4f0[40];
    uint8_t local_4c8[16];
    uint64_t local_4b0;
    uint8_t local_4a8[60];
    uint128_t local_468;
    uint8_t local_458[780];
    uint8_t local_de[50];

    if ((a1->f0xa4_8 & 2) == 0) {
        return;
    }
    *(uint128_t *)local_4c8 = 0;
    v1 = sub_1413c16b0();
    *(uint32_u *)&local_4a8[52] = 0x3f800000;
    *(uint128_t *)local_4a8 = *(uint128_t *)a1;
    *(uint128_t *)&local_4a8[16] = *(uint128_u *)a2;
    *(uint64_u *)&local_4a8[32] = a2->f0x10_64;
    *(uint32_u *)&local_4a8[56] = f32_to_i64_trunc(*(float_u *)(g_1475a41fc + ((uint64_t)*(uint8_t *)&g_1475a4208 << 2)));
    v2 = a1->f0x30_32;
    if ((uint8_t)sub_140a77d80(v2) == 0) {
        v3 = v2;
        v4 = 0;
    } else {
        v5 = (void *)sub_1408815c0(v2);
        v4 = VCALL(v5, 20)(v5, 0);
        v3 = a1->f0x30_32;
    }
    *(uint64_u *)&local_4f0[8] = v4;
    *(uint64_u *)&local_4a8[40] = v4;
    ((void (*)(FD_ANYARGS))sub_1413c16f0)(v3,   &v6);
    *(uint32_u *)&local_4a8[48] = v6;
    if ((uint8_t)sub_1413c2030(local_4a8, local_4c8, (uint32_t)v1) != 0) {
        *(uint32_u *)local_4f0 = 0;
        v7 = a1->f0xa0_32;
        if (((uint8_t)v7 & 0x20) == 0) {
            v8 = 0;
        } else {
            v9 = a1->f0xb0_64;
            if (v9 == 0) {
                v8 = 0;
            } else {
                v10 = *(uint32_u *)(v9 + 48);
                if (v10 < 1) {
                    v8 = 0;
                } else {
                    v11 = f32_to_i64_trunc((float)(int64_t)(uint64_t)a1->f0xd0_32 / (float)v10);
                    v12 = f32_to_i64_trunc(*(float_u *)(g_1475a420c + ((uint64_t)*(uint8_t *)&g_1475a4218 << 2)));
                    v8 = v11 < v12 ? v11 : v12;
                }
            }
        }
        v13 = *(uint32_u *)&local_4c8[4];
        v14 = *(uint8_t *)&g_149e2ff10;
        v15 = v_fsub32x4(*(uint128_t *)&g_149e533f0, *(uint128_u *)a1);
        local_4f4 = 0x3f800000;
        *(uint64_u *)&local_4f0[24] = v13;
        if (v13 != 0) {
            *(uint64_u *)&local_4f0[32] = 0;
            *(uint32_u *)&local_4f0[4] = v14 == 0 ? (uint32_t)0 : 6;
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            *(uint64_u *)&local_4f0[16] = (uint32_t)*(uint64_u *)&local_4f0[24] - 1;
            v18 = v8;
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            v20 = as_f32(rsqrtss(as_u32(v19)));
            v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32);
            if (v8 == 0) {
                v22 = 0x3f800000;
            } else {
                v22 = 0;
            }
            v23 = (float)v18;
            v24 = *(ptr_u *)&local_4c8[8];
            local_4f8 = 2;
            v25 = v7;
            v26 = 0;
            v27 = 1;
            v28 = 0x3f800000;
            v29 = 0x3f800000;
            do {
                v30 = ((uint8_t)v25 & 0x20) == 0;
                if (!v30 && v26 != 0 && v8 >= 2 && *(uint64_u *)&local_4f0[16] != v26) {
                    if (*(float_u *)(g_1475a425c + ((uint64_t)*(uint8_t *)&g_1475a4268 << 2)) > as_f32((uint32_t)((uint128_t)as_u32(v24->f0x8_f32 - *(float_u *)((void *)v24 - 16)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto continue_b26;
                }
                if ((v27 & 1) != 0) {
                    *(uint32_u *)local_458 = 0x3f800000;
                    v31 = sub_144e66270(v24->f0xc_32);
                    sub_1413c1af0(*(uint64_u *)&local_4f0[8], (uint32_t)v31, local_458, &local_4f4);
                    v28 = insert128(v6, as_u32(as_f32((uint32_t)v6) * *(float_u *)local_458), 0, 32);
                    v29 = local_4f4;
                }
                sub_1452b3070(local_458);
                *(uint64_u *)&local_de[38] = 0xffffffffffffffff;
                *(uint32_u *)&local_de[46] = 0;
                sub_1413c1840(local_458, v24, v21, v28, v29);
                if (a1->f0xea_8 == 1) {
                    if ((uint8_t)sub_1450c5b80(0, 0) == 0) {
                        v32 = *(ptr_u *)&local_4f0[8];
                        if (v32 == NULL || (v32->f0x320_8 & 1) == 0) {
                            local_468 = *(uint128_t *)a1;
                            ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_468, 0,   &v33);
                            v34 = insert128(v33, as_u32(f32_sqrt(as_f32((uint32_t)v33))), 0, 32);
                            v35 = 0.75f;
                        } else {
                            v34 = (uint128_t)as_u32(v32->f0x2b0_f32 - v32->f0x2b4_f32);
                            v35 = v32->f0xb40_f32;
                        }
                        v36 = as_f32((uint32_t)v34) * 0.2f;
                        v37 = ~insert128(v34, (uint32_t)-(int32_t)(v36 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v36)), 0, 32);
                        v38 = f32_max_x86(as_f32((uint32_t)v37), v35);
                        v39 = 1.0f - v38;
                        v40 = as_f32((as_u32(v39) & 0x7fffff) | 0x3f800000);
                        *(float_u *)&local_458[332] = as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= 0.99999f), 0, 32), insert128(__clobbered_xmm5, as_u32(f32_fma(v40, f32_fma(v40, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v39) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))) + *(float_u *)&local_458[332];
                    }
                }
                *(uint32_u *)&local_458[776] = *(uint32_u *)&local_4f0[4];
                *(uint32_u *)&local_458[752] = (uint32_t)sub_1413c1900((uint8_t)a1->f0xa0_32, a1->f0xb0_64, v8, v24->f0x8_32, (uint32_t)v26, *(uint32_u *)local_4f0, (uint32_t)v21);
                if (!v30) {
                    sub_14544b920(local_458, 0xdc2583a2, v23, 1);
                    sub_14544b920(local_458, 0xaec148e2, v22, 1);
                }
                v41 = *(uint64_u *)&local_4f0[32];
                v42 = (v26 == 0) | (*(uint64_u *)&local_4f0[16] == v26);
                if ((uint8_t)sub_1413c17a0(v24, v42, local_4f0, local_4f8, v41, local_458) != 0) {
                    if ((uint8_t)sub_140a77d80(a1->f0x30_32) == 0) {
                        sub_140203990(*(uint64_u *)&g_1475a1d18, *(uint64_u *)&local_de[38], 0, local_458);
                    } else {
                        sub_145213fe0((uint8_t)*(uint32_u *)&local_de[38], *(uint32_u *)&local_de[42], &local_4b0);
                        v43 = (void *)sub_1408815c0(a1->f0x30_32);
                        sub_1413c1730(v43, local_458, local_4b0);
                    }
                    *(uint64_u *)&local_4f0[32] = v41 + 1;
                    local_4f8 = local_4f8 + (v42 ^ 1);
                }
                sub_144de1380(local_de);
                v25 = v25;
                v27 = 0;
            continue_b26:
                v26 = v26 + 1;
                v24 = (void *)v24 + 24;
            } while (v26 < *(uint64_u *)&local_4f0[24]);
        }
    }
    v44 = *(uint64_u *)&local_4c8[8];
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    return;
}

int32_t sub_1413c16b0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_1475a4179 != 1), 0)) {
        return 0xffffffff;
    }
    return f32_to_i32_trunc(f32_round_ceil(f32_fma((float)(int64_t)(uint64_t)*(uint32_u *)&g_147890b4c, -0.375f, 4.0f)));
}

void sub_1413c16f0(uint32_t a1)
{
    if ((uint8_t)sub_140a77d80(a1) != 0) {
        (void)(sub_1408815c0(a1) == 0);
    }
    return;
}

void sub_1413c1730(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_1413c1730_32 *v1;
    struct s_1452cda60_0 *v2;
    struct s_1452cda60_1 *v3;

    v1 = (struct s_1413c1730_32 *)sub_1412f1b60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1404a7310(v1, a3, 0, a2, 1);
    v2 = (struct s_1452cda60_0 *)v1->f0x48_64;
    v3 = (struct s_1452cda60_1 *)sub_1452cda10(v1->f0x40_64);
    sub_1452cda60(v2, v3, 1, 1); return;
}

int32_t sub_1413c17a0(struct s_1413c17a0_0 *a1, uint8_t a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t rbp;
    int32_t v1, v4;
    struct s_1413c17a0_32 *v2;
    float v3;

    v1 = a5;
    v2 = (struct s_1413c17a0_32 *)a6;
    v3 = *(float_u *)(g_149e531bc + ((uint64_t)*(uint8_t *)&g_149e531c8 << 2));
    if (__builtin_expect(!!(a2 == 0), 1)) {
        if (__builtin_expect(!!(v2->f0x2f0_32 <= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_149e531cc + ((uint64_t)*(uint8_t *)&g_149e531d8 << 2))) + *(uint32_u *)a3 || (uint32_t)f32_to_i64_trunc(v3) <= a4), 0)) {
            return 0;
        }
        rbp = 0;
    }
    v4 = (rbp & 0xffffffffffffff00) | 1;
    sub_14544b920(v2, 0x96ce211b, (float)(int64_t)(uint64_t)v1 / v3, 1);
    v2->f0x3a0_64 = a1->f0xc_64;
    *(uint32_u *)a3 = v2->f0x2f0_32;
    return v4;
}

void sub_1413c1840(struct s_1413c1840_0 *a1, struct s_1413c1840_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    int32_t v1;
    uint128_t v2, v3;
    float v4;

    v1 = a5;
    v2 = sub_1412f29e0(a3, a4);
    v3 = sub_1412f29e0(a2->f0x8_32, a4);
    *(uint128_t *)a1 = *(uint128_t *)a2->f0x0_64;
    v4 = as_f32((uint32_t)sub_144d9ff70(&g_149e532d0, v3));
    a1->f0x14c_f32 = v4;
    a1->f0x14c_f32 = v4 + as_f32((uint32_t)sub_144d9ff70(&g_149e53340, v2));
    a1->f0x30c_32 = (uint32_t)sub_1412f2ae0(a2->f0x0_64, v1);
    return;
}

int32_t sub_1413c1900(uint8_t a1, struct s_1413c1900_1 *a2, uint64_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1, v2;
    float v3, v5, v8, v9, v10, v11;
    int32_t v4, v13;
    uint128_t v6, v7, v12;

    v1 = a6;
    v2 = a5;
    v3 = as_f32(a7);
    if (__builtin_expect(!!((((uint32_t)a3 < 2) | ((a1 & 0x20) == 0)) == 0), 0)) {
        v4 = a2->f0x30_32;
        v5 = (float)(int64_t)(uint64_t)((uint32_t)(a3 - 1) * v4);
        if (v2 == 0) {
            v6 = insert128(a4, as_u32(f32_max_x86(as_f32((uint32_t)a4) - v3, 0.0f)), 0, 32);
            v7 = insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6) - *(float_u *)(g_1475a421c + ((uint64_t)*(uint8_t *)&g_1475a4228 << 2)), 0.0f)), 0, 32);
            v8 = 0.0f;
        } else {
            v7 = insert128(a4, as_u32(f32_max_x86(as_f32((uint32_t)a4) - v3, 0.0f)), 0, 32);
            v8 = (float)(int64_t)(uint64_t)((~(v4 >> 31) & v4) * (uint32_t)a3 + v1 + (uint32_t)f32_to_i64_trunc(*(float_u *)(g_1475a424c + ((uint64_t)*(uint8_t *)&g_1475a4258 << 2))));
        }
    } else {
        v7 = insert128(a4, as_u32(f32_max_x86(as_f32((uint32_t)a4) - v3, 0.0f)), 0, 32);
        if (v2 != 0) {
            v5 = 0.0f;
            v8 = 0.0f;
        } else {
            v5 = 0.0f;
            v7 = insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7) - *(float_u *)(g_1475a421c + ((uint64_t)*(uint8_t *)&g_1475a4228 << 2)), 0.0f)), 0, 32);
            v8 = 0.0f;
        }
    }
    v9 = *(float_u *)(g_149e5318c + ((uint64_t)*(uint8_t *)&g_149e53198 << 2));
    v10 = *(float_u *)(g_149e5319c + ((uint64_t)*(uint8_t *)&g_149e531a8 << 2));
    v11 = f32_max_x86(v8, f32_max_x86(f32_fma(as_f32((uint32_t)sub_144d9ff70(&g_149e53308, v7)), v10 - (v5 + v9), v9), 0.0f));
    ((void (*)(FD_ANYARGS))sub_1413c1a70)(  &v12);
    v13 = f32_to_i32_trunc(as_f32((uint32_t)sub_1413c1a90(v11, v9, v10, v12)));
    return v13;
}

void sub_1413c1a70(void)
{
    return;
}

uint128_t sub_1413c1a90(uint128_t a1, float a2, uint128_t a3, float a4)
{
    float v1, v2, v3;

    if (!(as_f32((uint32_t)a3) > a2)) {
        return a1;
    }
    if (a4 > 0.0f) {
        v1 = as_f32((uint32_t)a3) - a2;
        if (!(v1 > 0.0f)) {
            v2 = 0.0f;
        } else {
            v3 = (as_f32((uint32_t)a1) - a2) / v1;
            v2 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
        }
        a1 = insert128(a3, as_u32(v1 * f32_round_trunc(f32_fma(v2, a4 + -1.0f, 0.5f)) / a4 + a2), 0, 32);
    }
    return a1;
}

void sub_1413c1af0(void *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v2, v4, v6, v8, v10, v12, v14, v16;
    int32_t v3, v5, v7, v9, v11, v13, v15;

    *(uint32_u *)a3 = 0x3f800000;
    *(uint32_u *)a4 = 0x3f800000;
    v1 = sub_1413c1d80((uint32_t)a2);
    if ((int32_t)v1 < 0) {
        return;
    }
    v2 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v1 * 112;
    *(float_u *)a3 = *(float_u *)a3 * *(float_u *)(v2 + 4);
    *(float_u *)a4 = *(float_u *)a4 * *(float_u *)(v2 + 12);
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v3 = (uint32_t)sub_1413c1d40(a1, (uint32_t)v1, 0);
    if (__builtin_expect(!!(v3 > -1), 0)) {
        v4 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v3 * 112;
        *(float_u *)a3 = *(float_u *)a3 * *(float_u *)(v4 + 4);
        *(float_u *)a4 = *(float_u *)a4 * *(float_u *)(v4 + 12);
    }
    v5 = (uint32_t)sub_1413c1d40(a1, (uint32_t)v1, 1);
    if (__builtin_expect(!!(v5 > -1), 0)) {
        v6 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v5 * 112;
        *(float_u *)a3 = *(float_u *)a3 * *(float_u *)(v6 + 4);
        *(float_u *)a4 = *(float_u *)a4 * *(float_u *)(v6 + 12);
    }
    v7 = (uint32_t)sub_1413c1d40(a1, (uint32_t)v1, 2);
    if (__builtin_expect(!!(v7 > -1), 0)) {
        v8 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v7 * 112;
        *(float_u *)a3 = *(float_u *)a3 * *(float_u *)(v8 + 4);
        *(float_u *)a4 = *(float_u *)a4 * *(float_u *)(v8 + 12);
    }
    v9 = (uint32_t)sub_1413c1d40(a1, (uint32_t)v1, 3);
    if (__builtin_expect(!!(v9 > -1), 0)) {
        v10 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v9 * 112;
        *(float_u *)a3 = *(float_u *)a3 * *(float_u *)(v10 + 4);
        *(float_u *)a4 = *(float_u *)a4 * *(float_u *)(v10 + 12);
    }
    v11 = (uint32_t)sub_1413c1d40(a1, (uint32_t)v1, 4);
    if (__builtin_expect(!!(v11 > -1), 0)) {
        v12 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v11 * 112;
        *(float_u *)a3 = *(float_u *)a3 * *(float_u *)(v12 + 4);
        *(float_u *)a4 = *(float_u *)a4 * *(float_u *)(v12 + 12);
    }
    v13 = (uint32_t)sub_1413c1d40(a1, (uint32_t)v1, 5);
    if (__builtin_expect(!!(v13 > -1), 0)) {
        v14 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v13 * 112;
        *(float_u *)a3 = *(float_u *)a3 * *(float_u *)(v14 + 4);
        *(float_u *)a4 = *(float_u *)a4 * *(float_u *)(v14 + 12);
    }
    v15 = (uint32_t)sub_1413c1d40(a1, (uint32_t)v1, 6);
    if (v15 > -1) {
        v16 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v15 * 112;
        *(float_u *)a3 = *(float_u *)a3 * *(float_u *)(v16 + 4);
        *(float_u *)a4 = *(float_u *)a4 * *(float_u *)(v16 + 12);
    }
    return;
}

int32_t sub_1413c1d40(void *a1, uint32_t a2, uint32_t a3)
{
    int16_t v1;
    uint32_t v2;

    v1 = *(uint16_u *)(a1 + (uint64_t)a3 * 40 + 844);
    if (__builtin_expect(!!(v1 > -1), 0)) {
        v2 = (int16_t)sub_14506cc70(*(uint8_t *)(*(uint64_u *)&g_149e53410 + v1), a2);
    } else {
        v2 = 0xffffffff;
    }
    return v2;
}

int32_t sub_1413c1d80(uint32_t a1)
{
    struct s_144ed7230_0 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5;
    struct s_1413c1d80_38 *v6;
    uint8_t local_116[254];

    if (a1 == 0xe38fcf16) {
        return 0xffffffff;
    }
    v1 = (struct s_144ed7230_0 *)sub_1411c2330(sub_144ddb100(1), a1);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    *(uint8_t *)local_116 = 255;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint16_u *)&local_116[1] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_116[10] = 0;
        *(uint64_u *)&local_116[3] = 0;
    }
    *(uint64_u *)&local_116[14] = 0xaaaaaaaaaaaaaaaa;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_116[22] = 0;
    }
    *(uint32_u *)&local_116[34] = 0;
    *(uint64_u *)&local_116[26] = 0;
    *(uint16_u *)&local_116[38] = 0xffff;
    *(uint128_u *)&local_116[40] = 0;
    *(uint32_u *)&local_116[56] = 0xffffffff;
    *(uint16_u *)&local_116[60] = 100;
    *(uint32_u *)&local_116[62] = 0;
    *(uint16_u *)&local_116[66] = 0x5dc0;
    *(uint32_u *)&local_116[75] = 0;
    *(uint64_u *)&local_116[68] = 0;
    *(uint16_u *)&local_116[79] = 100;
    *(uint8_t *)&local_116[81] = 0;
    *(uint64_u *)&local_116[82] = 0xffffffff0096001e;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint8_t *)&local_116[90] = 0;
    }
    *(v256_u *)&local_116[179] = v256(0, 0, 0, 0);
    *(v256_u *)&local_116[155] = v256(0, 0, 0, 0);
    *(v256_u *)&local_116[123] = v256(0, 0, 0, 0);
    *(v256_u *)&local_116[91] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_116[219] = 0;
    *(uint64_u *)&local_116[211] = 0x64006400640064;
    *(uint16_u *)&local_116[220] = 71;
    *(uint8_t *)&local_116[222] = 0;
    *(uint64_u *)&local_116[223] = 0x4700015dc00047;
    *(uint64_u *)&local_116[231] = 0x4700015dc0;
    *(uint64_u *)&local_116[239] = 0xffffffff00640064;
    *(uint16_u *)&local_116[247] = 100;
    *(uint8_t *)&local_116[249] = 0;
    *(uint32_u *)&local_116[250] = 0;
    *(uint32_u *)&local_116[10] = 0xffffffff;
    *(uint64_u *)&local_116[3] = 0xffffffffffffffff;
    *(uint16_u *)&local_116[1] = 4095;
    sub_144ed7230(v1, local_116);
    v4 = sub_14520aef0(*(uint32_u *)&local_116[62]);
    if (v4 == 0) {
        v5 = 0xffffffff;
    } else {
        v6 = *(ptr_u *)&g_149f148e0;
        v5 = (v4 - v6->f0x10_64) / v6->f0x28_64;
    }
    return v5;
}

int8_t sub_1413c2030(struct s_1413c2030_0 *a1, struct s_1413c2030_1 *a2, uint32_t a3)
{
    float v1;
    bool v2;
    uint32_t v3, v5, v8, v9, v11, v12, v14, v17, v24, v30, v33, v34, v37, v41, v42, v43, v48;
    struct s_1451fcd90_0 *v4;
    uint64_t v6, v7, v10, v13, v15, v16, v18, v19, v20, v27, v29, v31, v35;
    int64_t v21, v22, v23;
    uint128_t v25, v26, v28;
    struct s_1413c23b0_0 *v32, *v38, *v45;
    void *v36, *v46, *v47;
    int32_t v39, v44;
    uint8_t v40;
    uint8_t local_c0[8];
    uint8_t local_b4[20];
    uint32_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_60;

    v1 = *(float_u *)&g_14a9f4988;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || v2), 0)) {
        v3 = *(uint8_t *)&g_14a9f3d71 == 1 ? (uint32_t)0x55c6a42a : 0x673a1aae;
    } else {
        v3 = 0x673a1aae;
    }
    v4 = (struct s_1451fcd90_0 *)a1->f0x10_64;
    v5 = (uint32_t)sub_1451fcdb0(v4);
    if (v5 != 0) {
        if (v4 != NULL) {
            v6 = 0;
            v7 = v5 - 1;
            do {
                v8 = (uint32_t)(v6 + v7) >> 1;
                v9 = (uint32_t)sub_1451fcd90(v4, v8);
                if (__builtin_expect(!!(v9 < v3), 0)) {
                    v6 = v8 + 1;
                } else {
                    if (__builtin_expect(!!(v9 <= v3), 1)) {
                        sub_145213f90(local_b4, v4, a1->f0x1c_32, v8);
                        goto L_b12;
                    }
                    v7 = v8 - 1;
                }
            } while ((int32_t)v6 <= (int32_t)v7);
        }
    }
    *(uint64_u *)local_b4 = 0xffffffffffffffff;
L_b12:
    v10 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(local_b4, local_c0);
    if (__builtin_expect(!!(*(uint32_u *)local_c0 - 1 > 0xfffffffc), 0)) {
        return 0;
    }
    *(uint32_u *)&local_b4[8] = a3;
    *(uint64_u *)local_c0 = v10 | 0xffffffff00000000;
    sub_145213ee0(local_c0, &local_a0);
    v11 = local_a0;
    sub_145213ee0(local_b4, &local_60);
    if (v11 == local_60) {
        return 0;
    }
    sub_145213ee0(local_b4, local_c0);
    sub_145213ee0(local_c0, &local_a0);
    v12 = local_a0;
    v13 = sub_144dd3550(sub_144ddb100(1), v12, 49);
    *(uint64_u *)&local_b4[12] = v13;
    if (v13 == 0) {
        return 0;
    }
    v14 = *(uint32_u *)&g_14aac1704;
    if (v14 != 0) {
        v15 = 0;
        v16 = 0;
        v17 = v14;
        do {
            v18 = *(uint64_u *)&g_14aac1708 + v15;
            if (*(uint32_u *)(v18 + 44) == 0) goto continue_b27;
            v19 = *(uint64_u *)&g_14ab7ef38;
            v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
            v21 = (uint32_t)v20 & 0x7fffffff;
            v22 = (int32_t)a1->f0x38_32;
            v23 = v21 / v22;
            if ((int32_t)v23 != v23) __trap("de");
            v24 = v21 % v22;
            *(uint64_u *)&g_14ab7ef38 = v20;
            sub_1412f2480(local_c0, *(uint64_u *)&local_b4[12], *(uint32_u *)(v18 + 36), v24);
            if ((uint32_t)sub_144e66270(*(uint32_u *)local_c0) != 0) {
                v25 = *(uint128_t *)&g_149e533f0;
                v26 = *(uint128_t *)a1;
                v27 = *(uint64_u *)&g_14aac1708 + v15;
                local_78 = v26;
                local_98 = v25;
                local_88 = *(uint128_t *)v27;
                v28 = sub_1412f2a30(&local_78, &local_88, &local_98);
                v29 = *(uint64_u *)local_c0;
                v30 = a2->f0x4_32;
                if (v30 != a2->f0x0_32) {
                    v31 = v30;
                    v32 = (struct s_1413c23b0_0 *)a2->f0x8_64;
                } else {
                    v33 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                    v32 = (struct s_1413c23b0_0 *)sub_144d9c140(8, ((uint64_t)v33 << 3) + ((uint64_t)v33 << 4));
                    v34 = a2->f0x4_32;
                    if (v34 != 0) {
                        memcpy(v32, a2->f0x8_64, ((uint64_t)v34 << 3) + ((uint64_t)v34 << 4));
                    }
                    v35 = a2->f0x8_64;
                    if (v35 != 0) {
                        sub_144d9c130(v35);
                    }
                    a2->f0x8_64 = (uint64_t)v32;
                    a2->f0x0_32 = v33;
                    v31 = a2->f0x4_32;
                }
                a2->f0x4_32 = v31 + 1;
                v36 = (void *)v32 + (uint64_t)(uint32_t)v31 * 24;
                *(uint64_u *)v36 = v27;
                *(uint32_u *)(v36 + 8) = v28;
                *(uint64_u *)(v36 + 12) = v29;
            }
            v17 = *(uint32_u *)&g_14aac1704;
        continue_b27:
            v16 = v16 + 1;
            v15 = v15 + 48;
        } while (v16 < v17);
    }
    v37 = a2->f0x4_32;
    if (v37 == 0) {
        return 0;
    }
    v38 = (struct s_1413c23b0_0 *)a2->f0x8_64;
    sub_1413c23b0(v38, (void *)v38 + (uint64_t)v37 * 24, v37);
    v39 = *(uint32_u *)&local_b4[8];
    v40 = 1;
    if (v39 < 0) {
        return v40;
    }
    v41 = a2->f0x4_32;
    if ((int32_t)(v41 - 1) < v39) {
        return v40;
    }
    v42 = v41;
    v43 = v41;
    for (;;) {
        v44 = v42 - 1;
        if (v42 != v43) {
            v45 = (struct s_1413c23b0_0 *)a2->f0x8_64;
            v46 = (void *)v45 + (uint64_t)(v43 - 1) * 24;
            v47 = (void *)v45 + (uint64_t)(uint32_t)v44 * 24;
            *(uint64_u *)(v47 + 16) = *(uint64_u *)(v46 + 16);
            *(uint128_u *)v47 = *(uint128_u *)v46;
            v43 = a2->f0x4_32;
        }
        v48 = v43 - 1;
        a2->f0x4_32 = v48;
        if (v44 <= v39) {
            return v40;
        }
        v42 = v44;
        v43 = v48;
    }
}

void sub_1413c23b0(struct s_1413c23b0_0 *a1, struct s_1413c23b0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9, v12, v15, v23, v26, v31, v36, v43, v46, v49, v50, v51, v52, v57, v58, v60,
        v62, v64, v67, v71, v72, v74, v81, v84, v86, v90, v93, v94, v101, v107, v109, v110, v113, v116,
        v118, v122;
    struct s_1413c23b0_1 *v2, *v22, *v42, *v47, *v98, *v102, *v105, *v111;
    int64_t v3, v6, v13, v14, v18, v25, v27, v28, v29, v30, v37;
    void *v7, *v8, *v10, *v16, *v17, *v19, *v20, *v21, *v32, *v33, *v34, *v35, *v38, *v39, *v40, *v41,
        *v48, *v53, *v54, *v56, *v59, *v61, *v65, *v66, *v68, *v69, *v70, *v73, *v75, *v76, *v78, *v79,
        *v80, *v82, *v83, *v85, *v87, *v91, *v92, *v95, *v106, *v108, *v112, *v114, *v115, *v117, *v119;
    float v11, v24, v44, v45, v55, v63, v77, v88, v89, v99, v100, v103, v104, v123;
    struct s_1413c23b0_0 *v96, *v97, *v120, *v121, *v124, *v125;
    uint8_t local_78[16];
    uint64_t local_68;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 792) {
        v2 = a2;
        do {
            v3 = v1 / 48;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 24;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = (void *)a1 + v5 * 24;
                v8 = (void *)a1 + ((v6 + (v5 & 0xfffffffffffffffe)) << 3);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = (void *)a1 + v9 * 24;
                    v11 = *(float_u *)(v10 + 8);
                    v12 = *(uint64_u *)v10;
                    *(uint32_u *)&local_78[8] = *(uint32_u *)(v10 + 20);
                    *(uint64_u *)local_78 = *(uint64_u *)(v10 + 12);
                    if (v3 > v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            if (!(*(float_u *)((void *)a1 + v13 * 24 + 8) > *(float_u *)((void *)a1 + v14 * 48 + 56))) {
                                v13 = v15 + 2;
                            }
                            v16 = (void *)a1 + v13 * 24;
                            v17 = (void *)a1 + v14 * 24;
                            *(uint64_u *)(v17 + 16) = *(uint64_u *)(v16 + 16);
                            *(uint128_u *)v17 = *(uint128_u *)v16;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v13 == v6) {
                        *(uint64_u *)(v8 + 16) = *(uint64_u *)(v7 + 16);
                        *(uint128_u *)v8 = *(uint128_u *)v7;
                        v13 = v5;
                    }
                    if (v13 >= v3) {
                        for (;;) {
                            v18 = (v13 - 1) >> 1;
                            v19 = (void *)a1 + v18 * 24;
                            if (!(v11 > *(float_u *)(v19 + 8))) break;
                            v20 = (void *)a1 + v13 * 24;
                            *(uint64_u *)(v20 + 16) = *(uint64_u *)(v19 + 16);
                            *(uint128_u *)v20 = *(uint128_u *)v19;
                            if (v18 < v3) {
                                v13 = v18;
                                break;
                            }
                            v13 = v18;
                        }
                    }
                    v21 = (void *)a1 + v13 * 24;
                    *(uint64_u *)v21 = v12;
                    *(float_u *)(v21 + 8) = v11;
                    *(uint64_u *)(v21 + 12) = *(uint64_u *)local_78;
                    *(uint32_u *)(v21 + 20) = *(uint32_u *)&local_78[8];
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
                    return;
                }
                for (;;) {
                    v22 = (void *)a2 - 24;
                    v23 = *(uint64_u *)v22;
                    v24 = *(float_u *)((void *)a2 - 16);
                    *(uint32_u *)&local_78[8] = *(uint32_u *)((void *)a2 - 4);
                    *(uint64_u *)local_78 = *(uint64_u *)((void *)a2 - 12);
                    *(uint128_u *)v22 = *(uint128_u *)a1;
                    *(uint64_u *)((void *)a2 - 8) = a1->f0x10_64;
                    v25 = (uint64_t)v22 - (uint64_t)a1;
                    v26 = (v25 >> 3) * -6148914691236517205;
                    v27 = v26 - 1;
                    v28 = v27 >> 1;
                    if (v28 < 1) {
                        v29 = 0;
                    } else {
                        v30 = 0;
                        do {
                            v31 = v30 << 1;
                            v29 = v31 + 1;
                            if (!(*(float_u *)((void *)a1 + v29 * 24 + 8) > *(float_u *)((void *)a1 + v30 * 48 + 56))) {
                                v29 = v31 + 2;
                            }
                            v32 = (void *)a1 + v29 * 24;
                            v33 = (void *)a1 + v30 * 24;
                            *(uint64_u *)(v33 + 16) = *(uint64_u *)(v32 + 16);
                            *(uint128_u *)v33 = *(uint128_u *)v32;
                            v30 = v29;
                        } while (v30 < v28);
                    }
                    if (((uint8_t)v26 & 1) == 0 && v29 == v28) {
                        v34 = (void *)a1 + v27 * 24;
                        v35 = (void *)a1 + v28 * 24;
                        *(uint64_u *)(v35 + 16) = *(uint64_u *)(v34 + 16);
                        *(uint128_u *)v35 = *(uint128_u *)v34;
                        v29 = v27;
                    }
                    if (v29 < 1) goto continue_b106;
                    for (;;) {
                        v36 = v29 - 1;
                        v37 = v36 >> 1;
                        v38 = (void *)a1 + ((v37 + (v36 & 0xfffffffffffffffe)) << 3);
                        if (!(v24 > *(float_u *)(v38 + 8))) break;
                        v39 = (void *)a1 + v29 * 24;
                        *(uint64_u *)(v39 + 16) = *(uint64_u *)(v38 + 16);
                        *(uint128_u *)v39 = *(uint128_u *)v38;
                        if (v36 <= 1) {
                            v29 = 0;
                            break;
                        }
                        v29 = v37;
                    }
                continue_b106:
                    v40 = (void *)a1 + v29 * 24;
                    *(uint64_u *)v40 = v23;
                    *(float_u *)(v40 + 8) = v24;
                    *(uint64_u *)(v40 + 12) = *(uint64_u *)local_78;
                    *(uint32_u *)(v40 + 20) = *(uint32_u *)&local_78[8];
                    if (v25 <= 24) {
                        return;
                    }
                    a2 = v22;
                }
            }
            v41 = (void *)a2 - 24;
            v42 = (void *)a1 + v3 * 24;
            v43 = (uint64_t)v41 - (uint64_t)a1;
            if (!((int64_t)v43 < 961)) {
                v51 = ((v43 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v52 = v51 * 24;
                v53 = (void *)a1 + v52;
                v54 = v53 + 8;
                v55 = *(float_u *)v54;
                if (a1->f0x8_f32 > v55) {
                    v56 = v53 + 16;
                    v57 = *(uint64_u *)v56;
                    local_68 = v57;
                    *(uint128_t *)local_78 = *(uint128_u *)v53;
                    *(uint64_u *)v56 = a1->f0x10_64;
                    *(uint128_u *)v53 = *(uint128_u *)a1;
                    a1->f0x10_64 = v57;
                    *(uint128_u *)a1 = *(uint128_t *)local_78;
                    v55 = *(float_u *)v54;
                }
                v58 = v51 * 48 + (uint64_t)a1;
                if (v55 > *(float_u *)(v58 + 8)) {
                    v59 = (void *)(v58 + 16);
                    v60 = *(uint64_u *)v59;
                    local_68 = v60;
                    *(uint128_t *)local_78 = *(uint128_u *)v58;
                    v61 = v53 + 16;
                    *(uint64_u *)v59 = *(uint64_u *)v61;
                    *(uint128_u *)v58 = *(uint128_u *)v53;
                    *(uint64_u *)v61 = v60;
                    *(uint128_u *)v53 = *(uint128_t *)local_78;
                    if (a1->f0x8_f32 > *(float_u *)v54) {
                        v62 = *(uint64_u *)v61;
                        local_68 = v62;
                        *(uint128_t *)local_78 = *(uint128_u *)v53;
                        *(uint64_u *)v61 = a1->f0x10_64;
                        *(uint128_u *)v53 = *(uint128_u *)a1;
                        a1->f0x10_64 = v62;
                        *(uint128_u *)a1 = *(uint128_t *)local_78;
                    }
                }
                v63 = v42->f0x8_f32;
                v64 = ((-v51 << 1) - v51) << 3;
                v65 = (void *)v42 + v64;
                v66 = v65 + 8;
                if (*(float_u *)v66 > v63) {
                    v67 = v42->f0x10_64;
                    local_68 = v67;
                    *(uint128_t *)local_78 = *(uint128_u *)v42;
                    v68 = v65 + 16;
                    v42->f0x10_64 = *(uint64_u *)v68;
                    *(uint128_u *)v42 = *(uint128_u *)v65;
                    *(uint64_u *)v68 = v67;
                    *(uint128_u *)v65 = *(uint128_t *)local_78;
                    v63 = v42->f0x8_f32;
                }
                v69 = (void *)v42 + v52;
                if (v63 > *(float_u *)(v69 + 8)) {
                    v70 = v69 + 16;
                    v71 = *(uint64_u *)v70;
                    local_68 = v71;
                    *(uint128_t *)local_78 = *(uint128_u *)v69;
                    *(uint64_u *)v70 = v42->f0x10_64;
                    *(uint128_u *)v69 = *(uint128_u *)v42;
                    v42->f0x10_64 = v71;
                    *(uint128_u *)v42 = *(uint128_t *)local_78;
                    if (*(float_u *)v66 > v42->f0x8_f32) {
                        v72 = v42->f0x10_64;
                        local_68 = v72;
                        *(uint128_t *)local_78 = *(uint128_u *)v42;
                        v73 = v65 + 16;
                        v42->f0x10_64 = *(uint64_u *)v73;
                        *(uint128_u *)v42 = *(uint128_u *)v65;
                        *(uint64_u *)v73 = v72;
                        *(uint128_u *)v65 = *(uint128_t *)local_78;
                    }
                }
                v74 = v51 << 1;
                v75 = v41 + v64;
                v76 = v75 + 8;
                v77 = *(float_u *)v76;
                v78 = v41 + (((-v74 << 1) - v74) << 3);
                v79 = v78 + 8;
                if (*(float_u *)v79 > v77) {
                    v80 = v75 + 16;
                    v81 = *(uint64_u *)v80;
                    local_68 = v81;
                    *(uint128_t *)local_78 = *(uint128_u *)v75;
                    v82 = v78 + 16;
                    *(uint64_u *)v80 = *(uint64_u *)v82;
                    *(uint128_u *)v75 = *(uint128_u *)v78;
                    *(uint64_u *)v82 = v81;
                    *(uint128_u *)v78 = *(uint128_t *)local_78;
                    v77 = *(float_u *)v76;
                }
                if (v77 > *(float_u *)((void *)a2 - 16)) {
                    v83 = (void *)a2 - 8;
                    v84 = *(uint64_u *)v83;
                    local_68 = v84;
                    *(uint128_t *)local_78 = *(uint128_u *)v41;
                    v85 = v75 + 16;
                    *(uint64_u *)v83 = *(uint64_u *)v85;
                    *(uint128_u *)v41 = *(uint128_u *)v75;
                    *(uint64_u *)v85 = v84;
                    *(uint128_u *)v75 = *(uint128_t *)local_78;
                    if (*(float_u *)v79 > *(float_u *)v76) {
                        v86 = *(uint64_u *)v85;
                        local_68 = v86;
                        *(uint128_t *)local_78 = *(uint128_u *)v75;
                        v87 = v78 + 16;
                        *(uint64_u *)v85 = *(uint64_u *)v87;
                        *(uint128_u *)v75 = *(uint128_u *)v78;
                        *(uint64_u *)v87 = v86;
                        *(uint128_u *)v78 = *(uint128_t *)local_78;
                    }
                }
                v88 = v42->f0x8_f32;
                if (!(*(float_u *)v54 > v88)) {
                    v89 = v88;
                } else {
                    v90 = v42->f0x10_64;
                    local_68 = v90;
                    *(uint128_t *)local_78 = *(uint128_u *)v42;
                    v91 = v53 + 16;
                    v42->f0x10_64 = *(uint64_u *)v91;
                    *(uint128_u *)v42 = *(uint128_u *)v53;
                    *(uint64_u *)v91 = v90;
                    *(uint128_u *)v53 = *(uint128_t *)local_78;
                    v89 = v42->f0x8_f32;
                }
                if (!(v89 > *(float_u *)v76)) {
                    v47 = v42;
                } else {
                    v92 = v75 + 16;
                    v93 = *(uint64_u *)v92;
                    local_68 = v93;
                    *(uint128_t *)local_78 = *(uint128_u *)v75;
                    *(uint64_u *)v92 = v42->f0x10_64;
                    *(uint128_u *)v75 = *(uint128_u *)v42;
                    v42->f0x10_64 = v93;
                    *(uint128_u *)v42 = *(uint128_t *)local_78;
                    if (!(*(float_u *)v54 > v42->f0x8_f32)) {
                        v47 = v42;
                    } else {
                        v94 = v42->f0x10_64;
                        local_68 = v94;
                        *(uint128_t *)local_78 = *(uint128_u *)v42;
                        v95 = v53 + 16;
                        v42->f0x10_64 = *(uint64_u *)v95;
                        *(uint128_u *)v42 = *(uint128_u *)v53;
                        *(uint64_u *)v95 = v94;
                        *(uint128_u *)v53 = *(uint128_t *)local_78;
                        v47 = v42;
                    }
                }
            } else {
                v44 = v42->f0x8_f32;
                if (!(a1->f0x8_f32 > v44)) {
                    v45 = v44;
                } else {
                    v46 = v42->f0x10_64;
                    local_68 = v46;
                    *(uint128_t *)local_78 = *(uint128_u *)v42;
                    v42->f0x10_64 = a1->f0x10_64;
                    *(uint128_u *)v42 = *(uint128_u *)a1;
                    a1->f0x10_64 = v46;
                    *(uint128_u *)a1 = *(uint128_t *)local_78;
                    v45 = v42->f0x8_f32;
                }
                if (!(v45 > *(float_u *)((void *)a2 - 16))) {
                    v47 = v42;
                } else {
                    v48 = (void *)a2 - 8;
                    v49 = *(uint64_u *)v48;
                    local_68 = v49;
                    *(uint128_t *)local_78 = *(uint128_u *)v41;
                    *(uint64_u *)v48 = v42->f0x10_64;
                    *(uint128_u *)v41 = *(uint128_u *)v42;
                    v42->f0x10_64 = v49;
                    *(uint128_u *)v42 = *(uint128_t *)local_78;
                    if (!(a1->f0x8_f32 > v42->f0x8_f32)) {
                        v47 = v42;
                    } else {
                        v50 = v42->f0x10_64;
                        local_68 = v50;
                        *(uint128_t *)local_78 = *(uint128_u *)v42;
                        v42->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v42 = *(uint128_u *)a1;
                        a1->f0x10_64 = v50;
                        *(uint128_u *)a1 = *(uint128_t *)local_78;
                        v47 = v42;
                    }
                }
            }
            while ((uint64_t)v47 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)v47 - 16), v47->f0x8_f32)) break;
                v47 = (void *)v47 - 24;
            }
            v96 = (void *)v42 + 24;
            while ((uint64_t)v96 < (uint64_t)a2) {
                if (f32_lessgreater(v96->f0x8_f32, v47->f0x8_f32)) break;
                v96 = (void *)v96 + 24;
            }
            v97 = v96;
            v98 = v47;
            for (;;) {
                if ((uint64_t)v96 < (uint64_t)a2) {
                    v99 = v47->f0x8_f32;
                    v100 = v96->f0x8_f32;
                    if (!(v100 > v99)) {
                        if (v99 > v100) goto L_b42;
                        if (v96 != v97) {
                            v101 = v97->f0x10_64;
                            local_68 = v101;
                            *(uint128_t *)local_78 = *(uint128_u *)v97;
                            *(uint128_u *)v97 = *(uint128_u *)v96;
                            v97->f0x10_64 = v96->f0x10_64;
                            v96->f0x10_64 = v101;
                            *(uint128_u *)v96 = *(uint128_t *)local_78;
                        }
                        v97 = (void *)v97 + 24;
                    }
                    v96 = (void *)v96 + 24;
                    continue;
                }
            L_b42:
                if ((uint64_t)v98 <= (uint64_t)a1) {
                    v102 = v98;
                } else {
                    do {
                        v103 = v47->f0x8_f32;
                        v102 = (void *)v98 - 24;
                        v104 = *(float_u *)((void *)v98 - 16);
                        if (!(v103 > v104)) {
                            if (v104 > v103) {
                                v102 = v98;
                                goto L_b52;
                            }
                            v105 = (void *)v47 - 24;
                            if (v98 == v47) {
                                v47 = v105;
                            } else {
                                v106 = (void *)v47 - 8;
                                v107 = *(uint64_u *)v106;
                                local_68 = v107;
                                *(uint128_t *)local_78 = *(uint128_u *)v105;
                                v108 = (void *)v98 - 8;
                                *(uint64_u *)v106 = *(uint64_u *)v108;
                                *(uint128_u *)v105 = *(uint128_u *)v102;
                                *(uint64_u *)v108 = v107;
                                *(uint128_u *)v102 = *(uint128_t *)local_78;
                                v47 = v105;
                            }
                        }
                        v98 = v102;
                    } while ((uint64_t)v98 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v96 == a2 && (void *)v102 == a1) break;
                if (!((void *)v102 == a1)) {
                    v98 = (void *)v102 - 24;
                    if ((void *)v96 == a2) {
                        v111 = (void *)v47 - 24;
                        if (v102 != v47) {
                            v112 = (void *)v102 - 8;
                            v113 = *(uint64_u *)v112;
                            *(uint128_t *)local_78 = *(uint128_u *)v98;
                            v114 = (void *)v47 - 8;
                            *(uint64_u *)v112 = *(uint64_u *)v114;
                            *(uint128_u *)v98 = *(uint128_u *)v111;
                            *(uint64_u *)v114 = v113;
                            *(uint128_u *)v111 = *(uint128_t *)local_78;
                        }
                        v115 = (void *)v47 - 8;
                        v116 = *(uint64_u *)v115;
                        local_68 = v116;
                        *(uint128_t *)local_78 = *(uint128_u *)v111;
                        v117 = (void *)v97 - 8;
                        *(uint64_u *)v115 = *(uint64_u *)v117;
                        v97 = (void *)v97 - 24;
                        *(uint128_u *)v111 = *(uint128_u *)v97;
                        *(uint64_u *)v117 = v116;
                        *(uint128_u *)v97 = *(uint128_t *)local_78;
                        v47 = v111;
                    } else {
                        v118 = v96->f0x10_64;
                        local_68 = v118;
                        *(uint128_t *)local_78 = *(uint128_u *)v96;
                        v119 = (void *)v102 - 8;
                        v96->f0x10_64 = *(uint64_u *)v119;
                        *(uint128_u *)v96 = *(uint128_u *)v98;
                        *(uint64_u *)v119 = v118;
                        *(uint128_u *)v98 = *(uint128_t *)local_78;
                        v96 = (void *)v96 + 24;
                    }
                } else {
                    if (v97 != v96) {
                        v109 = v47->f0x10_64;
                        *(uint128_t *)local_78 = *(uint128_u *)v47;
                        v47->f0x10_64 = v97->f0x10_64;
                        *(uint128_u *)v47 = *(uint128_u *)v97;
                        v97->f0x10_64 = v109;
                        *(uint128_u *)v97 = *(uint128_t *)local_78;
                    }
                    v110 = v47->f0x10_64;
                    local_68 = v110;
                    *(uint128_t *)local_78 = *(uint128_u *)v47;
                    v47->f0x10_64 = v96->f0x10_64;
                    *(uint128_u *)v47 = *(uint128_u *)v96;
                    v96->f0x10_64 = v110;
                    *(uint128_u *)v96 = *(uint128_t *)local_78;
                    v96 = (void *)v96 + 24;
                    v47 = (void *)v47 + 24;
                    v97 = (void *)v97 + 24;
                    v98 = v102;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v47 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v97)), 0)) {
                sub_1413c23b0(v97, a2, a3);
                v2 = v47;
                a2 = v47;
                v97 = a1;
            } else {
                sub_1413c23b0(a1, v47, a3);
                v2 = a2;
                a1 = v97;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 791);
        a1 = v97;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_64 == a2) {
        return;
    }
    v120 = a1;
    v121 = (void *)a1 + 24;
    for (;;) {
        v122 = v120->f0x18_64;
        v123 = v120->f0x20_f32;
        *(uint64_u *)local_78 = v120->f0x24_64;
        *(uint32_u *)&local_78[8] = v120->f0x2c_32;
        if (!(a1->f0x8_f32 > v123)) {
            if (!(*(float_u *)((void *)v121 - 16) > v123)) {
                v124 = v121;
            } else {
                v125 = v121;
                for (;;) {
                    v125->f0x10_64 = *(uint64_u *)((void *)v125 - 8);
                    v124 = (void *)v125 - 24;
                    *(uint128_u *)v125 = *(uint128_u *)v124;
                    if (*(float_u *)((void *)v125 - 40) > v123) {
                        v125 = v124;
                    } else {
                        break;
                    }
                }
            }
            v124->f0x0_64 = v122;
        } else {
            sub_140301860(a1, v121, (void *)v120 + 48);
            a1->f0x0_64 = v122;
            v124 = a1;
        }
        v124->f0x8_f32 = v123;
        v124->f0xc_64 = *(uint64_u *)local_78;
        v124->f0x14_32 = *(uint32_u *)&local_78[8];
        if ((void *)&v121->f0x18_64 != a2) {
            v120 = v121;
            v121 = (void *)v121 + 24;
        } else {
            break;
        }
    }
    return;
}
