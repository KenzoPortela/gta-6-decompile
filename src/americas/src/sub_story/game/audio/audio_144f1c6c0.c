#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140309980.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/streaming/streaming_141518420.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/animation/animation_144da15d0.h"
#include "americas/src/sub_story/game/system/system_144de5900.h"
#include "americas/src/sub_story/game/audio/audio_144f1de40.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/camera/camera_1451cae60.h"
#include "americas/src/sub_story/game/network/network_1452d3170.h"

float sub_144f1c6c0(struct s_144f1c6c0_0 *a1, struct s_144f1ccd0_3 *a2, void *a3)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v7;
    float v5, v6, v9, v10, v12, v15, v16, v17;
    uint32_t v8, v11, v13;
    bool v14;
    uint32_t local_68;
    uint8_t local_58[16];

    v1 = a1->f0x80_32;
    v2 = v_fsub32x4(*(uint128_t *)((void *)a2 + 240), *(uint128_u *)a1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    if (__builtin_expect(!!((uint8_t)sub_144f1c9c0(a1, a2, v7) == 0), 0)) {
        v8 = 0x3c23d70a;
    } else {
        if (__builtin_expect(!!(1.1920929e-7f > as_f32((uint32_t)v7)), 0)) {
            v9 = 1.0f;
        } else {
            sub_144f1c930(&local_68, a1, a2, local_58);
            v9 = as_f32(local_68);
        }
        sub_1451a1110(&local_68);
        if ((uint8_t)sub_144f1c8f0(&local_68, a1->f0x348_32) == 0) {
            v9 = v9 * 0.5f;
        }
        if (__builtin_expect(!!((v1 & 8) != 0), 0)) {
            v10 = 1.0f;
        } else {
            v11 = a1->f0x7c_32;
            if (__builtin_expect(!!((v11 & 0x100080) != 0), 0)) {
                v12 = *(float_u *)(g_146162580 + ((uint64_t)!((v11 >> 20) & 1) << 2));
                if ((v11 >> 21) & 1) {
                    v10 = v12 * 0.5f;
                } else {
                    v10 = v12;
                }
                if (__builtin_expect(!!((uint8_t)sub_140309980(v11, (uint8_t)a1->f0x80_32) != 0 && (int8_t)v11 <= -1), 0)) {
                    v10 = v10 + v10;
                }
            } else {
                v10 = *(float_u *)(g_14615db00 + ((uint64_t)!((v11 >> 21) & 1) << 2));
            }
            v13 = (uint32_t)sub_144f1cbb0(a1);
            v14 = v13 == 2;
            if (v13 != 3) {
                v10 = v10 * *(float_u *)(g_14616e140 + ((uint64_t)v14 << 2));
            }
        }
        v15 = a1->f0x6c_f32;
        v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.1f) & as_u32(f32_fma(f32_min_x86(3.0f, v15), 0.34482756f, -0.03448276f)));
        v17 = v10 * v9 * f32_fma(f32_fma(v16, 2.0f, -3.0f), v16 * v16 * -0.25f, 1.0f);
        v8 = as_u32(v17);
        if (__builtin_expect(!!(v15 > 0.3f), 0)) {
            *(float_u *)a3 = v17 + *(float_u *)a3;
        }
    }
    return as_f32(v8);
}

int8_t sub_144f1c8f0(struct s_144f1c8f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = sub_144d9d7a0(a1->f0x0_16, a1->f0x2_16);
    v2 = sub_144d9d7a0((uint16_t)a2, a2 >> 16);
    if ((uint8_t)v1 != (uint8_t)v2) {
        v3 = 0;
    } else {
        v3 = (a1->f0x0_32 == a2) | ((uint8_t)v1 ^ 1);
    }
    return v3;
}

void sub_144f1c930(void *a1, struct s_1451cbac0_0 *a2, struct s_144f1ccd0_3 *a3, uint64_t a4)
{
    uint128_t v1;
    uint8_t local_68[32];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    *(uint64_u *)local_68 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_68[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_68[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_68[24] = 0xff7fffffff7fffff;
    local_28 = 0;
    sub_1451cbac0(a2, local_68, &local_28);
    v1 = *(uint128_t *)local_68;
    local_48 = *(uint128_t *)&local_68[16];
    local_38 = v1;
    sub_144f1ccd0(a1, &local_38, &local_48, a3, a4);
    return;
}

int8_t sub_144f1c9c0(struct s_144f1c9c0_0 *a1, void *a2, float a3)
{
    float v1;
    uint8_t v2, v6;
    uint128_t v3, v5;
    uint64_t v4, v7;
    uint32_t v8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = a1->f0x40_f32;
    if (__builtin_expect(!!((uint32_t)sub_144f1cbb0(a1) != 3), 1)) {
        v2 = 1;
    } else {
        *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_58[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_58[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_58[24] = 0xff7fffffff7fffff;
        local_68 = 0;
        sub_1451cbac0(a1, local_58, &local_68);
        v3 = *(uint128_t *)local_58;
        local_88 = *(uint128_t *)&local_58[16];
        local_78 = v3;
        v2 = (uint32_t)sub_144de5900(&local_78, &local_88, a2 + 1472, a2 + 1536) != 0;
    }
    if (a3 > v1 && v2 != 0) {
        if (a1->f0x84_32 != 4 || !(a1->f0x70_f32 > 0.0f)) {
            v4 = sub_1452d3170(a2, a1->f0x0_32, a1->f0x4_32, a1->f0x8_32, v1, 0);
        } else {
            *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_58[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_58[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_58[24] = 0xff7fffffff7fffff;
            local_98 = 0;
            sub_1451cbac0(a1, local_58, &local_98);
            v5 = *(uint128_t *)local_58;
            local_b8 = *(uint128_t *)&local_58[16];
            local_a8 = v5;
            v4 = sub_144de5900(&local_a8, &local_b8, a2 + 1472, a2 + 1536);
        }
        v2 = (uint32_t)v4 != 0;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v6 = 0;
    } else {
        v7 = sub_144f1cbb0(a1);
        v6 = 1;
        if ((uint32_t)v7 == 3) {
            v8 = a1->f0x364_32;
            if ((float)(int32_t)(uint32_t)(uint8_t)((uint8_t)v8 != 0 ? v8 : (uint32_t)a1->f0x361_8) > a3 - v1) {
                return sub_144f1cc50(a1, a2);
            }
        }
    }
    return v6;
}

int32_t sub_144f1cbb0(struct s_144f1cbb0_0 *a1)
{
    uint64_t v1;
    float v2;

    v1 = sub_144f1cc30(a1->f0x84_32);
    if ((uint32_t)v1 == 3) {
        v2 = a1->f0x60_f32 / a1->f0x64_f32;
        if (__builtin_expect(!!(!(v2 > as_f32((uint32_t)sub_144f1cc10((uint8_t)a1->f0x7c_32)))), 0)) {
            v1 = 3;
        } else {
            v1 = 3 - (uint32_t)((a1->f0x83_8 & 0x20) == 0);
        }
    }
    return v1;
}

float sub_144f1cc10(uint8_t a1)
{
    if ((a1 & 2) == 0) {
        return 1.8040477f;
    }
    return *(float_u *)&g_1484a1028;
}

int32_t sub_144f1cc30(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 4 || a1 == 1) {
        v1 = 1;
    } else {
        if (__builtin_expect(!!(a1 == 32), 0)) {
            return 2;
        }
        v1 = 3;
    }
    return v1;
}

int8_t sub_144f1cc50(struct s_144f1cc50_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    float v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x40_32;
    v2 = *(uint128_t *)((void *)a1 + 48);
    v3 = *(uint128_t *)((void *)a1 + 32);
    v4 = a1->f0x60_f32 / a1->f0x64_f32;
    local_18 = *(uint128_t *)a1;
    local_38 = v2;
    local_28 = v3;
    local_48 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_58 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
    return sub_144f1d680(a2, &local_18, &local_28, &local_38, &local_48, &local_58);
}

void sub_144f1ccd0(void *a1, void *a2, void *a3, struct s_144f1ccd0_3 *a4, uint64_t a5)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65,
        v66, v67, v68, v70, v71, v72, v73, v74, v75, v76, v77;
    void *v3, *v48, *v78;
    uint32_t v45;
    uint64_t v46, v47;
    int32_t v51, v60, v69;
    uint8_t local_238[32];
    uint8_t local_218[48];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[32];
    uint8_t local_168[128];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = (void *)a5;
    v4 = insert128(0x40000000, as_u32(f32_round_trunc(f32_fma(2.0f, a4->f0x200_f32, 0.5f))), 0, 32);
    v5 = v_shuffle32x4(v_shuffle32x4(v4, (uint128_t)as_u32(f32_round_trunc(f32_fma(-a4->f0x214_f32, 2.0f, 0.5f))), 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3);
    local_198 = v_shuffle32x4(v5, v4, 0, 1, 2, 4);
    v6 = *(uint128_t *)((void *)a4 + 240);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v6, v1) & v_fcmp_ole32x4(v2, v6)) & 7) == 0), 1)) {
        *(uint128_t *)v3 = insert128(0, (uint64_t)v5, 64, 64);
        *(uint64_u *)a1 = 0x3f8000003f800000;
        *(uint64_u *)(a1 + 8) = 0x3f8000003f800000;
    } else {
        v7 = v_fadd32x4(v1, v2);
        v8 = v_fsub32x4(v1, v2);
        v9 = *(uint128_t *)((void *)a4 + 1440);
        v10 = a4->f0x5ac_32;
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = v_fmul32x4(v_fsub32x4(v7, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)local_168 = v12;
        v13 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v8, u128(0xbf800000bf800000, 0x3f800000bf800000), v7));
        v14 = v_shuffle32x4(v_fmul32x4(v12, v9), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_shuffle32x4(v_fmul32x4(v13, v9), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v11);
        v19 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v11);
        v20 = v_fneg32x4(v8);
        v21 = v_fmul32x4(v_fmuladd32x4(v8, u128(0x3f800000bf800000, 0x3f8000003f800000), v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v22 = v_shuffle32x4(v_fmul32x4(v21, v9), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v11);
        v25 = v_fmul32x4(v_fmuladd32x4(v8, u128(0x3f800000bf800000, 0xbf8000003f800000), v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)&local_168[16] = v25;
        *(uint128_t *)&local_168[32] = v13;
        *(uint128_t *)&local_168[48] = v21;
        v26 = v_shuffle32x4(v_fmul32x4(v25, v9), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v11);
        *(uint128_t *)&local_218[16] = v_shuffle32x4(v_shuffle32x4(v18, v28, 0, 4, 1, 5), insert128(v24, (uint64_t)v19, 64, 64), 0, 1, 6, 4);
        v29 = v_fmul32x4(v_fmuladd32x4(v20, u128(0x3f800000bf800000, 0x3f8000003f800000), v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v30 = v_fmul32x4(v_fmuladd32x4(v20, u128(0x3f800000bf800000, 0xbf8000003f800000), v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)&local_168[64] = v29;
        v31 = v_shuffle32x4(v_fmul32x4(v29, v9), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v11);
        v34 = v_shuffle32x4(v_fmul32x4(v30, v9), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), v11);
        v37 = v_fmul32x4(v_fadd32x4(v7, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v38 = v_shuffle32x4(v_fmul32x4(v37, v9), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), v11);
        v41 = v_fmul32x4(v_fmuladd32x4(v20, u128(0xbf800000bf800000, 0x3f800000bf800000), v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)&local_168[80] = v41;
        *(uint128_t *)&local_168[96] = v30;
        *(uint128_t *)&local_168[112] = v37;
        v42 = v_shuffle32x4(v_fmul32x4(v41, v9), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v11);
        *(uint128_t *)&local_218[32] = v_shuffle32x4(v_shuffle32x4(v33, v44, 0, 4, 1, 5), insert128(v40, (uint64_t)v36, 64, 64), 0, 1, 6, 4);
        v45 = ((uint32_t)((v_fcmp_uge32x4(v40, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 7) | (((uint32_t)((v_fcmp_uge32x4(v36, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 6) | ((uint32_t)((v_fcmp_uge32x4(v44, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 5)) | (((uint32_t)((v_fcmp_uge32x4(v33, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 4) | (uint32_t)(((v_fcmp_uge32x4(v18, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) + ((uint64_t)((v_fcmp_uge32x4(v28, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 1) + ((uint64_t)((v_fcmp_uge32x4(v19, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 2) + ((uint64_t)((v_fcmp_uge32x4(v24, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 3)));
        v46 = 0;
        v47 = (uint64_t)local_168;
        v48 = (void *)&g_1463dd3e8;
        v49 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v50 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            if (__builtin_expect(!!((v45 >> ((uint32_t)v46 & 0x1f)) & 1), 0)) {
                v51 = *(uint32_u *)(v48 - 8);
                if (__builtin_expect(!!(!((v45 >> ((uint32_t)v51 & 0x1f)) & 1)), 0)) {
                    v52 = *(uint32_u *)(local_238 + ((int64_t)v51 << 2) + 48);
                    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                    v54 = *(uint32_u *)(local_238 + (v46 << 2) + 48);
                    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                    v56 = (uint128_t)as_u32(as_f32((uint32_t)v53) - as_f32((uint32_t)v55));
                    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                    v58 = rcpps(v57);
                    local_1b8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58), v_fmuladd32x4(v_fneg32x4(v55), *(uint128_u *)(local_238 + ((int64_t)v51 << 4) + 208), v_fmul32x4(v53, *(uint128_u *)v47)));
                    sub_144f1d2e0(a4, local_218, &local_1b8);
                    v59 = *(uint128_t *)local_218;
                    v49 = v_fmin_x86_32x4(v59, v49);
                    v50 = v_fmax_x86_32x4(v59, v50);
                }
                v60 = *(uint32_u *)(v48 - 4);
                if (__builtin_expect(!!(!((v45 >> ((uint32_t)v60 & 0x1f)) & 1)), 0)) {
                    v61 = *(uint32_u *)(local_238 + ((int64_t)v60 << 2) + 48);
                    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
                    v63 = *(uint32_u *)(local_238 + (v46 << 2) + 48);
                    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                    v65 = (uint128_t)as_u32(as_f32((uint32_t)v62) - as_f32((uint32_t)v64));
                    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                    v67 = rcpps(v66);
                    local_1c8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67), v_fmuladd32x4(v_fneg32x4(v64), *(uint128_u *)(local_238 + ((int64_t)v60 << 4) + 208), v_fmul32x4(v62, *(uint128_u *)v47)));
                    sub_144f1d2e0(a4, local_218, &local_1c8);
                    v68 = *(uint128_t *)local_218;
                    v49 = v_fmin_x86_32x4(v68, v49);
                    v50 = v_fmax_x86_32x4(v68, v50);
                }
                v69 = *(uint32_u *)v48;
                if ((v45 >> ((uint32_t)v69 & 0x1f)) & 1) goto continue_b5;
                v70 = *(uint32_u *)(local_238 + ((int64_t)v69 << 2) + 48);
                v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
                v72 = *(uint32_u *)(local_238 + (v46 << 2) + 48);
                v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                v74 = (uint128_t)as_u32(as_f32((uint32_t)v71) - as_f32((uint32_t)v73));
                v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                v76 = rcpps(v75);
                local_1d8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v76, v75, u128(0xbf800000bf800000, 0xbf800000bf800000))), v76, v76), v_fmuladd32x4(v_fneg32x4(v73), *(uint128_u *)(local_238 + ((int64_t)v69 << 4) + 208), v_fmul32x4(v71, *(uint128_u *)v47)));
                sub_144f1d2e0(a4, local_218, &local_1d8);
                v77 = *(uint128_t *)local_218;
            } else {
                local_1e8 = *(uint128_t *)v47;
                sub_144f1d2e0(a4, &local_1a8, &local_1e8);
                v77 = local_1a8;
            }
            v49 = v_fmin_x86_32x4(v77, v49);
            v50 = v_fmax_x86_32x4(v77, v50);
        continue_b5:
            v46 = v46 + 1;
            v47 = v47 + 16;
            v48 = v48 + 12;
        } while (v46 != 8);
        v78 = (void *)a5;
        *(uint128_t *)&local_188[16] = v50;
        *(uint128_t *)local_188 = v49;
        sub_144f1d5f0(a1, local_188, &local_198, v78);
    }
    return;
}

void sub_144f1d2e0(struct s_144f1d350_0 *a1, void *a2, struct s_144f1d2e0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint8_t local_58[64];

    sub_144f1d350(a1, local_58);
    v1 = a3->f0x4_32;
    v2 = a3->f0x0_32;
    v3 = a3->f0x8_32;
    v4 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)local_58, v_fmuladd32x4(*(uint128_t *)&local_58[16], v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)&local_58[48])));
    v5 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
    v6 = rcpps(v5);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), v4);
    return;
}

void sub_144f1d350(struct s_144f1d350_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;

    v1 = *(uint128_t *)((void *)a1 + 144);
    v2 = a1->f0x44_32;
    v3 = *(uint128_t *)((void *)a1 + 176);
    v4 = a1->f0x4c_32;
    v5 = *(uint128_t *)((void *)a1 + 128);
    v6 = a1->f0x40_32;
    v7 = *(uint128_t *)((void *)a1 + 160);
    v8 = a1->f0x48_32;
    v9 = a1->f0x5c_32;
    v10 = a1->f0x6c_32;
    v11 = a1->f0x7c_32;
    v12 = a1->f0x58_32;
    v13 = a1->f0x54_32;
    v14 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0)))));
    v15 = a1->f0x50_32;
    v16 = a1->f0x68_32;
    v17 = a1->f0x64_32;
    v18 = v_fmuladd32x4(v7, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v13, v13, 0, 0, 0, 0)))));
    v19 = a1->f0x60_32;
    v20 = a1->f0x78_32;
    v21 = a1->f0x74_32;
    v22 = v_fmuladd32x4(v7, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v17, v17, 0, 0, 0, 0)))));
    v23 = a1->f0x70_32;
    v24 = a1->f0x8_32;
    v25 = a1->f0xc_32;
    v26 = a1->f0x3c_32;
    v27 = a1->f0x4_32;
    v28 = a1->f0x1c_32;
    v29 = v_fmuladd32x4(v7, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v21, v21, 0, 0, 0, 0)))));
    v30 = a1->f0x0_32;
    v31 = a1->f0x2c_32;
    v32 = a1->f0x18_32;
    v33 = a1->f0x14_32;
    v34 = v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v18))));
    v35 = a1->f0x10_32;
    v36 = a1->f0x28_32;
    v37 = a1->f0x24_32;
    v38 = v_fmuladd32x4(v22, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v18))));
    v39 = a1->f0x20_32;
    v40 = a1->f0x38_32;
    v41 = a1->f0x30_32;
    v42 = v_fmuladd32x4(v22, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v18))));
    v43 = a1->f0x34_32;
    v44 = (uint32_t)v34;
    v45 = *(uint128_t *)((void *)a1 + 512);
    v46 = *(uint128_t *)((void *)a1 + 528);
    v47 = *(uint128_t *)((void *)a1 + 544);
    v48 = v_fmuladd32x4(v22, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v18))));
    v49 = *(uint128_t *)((void *)a1 + 560);
    v50 = (uint32_t)v38;
    v51 = (uint32_t)v42;
    *(uint128_t *)a2 = v_fmuladd32x4(v47, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v34, v34, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v46))));
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v47, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v38, v38, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v46))));
    v52 = (uint32_t)v48;
    *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v47, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v42, v42, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v46))));
    *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v47, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v48, v48, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v46))));
    return;
}

void sub_144f1d5f0(void *a1, void *a2, struct s_144f1d5f0_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v4;

    v1 = a3->f0x4_32;
    v2 = v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3, 4, 1, 6, 3);
    v3 = v_fmin_x86_32x4(v2, v_fmax_x86_32x4(0, *(uint128_u *)a2));
    *(uint128_t *)a2 = v3;
    v4 = a2 + 16;
    v5 = v_fmin_x86_32x4(v2, v_fmax_x86_32x4(0, *(uint128_u *)v4));
    *(uint128_t *)v4 = v5;
    v6 = v_fsub32x4(v5, v3);
    v7 = *(uint128_t *)a3;
    v8 = rcpps(v7);
    v9 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8);
    *(uint128_t *)a4 = insert128(v_fmul32x4(v9, v3), (uint64_t)v_fmul32x4(v9, v5), 64, 64);
    v10 = (uint32_t)v6;
    v11 = (uint128_t)as_u32(a3->f0x0_f32 * a3->f0x4_f32);
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = rcpps(v12);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 1, 1, 5, 5)));
    return;
}

int8_t sub_144f1d680(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    uint64_t v6, v7;
    uint128_t local_718;
    uint128_t local_708;
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a6;
    v5 = *(uint128_t *)a5;
    local_1d8 = v1;
    v6 = sub_144da2150(a1, &local_1d8);
    if ((uint8_t)v6 != 0) {
        v7 = (v6 & 0xffffffffffffff00) | 1;
    } else {
        local_6f8 = v5;
        v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
        v9 = v_fmuladd32x4(v4, v4, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v10 = rsqrtps(v9);
        v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
        v12 = rcpps(v11);
        local_1c8 = *(uint128_t *)a2;
        v13 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12);
        v14 = v_fmul32x4(v13, v5);
        v15 = v_fmuladd32x4(v_fneg32x4(v11), v13, v4);
        v16 = v_fmul32x4(v14, v4);
        v17 = v_fmuladd32x4(v3, v14, v1);
        v18 = v_fmul32x4(v16, u128(0x3ec3ef153ec3ef15, 0x3ec3ef153ec3ef15));
        local_6e8 = v_fmul32x4(v15, v5);
        local_718 = v18;
        local_1f8 = v8;
        local_218 = v2;
        local_1e8 = v17;
        local_208 = v16;
        local_228 = v18;
        sub_144f1de10(local_1b8, &local_1e8, &local_1f8, &local_208, &local_218, &local_228);
        local_708 = v1;
        v19 = v_fmuladd32x4(v_fneg32x4(v16), u128(0x3ec3ef153ec3ef15, 0x3ec3ef153ec3ef15), u128(0x8000000080000000, 0x8000000080000000));
        local_248 = v8;
        local_238 = v17;
        local_258 = v16;
        local_268 = v2;
        local_278 = v19;
        sub_144f1de10(local_1a8, &local_238, &local_248, &local_258, &local_268, &local_278);
        v20 = v_fmuladd32x4(v_fneg32x4(v14), v4, u128(0x8000000080000000, 0x8000000080000000));
        local_298 = v2;
        local_288 = v17;
        local_2a8 = v20;
        local_2b8 = v8;
        v21 = local_718;
        local_2c8 = v21;
        sub_144f1de10(local_198, &local_288, &local_298, &local_2a8, &local_2b8, &local_2c8);
        local_2e8 = v2;
        local_2d8 = v17;
        local_2f8 = v20;
        local_308 = v8;
        local_318 = v19;
        sub_144f1de10(local_188, &local_2d8, &local_2e8, &local_2f8, &local_308, &local_318);
        local_338 = v8;
        local_328 = v17;
        local_348 = v20;
        local_358 = v2;
        local_368 = v19;
        sub_144f1de10(local_178, &local_328, &local_338, &local_348, &local_358, &local_368);
        local_388 = v8;
        local_378 = v17;
        local_398 = v20;
        local_3a8 = v2;
        local_3b8 = v21;
        sub_144f1de10(local_168, &local_378, &local_388, &local_398, &local_3a8, &local_3b8);
        local_3d8 = v2;
        local_3c8 = v17;
        local_3e8 = v16;
        local_3f8 = v8;
        local_408 = v19;
        sub_144f1de10(local_158, &local_3c8, &local_3d8, &local_3e8, &local_3f8, &local_408);
        local_428 = v2;
        local_418 = v17;
        local_438 = v16;
        local_448 = v8;
        local_458 = v21;
        sub_144f1de10(local_148, &local_418, &local_428, &local_438, &local_448, &local_458);
        v22 = local_6f8;
        v23 = local_6e8;
        v24 = v_fmuladd32x4(v22, v3, local_708);
        local_478 = v8;
        v25 = v_fmul32x4(v23, u128(0x3ec3ef153ec3ef15, 0x3ec3ef153ec3ef15));
        local_468 = v24;
        local_488 = v23;
        local_498 = v2;
        local_4a8 = v25;
        sub_144f1de10(local_138, &local_468, &local_478, &local_488, &local_498, &local_4a8);
        v26 = v_fmuladd32x4(v_fneg32x4(v23), u128(0x3ec3ef153ec3ef15, 0x3ec3ef153ec3ef15), u128(0x8000000080000000, 0x8000000080000000));
        local_4c8 = v8;
        local_4b8 = v24;
        local_4d8 = v23;
        local_4e8 = v2;
        local_4f8 = v26;
        sub_144f1de10(local_128, &local_4b8, &local_4c8, &local_4d8, &local_4e8, &local_4f8);
        v27 = v_fmuladd32x4(v_fneg32x4(v22), v15, u128(0x8000000080000000, 0x8000000080000000));
        local_518 = v2;
        local_508 = v24;
        local_528 = v27;
        local_538 = v8;
        local_548 = v25;
        sub_144f1de10(local_118, &local_508, &local_518, &local_528, &local_538, &local_548);
        local_568 = v2;
        local_558 = v24;
        local_578 = v27;
        local_588 = v8;
        local_598 = v26;
        sub_144f1de10(local_108, &local_558, &local_568, &local_578, &local_588, &local_598);
        local_5b8 = v8;
        local_5a8 = v24;
        local_5c8 = v27;
        local_5d8 = v2;
        local_5e8 = v26;
        sub_144f1de10(local_f8, &local_5a8, &local_5b8, &local_5c8, &local_5d8, &local_5e8);
        local_608 = v8;
        local_5f8 = v24;
        local_618 = v27;
        local_628 = v2;
        local_638 = v25;
        sub_144f1de10(local_e8, &local_5f8, &local_608, &local_618, &local_628, &local_638);
        local_658 = v2;
        local_648 = v24;
        local_668 = v23;
        local_678 = v8;
        local_688 = v26;
        sub_144f1de10(local_d8, &local_648, &local_658, &local_668, &local_678, &local_688);
        local_6a8 = v2;
        local_698 = v24;
        local_6b8 = v23;
        local_6c8 = v8;
        local_6d8 = v25;
        sub_144f1de10(local_c8, &local_698, &local_6a8, &local_6b8, &local_6c8, &local_6d8);
        v7 = sub_144f1de40(a1, &local_1c8, 17);
    }
    return v7;
}

void sub_144f1de10(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    *(uint128_t *)a1 = v_fmuladd32x4(*(uint128_t *)a5, *(uint128_u *)a6, v_fmuladd32x4(*(uint128_t *)a3, *(uint128_t *)a4, *(uint128_u *)a2));
    return;
}
