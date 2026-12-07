#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142c08950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/network/network_141237900.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"
#include "americas/src/sub_story/game/script/script_14196df30.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0b0b0.h"
#include "americas/src/sub_story/game/task/ai_143be3a00.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t sub_142c08950(struct s_142c08950_0 *a1, struct s_142c0adf0_0 *a2, struct s_142c0adf0_1 *a3)
{
    uint32_t v1;

    v1 = a1->f0x28_32;
    if (v1 == 1) {
        return sub_142c0ade0(a2, a3);
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    return sub_142c0ade0(a2, a3);
}

__regs_t sub_142c08980(struct s_142c08980_0 *a1, struct s_142c08980_1 *a2, struct s_142c08980_2 *a3)
{
    uint128_t xmm0;
    uint32_t v1, v7, v10, v11;
    uint16_t v2;
    void *v3;
    uint128_t v4, v5, v6;
    int8_t v8;
    uint64_t v9;

    v1 = a1->f0x28_32;
    if (v1 == 1) {
        return __tailcall(sub_142c0add0(a2, a3->f0x8_16));
    }
    if (v1 != 0) {
        return __regs(  v1,   xmm0);
    }
    v2 = a3->f0x8_16;
    v3 = *(ptr_u *)(a2->f0x8_64 + 32);
    v4 = v_fsub32x4(*(uint128_t *)(v3 + 32), *(uint128_u *)(v3 + 48));
    v5 = (uint32_t)v4;
    v6 = v_fcmp_oeq32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0));
    v7 = movemask32x4(v6);
    v8 = ~(uint8_t)v7;
    v9 = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
    if ((v8 & 7) == 0) {
        return __regs(  v9,   v6);
    }
    if (v2 != 0) {
        v10 = a2->f0x128_32;
        if (v10 < 4) {
            v11 = v10 + 1;
            a2->f0x128_32 = v11;
            return __regs(  v11,   v6);
        }
        a2->f0x154_8 = a2->f0x154_8 | 2;
        return __regs(  v10,   v6);
    }
    a2->f0x128_32 = 0;
    return __regs(  v9,   v6);
}

void sub_142c089b0(struct s_142c089b0_0 *a1, struct s_14026db50_1 *a2, struct s_142c089f0_2 *a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v2;

    v1 = a5;
    v2 = a1->f0x28_32;
    if (__builtin_expect(!!(v2 == 1), 1)) {
        sub_142c08b80(a2); return;
    }
    if (v2 == 0) {
        sub_142c089f0(a1, a2, a3, a4, v1);
    }
    return;
}

void sub_142c089f0(struct s_142c08e00_0 *a1, struct s_14026db50_1 *a2, struct s_142c089f0_2 *a3, uint128_t a4, uint32_t a5)
{
    uint16_t v1;
    float v2;
    uint64_t v3, v6;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13;
    struct s_142c089f0_32 *v5;
    uint128_t local_78;

    if ((uint8_t)sub_142c08e00(a1, a2, a3->f0x0_64, a3->f0x8_16, a5) != 0) {
        sub_142c09010(a1, a2, a4); return;
    }
    v1 = a3->f0x8_16;
    if (v1 == 0) {
        v2 = 0.0f;
        v3 = 0;
        v4 = 0;
    } else {
        v3 = 0;
        v5 = (struct s_142c089f0_32 *)a3->f0x0_64;
        v4 = 0;
        v6 = (uint64_t)((uint32_t)v1 << 6) * 5;
        do {
            if (v3 == 0) {
                v3 = v5->f0xc8_64;
            }
            v4 = v_fadd32x4(v4, *(uint128_u *)((void *)v5 + 64));
            sub_142c0ac20(a2, v5);
            v5 = (void *)v5 + 320;
            v6 = v6 - 320;
        } while (v6 != 0);
        v2 = (float)(int32_t)(uint32_t)a3->f0x8_16;
    }
    v7 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
    v8 = rcpps(v7);
    v9 = v_fmul32x4(v4, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    local_78 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    sub_142c09810(a4, a2, &local_78, v3, (void *)a1 + 48);
    return;
}

uint64_t sub_142c08b80(struct s_142c08b80_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    struct s_142c08b80_33 *v24;
    float v25, v26;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)((void *)a1 + 80);
    v2 = *(uint128_t *)((void *)a1 + 96);
    v3 = *(uint128_t *)((void *)a1 + 112);
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v4);
    sub_14026db50(&local_98, a1, (uint32_t)(uint16_t)v4 | 0x10000);
    v5 = local_98;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v8, v_fmul32x4(v9, v9)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    v11 = v_shuffle32x4(v1, v3, 0, 4, 1, 5);
    v12 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
    v13 = (uint32_t)v10;
    v14 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v1, v3, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v11, v12, 0, 4, 1, 5))));
    v15 = (uint64_t)v14;
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v18) & v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19)), v14), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = atan2f(v_shuffle64x2(v14, v14, 1, 2), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    v23 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v24 = *(ptr_u *)(a1->f0x8_64 + 32);
    v25 = -0.06981317f - as_f32((uint32_t)v22);
    v26 = v24->f0x20_f32 - v24->f0x40_f32;
    v27 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v22), -1.91f, 0.33f));
    v28 = (uint128_t)as_u32(v25 * v25);
    v29 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v30 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v29, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v31 = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 2, 4, 7), v23));
    v32 = (uint128_t)as_u32(v26 * v26 * 1.9320796f);
    v33 = v_fmul32x4(v8, v_shuffle32x4(v32, v32, 0, 0, 0, 0));
    v34 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    local_a8 = v_fmuladd32x4(v33, v_fmul32x4(v10, v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), u128(0xbf30a3d7bf30a3d7, 0xbf30a3d7bf30a3d7), u128(0xbe3851ecbe3851ec, 0xbe3851ecbe3851ec))), v_fmul32x4(v_fmul32x4(v33, v_fcmp_olt32x4(0, v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v31)), v_shuffle32x4(v27, v27, 0, 0, 0, 0)));
    return sub_14084f050(a1, &local_a8);
}

int8_t sub_142c08e00(struct s_142c08e00_0 *a1, struct s_14026db50_1 *a2, void *a3, uint16_t a4, uint32_t a5)
{
    uint64_t rax;
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v15, v18, v19, v20;
    uint64_t v9, v14, v17;
    uint32_t v16;
    uint128_t local_88;

    if (a1->f0x30_8 != 1) {
        return 0;
    }
    v1 = as_f32(a5) + a1->f0x20_f32;
    if (v1 >= a1->f0xfc_f32) {
        return 0;
    }
    v2 = *(uint128_t *)((void *)a1 + 128);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = *(uint128_t *)((void *)a2 + 128);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v4);
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fround_rtz32x4(v_fmul32x4(v6, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7)));
    v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    v10 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), ((uint128_t)v9 << 64) | v9, 0, 1, 2, 4);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v3, v3, 1, 3), v2), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v11, v11, 1, 3), v_fneg32x4(v10))), *(uint128_u *)((void *)a1 + 272)), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))) {
        if (a4 == 0) {
            return !(0.0f >= a1->f0xf4_f32) & (uint8_t)(v_fcmp_ugt32x4((uint128_t)a1->f0xf0_32, 0) & v_fcmp_ugt32x4((uint128_t)a1->f0xf8_32, 0));
        }
        v14 = (uint64_t)((uint32_t)a4 << 6) * 5;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v15);
        v16 = (uint32_t)(uint16_t)v15 | 0x10000;
        v17 = 0;
        for (;;) {
            v18 = *(uint128_t *)(a3 + v17 + 64);
            ((void (*)(FD_ANYARGS))sub_14026db50)(&local_88, a2, v16,   &rax);
            v19 = v_shuffle32x4(v_fmul32x4(v18, local_88), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) break;
            v17 = v17 + 320;
            if (v14 == v17) {
                return !(0.0f >= a1->f0xf4_f32) & (uint8_t)(v_fcmp_ugt32x4((uint128_t)a1->f0xf0_32, 0) & v_fcmp_ugt32x4((uint128_t)a1->f0xf8_32, 0));
            }
        }
        a1->f0xfc_f32 = v1;
        return 0;
    }
    a1->f0xfc_f32 = v1;
    return 0;
}

void sub_142c09010(struct s_142c09010_0 *a1, struct s_142c09010_1 *a2, float a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v24, v25, v26, v28, v32, v33, v34, v48, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v65, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v107, v108, v109, v111, v112, v113, v114, v115, v116, v117;
    void *v2, *v64, *v67, *v93, *v106, *v110;
    uint64_t v10;
    float v23, v27, v29, v30, v31, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v49, v50,
        v51, v54;
    int32_t v46;
    v256_t v94;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint8_t local_158[48];
    uint8_t local_128[80];
    uint128_t local_d8;
    uint8_t local_c8[16];

    a2->f0x19_8 = a2->f0x19_8 | 0x80;
    v1 = *(uint128_t *)((void *)a1 + 128);
    v2 = (void *)a2 + 128;
    v3 = *(uint128_t *)v2;
    v4 = *(uint128_t *)((void *)a1 + 112);
    v5 = *(uint128_t *)((void *)a1 + 272);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v3);
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v7));
    v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v10 << 64) | v10, 0, 1, 2, 4);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v4);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v11), v14);
    v17 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v1), v14), v5), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v_fmul32x4(v16, v5), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v21);
    sub_14026db50(local_c8, a2, (uint32_t)(uint16_t)v21 | 0x10000);
    v22 = *(uint128_t *)local_c8;
    v23 = a1->f0xf4_f32;
    *(uint128_t *)&local_128[64] = v22;
    v24 = v_shuffle64x2(v16, v16, 1, 2);
    v25 = v_shuffle32x4(v_fmul32x4(v22, v5), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v23 * (1.0f / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))));
    v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v29 = a1->f0xf8_f32;
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    v31 = f32_fma(a3, as_f32((uint32_t)v28), v30) * v27;
    v32 = *(uint128_t *)&g_146dd5290;
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
    v36 = as_f32(rsqrtss(as_u32(v35)));
    v37 = *(float_u *)&local_c8[8];
    v38 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v35) & as_u32(f32_fma(f32_fma(v36 * v36 * v35, -0.5f, 0.5f), v36, v36) * v35));
    v39 = v38 * a3;
    local_164 = as_u32(v39);
    v40 = v37 - v39;
    if (__builtin_expect(!!(!(v29 > v30 * v27)), 0)) {
        v41 = v23 - v29;
        if (!(v41 > 0.0f)) {
            v42 = as_f32((uint32_t)v24);
            v43 = 1.05f;
        } else {
            v44 = (v31 - v29) / v41;
            v45 = a1->f0xf0_f32;
            v46 = a1->f0xc0_32;
            v47 = f32_fma(v44, v23 - v45, v45);
            local_168 = as_u32(v47 * a1->f0xe8_f32);
            v48 = sinf(v46);
            v42 = f32_fma(as_f32((uint32_t)v48), as_f32(local_168), v47 * v47 * (v38 * -0.5f));
            v43 = as_f32((uint32_t)as_u128(powf(v44, 0.4f))) + 1.05f;
        }
    } else if (!(v29 > 0.0f)) {
        v42 = as_f32((uint32_t)v24);
        v43 = 1.05f;
    } else {
        v49 = v31 * a1->f0xf0_f32 / v29;
        v50 = v49 * a1->f0xe8_f32;
        v42 = f32_fma(v50, as_f32((uint32_t)as_u128(sinf(a1->f0xc0_32))), v49 * v49 * (v38 * -0.5f));
        v43 = 2.05f;
    }
    v51 = 1.0f / a3;
    v52 = *(uint128_t *)&local_128[64];
    v53 = *(uint128_t *)((void *)a1 + 256);
    v54 = v31 / v23;
    v55 = v_shuffle32x4(v52, (uint128_t)as_u32(f32_fma(-v51, f32_fma(-f32_min_x86(v43, 1.0f), v42 - as_f32((uint32_t)v24), v40 * a3), v40)), 0, 1, 4, 3);
    v56 = v_shuffle32x4(v_fmul32x4(v55, v53), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_shuffle32x4(v_fmul32x4(v53, (uint128_t)(uint64_t)v16), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = sinf(v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v54 < 0.445f), 0, 32), insert128(v28, as_u32(v54 * 3.5298793f), 0, 32), insert128(0x4035230a, as_u32(f32_fma(v54, 2.8302636f, 0.311329f)), 0, 32)));
    v61 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v60), a1->f0x9c_f32, -f32_fma(a3, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))))) * v51);
    v62 = v_fmuladd32x4(v53, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v55);
    if (a1->f0xa8_8 == 1) {
        v63 = a1->f0xb0_32;
        v64 = (void *)a2 + 96;
        v65 = a1->f0xb4_32;
        v66 = a1->f0xb8_32;
        v67 = (void *)a2 + 80;
        v68 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)a2 + 112), 4, 5, 6, 3), v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)v64, 4, 5, 6, 3), v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)v67)));
        v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = rsqrtps(v71);
        v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v68);
        v74 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = rsqrtps(v76);
        v78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v62);
        v79 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7)), v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7), v_shuffle32x4(v73, v73, 1, 2, 4, 7)));
        v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = rsqrtps(v82);
        v84 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v82);
        if (((v_fcmp_ueq32x4(0, v84) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v82)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v85 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v82) & v84;
            v86 = rcpps(v85);
            v87 = asinf(v85);
            v88 = (uint128_t)as_u32(a3);
            v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
            v90 = (uint32_t)v87;
            v91 = rcpps(v89);
            v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v85, v86, u128(0xbf800000bf800000, 0xbf800000bf800000)), v86, v_fneg32x4(v86)), v_fmul32x4(v_fmul32x4(v79, v_shuffle32x4(v90, v90, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v91, v89, u128(0xbf800000bf800000, 0xbf800000bf800000)), v91, v_fneg32x4(v91))));
            sub_144e43930(a2, local_158);
            v93 = (void *)a2->f0x20_64;
            if (v93 == NULL) {
                v94 = *(v256_u *)v67;
                *(v256_u *)&local_128[16] = *(v256_u *)v64;
                *(v256_u *)local_128 = v94;
                v95 = *(uint128_t *)v2;
                v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v95, v95, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_128[48] = v_fmuladd32x4(v_shuffle64x2(v96, v96, 1, 3), 0x4200000042000000, v95);
            } else {
                VCALL(v93, 39)(v93, local_128, *(uint64_u *)local_158);
            }
            v97 = *(uint128_t *)local_128;
            v98 = *(uint128_t *)&local_128[32];
            v99 = *(uint128_t *)&local_128[16];
            v100 = v_shuffle32x4(v97, v98, 0, 4, 1, 5);
            v101 = v_shuffle32x4(v99, 0, 0, 4, 1, 5);
            v102 = v_shuffle32x4(v100, v101, 2, 6, 3, 7);
            v103 = (uint32_t)v92;
            v104 = v_fmuladd32x4(v102, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v100, v101, 0, 4, 1, 5), v_shuffle32x4(v103, v103, 0, 0, 0, 0)));
            v105 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v97, v98, 2, 6, 3, 7), v_shuffle32x4(v99, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v92, v92, 2, 2, 6, 6), v104);
            sub_144e43930(a2, &local_160);
            v106 = (void *)a2->f0x20_64;
            if (!(v106 == NULL)) {
                VCALL(v106, 38)(v106, local_158, local_160, 1);
                v107 = *(uint128_t *)local_158;
                v109 = *(uint128_t *)&local_158[32];
                v108 = *(uint128_t *)&local_158[16];
            } else {
                if (a2->f0x156_8 != 2) {
                    v107 = 0x7f7fffff;
                    v108 = 0x7f7fffff00000000;
                    v109 = u128(0x7f7fffff, 0x0);
                } else {
                    *(uint64_u *)local_158 = 0;
                    *(uint64_u *)&local_158[8] = 0xffffffff00000000;
                    *(uint16_u *)&local_158[16] = 1;
                    if ((a2->f0x18_8 & 0x20) != 0) {
                        v107 = 0x7f7fffff;
                        v108 = 0x7f7fffff00000000;
                        v109 = u128(0x7f7fffff, 0x0);
                    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 97))(a2, local_158, v102, v104)   == 0) {
                        v107 = 0x7f7fffff;
                        v108 = 0x7f7fffff00000000;
                        v109 = u128(0x7f7fffff, 0x0);
                    } else {
                        v110 = (void *)a2->f0x8_64;
                        VCALL(v110, 9)(v110, local_158);
                        v111 = *(uint128_t *)local_158;
                        v107 = v_shuffle32x4(0, v111, 4, 1, 2, 3);
                        v108 = v_shuffle32x4(v111, 0, 4, 1, 6, 7);
                        v109 = v_shuffle32x4(v111, 0, 4, 5, 2, 7);
                    }
                }
            }
            v112 = (uint32_t)v105;
            v113 = v_fmuladd32x4(v109, v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_fmuladd32x4(v108, v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_fmul32x4(v107, v_shuffle32x4(v112, v112, 0, 0, 0, 0))));
            v114 = (uint32_t)v113;
            *(uint128_t *)local_158 = v_fmuladd32x4(v_shuffle32x4(v113, v113, 2, 2, 6, 6), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v113, v113, 1, 1, 5, 5), *(uint128_u *)&local_128[16], v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), *(uint128_u *)local_128)));
            sub_144e43930(a2, &local_160);
            sub_1417081a0(a2, local_160, local_158);
        }
    }
    v115 = v_shuffle64x2(v62, v62, 1, 2);
    v116 = v_fsub32x4(v_shuffle32x4(v62, insert128(v115, as_u32(as_f32((uint32_t)v115) + as_f32(local_164)), 0, 32), 0, 1, 4, 3), v52);
    sub_144e43930(a2, local_128);
    v117 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 7))(a2, *(uint64_u *)local_128, 1, 0, 0);
    local_d8 = v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v116);
    sub_14196df30(a2, &local_d8);
    return;
}

void sub_142c09810(float a1, struct s_142c09810_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_142c09810_32 *v1;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48,
        v49, v50, v51, v52, v55, v56, v57, v59, v61, v62, v68, v69, v70, v71, v72, v73, v74, v75, v78,
        v80, v81, v84, v86, v87, v88, v89, v90, v91, v92, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v117, v118, v119, v120, v121,
        v122, v123, v124, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v144, v145, v146, v147, v148, v149, v150, v151, v153, v155, v156, v157,
        v158, v159, v161, v163, v164, v165, v166, v167, v168, v169, v170, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195,
        v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211,
        v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v224, v226, v227, v228, v229,
        v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245,
        v246, v247, v248, v249;
    void *v4, *v12, *v35;
    struct s_142c09810_33 *v5, *v34;
    v256_t v13;
    uint32_t v17, v60, v63, v65, v66, v76;
    float v31, v46, v53, v54, v58, v64, v67, v77, v79, v82, v83, v85, v93, v114, v115, v116, v125, v143,
        v154, v162, v171, v174, v223, v225;
    bool v152, v160;
    struct s_142c09810_34 *v172;
    uint64_t v173;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint8_t local_2c8[64];
    uint8_t local_288[80];
    uint8_t local_238[128];
    uint8_t local_1b8[144];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return;
    }
    if (__builtin_expect(!!(a2->f0x156_8 != 1), 0)) {
        return;
    }
    v1 = (struct s_142c09810_32 *)a5;
    local_2cc = as_u32(a1);
    v2 = *(uint128_t *)((void *)v1 + 240);
    sub_144e43930(a2, local_1b8);
    v3 = VCALL(a2, 7)(a2, *(uint64_u *)local_1b8, 1, 0, 0);
    sub_144e43930(a2, local_2c8);
    v4 = (void *)a2->f0x20_64;
    if (v4 == NULL) {
        if (a2->f0x156_8 == 2) {
            *(uint64_u *)local_1b8 = 0;
            *(uint64_u *)&local_1b8[8] = 0xffffffff00000000;
            *(uint16_u *)&local_1b8[16] = 1;
            if ((a2->f0x18_8 & 0x20) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 97))(a2, local_1b8)   != 0) {
                    v5 = (struct s_142c09810_33 *)a2->f0x8_64;
                    VCALL(v5, 9)(v5, local_1b8);
                    v6 = *(uint128_t *)local_1b8;
                    v7 = v_shuffle32x4(0, v6, 4, 1, 2, 3);
                    v8 = v_shuffle32x4(v6, 0, 4, 1, 6, 7);
                    *(uint128_t *)local_238 = v7;
                    *(uint128_t *)&local_238[112] = v7;
                    *(uint128_t *)&local_238[80] = v8;
                    *(uint128_t *)&local_238[16] = v8;
                    v9 = v_shuffle32x4(v6, 0, 4, 5, 2, 7);
                    goto L_b9;
                }
            }
        }
        *(uint64_u *)&local_238[112] = 0x7f7fffff;
        *(uint64_u *)&local_238[120] = 0;
        *(uint64_u *)local_238 = 0x7f7fffff;
        *(uint64_u *)&local_238[8] = 0;
        *(uint64_u *)&local_238[80] = 0x7f7fffff00000000;
        *(uint64_u *)&local_238[88] = 0;
        *(uint64_u *)&local_238[16] = 0x7f7fffff00000000;
        *(uint64_u *)&local_238[24] = 0;
        v9 = u128(0x7f7fffff, 0x0);
    L_b9:
        *(uint128_t *)&local_238[32] = v9;
        *(uint128_t *)&local_238[96] = v9;
    } else {
        VCALL(v4, 38)(v4, local_238, *(uint64_u *)local_2c8, 1);
        v10 = *(uint128_t *)&local_238[16];
        v11 = *(uint128_t *)&local_238[32];
        *(uint128_t *)&local_238[112] = *(uint128_t *)local_238;
        *(uint128_t *)&local_238[96] = v11;
        *(uint128_t *)&local_238[80] = v10;
    }
    sub_144e43930(a2, local_2c8);
    v12 = (void *)a2->f0x20_64;
    if (v12 == NULL) {
        v13 = *(v256_u *)((void *)a2 + 80);
        *(v256_u *)&local_1b8[16] = *(v256_u *)((void *)a2 + 96);
        *(v256_u *)local_1b8 = v13;
        v14 = *(uint128_t *)((void *)a2 + 128);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_1b8[48] = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    } else {
        VCALL(v12, 39)(v12, local_1b8, *(uint64_u *)local_2c8);
    }
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v16);
    v17 = (uint32_t)(uint16_t)v16 | 0x10000;
    sub_14026db50(&local_e8, a2, v17);
    v18 = local_e8;
    *(uint128_t *)&local_238[64] = v18;
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    *(uint128_t *)&local_1b8[112] = v21;
    v23 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22);
    *(uint128_t *)&local_1b8[96] = v23;
    v24 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21) & v_fmul32x4(v23, v18);
    v25 = v_fsub32x4(v18, v2);
    *(uint128_t *)&local_1b8[128] = v25;
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v28, v_fmul32x4(v29, v29)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29);
    v31 = as_f32((uint32_t)v30) * as_f32((uint32_t)v28);
    v32 = insert128(v30, as_u32(v31), 0, 32);
    *(uint128_t *)&local_2c8[48] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v28)), 0, 32);
    sub_14026e160(&local_128, a2, v17);
    v33 = local_128;
    v34 = (struct s_142c09810_33 *)a2->f0x8_64;
    *(uint128_t *)&local_288[64] = v24;
    v35 = (void *)v34->f0x20_64;
    *(uint128_t *)&local_288[48] = v33;
    v36 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    *(uint128_t *)&local_1b8[80] = v38;
    *(uint128_t *)&local_288[32] = v39;
    v40 = v_fsub32x4(*(uint128_t *)(v35 + 32), *(uint128_u *)(v35 + 48));
    v41 = (uint32_t)v40;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v40, v_shuffle32x4(v41, v41, 0, 0, 0, 0))) & 7) != 0) {
        v42 = v_shuffle64x2(v40, v40, 1, 2);
        *(uint128_t *)&local_2c8[16] = v32;
        v43 = v_shuffle32x4(v40, v40, 1, 1, 3, 3);
        v44 = *(uint128_t *)((void *)a2 + 96);
        *(uint128_t *)&local_2c8[32] = v3;
        v45 = *(uint128_t *)((void *)a2 + 112);
        v46 = as_f32((uint32_t)v42) * 3.1415927f;
        *(uint128_t *)&local_238[48] = v44;
        v47 = v_shuffle32x4(v_fmul32x4(v24, v44), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v43, as_u32(as_f32((uint32_t)v43) * v46), 0, 32), insert128(v42, as_u32(v46 * as_f32((uint32_t)v40)), 0, 32), 0, 4, 2, 3), insert128(v43, as_u32(as_f32((uint32_t)v43) * (3.1415927f * as_f32((uint32_t)v40))), 0, 32), 0, 1, 4, 3), u128(0x3e8000003e800000, 0x3e8000003e800000));
        v50 = *(uint128_t *)((void *)a2 + 80);
        *(uint128_t *)&local_1b8[64] = v50;
        v51 = v_shuffle32x4(v_fmul32x4(v24, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)) & 0x7fffffff);
        v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)) & 0x7fffffff);
        v55 = v_shuffle64x2(v49, v49, 1, 2);
        v56 = v_shuffle32x4(v_fmul32x4(v45, v24), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)) & 0x7fffffff);
        *(uint128_t *)&local_288[16] = insert128(v55, as_u32(f32_fma(v58, as_f32((uint32_t)v55), f32_fma(v54, as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 3, 3)), v53 * as_f32((uint32_t)v49)))), 0, 32);
        local_2d0 = as_u32(f32_max_x86(as_f32((uint32_t)v43), as_f32((uint32_t)v42)) * 0.5f);
        if (!(as_f32((uint32_t)v40) - as_f32((uint32_t)v43) > 0.1f) || !(as_f32((uint32_t)v40) - as_f32((uint32_t)v42) > 0.1f)) {
            v59 = *(uint128_t *)&local_1b8[64];
            if (__builtin_expect(!!(!(as_f32((uint32_t)v43) - as_f32((uint32_t)v40) > 0.1f) || !(as_f32((uint32_t)v43) - as_f32((uint32_t)v42) > 0.1f)), 0)) {
                v60 = *(uint128_t *)&local_2c8[32];
                v61 = *(uint128_t *)&local_238[48];
                local_2d4 = 0;
                if (__builtin_expect(!!(!(as_f32((uint32_t)v42) - as_f32((uint32_t)v40) > 0.1f) || !(as_f32((uint32_t)v42) - as_f32((uint32_t)v43) > 0.1f)), 1)) {
                    v62 = 0;
                    v63 = v60;
                    goto L_b26;
                }
                v64 = f32_max_x86(as_f32((uint32_t)v40), as_f32((uint32_t)v43)) * 0.5f;
                v62 = v45;
                v63 = v60;
            } else {
                v62 = *(uint128_t *)&local_238[48];
                v64 = f32_max_x86(as_f32((uint32_t)v40), as_f32((uint32_t)v42)) * 0.5f;
                v61 = v62;
                v63 = *(uint128_t *)&local_2c8[32];
            }
            local_2d4 = as_u32(v64);
        L_b26:
            v31 = as_f32((uint32_t)*(uint128_t *)&local_2c8[16]);
        } else {
            v62 = *(uint128_t *)&local_1b8[64];
            v65 = *(uint128_t *)&local_2c8[32];
            v66 = *(uint128_t *)&local_2c8[16];
            v61 = *(uint128_t *)&local_238[48];
            local_2d4 = local_2d0;
            v31 = as_f32(v66);
            v59 = v62;
            v63 = v65;
        }
    } else {
        v67 = as_f32((uint32_t)v40) * 0.5f;
        v59 = *(uint128_t *)((void *)a2 + 80);
        v61 = *(uint128_t *)((void *)a2 + 96);
        local_2d0 = as_u32(v67);
        v45 = *(uint128_t *)((void *)a2 + 112);
        v68 = v_shuffle32x4(v_fmul32x4(v24, v59), 0, 0, 1, 2, 7);
        v69 = v_shuffle32x4(v_fmul32x4(v61, v24), 0, 0, 1, 2, 7);
        v70 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v71 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        *(uint128_t *)&local_288[16] = insert128(v40, as_u32(as_f32((uint32_t)v40) * 1.5707964f * v67), 0, 32);
        local_2d4 = 0;
        v72 = v_shuffle32x4(v_fmul32x4(v24, v45), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v62 = 0;
        v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)) & 0x7fffffff);
        v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)) & 0x7fffffff);
        v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)) & 0x7fffffff);
        v63 = v3;
    }
    *(uint128_t *)&local_2c8[32] = v62;
    v74 = *(uint128_t *)&local_288[32];
    v75 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74);
    v76 = *(uint128_u *)&local_2c8[48];
    if (__builtin_expect(!!(!(v53 > v54) || !(v53 > v58)), 1)) {
        if (!(!(v54 > v53) || !(v54 > v58))) {
            v77 = as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3)) * 0.5f;
            v59 = v61;
        } else {
            if (__builtin_expect(!!(!(v58 > v54) || !(v58 > v53)), 0)) {
                v77 = 0.0f;
                v59 = 0;
            } else {
                v77 = as_f32((uint32_t)v_shuffle64x2(v40, v40, 1, 2)) * 0.5f;
                v59 = v45;
            }
        }
    } else {
        v77 = as_f32((uint32_t)v40) * 0.5f;
    }
    *(float_u *)&local_2c8[16] = v77;
    v78 = *(uint128_t *)&local_288[48];
    v79 = v1->f0x100_f32;
    v80 = v_shuffle32x4((uint128_t)v63, (uint128_t)v63, 0, 0, 0, 0);
    v81 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), *(uint128_u *)&local_1b8[80]);
    v82 = as_f32(as_u32(v31) & v76);
    *(float_u *)&local_288[32] = v82 * v82;
    v83 = v1->f0x104_f32;
    if (v79 > 0.0f || v83 > 0.0f) {
        v84 = rcpps(v80);
        v85 = as_f32((uint32_t)*(uint128_t *)&local_288[16]);
        v86 = v_shuffle32x4(v_fmul32x4(v78, *(uint128_u *)&local_288[64]), 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = (uint128_t)as_u32(f32_fma(-(*(float_u *)&local_288[32] * 0.615f * v85), v83, -(v82 * 1.23f * (v85 * v79))) * f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)) & 0x7fffffff) * 0.05f), v1->f0x108_f32, -1.0f));
        v89 = v_fmul32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28), v_fmul32x4(v30, *(uint128_u *)&local_1b8[128] ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84)), v_shuffle32x4(v88, v88, 0, 0, 0, 0));
        v90 = (uint128_t)as_u32(1.0f / as_f32(local_2cc));
        v91 = v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), *(uint128_u *)&local_238[64]);
        local_f8 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v89 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v91 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v89, v91), v80);
        sub_14084f050(a2, &local_f8);
    }
    v92 = v81 & v_fmul32x4(v75, v78);
    *(uint128_t *)&local_238[64] = v80;
    *(uint64_u *)&local_2c8[48] = 0x8000000080000000;
    *(uint64_u *)&local_2c8[56] = 0x8000000080000000;
    v93 = v1->f0x10c_f32;
    if (v93 > 0.0f) {
        v94 = *(uint128_t *)&local_238[112];
        v95 = *(uint128_t *)&local_238[80];
        v96 = *(uint128_t *)&local_238[96];
        v97 = v_shuffle32x4(v94, v94, 1, 2, 4, 7);
        v98 = v_shuffle32x4(v95, v95, 2, 0, 5, 7);
        v99 = v_shuffle32x4(v94, v94, 2, 0, 5, 7);
        v100 = v_shuffle32x4(v95, v95, 1, 2, 4, 7);
        v101 = v_shuffle32x4(v96, v96, 2, 0, 5, 7);
        v102 = v_fmuladd32x4(v_fneg32x4(v100), v99, v_fmul32x4(v97, v98));
        v103 = v_shuffle32x4(v96, v96, 1, 2, 4, 7);
        v104 = v_fmuladd32x4(v_fneg32x4(v103), v98, v_fmul32x4(v101, v100));
        v105 = v_shuffle32x4(v_fmul32x4(v96, v102), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fmuladd32x4(v_fneg32x4(v97), v101, v_fmul32x4(v103, v99));
        v108 = v_shuffle32x4(v104, v102, 0, 4, 1, 5);
        v109 = v_shuffle32x4(v107, 0, 0, 4, 1, 5);
        v110 = *(uint128_t *)&local_1b8[80];
        v111 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v112 = rcpps(v111);
        v113 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v112, v111, u128(0xbf800000bf800000, 0xbf800000bf800000))), v112, v112);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_2c8[32])) & 7) == 0) {
            v114 = as_f32(local_2d0);
        } else {
            v114 = as_f32(local_2d4);
        }
        v115 = v114 * v114;
        v116 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v110) & (uint32_t)v_fmul32x4(v75, v110));
        v117 = (uint128_t)as_u32(v116 * v116 * 0.615f * (v114 * (v115 * v115) * v93));
        v118 = v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v92 ^ *(uint128_u *)&local_2c8[48]);
        v119 = (uint32_t)v118;
        v120 = v_fmuladd32x4(v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fmul32x4(v113, v_shuffle32x4(v_shuffle32x4(v104, v102, 2, 6, 3, 7), v_shuffle32x4(v107, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_fmuladd32x4(v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_fmul32x4(v113, v_shuffle32x4(v108, v109, 2, 6, 3, 7)), v_fmul32x4(v_fmul32x4(v113, v_shuffle32x4(v108, v109, 0, 4, 1, 5)), v_shuffle32x4(v119, v119, 0, 0, 0, 0))));
        v121 = (uint128_t)as_u32(1.0f / as_f32(local_2cc));
        v122 = v_fmul32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), *(uint128_u *)&local_288[48]);
        v123 = v_select32x4(v_fcmp_olt32x4(v120 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v122 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v120, v122);
        v124 = (uint32_t)v123;
        *(uint128_t *)local_2c8 = v_fmuladd32x4(v_shuffle32x4(v123, v123, 2, 2, 6, 6), *(uint128_u *)&local_238[32], v_fmuladd32x4(v_shuffle32x4(v123, v123, 1, 1, 5, 5), *(uint128_u *)&local_238[16], v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), *(uint128_u *)local_238)));
        sub_144e43930(a2, local_288);
        sub_14084f250(a2, *(uint64_u *)local_288, local_2c8);
    }
    v126 = *(uint128_t *)&local_2c8[32];
    v125 = v1->f0x110_f32;
    if (v125 > 0.0f) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v126, 0)) & 7) != 0) {
                v127 = v_shuffle32x4(v59, v59, 0, 1, -1, 4);
                *(uint128_t *)&local_288[48] = v92;
                v128 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v127, v127, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v127, v127, 1, 2, 4, 7), 0x3f800000));
                v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
                v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                v132 = rsqrtps(v131);
                v133 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
                v134 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v131) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v128);
                v135 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
                v136 = v_fmuladd32x4(v_fneg32x4(v133), v_shuffle32x4(v134, v134, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 7), v135));
                v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
                v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                v140 = rsqrtps(v139);
                v141 = *(uint128_t *)&local_288[64];
                v142 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v139) & v_fmul32x4(v136, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v140, v140), v139), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140));
                v143 = *(float_u *)&local_288[32] * *(float_u *)&local_288[16] * 0.615f;
                v144 = v_fmuladd32x4(v_fneg32x4(v135), v_shuffle32x4(v141, v141, 2, 0, 5, 7), v_fmul32x4(v133, v_shuffle32x4(v141, v141, 1, 2, 4, 7)));
                v145 = v_shuffle32x4(v_fmul32x4(v59, v141), 0, 0, 1, 2, 7);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v126, v59)) & 7) != 0) {
                    v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                    v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                } else {
                    v148 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                    v149 = v_shuffle32x4(v_fmul32x4(v134, v144), 0, 0, 1, 2, 7);
                    v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                    v147 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                    v152 = f32_unordered(as_f32((uint32_t)v151), 0.0f);
                    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v151), 0.0f) && !v152), 0)) {
                        if (!f32_lessgreater(as_f32((uint32_t)v147), 0.0f) && !f32_unordered(as_f32((uint32_t)v147), 0.0f)) goto L_b53;
                    }
                    v153 = atan2f(v151, v147);
                    v154 = v143 * v125 * *(float_u *)&local_2c8[16];
                    v155 = sinf(v_select32x4(insert128(v153, (uint32_t)-(int32_t)(as_f32((uint32_t)v153) < -0.1f), 0, 32), u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), insert128(0x3dcccccd, as_u32(f32_min_x86(0.1f, as_f32((uint32_t)v153))), 0, 32)));
                    v156 = (uint128_t)as_u32(v154 * as_f32((uint32_t)v155 ^ (uint32_t)*(uint128_u *)&local_2c8[48]));
                    *(uint128_t *)local_2c8 = v_fmul32x4(v134, v_shuffle32x4(v156, v156, 0, 0, 0, 0));
                    sub_144e43930(a2, local_288);
                    sub_14084f250(a2, *(uint64_u *)local_288, local_2c8);
                }
            L_b53:
                v92 = *(uint128_t *)&local_288[48];
                v157 = v_shuffle32x4(v_fmul32x4(v142, v144), 0, 0, 1, 2, 7);
                v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                v160 = f32_unordered(as_f32((uint32_t)v159), 0.0f);
                if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v159), 0.0f) && !v160), 1)) {
                    if (!f32_lessgreater(as_f32((uint32_t)v147), 0.0f) && !f32_unordered(as_f32((uint32_t)v147), 0.0f)) goto L_b58;
                }
                v161 = atan2f(v159, v147);
                v162 = v143 * v1->f0x110_f32 * *(float_u *)&local_2c8[16];
                v163 = sinf(v_select32x4(insert128(v161, (uint32_t)-(int32_t)(as_f32((uint32_t)v161) < -0.1f), 0, 32), u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), insert128(0x3dcccccd, as_u32(f32_min_x86(0.1f, as_f32((uint32_t)v161))), 0, 32)));
                v164 = (uint128_t)as_u32(v162 * as_f32((uint32_t)v163 ^ (uint32_t)*(uint128_u *)&local_2c8[48]));
                *(uint128_t *)local_2c8 = v_fmul32x4(v142, v_shuffle32x4(v164, v164, 0, 0, 0, 0));
                sub_144e43930(a2, local_288);
                sub_14084f250(a2, *(uint64_u *)local_288, local_2c8);
            }
        }
    }
L_b58:
    v165 = *(uint128_t *)&local_288[64];
    if (__builtin_expect(!!(v1->f0x118_f32 > 0.0f || v1->f0x11c_f32 > 0.0f), 1)) {
        v166 = *(uint128_t *)a3;
        v167 = v_shuffle32x4(v_fmul32x4(v165, v166), 0, 0, 1, 2, 7);
        v168 = v_shuffle32x4(v_fmul32x4(v92, v166), 0, 0, 1, 2, 7);
        v169 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
        v170 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
        v171 = as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if ((((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v166, 0)) & 7) != 0) & (0.05f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7)) & 0x7fffffff))) != 0 || v171 >= 0.9f) {
            v172 = *(ptr_u *)&g_14a9b33c0;
            v173 = a4 & v172->f0x10_64;
            if (__builtin_expect(!!(v173 >= v172->f0x18_32), 0)) {
                v173 = 0;
            }
            v174 = f32_max_x86(f32_max_x86(0.0f, *(float_u *)(v172->f0x20_64 + v172->f0x1c_32 * v173 + 124)), v1->f0x114_f32);
            if (v174 > 0.0f) {
                v175 = *(uint128_t *)&local_2c8[48] ^ *(uint128_u *)&local_238[64];
                sub_14026db50(local_2c8, a2, v17);
                sub_1409b4560(local_288, a2, v17);
                v176 = *(uint128_t *)local_1b8;
                v177 = *(uint128_t *)&local_1b8[16];
                v178 = v_fsub32x4(*(uint128_t *)local_2c8, *(uint128_u *)local_288);
                v179 = *(uint128_t *)&local_1b8[32];
                v180 = v_shuffle32x4(v177, 0, 0, 4, 1, 5);
                v181 = v_shuffle32x4(v176, v179, 0, 4, 1, 5);
                v182 = (uint32_t)v178;
                v183 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v176, v179, 2, 6, 3, 7), v_shuffle32x4(v177, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v178, v178, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v181, v180, 2, 6, 3, 7), v_shuffle32x4(v178, v178, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v181, v180, 0, 4, 1, 5), v_shuffle32x4(v182, v182, 0, 0, 0, 0))));
                v184 = (uint128_t)as_u32(v174 * v1->f0x118_f32);
                v185 = (uint128_t)as_u32(v174 * v1->f0x11c_f32);
                v186 = v_shuffle32x4(v_fmul32x4(v183, v183), 0, 0, 1, 2, 7);
                v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
                v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                v189 = (uint128_t)as_u32(1.0f / as_f32(local_2cc));
                v190 = v_shuffle32x4(v189, v189, 0, 0, 0, 0);
                v191 = rsqrtps(v188);
                v192 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v188) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v191, v191), v188), u128(0x3f0000003f000000, 0x3f0000003f000000)), v191, v191), v183);
                v193 = v_shuffle32x4(v_fmul32x4(v192, v183), 0, 0, 1, 2, 7);
                v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                v195 = v_fmul32x4(v190, v183);
                v196 = v_fmuladd32x4(v192, v_shuffle32x4(v185, v185, 0, 0, 0, 0), v_fmuladd32x4(v183, v_shuffle32x4(v184, v184, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(0, v183), v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7)))));
                v197 = v_fmul32x4(v175, v_select32x4(v_fcmp_olt32x4(v196 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v195 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v196, v195));
                v198 = (uint32_t)v197;
                local_108 = v_fmuladd32x4(v179, v_shuffle32x4(v197, v197, 2, 2, 6, 6), v_fmuladd32x4(v177, v_shuffle32x4(v197, v197, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v198, v198, 0, 0, 0, 0), v176)));
                sub_14084f050(a2, &local_108);
                sub_14026e160(local_2c8, a2, v17);
                sub_141237900(local_288, a2, v17);
                v199 = *(uint128_t *)&local_1b8[16];
                v200 = *(uint128_t *)local_1b8;
                v126 = *(uint128_t *)&local_2c8[32];
                v201 = v_fsub32x4(*(uint128_t *)local_2c8, *(uint128_u *)local_288);
                v202 = *(uint128_t *)&local_1b8[32];
                v203 = v_shuffle32x4(v199, 0, 0, 4, 1, 5);
                v204 = v_shuffle32x4(v200, v202, 0, 4, 1, 5);
                v205 = (uint32_t)v201;
                v206 = (uint128_t)as_u32(v174 * v171);
                v207 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v200, v202, 2, 6, 3, 7), v_shuffle32x4(v199, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v201, v201, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v204, v203, 2, 6, 3, 7), v_shuffle32x4(v201, v201, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v204, v203, 0, 4, 1, 5), v_shuffle32x4(v205, v205, 0, 0, 0, 0))));
                v208 = (uint128_t)as_u32(v174 * v1->f0x118_f32);
                v209 = (uint128_t)as_u32(v174 * v1->f0x11c_f32);
                v210 = v_shuffle32x4(v_fmul32x4(v207, v207), 0, 0, 1, 2, 7);
                v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
                v213 = rsqrtps(v212);
                v214 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v213, v213), v212), u128(0x3f0000003f000000, 0x3f0000003f000000)), v213, v213), v207) & v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v212);
                v215 = v_shuffle32x4(v_fmul32x4(v214, v207), 0, 0, 1, 2, 7);
                v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                v165 = *(uint128_t *)&local_288[64];
                v217 = v_fmul32x4(v190, v207);
                v218 = v_fmuladd32x4(v214, v_shuffle32x4(v209, v209, 0, 0, 0, 0), v_fmuladd32x4(v207, v_shuffle32x4(v208, v208, 0, 0, 0, 0), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7)), v_fmul32x4(v207, v_shuffle32x4(v206, v206, 0, 0, 0, 0)))));
                v219 = v_select32x4(v_fcmp_olt32x4(v218 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v217 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v218, v217);
                v220 = (uint32_t)v219;
                v221 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v219, v219, 2, 2, 6, 6)), *(uint128_u *)&local_238[32], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v219, v219, 1, 1, 5, 5), *(uint128_u *)&local_238[16], v_fmul32x4(v_shuffle32x4(v220, v220, 0, 0, 0, 0), *(uint128_u *)local_238))));
                v222 = (uint32_t)v221;
                *(uint128_t *)local_2c8 = v_fmuladd32x4(v202, v_shuffle32x4(v221, v221, 2, 2, 6, 6), v_fmuladd32x4(v199, v_shuffle32x4(v221, v221, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v222, v222, 0, 0, 0, 0), v200)));
                sub_144e43930(a2, local_288);
                sub_14084f250(a2, *(uint64_u *)local_288, local_2c8);
            }
        }
    }
    v223 = v1->f0x120_f32;
    if (!(v223 > 0.0f)) {
        return;
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0), 0)) {
        return;
    }
    v224 = *(uint128_t *)&local_1b8[112];
    v225 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v224) & v_fmul32x4(v224, *(uint128_u *)&local_1b8[96])));
    v226 = local_128;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v126, 0)) & 7) != 0) {
        v227 = v_shuffle32x4(v_fmul32x4(v126, v226), 0, 0, 1, 2, 7);
        v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
        v226 = v_fmul32x4(v126, v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7)));
        v229 = local_2d4;
    } else {
        v229 = local_2d0;
    }
    v230 = v_shuffle32x4(v_fmul32x4(v226, v226), 0, 0, 1, 2, 7);
    v231 = v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
    v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
    v233 = rsqrtps(v232);
    v234 = v_shuffle32x4(v_fmul32x4(v165, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v232) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v233, v233), v232), u128(0x3f0000003f000000, 0x3f0000003f000000)), v233, v233), v226)), 0, 0, 1, 2, 7);
    v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
    v236 = v_fmuladd32x4(v_fneg32x4(v226), v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7)), v226);
    v237 = v_shuffle32x4(v_fmul32x4(v236, v236), 0, 0, 1, 2, 7);
    v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
    v239 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
    v240 = rsqrtps(v239);
    v241 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v240, v240), v239), u128(0x3f0000003f000000, 0x3f0000003f000000)), v240, v240);
    v242 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v239) & v_fmul32x4(v241, v236);
    v243 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v225) & insert128(v229, as_u32(as_f32((uint32_t)v229) * 0.5f * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v239)) & as_u32(as_f32((uint32_t)v241) * as_f32((uint32_t)v239))) / v225), 0, 32);
    v244 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v242, v242, 2, 0, 5, 7)), v_shuffle32x4(v165, v165, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v242, v242, 1, 2, 4, 7), v_shuffle32x4(v165, v165, 2, 0, 5, 7)));
    v245 = (uint128_t)as_u32(v225 * v225 * 0.615f * (v223 * *(float_u *)&local_288[16]) * as_f32((uint32_t)(~insert128(v243, (uint32_t)-(int32_t)(as_f32((uint32_t)v243) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v243)) * 0.4f), 0, 32))));
    v246 = v_shuffle32x4(v_fmul32x4(v244, v244), 0, 0, 1, 2, 7);
    v247 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
    v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
    v249 = rsqrtps(v248);
    local_118 = v_fmul32x4(v_shuffle32x4(v245, v245, 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v248) & v_fmul32x4(v244, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v249, v249), v248), u128(0x3f0000003f000000, 0x3f0000003f000000)), v249, v249)));
    sub_14084f050(a2, &local_118);
    return;
}

void sub_142c0ac20(struct s_142c0ac20_0 *a1, struct s_142c0ac20_1 *a2)
{
    uint128_t v1, v2, v5, v9, v12, v13, v16;
    struct s_142c0ac20_32 *v3;
    uint64_t v4, v7;
    void *v6;
    struct s_142c0ac20_33 *v8;
    float v10;
    struct s_142c0ac20_35 *v11;
    uint32_t v14, v15, v17;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_147c21ac0;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
    sub_14026db50(&local_58, a1, (uint32_t)(uint16_t)v2 | 0x10000);
    v3 = *(ptr_u *)&g_14a9b33c0;
    v4 = v3->f0x10_64 & a2->f0xc8_64;
    if (v4 >= v3->f0x18_32) {
        v4 = 0;
    }
    v5 = *(uint128_t *)((void *)a2 + 64);
    v6 = (void *)v3->f0x20_64;
    v7 = v3->f0x1c_32 * v4;
    if ((a1->f0x154_8 & 1) == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_142c0ac20_33 *)a1->f0x48_64;
    }
    v9 = v_fmul32x4(v5, local_58);
    v10 = *(float_u *)(v6 + v7 + 40);
    v11 = (struct s_142c0ac20_35 *)sub_140233a50(*(uint64_u *)(v8->f0x20_64 + 96));
    if (v11 == NULL) {
        return;
    }
    v12 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = f32_to_i32_trunc(f32_round_floor(f32_min_x86(v10 * 10.0f, 9.0f)));
    if (v11->f0x174_32 <= v14) {
        v15 = 0;
    } else {
        v15 = *(uint32_u *)(v11->f0x178_64 + ((uint64_t)v14 << 2));
    }
    v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (v11->f0x184_32 <= v14) {
        v17 = 0;
    } else {
        v17 = *(uint32_u *)(v11->f0x188_64 + ((uint64_t)v14 << 2));
    }
    if ((v_fcmp_olt32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v15 = v17;
    }
    a2->f0x3c_32 = v15;
    return;
}

void sub_142c0add0(struct s_142c0add0_0 *a1, uint16_t a2)
{
    if (a2 != 0) {
        a1->f0x154_8 = a1->f0x154_8 | 2;
    }
    return;
}

int32_t sub_142c0ade0(struct s_142c0adf0_0 *a1, struct s_142c0adf0_1 *a2)
{
    return sub_142c0adf0(a1, a2);
}

int32_t sub_142c0adf0(struct s_142c0adf0_0 *a1, struct s_142c0adf0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v11;
    struct s_142c0adf0_32 *v2;
    struct s_142c0adf0_33 *v3;
    bool v4, v6;
    struct s_142c0adf0_34 *v5;
    struct s_142c0adf0_35 *v7;
    struct s_142c0adf0_36 *v8;
    struct s_142c0adf0_37 *v9;
    uint128_t v10, v12, v13, v14, v17, v18, v19;
    float v15, v16, v20, v21;
    uint8_t v22;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    if ((a1->f0x154_8 & 1) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_142c0adf0_32 *)a1->f0x48_64;
    }
    if ((a2->f0x154_8 & 1) == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_142c0adf0_33 *)a2->f0x48_64;
    }
    v4 = v3 == NULL;
    if (v4) {
        v5 = NULL;
    } else {
        v5 = (struct s_142c0adf0_34 *)sub_144de6230(v3->f0x9c_32);
    }
    v6 = v2 == NULL;
    if (!v6) {
        if (((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1) {
            v7 = (struct s_142c0adf0_35 *)sub_1450bb780(v2->f0x9c_32);
            if (v7 != NULL) {
                if (!v4) {
                    if ((uint8_t)sub_143be3a00(v7->f0x14c_32, v7->f0x150_64, v3) != 0) {
                        return 0;
                    }
                }
                if (v5 != NULL) {
                    if ((uint8_t)sub_143be3a00(v7->f0x14c_32, v7->f0x150_64, v5) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    if (!v4) {
        if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
            v8 = (struct s_142c0adf0_36 *)sub_1450bb780(v3->f0x9c_32);
            if (!v6 && v8 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_143be3a00(v8->f0x14c_32, v8->f0x150_64, v2) != 0), 0)) {
                    return 0;
                }
            }
        }
    }
    if (v5 != NULL) {
        if (__builtin_expect(!!(((uint32_t)28 >> (v5->f0x30_32 & 0x1f)) & 1), 1)) {
            v9 = (struct s_142c0adf0_37 *)sub_1450bb780(v5->f0x9c_32);
            if (!v6 && v9 != NULL) {
                if ((uint8_t)sub_143be3a00(v9->f0x14c_32, v9->f0x150_64, v2) != 0) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_142c0b0b0(a1, a2) != 0) {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v10);
        v11 = (uint32_t)(uint16_t)v10 | 0x10000;
        sub_14026db50(&local_48, a2, v11);
        sub_14026e160(&local_58, a2, v11);
        v12 = local_48;
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        if (0.1f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * v15, 0.5f), v16, v16) * v15))) {
            v17 = local_58;
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v21 = as_f32(rsqrtss(as_u32(v20)));
            if (0.1f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32)))) {
                return v1;
            }
        }
    }
    v22 = a2->f0x156_8;
    if (v22 != 3 && (a2->f0x18_8 & 0x20) == 0) {
        if (v22 == 1) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 97))(a2, &g_14ab440c8)   != 0) {
            return 0;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 25))(a2, 0, 0)   != 0) {
        v1 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 30))(a2)   != 0) {
        v1 = 0;
    }
    return v1;
}
