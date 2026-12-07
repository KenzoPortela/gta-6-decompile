#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ca95c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/network/network_140114b70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_14361a960.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1453ede80.h"

void sub_142ca95c0(struct s_142ca95c0_0 *a1, struct s_142ca95c0_1 *a2)
{
    uint128_t v1;
    uint8_t local_38[25];

    if ((uint8_t)sub_142ca9650(a1->f0x0_64, a1->f0x34_32) == 0) {
        if ((uint8_t)sub_1407caee0(a1->f0x30_32, a1->f0x34_32) == 0) {
            v1 = sub_142ca96d0(a1, a2);
            *(uint128_t *)local_38 = 0;
            *(uint64_u *)&local_38[16] = 0x3f80000000000000;
            *(uint8_t *)&local_38[24] = 2;
            sub_144e2d0f0(local_38, v1);
            *(uint128_t *)a2 = *(uint128_t *)local_38;
            a2->f0x10_64 = *(uint64_u *)&local_38[16];
            a2->f0x18_8 = *(uint8_t *)&local_38[24];
        } else {
            a1->f0x34_32 = 0xffffffff;
        }
    }
    return;
}

int8_t sub_142ca9650(struct s_142ca9650_0 *a1, int32_t a2)
{
    uint8_t v1;
    struct s_142ca9650_32 *v2;
    struct s_144e2d5a0_0 *v3;
    uint128_t v4;
    uint8_t local_c[4];

    v1 = 1;
    if (*(uint8_t *)&g_14a94fc10 == 1) {
        if (((a2 < 0) | (a1 == NULL)) == 0) {
            v2 = (struct s_142ca9650_32 *)sub_144d9f7c0(a1->f0x9c_32);
            if (v2 == NULL) {
                v1 = 1;
            } else {
                v3 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v2);
                v4 = sub_144e2d5a0(v3, v2->f0x8_64 & 0xfffffffffffffff0, local_c, 0, 0);
                v1 = 1e-6f > as_f32((uint32_t)v4);
            }
        }
    }
    return v1;
}

float sub_142ca96d0(struct s_142ca96d0_0 *a1, struct s_142ca96d0_1 *a2)
{
    uint128_t v1, v3;
    uint32_t v2;
    uint128_t local_48;

    ((void (*)(FD_ANYARGS))sub_14361a960)(*(uint32_u *)&g_14a94fc2c, *(uint32_u *)&g_14a94fc30, a1->f0x34_32, *(uint32_u *)&g_14a94fc24,   &v1);
    local_48 = *(uint128_t *)a2;
    v2 = a2->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v2, 1,   &v3);
    return sub_1453ede80(atan2f((uint128_t)a1->f0x20_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x24_32), v3, v1);
}

int32_t sub_142ca9770(struct s_142ca9770_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6;
    uint32_t v7;

    v1 = sub_14020cf90(a1->f0x8_64, a2);
    if ((uint8_t)v1 == 0) {
        a1->f0x8_64 = (uint64_t)a2;
        v2 = *(uint128_t *)a3;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        *(uint128_t *)((void *)a1 + 32) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
        a1->f0x30_32 = *(uint32_u *)&g_14a94fc24;
        v7 = *(uint32_u *)&g_14abbef40;
        a1->f0x34_32 = v7;
        v1 = v7;
    }
    return v1;
}

int32_t sub_142ca97f0(uint32_t a1)
{
    return a1 >> 31;
}

void sub_142ca9800(struct s_142ca9800_0 *a1)
{
    a1->f0x14_32 = *(uint32_u *)&g_14a94fc3c;
    a1->f0x18_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_142ca9820(uint32_t a1, int32_t a2)
{
    return sub_1407caee0(a1, (uint32_t)a2);
}

void *sub_142ca9830(struct s_142ca9830_0 *a1, uint128_t a2, struct s_142ca9830_2 *a3, uint128_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1, v10;
    uint64_t v2, v11, v20, v21;
    void *v3, *v12, *v19, *v46, *v47, *v48, *v49;
    uint128_t v4, v5, v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v22, v23, v24, v25, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v50, v51, v52, v54,
        v55, v56, v57, v59;
    struct s_142ca9830_32 *v26;
    struct s_142ca9830_33 *v37;
    float v53, v58;
    uint8_t local_ac[4];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = a1->f0x9c_32;
    v2 = sub_144e63d10(v1);
    sub_144e40a00(sub_1450bb780(v1), local_98);
    v3 = (void *)(v2 + 2096);
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)local_98;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
        *(uint128_t *)local_98 = *(uint128_t *)v3;
    }
    *(uint32_u *)&local_98[8] = 0;
    v10 = a3->f0x9c_32;
    v11 = sub_144e63d10(v10);
    sub_144e40a00(sub_1450bb780(v10), local_a8);
    v12 = (void *)(v11 + 2096);
    v13 = *(uint128_t *)v12;
    v14 = *(uint128_t *)local_a8;
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
        *(uint128_t *)local_a8 = *(uint128_t *)v12;
    }
    *(uint32_u *)&local_a8[8] = 0;
    v19 = (void *)a5;
    v20 = sub_144d9f7c0(a1->f0x9c_32);
    v21 = sub_144d9f7c0(a3->f0x9c_32);
    if (((v21 == 0) | (v20 == 0)) == 0) {
        *(uint32_u *)local_78 = 0x3f800000;
        *(uint64_u *)&local_78[8] = 0x500000000;
        sub_1409c7a60(local_78, 1.0f);
        *(uint32_u *)&local_78[4] = 0x3f000000;
        v22 = sub_144e2d5a0(local_78, a1, local_88, 2, 0);
        v23 = *(uint128_t *)local_98;
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (as_f32((uint32_t)v22) * as_f32((uint32_t)v22) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
            v26 = (struct s_142ca9830_32 *)sub_144edcaf0(v20);
            *(uint64_u *)local_88 = v26->f0x0_64;
            *(uint64_u *)&local_88[8] = v26->f0x8_64;
            if (as_f32((uint32_t)sub_144e2d5a0(local_88, a1, local_ac, 0, 0)) >= 1.001f) {
                v27 = *(uint128_t *)local_98;
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = rsqrtps(v30);
                *(uint128_t *)local_98 = v_fcmp_olt32x4(0, v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
                v32 = (uint32_t)sub_144e2d5a0(local_88, a1, local_ac, 2, 0);
                *(uint128_t *)local_98 = v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)local_98);
            }
        }
        v33 = sub_144e2d5a0(local_78, a3, local_88, 2, 0);
        v34 = *(uint128_t *)local_a8;
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        if (as_f32((uint32_t)v33) * as_f32((uint32_t)v33) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) {
            v37 = (struct s_142ca9830_33 *)sub_144edcaf0(v21);
            *(uint64_u *)local_88 = v37->f0x0_64;
            *(uint64_u *)&local_88[8] = v37->f0x8_64;
            if (as_f32((uint32_t)sub_144e2d5a0(local_88, a3, local_ac, 0, 0)) >= 1.001f) {
                v38 = *(uint128_t *)local_a8;
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                *(uint128_t *)local_a8 = v_fcmp_olt32x4(0, v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
                v43 = (uint32_t)sub_144e2d5a0(local_88, a3, local_ac, 2, 0);
                *(uint128_t *)local_a8 = v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)local_a8);
            }
        }
    }
    v44 = *(uint128_t *)local_a8;
    v45 = *(uint128_t *)local_98;
    v46 = (void *)a10;
    v47 = (void *)a9;
    v48 = (void *)a8;
    v49 = (void *)a7;
    v50 = v_shuffle32x4((uint128_t)*(uint64_u *)v19, (uint128_t)*(uint32_u *)v19, 0, 1, 5, 4);
    v51 = v_shuffle32x4(v_fmul32x4(v50, v_fsub32x4(v45, v44)), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
    if (!(0.0f > v53)) {
        *(uint128_t *)v48 = *(uint128_t *)local_a8;
        *(uint128_t *)v49 = *(uint128_t *)local_98;
        *(uint128_t *)v47 = 0;
        v54 = 0;
    } else {
        v55 = (uint128_t)as_u32(v53 * (1.0f + as_f32(a6)));
        v56 = v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v50 ^ u128(0x8000000080000000, 0x8000000080000000));
        v57 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(a2, a4, 0, 4, 2, 3));
        v58 = as_f32((uint32_t)v_fdiv32x4(v57, v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))));
        v59 = (uint128_t)as_u32(1.0f - v58);
        *(uint128_t *)v49 = v_fmuladd32x4(v56, v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0), v45);
        *(uint128_t *)v48 = v_fmuladd32x4(v_fneg32x4(v56), v_shuffle32x4(v59, v59, 0, 0, 0, 0), v44);
        *(uint128_t *)v47 = v_fsub32x4(*(uint128_t *)v49, v45);
        v54 = v_fsub32x4(*(uint128_t *)v48, v44);
    }
    *(uint128_t *)v46 = v54;
    return v46;
}

void sub_142ca9d10(struct s_142ca9d10_0 *a1, void *a2, struct s_142ca9d10_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v8, v10, v11, v14, v17, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v59, v60, v61;
    float v4, v5, v6, v7, v15, v16, v18, v19, v20, v21, v22, v62, v63, v64;
    void *v9, *v58;
    struct s_142ca9d10_32 *v12;
    uint32_t v13, v23, v65;
    uint128_t local_88;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4));
    v7 = 1.0f / v6;
    if (__builtin_expect(!!(v6 > 1e-6f), 0)) {
        v8 = insert128(v1, as_u32(as_f32((uint32_t)v1) * v7), 0, 32);
    } else {
        v8 = 0;
    }
    v9 = (void *)a6;
    v10 = (uint128_t)a3->f0x4_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v11 = atan2f(v8, v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v6), 0, 32), insert128(v10, as_u32(as_f32((uint32_t)v10) * v7), 0, 32), u128(0x8000000080000000, 0x8000000080000000)));
    v12 = (struct s_142ca9d10_32 *)sub_144ecfea0(sub_144d9f7c0(a1->f0x9c_32));
    local_88 = *(uint128_t *)v12;
    v13 = v12->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v13, 1,   &v14);
    v15 = as_f32((uint32_t)v11) - as_f32((uint32_t)v14);
    v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v17 = fmodf(v16 + v15, 6.2831855f);
    v18 = as_f32((uint32_t)v17) - v16;
    *(uint32_u *)a4 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32));
    v19 = *(float_u *)&g_14a94fc34;
    v20 = *(float_u *)&g_14a94fc38 - v19;
    if (v20 != 0.0f) {
        v21 = v6 - v19;
        if (v21 != 0.0f) {
            v22 = v21 / v20;
            v23 = (uint32_t)~(int32_t)-(int32_t)(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22));
        } else {
            v23 = 0;
        }
    } else {
        v23 = 0;
    }
    *(uint32_u *)v9 = v23;
    v24 = *(uint128_t *)((void *)a1 + 80);
    v25 = *(uint128_t *)((void *)a1 + 64);
    v26 = *(uint128_t *)((void *)a1 + 112);
    v27 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v24), 0, 0, 1, 6, 3);
    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = *(uint128_t *)(a2 + 112);
    v37 = *(uint128_t *)(a2 + 80);
    v38 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v25), 0, 0, 1, 6, 3);
    v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v41 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v42 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v39, v39, 1, 3), v36), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v40, v40, 1, 3), v_fneg32x4(v26))), 0, 0, 1, 6, 3);
    v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = rsqrtps(v44);
    v46 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v37), 0, 0, 1, 6, 3);
    v47 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = rsqrtps(v49);
    v51 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50);
    v52 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7)), v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v_shuffle32x4(v33, v33, 1, 2, 4, 7)));
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_shuffle64x2(v56, v56, 1, 2))), 1)) {
        v57 = v_fmul32x4(v51, v38);
    } else {
        v57 = v_fmuladd32x4(v_fneg32x4(v51), v38, u128(0x8000000080000000, 0x8000000080000000));
    }
    v58 = (void *)a5;
    v59 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v46), v57), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = as_f32((uint32_t)v_select32x4(insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v61))), 0, 32)));
    v63 = as_f32((uint32_t)as_u128(acosf(f32_min_x86(v62, as_f32(as_u32(v62) ^ 0x80000000))))) + -1.5707964f;
    if (v63 != 0.0f) {
        v64 = v63 * 0.63661975f;
        v65 = (uint32_t)~(int32_t)-(int32_t)(v64 < 0.0f) & as_u32(f32_min_x86(1.0f, v64));
    } else {
        v65 = 0;
    }
    *(uint32_u *)v58 = v65;
    return;
}
