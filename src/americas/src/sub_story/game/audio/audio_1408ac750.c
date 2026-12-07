#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407920b0.h"
#include "americas/src/sub_story/game/system/system_1408ac640.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/audio/audio_142e201d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

void sub_1408ac750(struct s_1408ac750_0 *a1)
{
    uint32_t v1;
    int32_t v2, v3;
    uint64_t v4, v5, v6, v7;

    if (*(uint8_t *)&g_14a210c78 != 0 || (*(uint8_t *)&g_14a210c64 & 0x20) != 0) {
        return;
    }
    if (0.75f > *(float_u *)&g_14a4a7d48) {
        return;
    }
    if ((uint8_t)sub_1408ac830(20, 20, 1, 1) == 0) {
        return;
    }
    v1 = a1->f0x510_32;
    v2 = a1->f0x280_32;
    if ((int32_t)(a1->f0x5d0_32 + a1->f0x5a0_32 + v2 + v1) > 15) {
        return;
    }
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (int64_t)v2 << 7;
        v5 = 0;
        do {
            sub_1408aca50(a1, (void *)a1 + v5, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            v5 = v5 + 128;
        } while (v4 != v5);
        v3 = a1->f0x510_32;
    }
    if (v3 != 0) {
        v6 = (int64_t)v3 << 7;
        v7 = 656;
        for (;;) {
            sub_1408aca50(a1, (void *)a1 + v7, 0);
            if (v7 - v6 != 528) {
                v7 = v7 + 128;
            } else {
                break;
            }
        }
    }
    return;
}

int8_t sub_1408ac830(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    bool v1;

    v1 = (int32_t)sub_1408ac850(a1, a2, a3, a4) > 0;
    return v1;
}

int32_t sub_1408ac850(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v3, v6;
    int32_t v2, v7, v8, v9, v11, v12, v14, v15, v16, v17;
    struct s_1408ac850_34 *v4;
    struct s_1408ac850_35 *v5;
    struct s_1408ac850_36 *v10;
    struct s_1408ac850_37 *v13;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)&g_14a922f10 + 56);
    }
    v2 = *(uint32_u *)&g_147f56170 - (a1 + v1 + *(uint32_u *)(*(uint64_u *)&g_14abbe8c8 + 16));
    if (a2 == 0) {
        v3 = v2;
    } else {
        v4 = *(ptr_u *)&g_14a4b9c48;
        v6 = (a4 != 0 ? v1 : 0) + a2;
        v5 = *(ptr_u *)&g_1499ab2e8;
        v7 = v4->f0xc_32 - v4->f0x10_32;
        v8 = v7 - v6;
        v9 = v7 < v8 ? v7 : v8;
        v10 = *(ptr_u *)&g_1499ab350;
        v11 = v10->f0xc_32 - (v10->f0x10_32 + v6);
        v12 = v9 < v11 ? v9 : v11;
        v13 = *(ptr_u *)&g_1499ab310;
        v14 = v13->f0xc_32 - (v13->f0x10_32 + v6);
        v15 = v12 < v14 ? v12 : v14;
        v16 = v5->f0xc_32 - (v6 + v5->f0x10_32);
        v17 = v15 < v16 ? v15 : v16;
        v3 = v2 < v17 ? v2 : v17;
    }
    return v3;
}

void sub_1408ac900(void *a1, void *a2)
{
    uint128_t v1;
    float v2, v3;

    v1 = v_fmul32x4(v_fadd32x4((uint128_t)*(uint64_u *)&g_14ab49ebc, v_shuffle32x4(*(uint128_u *)&g_14ab49eb8, (uint128_t)*(uint32_u *)&g_14ab49ec4, 0, 4, 2, 3)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v2 = *(float_u *)&g_14ab49ec8;
    v3 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)) - as_f32((uint32_t)v1), f32_min_x86(f32_max_x86(as_f32((uint32_t)-(int32_t)(0.0f < v2) & as_u32(0.0f / v2)), 0.0f), 1.0f), as_f32((uint32_t)v1));
    *(uint8_t *)a1 = 60.0f > v3;
    *(uint8_t *)a2 = 80.0f > v3;
    return;
}

void sub_1408ac990(struct s_1408ac990_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x5c8_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.061035156f) + 1000;
    a1->f0x5cc_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int32_t sub_1408ac9e0(struct s_1408ace40_0 *a1, struct s_1408ac9e0_1 *a2)
{
    uint32_t v1, v2, v4, v7, v9;
    int32_t v3, v5, v8;
    bool v6;

    if (__builtin_expect(!!(a2->f0x10_16 == 0), 0)) {
        v1 = 0xffffffff;
    } else {
        v2 = 0;
        v3 = 0;
        v4 = 0xffffffff;
        do {
            v5 = (uint32_t)sub_1408ace40(a1, a2, v2);
            v6 = ((v5 > 0) & (v5 > v3)) != 0;
            v7 = v6 ? v2 : v4;
            v8 = v6 ? v5 : v3;
            v9 = v2 + 1;
            v2 = v9;
            v3 = v8;
            v4 = v7;
        } while (v2 < a2->f0x10_16);
        v1 = v8 > 0 ? v7 : 0xffffffff;
    }
    return v1;
}

void sub_1408aca50(struct s_1408aca50_0 *a1, struct s_1408aca50_1 *a2, uint32_t a3)
{
    struct s_1408aca50_32 *v1;
    uint32_t v2, v10, v11, v21, v22, v23;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    struct s_1408aca50_33 *v12;
    struct s_1408aca50_34 *v13;
    struct s_1408aca50_35 *v14;
    float v15, v17, v19;
    uint64_t v16, v18, v24, v25;
    int32_t v20;
    uint8_t local_838[8];
    uint8_t local_830[8];
    uint8_t local_828[36];
    uint8_t local_7f8[32];
    uint8_t local_7d8[32];
    uint8_t local_7b8[32];
    uint8_t local_798[611];
    uint8_t local_518[1202];

    if (a2->f0x4_8 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14a922f10;
    if ((int32_t)v1->f0x38_32 >= (int32_t)v1->f0x18_32) {
        return;
    }
    v2 = a2->f0x40_32;
    if ((~v2 & 0x3fffff) == 0) {
        return;
    }
    if ((uint8_t)sub_144f16110(v2) == 0) {
        return;
    }
    v3 = v_shuffle32x4(0, *(uint128_u *)((void *)a2 + 48), 4, 5, 2, 7);
    v4 = *(uint128_t *)((void *)a2 + 32);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
    sub_145285ab0(local_798);
    *(uint16_u *)&local_518[1200] = 16;
    *(uint32_u *)&local_518[944] = v2;
    *(uint64_u *)&local_518[948] = 0x50000000a;
    *(uint16_u *)&local_518[964] = (uint16_t)sub_145288bb0(0);
    *(uint128_t *)&local_518[976] = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), 0x3f800000));
    *(uint128_t *)&local_518[992] = v9;
    *(uint64_u *)&local_518[1008] = 0;
    *(uint64_u *)&local_518[1016] = 0x3f800000;
    *(uint128_t *)&local_518[1024] = v4;
    *(uint8_t *)&local_518[1041] = 1;
    *(uint8_t *)&local_798[608] = 1;
    *(uint8_t *)&local_518[1120] = 31;
    *(uint8_t *)&local_518[1151] = 1;
    v10 = a2->f0x6c_32;
    *(uint64_u *)&local_518[1128] = v10;
    *(uint8_t *)&local_518[1148] = a2->f0x64_8;
    *(uint8_t *)&local_798[610] = 1;
    *(uint16_u *)&local_798[154] = 257;
    *(uint8_t *)&local_798[156] = 1;
    *(uint8_t *)&local_518[1110] = 1;
    if ((uint8_t)a3 != 0) {
        v11 = 0x42c80000;
    } else {
        v11 = 0x42200000;
    }
    a2->f0x74_32 = v11;
    *(uint32_u *)&local_518[1112] = v11;
    *(uint32_u *)&local_518[1176] = a2->f0x0_32;
    v12 = (struct s_1408aca50_33 *)sub_144f1f810(v10);
    if (v12 != NULL) {
        v13 = (struct s_1408aca50_34 *)sub_144f93d60(v12->f0x24_32, v12->f0x28_64, 6);
        v14 = *(ptr_u *)(v13->f0x10_64 + (uint64_t)a2->f0x64_32 * 96 + 88);
        if (v14 != NULL) {
            v15 = v14->f0x8_f32;
            v17 = (v14->f0xc_f32 - v15) * 3.051851e-5f;
            v16 = *(uint64_u *)&g_146df5b88;
            v18 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
            *(uint64_u *)&g_146df5b88 = v18;
            v19 = f32_fma((float)(int32_t)((uint32_t)v18 & 0x7fff), v17, v15);
            *(float_u *)&local_518[1112] = v19;
            a2->f0x74_f32 = v19;
        }
    }
    v20 = a2->f0x68_32;
    if (v20 >= 0) {
        *(uint32_u *)&local_518[88] = v20;
        *(uint16_u *)local_838 = *(uint16_u *)&local_518[1052];
        *(uint32_u *)&local_518[92] = (uint32_t)sub_140950110((uint32_t)v20, v2, local_828, local_838);
    }
    v21 = a2->f0x0_32;
    v22 = a2->f0x6c_32;
    *(ptr_u *)local_7b8 = local_828;
    *(uint32_u *)local_828 = v22;
    *(uint32_u *)&local_828[4] = v21;
    *(uint128_t *)&local_828[16] = v4;
    *(uint32_u *)&local_828[32] = v2;
    *(uint32_u *)local_838 = v22;
    *(uint32_u *)local_830 = v22;
    *(uint32_u *)&local_830[4] = v21;
    *(uint32_u *)&local_838[4] = v21;
    *(ptr_u *)&local_7b8[8] = (void *)sub_142e21240;
    *(ptr_u *)&local_7b8[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_7b8[24] = (void *)sub_140004380;
    *(ptr_u *)local_7d8 = local_830;
    *(ptr_u *)&local_7d8[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_7d8[8] = (void *)sub_142e212b0;
    *(ptr_u *)&local_7d8[24] = (void *)sub_140004380;
    *(ptr_u *)&local_7f8[8] = (void *)sub_142e212c0;
    *(ptr_u *)local_7f8 = local_838;
    *(ptr_u *)&local_7f8[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_7f8[24] = (void *)sub_140004380;
    v23 = (uint32_t)sub_1407920b0(local_7f8, local_7d8, local_798, local_7b8);
    a2->f0x8_32 = v23;
    if (v23 != -1) {
        a1->f0x5d0_32 = a1->f0x5d0_32 + 1;
        a2->f0x4_8 = 1;
    }
    *(uint64_u *)&local_518[208] = 22;
    sub_1452858a0(local_518);
    *(uint64_u *)&local_798[344] = 16;
    *(uint32_u *)&local_798[324] = 0;
    v24 = *(uint64_u *)&local_798[328];
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&local_798[320] = 0;
    *(uint64_u *)&local_798[328] = 0;
    sub_145224170(*(uint64_u *)&local_798[304]);
    *(uint32_u *)&local_798[204] = 0;
    v25 = *(uint64_u *)&local_798[208];
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    return;
}

int32_t sub_1408ace40(struct s_1408ace40_0 *a1, struct s_1408ace40_1 *a2, uint32_t a3)
{
    int32_t v1, v11, v15, v17, v22;
    uint32_t v2, v5, v8, v9, v18;
    uint64_t v3, v6, v10, v12, v19;
    void *v4, *v13, *v20;
    struct s_1408ace40_32 *v7;
    int64_t v14, v21;
    struct s_14049fe10_0 *v16;
    struct s_14049fe10_0 *v23;

    v1 = a1->f0x5a0_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = (void *)a1 + (v3 << 3);
            if (*(uint8_t *)(v4 + 1316) != (uint8_t)a3) goto continue_b8;
            v5 = *(uint32_u *)(v4 + 1312);
            if (v5 == 0x1ffff) {
                v6 = 0;
            } else {
                v7 = *(ptr_u *)&g_14abbe8c8;
                v8 = v5 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) != 0) {
                    v6 = 0;
                } else {
                    if ((v9 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                        v10 = v8 * v7->f0x8_32 + v7->f0x0_64;
                        v2 = v2 + 1 - (v10 == 0);
                        goto continue_b8;
                    }
                    v6 = 0;
                }
            }
            v2 = v2 + 1 - (v6 == 0);
        continue_b8:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    v11 = a1->f0x280_32;
    if (__builtin_expect(!!(v11 > 0), 0)) {
        v13 = (void *)a1 + 64;
        v12 = (uint64_t)a3 * 96;
        v14 = 0;
        v15 = v11;
        for (;;) {
            v16 = (struct s_14049fe10_0 *)sub_1400bf900(*(uint32_u *)(a2->f0x8_64 + v12 + 72));
            if (v16 != NULL) {
                v2 = v2 + (uint8_t)sub_14049fe10(v16, *(uint32_u *)v13, 0, 0);
                v15 = a1->f0x280_32;
            }
            v14 = v14 + 1;
            v13 = v13 + 128;
            if (v14 >= v15) break;
        }
    }
    v17 = a1->f0x510_32;
    if (__builtin_expect(!!(v17 <= 0), 1)) {
        v18 = (uint32_t)sub_1408ad000(a2->f0x8_64, a3) - v2;
        return v18;
    }
    v20 = (void *)a1 + 720;
    v19 = (uint64_t)a3 * 96;
    v21 = 0;
    v22 = v17;
    for (;;) {
        v23 = (struct s_14049fe10_0 *)sub_1400bf900(*(uint32_u *)(a2->f0x8_64 + v19 + 72));
        if (v23 != NULL) {
            v2 = v2 + (uint8_t)sub_14049fe10(v23, *(uint32_u *)v20, 0, 0);
            v22 = a1->f0x510_32;
        }
        v21 = v21 + 1;
        v20 = v20 + 128;
        if (v21 >= v22) break;
    }
    v18 = (uint32_t)sub_1408ad000(a2->f0x8_64, a3) - v2;
    return v18;
}

int32_t sub_1408ad000(void *a1, uint32_t a2)
{
    void *v1, *v2;
    uint32_t v3;
    int32_t v4, v5;
    uint64_t v6;

    v1 = a1 + (uint64_t)a2 * 96;
    if (*(uint32_u *)(v1 + 68) == 0) {
        return 0;
    }
    v2 = v1 + 20;
    v3 = *(uint32_u *)&g_14a1e8a10;
    v4 = v3 + 1;
    v5 = *(uint32_u *)(v2 + ((uint64_t)v3 << 2));
    v6 = (int64_t)v4 * 715827883;
    return f32_to_i32_trunc(f32_fma((float)(int32_t)((-(*(uint32_u *)&g_14ab5cdd0 & 1) & 0x3c) + *(uint32_u *)&g_14ab5cdd4), (float)(int32_t)(*(uint32_u *)(v2 + ((uint64_t)(v4 - ((uint32_t)(v6 >> 33) + (uint32_t)(v6 >> 63)) * 12) << 2)) - v5) * 0.008333334f, (float)v5));
}
