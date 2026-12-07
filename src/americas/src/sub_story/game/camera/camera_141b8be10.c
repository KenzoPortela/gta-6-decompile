#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b8be10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/peds/peds_140824790.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_14521e1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14521e460.h"
#include "americas/src/sub_story/game/animation/animation_14521eb60.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/task/ai_14576a340.h"
#include "americas/src/sub_story/game/audio/audio_145884940.h"

void sub_141b8be10(struct class_146415e10 *a1, struct s_1411f0150_0 *a2, float a3, struct s_141b8be10_3 *a4, uint8_t a5, uint64_t a6)
{
    struct s_141b8be10_32 *v1, *v57;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v6, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27,
        v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48,
        v49, v59, v61;
    struct s_141b8be10_33 *v4;
    struct s_141b8be10_34 *v5;
    float v7, v8, v9, v15, v23, v30, v50, v51, v58;
    uint8_t v46, v56;
    struct s_141b8be10_35 *v52;
    uint64_t v53, v54, v55;
    uint32_t v60;
    uint8_t local_488[16];
    uint128_t local_478;
    uint8_t local_468[16];
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint8_t local_428[16];
    uint8_t local_418[16];
    uint8_t local_408[16];
    uint128_t local_3f8;
    uint8_t local_3e8[16];
    uint8_t local_3d8[16];
    uint8_t local_3c8[16];
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint8_t local_378[312];
    uint8_t local_228[312];

    v1 = (struct s_141b8be10_32 *)a1->f0x10_64;
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(a4->f0x9c_32);
    if (v2 == NULL) {
        local_478 = 0;
        v3 = 0;
    } else {
        sub_144e40a00(v2, &local_478);
        v3 = local_478;
    }
    v4 = (struct s_141b8be10_33 *)sub_144dd79f0(v1->f0x9c_32);
    v5 = (struct s_141b8be10_34 *)v4->f0x11e8_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v_fmul32x4(v3, v3);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * v7, 0.5f), v8, v8) * v7)) * a3, 10.0f);
    if (v5->f0x950_64 == (uint64_t)a4) {
        v9 = f32_max_x86(v9, 8.0f);
    } else if ((uint64_t)a4 == a6) {
        v9 = f32_max_x86(v9, 2.5f);
    }
    local_438 = *(uint128_t *)((void *)a4 + 112);
    sub_144dc3790(&local_438, local_488);
    if ((a4->f0xfa_8 & 0xfe) == 12) {
        class_1462e6510__vf70((struct class_1462e6510 *)a4, local_228);
        v10 = *(uint128_t *)&local_228[16];
        v11 = *(uint128_t *)((void *)a4 + 80);
        v12 = *(uint128_t *)local_488;
        v13 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v10, *(uint128_u *)local_228), v10);
        v14 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
        v15 = as_f32((uint32_t)v14) + 6.0f;
        v16 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = (uint128_t)as_u32(v15 * 0.5f);
        v21 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v13, insert128(v13, as_u32(as_f32((uint32_t)v13) + 1.0f), 0, 32), 4, 5, 2, 3), insert128(v14, as_u32(v15), 0, 32), 0, 4, 2, 3), 0x40800000, 0, 1, 4, 3);
        v22 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v_fmul32x4(v11, v_shuffle32x4(v20, v20, 0, 0, 0, 0)), v12);
    } else {
        v23 = *(float_u *)&local_488[8] + -0.2f;
        *(uint32_u *)local_378 = 0x3dcccccd;
        *(float_u *)local_468 = v23;
        sub_141b8c520(local_228, a4, local_468, local_378, 1, 0);
        sub_14521e210(local_228, local_378);
        v24 = *(uint128_t *)&local_378[48];
        v25 = *(uint128_t *)local_378;
        v26 = v_fsub32x4(v25, *(uint128_u *)&local_378[16]);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = as_f32(rsqrtss((uint32_t)v29));
        v31 = v_fsub32x4(v25, v24);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34);
        v21 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v36, insert128(v29, as_u32(f32_fma(f32_fma(-0.5f, v30 * v30 * as_f32((uint32_t)v29), 0.5f), v30, v30) * as_f32((uint32_t)v29)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v29)), 0, 32), 0, 4, 2, 3), (uint128_t)as_u32(*(float_u *)&local_228[96] - *(float_u *)&local_228[100]), 0, 1, 4, 3), v36, 0, 1, 2, 4);
        v12 = *(uint128_t *)local_228;
        v22 = v_fmul32x4(v_fadd32x4(v24, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    if (a5 != 0) {
        if ((*(uint8_t *)(sub_144fa1860(v1->f0x9c_32) + 3676) & 0x40) == 0) {
            v37 = v12;
        } else {
            v38 = *(uint128_t *)((void *)a4 + 80);
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            v43 = v_shuffle32x4(v21, v21, 1, 1, 3, 3);
            v37 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v_fmul32x4(v38, v_shuffle32x4(v21, v21, 1, 1, 5, 5)), v12);
            v21 = v_shuffle32x4(v21, insert128(v43, as_u32(as_f32((uint32_t)v43) * 4.0f), 0, 32), 0, 4, 2, 3);
        }
    } else {
        v37 = v12;
    }
    *(uint16_u *)&local_228[310] = 0xffff;
    *(uint128_t *)&local_228[16] = 0;
    *(uint64_u *)&local_228[288] = 0;
    *(uint8_t *)&local_228[308] = 0;
    v44 = atan2f(a4->f0x44_32, a4->f0x54_32);
    v45 = v_fadd32x4(v21, u128(0x3f000000, 0x0));
    local_388 = v45;
    local_398 = v_fadd32x4(v37, u128(0xbe800000, 0x0));
    sub_140824790(local_228, &local_398, &local_388, v44, 7);
    if ((uint8_t)sub_1411f0150(a2, local_228) == 0) {
        sub_1450bc1b0((void *)v5 + 2376, 0);
        return;
    }
    if ((a4->f0xfa_8 & 0xfe) != 12) {
        v46 = (uint8_t)sub_144ee7100(a4);
        if ((((uint64_t)a4 != a6) & v46) != 0) {
            return;
        }
        if ((v4->f0x10_8 & 2) != 0) {
            v47 = local_478;
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
            v51 = as_f32(rsqrtss(as_u32(v50)));
            if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v50), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v51 * v51 * v50, -0.5f, 0.5f), v51, v51) * v50), 0, 32))) > 5.8f)) {
                return;
            }
        }
        v52 = (struct s_141b8be10_35 *)sub_144eb3750(a4->f0x9c_32);
        if (v52 != NULL) {
            if ((uint8_t)sub_144e238f0(v52->f0x9c_32) != 0) {
                v53 = (uint64_t)local_3c8;
                v54 = (uint64_t)local_3d8;
                v55 = (uint64_t)local_3e8;
                goto L_b18;
            }
        }
        v56 = v46 ^ 1;
        local_3f8 = v12;
        v57 = (struct s_141b8be10_32 *)a1->f0x10_64;
        local_448 = v22;
        local_458 = v21;
        if (((uint8_t)sub_141b8c690(v57, a2, a4, &local_448, &local_3f8, &local_458, v9) | v56) != 0) {
            return;
        }
        v53 = (uint64_t)local_408;
        v54 = (uint64_t)local_418;
        v55 = (uint64_t)local_428;
    L_b18:
        *(uint128_t *)v53 = v21;
        *(uint128_t *)v54 = v12;
        *(uint128_t *)v55 = v22;
        sub_145884940(a1->f0x10_64, a2, a4, v55, v54, v53, a3);
        return;
    }
    v58 = *(float_u *)(sub_144e2a320(a4->f0x9c_32) + 420);
    v59 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v58 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v58 == 0.0f) & 0x3f800000);
    sub_14576a340(local_468, a4, insert128(v59, as_u32(as_f32((uint32_t)v59) * v9), 0, 32));
    v60 = *(uint32_u *)&local_468[12];
    *(uint16_u *)&local_378[310] = 0xffff;
    *(uint128_t *)&local_378[16] = 0;
    v61 = *(uint128_t *)local_468;
    *(uint64_u *)&local_378[288] = 0;
    *(uint8_t *)&local_378[308] = 0;
    local_3a8 = v45;
    local_3b8 = v_fadd32x4(v61, u128(0xbe800000, 0x0));
    sub_140824790(local_378, &local_3b8, &local_3a8, v60, 7);
    if ((uint8_t)sub_1411f0150(a2, local_378) != 0) {
        return;
    }
    sub_1450bc1b0((void *)v5 + 2376, 0);
    return;
}

struct s_14521eb60_0 *sub_141b8c520(struct s_14521eb60_0 *a1, void *a2, void *a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_58[80];

    v1 = a6;
    v2 = a5;
    *(uint128_t *)((void *)a1 + 80) = 0;
    *(uint64_u *)&local_58[72] = 0xffffffffffffffff;
    *(ptr_u *)local_58 = a2;
    *(uint32_u *)&local_58[8] = *(uint32_u *)a3;
    *(uint32_u *)&local_58[12] = *(uint32_u *)a4;
    *(uint8_t *)&local_58[16] = v2;
    *(uint64_u *)&local_58[24] = v1;
    *(uint32_u *)&local_58[32] = 0;
    *(uint64_u *)&local_58[40] = 0;
    *(uint32_u *)&local_58[48] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(uint32_u *)&local_58[64] = 0x40000000;
    sub_141b8c5a0(a1, local_58);
    return a1;
}

void sub_141b8c5a0(struct s_14521eb60_0 *a1, struct s_141b8c5a0_1 *a2)
{
    void *v1, *v4, *v11;
    v256_t v2, v5, v6, v12, v13;
    struct s_141b8c5a0_32 *v3;
    uint128_t v7, v8, v9, v10, v14, v15;
    uint8_t local_88[48];
    uint8_t local_58[64];

    v1 = (void *)a2->f0x18_64;
    if (v1 != NULL) {
        v2 = *(v256_u *)v1;
        *(v256_u *)&local_58[32] = *(v256_u *)(v1 + 32);
        *(v256_u *)local_58 = v2;
    } else {
        v3 = (struct s_141b8c5a0_32 *)a2->f0x0_64;
        v4 = (void *)v3->f0x38_64;
        if (v4 == NULL) {
            v5 = *(v256_u *)((void *)v3 + 64);
            v6 = *(v256_u *)((void *)v3 + 80);
            v7 = trunc128_256(v6);
            v8 = extract128_256(v6, 128);
            v9 = trunc128_256(v5);
            v10 = extract128_256(v5, 128);
            v11 = (void *)v3 + 112;
        } else {
            v12 = *(v256_u *)(v4 + 80);
            v13 = *(v256_u *)(v4 + 96);
            v7 = trunc128_256(v13);
            v8 = extract128_256(v13, 128);
            v9 = trunc128_256(v12);
            v10 = extract128_256(v12, 128);
            v11 = v4 + 128;
        }
        *(v256_u *)&local_88[16] = concat256_128(v8, v7);
        *(v256_u *)local_88 = concat256_128(v10, v9);
        v14 = *(uint128_t *)v11;
        *(v256_u *)&local_58[16] = *(v256_u *)&local_88[16];
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(v256_u *)local_58 = *(v256_u *)local_88;
        *(uint128_t *)&local_58[48] = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    }
    sub_140371ae0(a1, a2, local_58);
    sub_14521e720(a1, a2->f0x8_32);
    sub_14521e750(a1); return;
}

int32_t sub_141b8c690(struct s_141b8c690_0 *a1, struct s_1411f0150_0 *a2, struct s_141b8c690_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t rbx;
    float v1, v17, v23, v24, v25, v33, v35, v36, v37, v38, v44, v46;
    uint32_t v2;
    uint128_t v3, v7, v11, v12, v13, v14, v15, v16, v18, v19, v21, v27, v28, v29, v30, v31, v32, v34,
        v39, v40, v41, v42, v43, v45;
    struct s_144eb6c10_0 *v4;
    uint64_t v5, v8, v9, v10, v20, v26;
    int32_t v6;
    struct s_1451bb950_0 *v22;
    void *v47;
    uint8_t local_324[12];
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[144];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[312];

    v1 = as_f32(a7);
    v2 = a3->f0x9c_32;
    v3 = *(uint128_t *)a6;
    if (*(uint8_t *)&g_148765742 != 1) {
        v4 = (struct s_144eb6c10_0 *)sub_144f85630(v2);
        if (v4 == NULL) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        local_248 = *(uint128_t *)a5;
        if ((uint8_t)sub_140ce5ac0(v4, &local_248, local_2f8, local_324, 0, 0, 34, 0x7f7fffff) == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v6 = *(uint32_u *)local_324;
        if (v6 > 32) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        if (!(v1 > 0.0f)) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v7 = insert128(0x40400000, as_u32(f32_max_x86(3.0f, as_f32((uint32_t)v3))), 0, 32);
        v8 = (uint32_t)(v6 + 2);
        v5 = 0;
        for (;;) {
            v9 = sub_144eb7050(v4, (uint32_t)(v8 - 1));
            v10 = sub_144eb7050(v4, (uint32_t)v8);
            if (((v10 == 0) | (v9 == 0)) != 0) goto continue_b28;
            v11 = *(uint128_u *)v9;
            v12 = *(uint128_u *)v10;
            v13 = v_fsub32x4(v12, v11);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = as_f32(rsqrtss((uint32_t)v16));
            v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v16)), 0, 32) & insert128(v16, as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * as_f32((uint32_t)v16), 0.5f), v17, v17) * as_f32((uint32_t)v16)), 0, 32);
            if (!(as_f32((uint32_t)v18) > 0.1f)) goto continue_b28;
            v19 = atan2f(as_f32((uint32_t)v11) - as_f32((uint32_t)v12), v_shuffle32x4(v13, v13, 1, 1, 3, 3));
            *(uint16_u *)&local_238[310] = 0xffff;
            *(uint128_t *)&local_238[16] = 0;
            *(uint64_u *)&local_238[288] = 0;
            *(uint8_t *)&local_238[308] = 0;
            local_268 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v13, v_fadd32x4(v11, u128(0xbe800000, 0x0)));
            local_258 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v7, u128(0x40800000, 0x0), 0, 1, 6, 7), insert128(v18, as_u32(as_f32((uint32_t)v18) + 1.0f), 0, 32), 0, 4, 2, 3), v7, 0, 1, 2, 4), u128(0x3f000000, 0x0));
            sub_140824790(local_238, &local_268, &local_258, v19, 7);
            if ((uint8_t)sub_1411f0150(a2, local_238) == 0) {
                v20 = a1->f0x9c_32;
                goto L_b16;
            }
            v5 = (v5 & 0xffffffffffffff00) | 1;
        continue_b28:
            if ((uint32_t)v8 != 34) {
                v8 = (uint32_t)v8 + 1;
            } else {
                break;
            }
        }
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v21 = *(uint128_t *)a4;
    v22 = (struct s_1451bb950_0 *)sub_14522be80(v2);
    if (v22 == NULL) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    *(ptr_u *)&local_324[4] = a1;
    if (!(v1 > 0.0f)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v23 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    v24 = v23 * 0.25f;
    *(uint16_u *)&local_2f8[48] = 0;
    *(uint64_u *)&local_2f8[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_2f8[60] = 0;
    *(uint8_t *)&local_2f8[32] = 0;
    *(uint64_u *)&local_2f8[36] = 0x2300000000;
    *(uint128_t *)&local_2f8[16] = 0;
    v25 = f32_max_x86(v24, f32_min_x86(v23, v1));
    *(v256_u *)&local_2f8[80] = v256(0, 0, 0, 0);
    *(uint128_t *)local_2f8 = v21;
    *(float_u *)&local_2f8[44] = v25;
    *(uint16_u *)&local_2f8[33] = 1;
    v26 = sub_1451bb950(v22, local_2f8);
    if ((uint8_t)v26 == 0) {
        v5 = (uint32_t)v26;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v27 = *(uint128_t *)&local_2f8[80];
    v28 = v_shuffle32x4(v3, 0x40800000, 0, 1, 4, 3);
    v29 = v_fsub32x4(v27, v21);
    *(uint64_u *)&local_2f8[112] = 0x8000000080000000;
    *(uint64_u *)&local_2f8[120] = 0x8000000080000000;
    v30 = atan2f(v29 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v29, v29, 1, 1, 3, 3));
    v31 = v_fmul32x4(v29, v29);
    *(uint128_t *)&local_2f8[128] = v28;
    *(uint16_u *)&local_238[310] = 0xffff;
    *(uint128_t *)&local_238[16] = 0;
    *(uint64_u *)&local_238[288] = 0;
    *(uint8_t *)&local_238[308] = 0;
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = as_f32(rsqrtss((uint32_t)v32));
    v34 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v32)), 0, 32) & insert128(v32, as_u32(f32_fma(f32_fma(-0.5f, v33 * v33 * as_f32((uint32_t)v32), 0.5f), v33, v33) * as_f32((uint32_t)v32)), 0, 32);
    local_318 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v29, v_fadd32x4(v21, u128(0xbe800000, 0x0)));
    local_308 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v28, insert128(v34, as_u32(as_f32((uint32_t)v34) + 1.0f), 0, 32), 0, 4, 2, 3), v3, 0, 1, 2, 4), u128(0x3f000000, 0x0));
    sub_140824790(local_238, &local_318, &local_308, v30, 7);
    if ((uint8_t)sub_1411f0150(a2, local_238) != 0) {
        if (v25 >= v1) {
            v5 = (uint32_t)v26;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v35 = v1 - v25;
        v5 = (rbx & 0xffffffffffffff00) | 1;
        if (!(v35 > 0.0f)) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v36 = v35;
        v37 = f32_max_x86(0.0f, v24 - v25);
        for (;;) {
            *(uint16_u *)&local_2f8[48] = 0;
            *(uint64_u *)&local_2f8[52] = 0xffffffffffffffff;
            *(uint64_u *)&local_2f8[60] = 0;
            *(uint8_t *)&local_2f8[32] = 0;
            *(uint64_u *)&local_2f8[36] = 0x2300000000;
            v38 = f32_max_x86(v37, f32_min_x86(v23, v36));
            *(uint8_t *)&local_2f8[34] = 0;
            *(uint128_t *)&local_2f8[16] = 0;
            *(v256_u *)&local_2f8[80] = v256(0, 0, 0, 0);
            *(uint128_t *)local_2f8 = v27;
            *(float_u *)&local_2f8[44] = v38;
            *(uint8_t *)&local_2f8[33] = 1;
            if ((uint8_t)sub_1451bb950(v22, local_2f8) == 0) {
                v5 = (uint32_t)v26;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v39 = *(uint128_t *)&local_2f8[80];
            v40 = v_fsub32x4(v39, v27);
            v41 = atan2f(v40 ^ *(uint128_u *)&local_2f8[112], v_shuffle32x4(v40, v40, 1, 1, 3, 3));
            v42 = v_fmul32x4(v40, v40);
            *(uint16_u *)&local_238[310] = 0xffff;
            *(uint128_t *)&local_238[16] = 0;
            *(uint64_u *)&local_238[288] = 0;
            *(uint8_t *)&local_238[308] = 0;
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = as_f32(rsqrtss((uint32_t)v43));
            v45 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v43)), 0, 32) & insert128(v43, as_u32(f32_fma(f32_fma(v44 * v44 * as_f32((uint32_t)v43), -0.5f, 0.5f), v44, v44) * as_f32((uint32_t)v43)), 0, 32);
            local_308 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_2f8[128], insert128(v45, as_u32(as_f32((uint32_t)v45) + 1.0f), 0, 32), 0, 4, 2, 3), v3, 0, 1, 2, 4), u128(0x3f000000, 0x0));
            local_318 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v40, v_fadd32x4(v27, u128(0xbe800000, 0x0)));
            sub_140824790(local_238, &local_318, &local_308, v41, 7);
            if ((uint8_t)sub_1411f0150(a2, local_238) == 0) break;
            if (v38 >= v36) {
                v5 = (uint32_t)v26;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v46 = v36 - v38;
            if (!(v46 > 0.0f)) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v36 = v46;
            v37 = f32_max_x86(0.0f, v37 - v38);
            v27 = v39;
        }
    }
    v20 = *(uint32_u *)(*(uint64_u *)&local_324[4] + 156);
L_b16:
    v47 = *(ptr_u *)(sub_144dd79f0(v20) + 4584);
    if (v47 == NULL) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    sub_1450bc1b0(v47 + 2376, 0);
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
