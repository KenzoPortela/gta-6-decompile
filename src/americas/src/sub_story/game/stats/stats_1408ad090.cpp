#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1408ad090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/vfx/vfx_14040df00.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/stats/stats_1404e24f0.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6070.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/audio/audio_1407f9430.h"
#include "americas/src/sub_story/game/system/system_1408ac640.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/audio/audio_142e201d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"

void sub_1408ad090(struct s_1408ad090_0 *a1, void *a2, uint32_t a3)
{
    struct s_1408ad090_32 *v1;
    void *v2;
    int32_t v3;
    struct s_1408ad200_0 *v4;
    float v5, v6;
    uint32_t v7, v9, v11;
    struct s_1408ad090_33 *v8;
    uint128_t v10;
    bool v12;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
    v2 = ((char *)(a2)) + (uint64_t)a3 * 96;
    v3 = (uint32_t)sub_1452afef0(v1, 2, *(uint32_u *)(((char *)(v2)) + 72));
    if (__builtin_expect(!!(v3 < 0), 1)) {
        return;
    }
    v4 = ((struct s_1404a2380_0 *)(*(ptr_u *)(v1->f0x90_64 + ((uint64_t)(uint32_t)v3 << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(float_u *)(((char *)(v2)) + 12);
    if (v5 == 0.0f) {
        return;
    }
    v6 = *(float_u *)(((char *)(v2)) + 8);
    if (v6 == 0.0f) {
        return;
    }
    if (20.0f > v5 - v6) {
        return;
    }
    if ((uint8_t)sub_1408ad200(v4) == 0) {
        return;
    }
    sub_1408ad2a0(&local_7c, v4);
    v7 = local_7c;
    if ((~v7 & 0x3fffff) == 0) {
        return;
    }
    v8 = (struct s_1408ad090_33 *)sub_144e929d0(v7);
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x1dc_32;
    if (v9 != 1) {
        if (v9 != 5) {
            return;
        }
        if (a1->f0x510_32 == 5) {
            return;
        }
    } else if (a1->f0x280_32 == 5) {
        return;
    }
    if ((uint8_t)sub_1408ad3d0(((struct s_1408ad560_0 *)(a1)), ((uint64_t)(&local_68)), &local_78, ((struct s_1408ad3d0_3 *)(v2)), ((uint64_t)(v8))) != 0) {
        v10 = local_68;
        v11 = local_7c;
        v12 = v8->f0x1dc_32 == 1;
        local_48 = local_78;
        local_58 = v10;
        sub_1408adfc0(((struct s_1408adfc0_0 *)(a1)), &local_58, &local_48, v12, a3, v3, v11);
    }
    return;
}

int8_t sub_1408ad200(struct s_1408ad200_0 *a1)
{
    uint8_t v1, v2, v4;
    uint16_t v3;
    void *v5;
    uint32_t v6, v9;
    struct s_1408ad200_32 *v7;
    uint64_t v8;
    uint8_t local_26;
    uint8_t local_25;
    uint32_t local_24;

    local_25 = 1;
    local_26 = 1;
    sub_1408ac900(&local_25, &local_26);
    v1 = local_25;
    v2 = v1 == local_26;
    if (__builtin_expect(!!(((v2 | v1) & 1) == 0), 0)) {
        v3 = a1->f0x18_16;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v5 = (void *)a1->f0x10_64;
            v6 = 0;
            do {
                sub_144f52410(v5, &local_24, v6);
                v7 = (struct s_1408ad200_32 *)sub_144e929d0(local_24);
                if (v7 == NULL) goto continue_1408ad282;
                v8 = sub_1407bdfb0(v7->f0x414_32);
                if ((uint8_t)v8 != 0) {
                    return 1;
                }
            continue_1408ad282:
                v9 = v6 + 1;
                v6 = v9;
            } while (v3 != v6);
            v4 = 0;
        }
    } else {
        v4 = v2 & v1;
    }
    return v4;
}

void sub_1408ad2a0(void *a1, struct s_1408ad2a0_1 *a2)
{
    uint64_t v1, v3, v4, v6, v8;
    uint16_t v2;
    uint32_t v5, v9, v10;
    void *v7;
    struct s_1408ad2a0_32 *v11;
    uint8_t local_6a;
    uint8_t local_69;
    uint8_t local_68[32];

    local_69 = 1;
    local_6a = 1;
    sub_1408ac900(&local_69, &local_6a);
    if (local_69 != 1) {
        v2 = a2->f0x18_16;
        v1 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        v4 = ((uint32_t)v3 & 0x7fff) % v2;
        v5 = v4 + v2;
        v6 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        v7 = (void *)a2->f0x10_64;
        v8 = 0;
        v9 = v2 + (uint32_t)(v2 == 0);
        for (;;) {
            if (((uint8_t)v6 & 0x10) != 0) {
                v10 = (uint32_t)(v8 + v4) % v2;
            } else {
                v10 = (int32_t)(v5 - (uint32_t)v8) % v2;
            }
            sub_144f52410(v7, a1, v10);
            v11 = (struct s_1408ad2a0_32 *)sub_144e929d0(*(uint32_u *)a1);
            if (v11 != NULL) {
                if ((uint8_t)sub_1407bdfb0(v11->f0x414_32) != 0) {
                    return;
                }
            }
            if (v9 == 1) {
                *(uint32_u *)a1 = 0x3fffff;
                return;
            }
            v8 = (uint32_t)v8 + 1;
            v9 = v9 - 1;
        }
    }
    if (__builtin_expect(!!(local_6a == 1), 0)) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        sub_1406b6070(a2, a1, ((struct s_1414ddc10_2 *)(local_68)), 0);
        return;
    }
    *(uint32_u *)a1 = 0x3fffff;
    return;
}

int8_t sub_1408ad3d0(struct s_1408ad560_0 *a1, uint64_t a2, void *a3, struct s_1408ad3d0_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v7;
    int32_t v3, v6, v9;
    uint128_t v4, v5, v8;
    void *v10;
    uint8_t v11;
    uint8_t local_ba;
    uint8_t local_b9;
    uint8_t local_b8[16];
    uint8_t local_a8[24];
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint64_u *)&local_a8[16] = a2;
    v1 = a5;
    local_b9 = 0;
    local_ba = 0;
    v2 = v1 + 48;
    v3 = 10;
    for (;;) {
        if (__builtin_expect(!!((uint8_t)sub_1408ad560(a1, local_b8) == 0), 0)) {
            return 0;
        }
        *(uint32_u *)&local_b8[8] = 0;
        v4 = a4->f0x8_32;
        v5 = a4->f0xc_32;
        v6 = *(uint32_u *)&local_b8[12];
        v7 = *(uint64_u *)local_b8;
        *(uint32_u *)&local_a8[8] = *(uint32_u *)&local_b8[8];
        *(uint32_u *)&local_a8[12] = v6;
        *(uint64_u *)local_a8 = v7;
        v8 = sub_1408ae800(a1, local_a8, v4, v5, ((uint64_t)(&local_b9)), ((uint64_t)(&local_ba)), v2);
        if (local_b9 != 0) {
            return 0;
        }
        if (local_ba != 0) goto continue_b7;
        local_68 = *(uint128_t *)local_b8;
        *(uint32_u *)&local_b8[8] = v8;
        if ((uint8_t)sub_1408adc50(a1, &local_68, a4) == 0) goto continue_b7;
        local_78 = *(uint128_t *)local_b8;
        if (sub_1407f9b80(0, &local_78, local_8c) != 0) goto continue_b7;
        v9 = *(uint32_u *)(a5 + 44);
        local_88 = *(uint128_t *)local_b8;
        if ((uint8_t)sub_1408ad710(((struct s_140005a50_0 *)(&local_88)), v9) != 0) goto continue_b7;
        local_58 = *(uint128_t *)local_b8;
        sub_1408ae280(a1, a3, &local_58, ((void *)(a4->f0x58_64)));
        v10 = *(ptr_u *)&local_a8[16];
        *(uint128_t *)v10 = *(uint128_t *)local_b8;
        v11 = 1;
        break;
    continue_b7:
        if (__builtin_expect(!!(v3 == 1), 0)) {
            return 0;
        }
        v3 = v3 - 1;
    }
    return v11;
}

int8_t sub_1408ad560(struct s_1408ad560_0 *a1, void *a2)
{
    uint64_t r8;
    uint64_t r9;
    struct s_1408ad560_32 *v1;
    uint128_t v2, v5, v6, v12, v13, v14, v15;
    uint32_t v3;
    uint8_t v4;
    uint64_t v7, v8, v10;
    float v9, v11;
    uint128_t local_58;

    if (__builtin_expect(!!(a1->f0x5f1_8 != 1), 1)) {
        sub_1408ad6b0(((void *)(*(uint64_u *)(a1->f0x5c0_64 + 24))), ((uint64_t)(&local_58)), r8, r9);
        v1 = (struct s_1408ad560_32 *)a1->f0x5c0_64;
        v2 = local_58;
        v3 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(((char *)((void *)v1)) + 144), v2) & v_fcmp_ole32x4(v2, *(uint128_u *)(((char *)((void *)v1)) + 160)));
        v4 = ~(uint8_t)v3;
        if ((v4 & 3) == 0) {
            v5 = v_fsub32x4(*(uint128_t *)&g_14a15dff0, v2);
            v6 = v_fmul32x4(v5, v5);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 30250000.0f)), 0)) {
                *(uint128_t *)a2 = local_58;
                return 1;
            }
        }
        return 0;
    }
    v7 = *(uint64_u *)&g_146df5b88;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    v9 = (float)(int32_t)((uint32_t)v8 & 0x7fff) * 0.1678518f;
    v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    v11 = (float)(int32_t)((uint32_t)v10 & 0x7fff) * 0.00019175345f;
    v12 = cosf(v11);
    v13 = insert128(v12, as_u32(as_f32((uint32_t)v12) * v9), 0, 32);
    v14 = sinf(v11);
    v15 = insert128(v14, as_u32(as_f32((uint32_t)v14) * v9), 0, 32);
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v15, v13, 0, 4, -1, -1), v15, 0, 1, -1, 4), *(uint128_u *)&g_14a15dff0);
    return 1;
}

void sub_1408ad6b0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    uint8_t local_20[8];

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    sub_144e523e0(local_20, (uint32_t)v2 & 0x7fff);
    VCALL(a1, 17)(a1, a2, local_20, 1);
    return;
}

int8_t sub_1408ad710(struct s_1408ad710_0 *a1, float a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = a1->f0x8_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a1->f0x4_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (uint128_t)as_u32(a2);
    v6 = a1->f0x0_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    return (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v7, *(uint128_u *)&g_14a01f160, v_fmuladd32x4(v4, *(uint128_u *)&g_14a01f170, v_fmuladd32x4(v2, *(uint128_t *)&g_14a01f180, *(uint128_u *)&g_14a01f190))), v_fmuladd32x4(v7, *(uint128_u *)&g_14a01f1a0, v_fmuladd32x4(v4, *(uint128_u *)&g_14a01f1b0, v_fmuladd32x4(v2, *(uint128_t *)&g_14a01f1c0, *(uint128_u *)&g_14a01f1d0)))), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void *class_1463249b0::vf17(void *a2, void *a3, uint8_t a4)
{
    uint128_t xmm4;
    uint64_t v1, v2, v5;
    float v3, v4, v14, v17;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;

    if (__builtin_expect(!!(a4 == 0), 0)) {
        v1 = *(uint64_u *)a3;
        do {
            v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
            v1 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
            v3 = f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v2 & 0x7fffff), -1.0f);
            v4 = f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v1 & 0x7fffff), -1.0f);
        } while (f32_fma(v4, v4, v3 * v3) >= 1.0f);
        v5 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)a3 = v5;
        v6 = insert128(xmm4, as_u32((float)(int32_t)((uint32_t)v5 & 0x7fffff) * 1.1920929e-7f), 0, 32);
    } else {
        do {
            v3 = f32_fma(2.0f, as_f32((uint32_t)sub_1408adac0()), -1.0f);
            v4 = f32_fma(2.0f, as_f32((uint32_t)sub_1408adac0()), -1.0f);
        } while (f32_fma(v4, v4, v3 * v3) >= 1.0f);
        v6 = sub_1408adac0();
    }
    v7 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 32), v7);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
    v14 = as_f32((uint32_t)v_fmul32x4(v13, v11) & (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11));
    if (!(v14 * v14 > 1.1920929e-7f)) {
        v15 = 0;
    } else {
        v16 = v_fmul32x4(v13, v8);
        v17 = this->f0x30_f32;
        v18 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
        v19 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v20 = v_fcmp_olt32x4(v19, v_shuffle32x4(v19, v19, 1, 2, 4, 7)) & v_fcmp_ole32x4(v19, v_shuffle32x4(v19, v19, 2, 0, 5, 7));
        v21 = v_shuffle32x4(v20, v20, 2, 3, 6, 7);
        v22 = (uint128_t)as_u32((as_f32((uint32_t)v6) + -0.5f) * v14);
        v23 = (v_shuffle32x4(0, (v20 | v_shuffle32x4(v20, v20, 1, 1, 5, 5) | v21) ^ v_eq32x4(v21, v21), 4, 1, 2, 3) | v20) & u128(0x3f8000003f800000, 0x3f8000003f800000);
        v24 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v25 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v24));
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
        v31 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 2, 4, 7), v18));
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = (uint128_t)as_u32(v17 * v3);
        v37 = (uint128_t)as_u32(v17 * v4);
        v15 = v_fmuladd32x4(v16, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v8), u128(0xbf000000bf000000, 0xbf000000bf000000), v7))));
    }
    *(uint128_t *)a2 = v15;
    return a2;
}

float sub_1408adac0(void)
{
    float v1;

    v1 = (float)(int32_t)rand() * 3.051851e-5f;
    return v1;
}

void sub_1408adae0(struct s_1408adae0_0 *a1, uint32_t a2)
{
    int32_t v1, v9, v16;
    uint8_t v2, v4;
    uint32_t v3, v8, v10, v15, v17, v20;
    uint64_t v5, v6, v12, v13, v18, v19;
    void *v7, *v14;
    bool v11;

    v1 = a1->f0x280_32;
    if (v1 < 1) {
        v2 = 1;
    } else {
        v3 = a2 & 0x3fffff;
        v4 = v3 != 0x3fffff;
        v5 = (int64_t)v1 << 7;
        v6 = 0;
        v2 = 1;
        do {
            v7 = ((char *)((void *)a1)) + v6;
            v8 = *(uint32_u *)(((char *)(v7)) + 64) & 0x3fffff;
            if ((uint8_t)(v8 != 0x3fffff ? (uint32_t)((v3 == v8) & v4) : (uint32_t)(v3 == 0x3fffff)) == 1) {
                v2 = *(uint8_t *)(((char *)(v7)) + 12) == 0 ? 0 : (uint32_t)v2;
            }
            v6 = v6 + 128;
        } while (v5 != v6);
        if ((v2 & 1) == 0) goto L_b13;
    }
    v9 = a1->f0x510_32;
    if (v9 >= 1) {
        v10 = a2 & 0x3fffff;
        v11 = v10 != 0x3fffff;
        v12 = (int64_t)v9 << 7;
        v13 = 0;
        do {
            v14 = ((char *)((void *)a1)) + v13;
            v15 = *(uint32_u *)(((char *)(v14)) + 720) & 0x3fffff;
            if ((uint8_t)(v15 != 0x3fffff ? (uint32_t)((v10 == v15) & v11) : (uint32_t)(v10 == 0x3fffff)) == 1) {
                v2 = *(uint8_t *)(((char *)(v14)) + 668) == 0 ? 0 : (uint32_t)v2;
            }
            v13 = v13 + 128;
        } while (v12 != v13);
    }
L_b13:
    if ((v2 & 1) == 0) {
        return;
    }
    v16 = a1->f0x5b8_32;
    v17 = a2 & 0x3fffff;
    v18 = (uint64_t)(uint32_t)v16 - 1;
    do {
        if ((int32_t)v18 < 0) {
            return;
        }
        v19 = (uint64_t)a1 + ((uint64_t)((uint32_t)v18 & 0x7fffffff) << 2) + 1444;
        v20 = *(uint32_u *)v19 & 0x3fffff;
        v18 = v18 - 1;
    } while ((uint8_t)(v17 != 0x3fffff ? (uint32_t)((v20 == v17) & (v20 != 0x3fffff)) : (uint32_t)(v20 == 0x3fffff)) != 1);
    a1->f0x5b8_32 = v16 - 1;
    *(uint32_u *)v19 = *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v16 << 2) + 1440);
    return;
}

int8_t sub_1408adc50(struct s_1408adc50_0 *a1, void *a2, struct s_1408adc50_2 *a3)
{
    float v1, v6, v7, v9, v10, v12, v14, v15, v22, v35, v36, v42;
    void *v2;
    uint128_t v3, v4, v5, v8, v13, v18, v19, v20, v21, v25, v26, v27, v29, v32, v33, v34, v38, v39, v40,
        v41, v48, v49, v50, v51;
    int32_t v11, v28, v43;
    uint64_t v16, v17, v23, v24, v30, v31, v37, v44, v45, v46, v47;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];

    if (__builtin_expect(!!(a3->f0x50_8 == 1), 0)) {
        v1 = a3->f0x4c_f32;
    } else {
        v2 = (void *)a1->f0x5c0_64;
        v3 = v_fsub32x4(*(uint128_t *)(((char *)(v2)) + 160), *(uint128_u *)(((char *)(v2)) + 144));
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
        v9 = as_f32((uint32_t)v8) * 0.4f;
        v10 = as_f32((uint32_t)(~insert128(v8, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32) & insert128(0x44fa0000, as_u32(f32_min_x86(2000.0f, v9)), 0, 32)));
        v1 = f32_max_x86(v10, a3->f0x4c_f32);
    }
    v11 = a1->f0x280_32;
    v12 = v1 * v1;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v13 = *(uint128_t *)a2;
        if ((a3->f0x51_8 & 1) != 0) {
            v14 = a3->f0x8_f32;
            v15 = a3->f0xc_f32;
            v16 = (int64_t)v11 << 7;
            v17 = 0;
            for (;;) {
                v18 = *(uint128_t *)(((char *)((void *)a1)) + v17 + 32);
                v19 = v_fsub32x4(v18, v13);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                if (v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) {
                    v22 = as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2));
                    if (v15 >= v22 && v22 >= v14) {
                        return 0;
                    }
                }
                v17 = v17 + 128;
                if (v16 == v17) break;
            }
        } else {
            v23 = (int64_t)v11 << 7;
            v24 = 0;
            for (;;) {
                v25 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + v24 + 32), v13);
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                if (v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))) {
                    return 0;
                }
                v24 = v24 + 128;
                if (v23 == v24) break;
            }
        }
    }
    v28 = a1->f0x510_32;
    if (__builtin_expect(!!(v28 != 0), 0)) {
        v29 = *(uint128_t *)a2;
        v30 = (int64_t)v28 << 7;
        if ((a3->f0x51_8 & 1) == 0) {
            v31 = 0;
            for (;;) {
                v32 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + v31 + 688), v29);
                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                if (v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) {
                    return 0;
                }
                v31 = v31 + 128;
                if (v30 == v31) break;
            }
        } else {
            v35 = a3->f0x8_f32;
            v36 = a3->f0xc_f32;
            v37 = 0;
            for (;;) {
                v38 = *(uint128_t *)(((char *)((void *)a1)) + v37 + 688);
                v39 = v_fsub32x4(v38, v29);
                v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                if (v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)))) {
                    v42 = as_f32((uint32_t)v_shuffle64x2(v38, v38, 1, 2));
                    if (v36 >= v42 && v42 >= v35) {
                        return 0;
                    }
                }
                v37 = v37 + 128;
                if (v30 == v37) break;
            }
        }
    } else {
        v30 = v28;
    }
    v43 = *(uint32_u *)&g_14a01f2f4;
    if (v43 == 0) {
        return 1;
    }
    v44 = (int64_t)v43 << 2;
    v45 = 0;
    do {
        v30 = sub_144dd0bd0(*(uint32_u *)(g_14a01f1f4 + v45));
        if (v30 == 0) goto continue_b9;
        v46 = VCALL(v30, 144)(v30, 1);
        if (__builtin_expect(!!((uint8_t)v46 == 0), 1)) {
            v30 = v46;
            goto continue_b9;
        }
        v47 = v30 + 112;
        local_98 = *(uint128_t *)v47;
        sub_144dc3790(&local_98, local_c8);
        v48 = v_fsub32x4(*(uint128_t *)local_c8, *(uint128_u *)a2);
        v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        if (!(v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))))) {
            v30 = v46;
            goto continue_b9;
        }
        v30 = VCALL(v30, 144)(v30, 1);
        if ((uint8_t)v30 == 0) goto continue_b9;
        if (a3->f0x51_8 != 1) {
            return 0;
        }
        v51 = *(uint128_t *)v47;
        local_a8 = v51;
        sub_144dc3790(&local_a8, local_c8);
        if (a3->f0xc_f32 >= *(float_u *)&local_c8[8]) {
            local_b8 = v51;
            sub_144dc3790(&local_b8, local_88);
            if (__builtin_expect(!!(*(float_u *)&local_88[8] >= a3->f0x8_f32), 1)) {
                return 0;
            }
        }
    continue_b9:
        v45 = v45 + 4;
    } while (v44 != v45);
    return 1;
}

void sub_1408adfc0(struct s_1408adfc0_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v11, v13, v18;
    uint64_t v4, v6, v12, v16;
    int32_t v5, v19;
    void *v7, *v8, *v9, *v10, *v17;
    struct s_1408adfc0_33 *v14, *v15;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (__builtin_expect(!!(a1->f0x5b8_32 == 5), 0)) {
        if ((uint8_t)sub_1408ae1d0(a1, v3) == 0) {
            return;
        }
        a4 = (uint32_t)a4;
    }
    v4 = (uint8_t)a4 == 0 ? (uint64_t)a1 + 1296 : (uint64_t)a1 + 640;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 + 1;
    v6 = ((uint8_t)a4 != 0 ? (uint64_t)a1 : (uint64_t)a1 + 656) + ((int64_t)v5 << 7);
    v7 = (void *)(v6 + 72);
    *(uint8_t *)(v6 + 4) = 0;
    *(uint32_u *)(v6 + 8) = 0xffffffff;
    *(uint8_t *)(v6 + 12) = 0;
    *(uint64_u *)(v6 + 16) = 0xffffffffffffffff;
    v8 = (void *)(v6 + 32);
    *(v256_u *)v8 = v256(0, 0, 0, 0);
    v9 = (void *)(v6 + 64);
    *(uint32_u *)v9 = 0x3fffff;
    v10 = (void *)(v6 + 80);
    v11 = *(uint32_u *)v10;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        local_48 = (uint64_t)a2;
        local_50 = (uint64_t)a3;
        v12 = 0;
        v13 = v11;
        for (;;) {
            v14 = ((struct s_1408adfc0_33 *)(*(ptr_u *)(*(uint64_u *)v7 + (v12 << 3))));
            if (v14 != NULL) {
                do {
                    v15 = (struct s_1408adfc0_33 *)v14->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 16);
                    v14 = v15;
                } while (v14 != NULL);
                v13 = *(uint32_u *)v10;
            }
            v12 = v12 + 1;
            if (v12 >= v13) break;
        }
    }
    v16 = *(uint64_u *)v7;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        local_50 = (uint64_t)a3;
        sub_144d9c130(v16);
    }
    *(uint8_t *)(v6 + 95) = 0;
    *(uint32_u *)(v6 + 88) = 0;
    *(uint128_u *)v7 = 0;
    v17 = (void *)(v6 + 96);
    *(uint64_u *)v17 = 0xffffffff00000000;
    *(uint64_u *)(((char *)(v17)) + 8) = 0xffffffff;
    *(uint64_u *)(v6 + 112) = 0xffffffff;
    *(uint128_t *)v8 = *(uint128_t *)a2;
    *(uint128_t *)(v6 + 48) = *(uint128_t *)a3;
    *(uint32_u *)(v6 + 24) = 6;
    v18 = *(uint32_u *)&g_147c73e18;
    *(uint32_u *)&g_147c73e18 = v18 + 1;
    *(uint32_u *)v6 = v18;
    *(uint32_u *)v17 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)(v6 + 100) = v1;
    *(uint32_u *)(v6 + 104) = v2;
    *(uint32_u *)(v6 + 108) = *(uint32_u *)(a1->f0x5c0_64 + 20);
    if ((uint8_t)sub_1408ae1d0(a1, v3) == 0) {
        v19 = a1->f0x5b8_32;
        a1->f0x5b8_32 = v19 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v19 << 2) + 1444) = v3;
    }
    *(uint32_u *)v9 = v3;
    a1->f0x5c8_32 = 0xffffffff;
    return;
}

int8_t sub_1408ae1d0(void *a1, uint32_t a2)
{
    int32_t v1;
    uint32_t v2, v3, v8;
    bool v4;
    uint8_t v5;
    uint64_t v6, v7;

    v1 = *(uint32_u *)(((char *)(a1)) + 1464);
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = *(uint32_u *)(((char *)(a1)) + 1444) & 0x3fffff;
        v3 = a2 & 0x3fffff;
        v4 = v3 != 0x3fffff;
        if (__builtin_expect(!!((uint8_t)(v4 ? (uint32_t)((v2 == v3) & (v2 != 0x3fffff)) : (uint32_t)(v2 == 0x3fffff)) != 0), 0)) {
            v5 = 1;
        } else {
            v6 = (int64_t)v1 - 1;
            v7 = 0;
            for (;;) {
                if (v6 == v7) {
                    v7 = v1;
                    break;
                }
                v8 = *(uint32_u *)(((char *)(a1)) + (v7 << 2) + 1448) & 0x3fffff;
                v7 = v7 + 1;
                if ((uint8_t)(v4 ? (uint32_t)((v8 == v3) & (v8 != 0x3fffff)) : (uint32_t)(v8 == 0x3fffff)) == 1) break;
            }
            v5 = v7 < (uint64_t)v1;
        }
    } else {
        v5 = 0;
    }
    return v5;
}

void sub_1408ae280(struct s_1408ae280_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32;
    bool v2;
    void *v6;
    uint64_t v9, v10;
    float v16;
    uint128_t local_88;

    v1 = VCALL(a4, 4)(a4);
    v2 = f32_unordered(as_f32((uint32_t)v1), -10.0f);
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v1), -10.0f) || v2), 0)) {
        v3 = cosf(v1);
        v4 = as_u128(sinf(v1)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v5 = v_shuffle32x4(v_shuffle32x4(v4, v3, 0, 4, -1, -1), v4, 0, 1, -1, 4);
    } else {
        v6 = *(ptr_u *)(a1->f0x5c0_64 + 24);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            VCALL(v6, 4)(v6, &local_88);
            v7 = local_88;
        }
        v8 = v_fsub32x4(v7, *(uint128_u *)a3);
        v9 = *(uint64_u *)&g_146df5b88;
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        v11 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v8);
        v16 = f32_fma((float)(int32_t)((uint32_t)v10 & 0x7fff), 3.195891e-5f, -0.5235988f);
        v17 = (uint128_t)as_u32(v16 * 0.63661975f);
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, v19));
        v21 = v_sitof32x4(v20);
        v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0)));
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
        v25 = v20 & u128(0x100000001, 0x100000001);
        v26 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = v_select32x4(v_eq32x4(v25, 0), v24, v26);
        v28 = v_select32x4(v_sub32x4(0, v25), v24, v26);
        v29 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), v15);
        v30 = v_fmul32x4(v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v15);
        v31 = v_shuffle32x4(v29, v29, 1, 0, 7, 7);
        v32 = v_fadd32x4(v30, v31);
        v5 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v31, v30), v32, 0, 4, 1, 5), v_shuffle32x4(v15, v32, 2, 1, 5, 7), 2, 1, 4, 6);
    }
    *(uint128_t *)a2 = v5;
    return;
}

float class_146384ba0__vf4(void)
{
    return -10.0f;
}

void *class_1465368d0::vf17(void *a2, void *a3, uint8_t a4)
{
    float v1, v3, v4, v8, v9, v10;
    uint64_t v2, v5, v6, v7;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37;

    v1 = this->f0x30_f32;
    if (__builtin_expect(!!(a4 == 0), 0)) {
        v2 = *(uint64_u *)a3;
        v3 = this->f0x34_f32;
        v4 = this->f0x38_f32;
        v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)a3 = v7;
        v8 = (float)(int32_t)((uint32_t)v6 & 0x7fffff) * 1.1920929e-7f;
        v9 = (float)(int32_t)((uint32_t)v7 & 0x7fffff) * 1.1920929e-7f;
        v10 = (float)(int32_t)((uint32_t)v5 & 0x7fffff) * 1.1920929e-7f;
    } else {
        v11 = sub_1408adac0();
        v3 = this->f0x34_f32;
        v12 = sub_1408adac0();
        v4 = this->f0x38_f32;
        v9 = as_f32((uint32_t)sub_1408adac0());
        v8 = as_f32((uint32_t)v12);
        v10 = as_f32((uint32_t)v11);
    }
    v13 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)this)) + 32), 4, 5, 6, 3);
    v14 = (uint128_t)as_u32(v1 * f32_fma(2.0f, v10, -1.0f));
    v15 = (uint128_t)as_u32(v3 * f32_fma(2.0f, v8, -1.0f));
    v16 = (uint128_t)as_u32(v4 * f32_fma(2.0f, v9, -1.0f));
    v17 = v_fmul32x4(v13, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v18 = (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v19 = v_ftosi_rtz32x4(v_fadd32x4(v17, v18));
    v20 = v_sitof32x4(v19);
    v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v13));
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
    v24 = v19 & u128(0x100000001, 0x100000001);
    v25 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v_select32x4(v_eq32x4(v24, 0), v23, v25);
    v27 = v_select32x4(v_sub32x4(0, v24), v23, v25);
    v28 = v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
    v29 = v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
    v30 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    v31 = v_shuffle32x4(v29, v28, 2, 6, 3, 7);
    v32 = v_shuffle32x4(v_shuffle32x4(v30, v29, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v33 = (uint32_t)v28;
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = (uint32_t)v29;
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = v_fmul32x4(v_shuffle32x4(v28, v29, 1, 1, 5, 4), v31);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v32, v_fneg32x4(v_fmul32x4(v37, v36)))), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v32, v36, v_fmul32x4(v37, v34)), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v30, 1, 1, 5, 4), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v31)))), *(uint128_u *)(((char *)((void *)this)) + 16));
    return a2;
}

float sub_1408ae800(struct s_1408ae800_0 *a1, void *a2, float a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v26, *v50, *v51;
    float v2, v7, v12, v13, v21, v22, v34, v36, v45, v47, v65;
    uint32_t v3, v49, v59, v61, v63;
    uint64_t v4, v8, v15, v17, v24, v28, v29, v35, v39, v40, v46, v52, v57, v58, v60, v62;
    bool v5;
    int32_t v6, v14, v16, v23, v27, v37, v38, v48, v64;
    uint128_t v9, v10, v11, v18, v19, v20, v30, v31, v32, v33, v41, v42, v43, v44, v53, v54, v55, v56;
    struct s_1408ae800_33 *v25;
    uint64_t local_218;
    uint64_t local_210;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint8_t local_1b8[256];

    v1 = (void *)a5;
    local_210 = (uint64_t)a1;
    *(uint8_t *)v1 = 0;
    v2 = *(float_u *)(a1->f0x5c0_64 + 136);
    *(ptr_u *)&local_1c8[8] = local_1b8;
    *(uint64_u *)local_1c8 = 256;
    v3 = f32_to_i32_trunc((a4 - a3) * 0.05f);
    if (v3 > 256) {
        sub_142e211e0(((struct s_140003fc0_0 *)(local_1c8)), v3);
        v4 = *(uint64_u *)&local_1c8[8];
    } else {
        v4 = (uint64_t)local_1b8;
    }
    *(uint32_u *)&local_1c8[4] = v3;
    local_218 = v3;
    v5 = (int32_t)v3 < 1;
    if (!v5) {
        memset(((void *)(v4)), 0, v3);
        v4 = *(uint64_u *)&local_1c8[8];
    }
    v6 = *(uint32_u *)&g_14a4a9a5c;
    v7 = v2 * v2;
    if (v6 >= 1) {
        v8 = 0;
        do {
            local_1f8 = *(uint128_t *)(sub_144dd0bd0(*(uint32_u *)(g_14a4a9a60 + (v8 << 2))) + 112);
            sub_144dc3790(&local_1f8, &local_1d8);
            v9 = local_1d8;
            v10 = v_fsub32x4(*(uint128_t *)a2, v9);
            v11 = v_fmul32x4(v10, v10);
            if (!(v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) goto continue_b8;
            v12 = as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)) - a3;
            if (__builtin_expect(!!(!(0.0f > v12)), 0)) {
                v13 = 0.05f * v12;
                v14 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x3d4ccccd, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v13);
                if ((int32_t)v3 <= v14) goto continue_b8;
                v15 = (uint32_t)v14 + v4;
            } else {
                if (!(v12 > -20.0f)) goto continue_b8;
                v15 = v4;
            }
            *(uint8_t *)v15 = 1;
        continue_b8:
            v8 = v8 + 1;
        } while ((uint64_t)v6 != v8);
        v4 = *(uint64_u *)&local_1c8[8];
    }
    v16 = *(uint32_u *)&g_14a4a9284;
    if (v16 >= 1) {
        v17 = 0;
        do {
            local_208 = *(uint128_t *)(sub_144dd0bd0(*(uint32_u *)(g_14a4a9288 + (v17 << 2))) + 112);
            sub_144dc3790(&local_208, &local_1e8);
            v18 = local_1e8;
            v19 = v_fsub32x4(*(uint128_t *)a2, v18);
            v20 = v_fmul32x4(v19, v19);
            if (!(v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) goto continue_b18;
            v21 = as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2)) - a3;
            if (__builtin_expect(!!(!(0.0f > v21)), 0)) {
                v22 = 0.05f * v21;
                v23 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x3d4ccccd, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v22);
                if ((int32_t)v3 <= v23) goto continue_b18;
                v24 = (uint32_t)v23 + v4;
            } else {
                if (!(v21 > -20.0f)) goto continue_b18;
                v24 = v4;
            }
            *(uint8_t *)v24 = 1;
        continue_b18:
            v17 = v17 + 1;
        } while ((uint64_t)v16 != v17);
        v4 = *(uint64_u *)&local_1c8[8];
    }
    v25 = (struct s_1408ae800_33 *)local_210;
    v26 = (void *)a5;
    v27 = v25->f0x280_32;
    if (__builtin_expect(!!(v27 > 0), 0)) {
        v28 = (int64_t)v27 << 7;
        v29 = 0;
        do {
            v30 = *(uint128_t *)(((char *)((void *)v25)) + v29 + 32);
            v31 = v_fsub32x4(*(uint128_t *)a2, v30);
            v32 = v_fmul32x4(v31, v31);
            if (!(v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))))) goto continue_b39;
            v33 = v_shuffle64x2(v30, v30, 1, 2);
            v34 = as_f32((uint32_t)v33) - a3;
            if (0.0f > v34) {
                if (!(v34 > -20.0f)) goto continue_b39;
                v35 = v4;
            } else {
                v36 = v34 * 0.05f;
                v37 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v36 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v36);
                if ((int32_t)v3 <= v37) goto continue_b39;
                v35 = (uint32_t)v37 + v4;
            }
            *(uint8_t *)v35 = 1;
        continue_b39:
            v29 = v29 + 128;
        } while (v28 != v29);
        v4 = *(uint64_u *)&local_1c8[8];
    }
    v38 = v25->f0x510_32;
    if (__builtin_expect(!!(v38 > 0), 0)) {
        v39 = (int64_t)v38 << 7;
        v40 = 0;
        do {
            v41 = *(uint128_t *)(((char *)((void *)v25)) + v40 + 688);
            v42 = v_fsub32x4(*(uint128_t *)a2, v41);
            v43 = v_fmul32x4(v42, v42);
            if (!(v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))))) goto continue_b54;
            v44 = v_shuffle64x2(v41, v41, 1, 2);
            v45 = as_f32((uint32_t)v44) - a3;
            if (0.0f > v45) {
                if (!(v45 > -20.0f)) goto continue_b54;
                v46 = v4;
            } else {
                v47 = v45 * 0.05f;
                v48 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v47 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v47);
                if ((int32_t)v3 <= v48) goto continue_b54;
                v46 = (uint32_t)v48 + v4;
            }
            *(uint8_t *)v46 = 1;
        continue_b54:
            v40 = v40 + 128;
        } while (v39 != v40);
        v4 = *(uint64_u *)&local_1c8[8];
    }
    *(uint8_t *)v26 = 1;
    if (v5) {
        v49 = 0x7f7fffff;
    } else {
        v50 = (void *)a7;
        v51 = (void *)a6;
        v52 = 0;
        while (*(uint8_t *)(v4 + v52) != 0) {
            v52 = v52 + 1;
            if (local_218 == v52) {
                v49 = 0x7f7fffff;
                goto L_b31;
            }
        }
        *(uint8_t *)v26 = 0;
        v53 = *(uint128_t *)a2;
        v54 = v_fadd32x4(v_fadd32x4(u128(0xc2480000c2480000, 0xc2480000c2480000), *(uint128_u *)v50), v53);
        v55 = v_fadd32x4(v_fadd32x4(v53, u128(0x4248000042480000, 0x4248000042480000)), *(uint128_u *)(((char *)(v50)) + 16));
        v56 = sub_1408aedb0(v54, v_shuffle32x4(v54, v54, 1, 1, 3, 3), v55, v_shuffle32x4(v55, v55, 1, 1, 3, 3));
        v57 = *(uint64_u *)&g_146df5b88;
        v58 = (uint64_t)(uint32_t)v57 * 0x5cdcfaa7 + (v57 >> 32);
        v59 = ((uint32_t)v58 & 0x7fff) % v3;
        v60 = (uint64_t)(uint32_t)v58 * 0x5cdcfaa7 + (v58 >> 32);
        v61 = v59 + v3;
        *(uint64_u *)&g_146df5b88 = v60;
        v62 = 0;
        v63 = v3;
        for (;;) {
            v64 = (int32_t)(((uint8_t)v60 & 0x10) != 0 ? (uint32_t)(v62 + v59) : v61 - (uint32_t)v62) % (int32_t)v3;
            v65 = f32_fma((float)v64, 20.0f, a3);
            v49 = as_u32(v65);
            if (__builtin_expect(!!(as_f32((uint32_t)v56) > v65), 0)) {
                *(uint8_t *)v51 = 1;
                break;
            }
            if (*(uint8_t *)(v4 + (uint32_t)v64) == 0) break;
            if (__builtin_expect(!!(v63 == 1), 1)) {
                v49 = 0x7f7fffff;
                *(uint8_t *)v26 = 1;
                break;
            }
            v62 = (uint32_t)v62 + 1;
            v63 = v63 - 1;
        }
    }
L_b31:
    *(uint32_u *)&local_1c8[4] = 0;
    if (__builtin_expect(!!((uint64_t)local_1b8 != v4 && v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    return as_f32(v49);
}
