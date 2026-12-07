#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14380d1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/peds/peds_14042cbb0.h"
#include "americas/src/sub_story/game/scene/scene_140554bc0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/physics/physics_140653e50.h"
#include "americas/src/sub_story/game/frontend/frontend_140789fe0.h"
#include "americas/src/sub_story/game/physics/physics_1416bf880.h"
#include "americas/src/sub_story/game/scene/scene_141fe37e0.h"
#include "americas/src/sub_story/game/peds/peds_142002a40.h"
#include "americas/src/sub_story/game/scene/scene_1438e9f30.h"
#include "americas/src/sub_story/game/scene/scene_1438eba20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/audio/audio_145a39940.h"

uint128_t sub_14380d1c0(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)(a1)) + 64) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a1)) + 72) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a1)) + 80) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a1)) + 88) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)(a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 144) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)(a1)) + 176) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a1)) + 184) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a1)) + 192) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a1)) + 200) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)(a1)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 256) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)(a1)) + 288) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a1)) + 296) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a1)) + 304) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a1)) + 312) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)(a1)) + 352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 368) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)(a1)) + 400) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a1)) + 408) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a1)) + 416) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a1)) + 424) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)(a1)) + 464) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 432) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 480) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)(a1)) + 512) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a1)) + 520) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a1)) + 528) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a1)) + 536) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)(a1)) + 576) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 592) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)(a1)) + 624) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a1)) + 632) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a1)) + 640) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a1)) + 648) = 0xff7fffffff7fffff;
    *(uint128_t *)(((char *)(a1)) + 656) = 0;
    return 0;
}

void sub_14380d2c0(struct s_14380d2c0_0 *a1, void *a2, struct s_14380d2c0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v2, v3, v4, v7, v10, v14, v16, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v34, v35, v36, v37, v38, v39, v46, v48, v49, v50;
    uint8_t v5;
    void *v6, *v12, *v13, *v15, *v17, *v20, *v51;
    uint64_t v8, v19;
    float v9, v33, v40, v41, v42, v44, v45, v47;
    int32_t v11;
    bool v43;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint8_t local_158[96];
    uint8_t local_f8[16];

    sub_14380d760(((char *)((void *)a3)) + 944, a1);
    v1 = *(uint128_t *)(((char *)(a2)) + 112);
    v2 = *(uint128_t *)(((char *)(a2)) + 64);
    v3 = *(uint128_t *)(((char *)(a2)) + 80);
    v4 = *(uint128_t *)(((char *)(a2)) + 96);
    v5 = a3->f0x4a0_8;
    v6 = ((char *)(a4)) + 288;
    *(uint128_t *)&local_158[80] = v1;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_158[64] = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v1);
    *(uint128_t *)&local_158[16] = v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)&local_158[48] = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)&local_158[32] = v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    local_174 = 0;
    v8 = 104;
    v9 = 0.0f;
    v10 = 0;
    v11 = 0;
    do {
        v12 = ((char *)((void *)a1)) + v8;
        v13 = ((char *)(v12)) - 40;
        v14 = *(uint128_t *)v13;
        v15 = ((char *)(v12)) - 24;
        v16 = *(uint128_t *)v15;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v14, v16)) & 7) != 0) goto continue_b15;
        v17 = ((char *)(v12)) - 8;
        if (!(*(float_u *)v17 > 0.0f)) goto continue_b15;
        v18 = *(uint128_t *)&local_158[80];
        local_170 = as_u32(v9);
        v19 = a6;
        v20 = (void *)a5;
        local_16c = 0;
        v21 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v14, v16));
        v22 = (uint32_t)v21;
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = v_shuffle32x4(v21, v21, 1, 1, 5, 5);
        v25 = v_shuffle32x4(v21, v21, 2, 2, 6, 6);
        v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v27 = v_fmuladd32x4(v25, v4, v_fmuladd32x4(v24, v3, v_fmuladd32x4(v23, v2, v18)));
        v28 = v_shuffle32x4(v27, v18, 0, 1, 2, 7);
        v29 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26), v28));
        v30 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
        v31 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v18), 0, 1, 2, 7);
        v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_168 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
        if (__builtin_expect(!!((uint8_t)sub_141fe37e0(((struct s_14052f6a0_0 *)(v6)), v20, local_168, &local_16c, ((uint64_t)(local_f8)), ((uint64_t)(local_158)), 0, v19) == 0), 0)) {
            v33 = as_f32(local_170);
        } else {
            v34 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v16, v14));
            v35 = (uint32_t)v34;
            v36 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), *(uint128_u *)&local_158[48], v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), *(uint128_u *)&local_158[32], v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)&local_158[16])));
            v37 = v_fmuladd32x4(v4, v25, v_fmuladd32x4(v3, v24, v_fmuladd32x4(v2, v23, *(uint128_u *)&local_158[64])));
            v38 = v_fadd32x4(v37, v36);
            v39 = v_fsub32x4(v37, v36);
            v40 = as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2));
            v41 = as_f32((uint32_t)v_shuffle64x2(v38, v38, 1, 2));
            *(float_u *)local_158 = v40;
            *(float_u *)local_168 = v41;
            if (__builtin_expect(!!(v40 > v41), 1)) {
                sub_144e9ec20(local_158, local_168);
                v40 = *(float_u *)local_158;
                v41 = *(float_u *)local_168;
            }
            v33 = as_f32(local_170);
            v42 = as_f32(local_16c);
            v43 = f32_unordered(v40, v41);
            if (f32_lessgreater(v40, v41) || v43) {
                v44 = f32_max_x86(v42 - v40, 0.0f) / (v41 - v40);
            } else {
                v44 = as_f32((uint32_t)-(int32_t)(v40 <= v42) & 0x3f800000);
            }
            v45 = as_f32(local_174);
            *(float_u *)v12 = v44;
            local_174 = as_u32(f32_fma(v44, 0.16666667f, v45));
        }
        v46 = v_fadd32x4(*(uint128_t *)v15, *(uint128_u *)v13);
        v47 = *(float_u *)v17;
        if ((v5 & 8) != 0) {
            v47 = v47 - *(float_u *)(((char *)(v12)) - 4);
        }
        v9 = f32_fma(v47, 0.0011111111f, v33);
        v10 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v46, v10);
        v11 = v11 + 1;
    continue_b15:
        v8 = v8 + 112;
    } while (v8 != 776);
    if (v11 != 0) {
        v48 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v11);
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v50 = rcpps(v49);
        v10 = v_fmul32x4(v10, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50));
    }
    v51 = (void *)a8;
    *(float_u *)a7 = as_f32(local_174) * 10.0f * v9 * a1->f0x2a0_f32;
    *(uint128_t *)v51 = v10;
    return;
}

void sub_14380d760(void *a1, void *a2)
{
    uint128_t v1, v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18, v19, v20, v21, v22, v23,
        v25, v27, v28, v29, v30, v31, v32, v34, v36, v37, v38, v39, v40, v41, v43, v45, v46, v47, v48,
        v49, v50, v52, v54, v55, v56, v57, v58, v59;
    void *v3, *v5, *v15, *v17, *v24, *v26, *v33, *v35, *v42, *v44, *v51, *v53;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(((char *)(a1)) + 16);
    v3 = ((char *)(a2)) + 64;
    v4 = *(uint128_t *)v3;
    v5 = ((char *)(a2)) + 80;
    v6 = *(uint128_t *)v5;
    v7 = v_fsub32x4(v2, v1);
    v8 = v_fmul32x4(v7, 0x3eaaaaab3f000000);
    v9 = (uint128_t)as_u32(0.0f * as_f32((uint32_t)v7));
    v10 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v4, v6)) & 7) == 0) {
        v11 = v_shuffle32x4(v2, v_fadd32x4(v1, v8), 4, 5, 2, 3);
        v12 = v_fmin_x86_32x4(v6, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
        v13 = v_shuffle32x4(v1, v_fadd32x4(v_shuffle32x4(v9, (uint128_t)as_u32(0.0f * as_f32((uint32_t)v10)), 0, 4, 2, 3), v1), 4, 5, 2, 3);
        v14 = v_fmax_x86_32x4(v4, v_shuffle32x4(v13, v13, 0, 1, 6, 4));
        *(uint128_t *)v3 = v14;
        *(uint128_t *)v5 = v12;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v14, v12)) & 7) != 0) {
            *(uint64_u *)v3 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v3)) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)v5 = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)(v5)) + 8) = 0xff7fffffff7fffff;
        }
    }
    v15 = ((char *)(a2)) + 176;
    v16 = *(uint128_t *)v15;
    v17 = ((char *)(a2)) + 192;
    v18 = *(uint128_t *)v17;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v16, v18)) & 7) == 0) {
        v19 = *(uint128_t *)a1;
        v20 = v_shuffle32x4(v2, v_fadd32x4(v19, v_shuffle32x4(v8, insert128(v10, as_u32(as_f32((uint32_t)v10) * 0.6666667f), 0, 32), 0, 4, 2, 3)), 4, 5, 2, 3);
        v21 = v_shuffle32x4(v1, v_fadd32x4(v19, v_shuffle32x4(v8, v9, 4, 1, 2, 3)), 4, 5, 2, 3);
        v22 = v_fmax_x86_32x4(v16, v_shuffle32x4(v21, v21, 0, 1, 6, 4));
        v23 = v_fmin_x86_32x4(v18, v_shuffle32x4(v20, v20, 0, 1, 6, 4));
        *(uint128_t *)v15 = v22;
        *(uint128_t *)v17 = v23;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v22, v23)) & 7) != 0) {
            *(uint64_u *)v15 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v15)) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)v17 = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)(v17)) + 8) = 0xff7fffffff7fffff;
        }
    }
    v24 = ((char *)(a2)) + 288;
    v25 = *(uint128_t *)v24;
    v26 = ((char *)(a2)) + 304;
    v27 = *(uint128_t *)v26;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v25, v27)) & 7) == 0) {
        v28 = *(uint128_t *)a1;
        v29 = v_shuffle32x4(v2, v_fadd32x4(v28, v_shuffle32x4(v8, v7, 0, 5, 2, 3)), 4, 5, 2, 3);
        v30 = v_fmin_x86_32x4(v27, v_shuffle32x4(v29, v29, 0, 1, 6, 4));
        v31 = v_shuffle32x4(v1, v_fadd32x4(v28, v_shuffle32x4(v9, insert128(v10, as_u32(as_f32((uint32_t)v10) * 0.6666667f), 0, 32), 0, 4, 2, 3)), 4, 5, 2, 3);
        v32 = v_fmax_x86_32x4(v25, v_shuffle32x4(v31, v31, 0, 1, 6, 4));
        *(uint128_t *)v24 = v32;
        *(uint128_t *)v26 = v30;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v32, v30)) & 7) != 0) {
            *(uint64_u *)v24 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v24)) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)v26 = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)(v26)) + 8) = 0xff7fffffff7fffff;
        }
    }
    v33 = ((char *)(a2)) + 400;
    v34 = *(uint128_t *)v33;
    v35 = ((char *)(a2)) + 416;
    v36 = *(uint128_t *)v35;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v34, v36)) & 7) == 0) {
        v37 = *(uint128_t *)a1;
        v38 = v_shuffle32x4(v2, v_fadd32x4(v_shuffle32x4(v7, v8, 0, 5, 2, 3), v37), 4, 5, 2, 3);
        v39 = v_shuffle32x4(v1, v_fadd32x4(v_shuffle32x4(v8, (uint128_t)as_u32(0.0f * as_f32((uint32_t)v10)), 0, 4, 2, 3), v37), 4, 5, 2, 3);
        v40 = v_fmax_x86_32x4(v34, v_shuffle32x4(v39, v39, 0, 1, 6, 4));
        v41 = v_fmin_x86_32x4(v36, v_shuffle32x4(v38, v38, 0, 1, 6, 4));
        *(uint128_t *)v33 = v40;
        *(uint128_t *)v35 = v41;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v40, v41)) & 7) != 0) {
            *(uint64_u *)v33 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v33)) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)v35 = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)(v35)) + 8) = 0xff7fffffff7fffff;
        }
    }
    v42 = ((char *)(a2)) + 512;
    v43 = *(uint128_t *)v42;
    v44 = ((char *)(a2)) + 528;
    v45 = *(uint128_t *)v44;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v43, v45)) & 7) == 0) {
        v46 = *(uint128_t *)a1;
        v47 = v_shuffle32x4(v2, v_fadd32x4(v_shuffle32x4(v7, insert128(v10, as_u32(as_f32((uint32_t)v10) * 0.6666667f), 0, 32), 0, 4, 2, 3), v46), 4, 5, 2, 3);
        v48 = v_shuffle32x4(v1, v_fadd32x4(v46, v8), 4, 5, 2, 3);
        v49 = v_fmax_x86_32x4(v43, v_shuffle32x4(v48, v48, 0, 1, 6, 4));
        v50 = v_fmin_x86_32x4(v45, v_shuffle32x4(v47, v47, 0, 1, 6, 4));
        *(uint128_t *)v42 = v49;
        *(uint128_t *)v44 = v50;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v49, v50)) & 7) != 0) {
            *(uint64_u *)v42 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v42)) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)v44 = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)(v44)) + 8) = 0xff7fffffff7fffff;
        }
    }
    v51 = ((char *)(a2)) + 624;
    v52 = *(uint128_t *)v51;
    v53 = ((char *)(a2)) + 640;
    v54 = *(uint128_t *)v53;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v52, v54)) & 7) == 0) {
        v55 = *(uint128_t *)a1;
        v56 = v_shuffle32x4(v2, v_fadd32x4(v55, v7), 4, 5, 2, 3);
        v57 = v_shuffle32x4(v1, v_fadd32x4(v55, v_shuffle32x4(v8, insert128(v10, as_u32(as_f32((uint32_t)v10) * 0.6666667f), 0, 32), 0, 4, 2, 3)), 4, 5, 2, 3);
        v58 = v_fmin_x86_32x4(v54, v_shuffle32x4(v56, v56, 0, 1, 6, 4));
        v59 = v_fmax_x86_32x4(v52, v_shuffle32x4(v57, v57, 0, 1, 6, 4));
        *(uint128_t *)v51 = v59;
        *(uint128_t *)v53 = v58;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v59, v58)) & 7) != 0) {
            *(uint64_u *)v51 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v51)) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)v53 = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)(v53)) + 8) = 0xff7fffffff7fffff;
        }
    }
    return;
}

struct class_146565250 *class_146565250::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146565250_vtbl *)((void *)&g_146565250));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

uint64_t sub_14380dba0(struct s_14380dba0_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    struct s_14380dba0_32 *v1;
    struct s_14380dba0_33 *v2;
    struct s_14380dba0_34 *v3;
    uint128_t v4, v6, v9, v10, v13, v14, v17, v18, v19, v21, v22, v23, v25, v26, v27, v29, v30, v31, v33,
        v34, v35, v37, v38, v39, v41, v42, v43, v45, v46, v47, v49, v50, v51, v53, v54, v55;
    int32_t v5;
    uint32_t v7;
    void *v8, *v11, *v12, *v15;
    struct s_14380dba0_35 *v16;
    float v20, v24, v28, v32, v36, v40, v44, v48, v52, v56;

    v1 = (struct s_14380dba0_32 *)a1->f0x10_64;
    v2 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)a1->f0x0_64 + (uint64_t)a2 * 24)));
    v3 = ((struct s_1403ac9f0_33 *)(*(ptr_u *)a1->f0x8_64));
    v4 = *(uint128_u *)v2;
    v5 = v2->f0x10_32;
    v6 = v_fadd32x4(v_shuffle32x4(xmm0, v4, -1, -1, 7, -1), v4);
    if (v5 >= v3->f0xc8_16) {
        v7 = 0;
    } else {
        v8 = *(ptr_u *)(v3->f0xc0_64 + ((uint64_t)(uint32_t)v5 << 6));
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v7 = *(uint32_u *)v8;
        }
    }
    v9 = v_fmul32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0), u128(0x3f00000000000000, 0x3f0000003f000000));
    v10 = v_fsub32x4(v4, v9);
    v11 = ((char *)((void *)v1)) + 944;
    v12 = ((char *)((void *)v1)) + 960;
    v13 = v_fadd32x4(v9, v6);
    v14 = v_fmax_x86_32x4(v13, v_fmax_x86_32x4(v10, *(uint128_u *)v12));
    *(uint128_t *)v11 = v_fmin_x86_32x4(v13, v_fmin_x86_32x4(v10, *(uint128_u *)v11));
    *(uint128_t *)v12 = v14;
    v1->f0xd0_32 = 10;
    v15 = (void *)a1->f0x18_64;
    v16 = (struct s_14380dba0_35 *)a1->f0x20_64;
    v17 = v_fsub32x4(v6, *(uint128_u *)v15);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    if (v16->f0x0_f32 > v20) {
        *(uint128_t *)(((char *)((void *)v1)) + 48) = v6;
        v16 = (struct s_14380dba0_35 *)a1->f0x20_64;
        v16->f0x0_f32 = v20;
        v15 = (void *)a1->f0x18_64;
    }
    v21 = v_fsub32x4(v6, *(uint128_u *)(((char *)(v15)) + 16));
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
    if (v16->f0x4_f32 > v24) {
        *(uint128_t *)(((char *)((void *)v1)) + 64) = v6;
        v16 = (struct s_14380dba0_35 *)a1->f0x20_64;
        v16->f0x4_f32 = v24;
        v15 = (void *)a1->f0x18_64;
    }
    v25 = v_fsub32x4(v6, *(uint128_u *)(((char *)(v15)) + 32));
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
    if (v16->f0x8_f32 > v28) {
        *(uint128_t *)(((char *)((void *)v1)) + 80) = v6;
        v16 = (struct s_14380dba0_35 *)a1->f0x20_64;
        v16->f0x8_f32 = v28;
        v15 = (void *)a1->f0x18_64;
    }
    v29 = v_fsub32x4(v6, *(uint128_u *)(((char *)(v15)) + 48));
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    if (v16->f0xc_f32 > v32) {
        *(uint128_t *)(((char *)((void *)v1)) + 96) = v6;
        v16 = (struct s_14380dba0_35 *)a1->f0x20_64;
        v16->f0xc_f32 = v32;
        v15 = (void *)a1->f0x18_64;
    }
    v33 = v_fsub32x4(v6, *(uint128_u *)(((char *)(v15)) + 64));
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
    if (v16->f0x10_f32 > v36) {
        *(uint128_t *)(((char *)((void *)v1)) + 112) = v6;
        v16 = (struct s_14380dba0_35 *)a1->f0x20_64;
        v16->f0x10_f32 = v36;
        v15 = (void *)a1->f0x18_64;
    }
    v37 = v_fsub32x4(v6, *(uint128_u *)(((char *)(v15)) + 80));
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
    if (v16->f0x14_f32 > v40) {
        *(uint128_t *)(((char *)((void *)v1)) + 128) = v6;
        v16 = (struct s_14380dba0_35 *)a1->f0x20_64;
        v16->f0x14_f32 = v40;
        v15 = (void *)a1->f0x18_64;
    }
    v41 = v_fsub32x4(v6, *(uint128_u *)(((char *)(v15)) + 96));
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
    if (v16->f0x18_f32 > v44) {
        *(uint128_t *)(((char *)((void *)v1)) + 144) = v6;
        v16 = (struct s_14380dba0_35 *)a1->f0x20_64;
        v16->f0x18_f32 = v44;
        v15 = (void *)a1->f0x18_64;
    }
    v45 = v_fsub32x4(v6, *(uint128_u *)(((char *)(v15)) + 112));
    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
    if (v16->f0x1c_f32 > v48) {
        *(uint128_t *)(((char *)((void *)v1)) + 160) = v6;
        v16 = (struct s_14380dba0_35 *)a1->f0x20_64;
        v16->f0x1c_f32 = v48;
        v15 = (void *)a1->f0x18_64;
    }
    v49 = v_fsub32x4(v6, *(uint128_u *)(((char *)(v15)) + 128));
    v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
    if (v16->f0x20_f32 > v52) {
        *(uint128_t *)(((char *)((void *)v1)) + 176) = v6;
        v16 = (struct s_14380dba0_35 *)a1->f0x20_64;
        v16->f0x20_f32 = v52;
        v15 = (void *)a1->f0x18_64;
    }
    v53 = v_fsub32x4(v6, *(uint128_u *)(((char *)(v15)) + 144));
    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
    if (v16->f0x24_f32 > v56) {
        *(uint128_t *)(((char *)((void *)v1)) + 192) = v6;
        v1 = (struct s_14380dba0_32 *)a1->f0x20_64;
        *(float_u *)(((char *)((void *)v1)) + 36) = v56;
    }
    return (uint64_t)v1;
}

uint64_t sub_14380de80(uint128_t a1, float a2, uint64_t a3, void *a4)
{
    struct s_145a39940_0 *rax;
    v256_t v1, v2, v3;
    uint64_t v4;
    uint8_t local_a8[128];

    if (__builtin_expect(!!(a4 == NULL), 0)) {
        rax = (struct s_145a39940_0 *)sub_145a39940(((struct s_145a39940_0 *)(local_a8)));
        a3 = (uint32_t)a3;
    } else {
        v1 = *(v256_u *)(((char *)(a4)) + 656);
        v2 = *(v256_u *)(((char *)(a4)) + 688);
        v3 = *(v256_u *)(((char *)(a4)) + 720);
        *(v256_u *)&local_a8[96] = *(v256_u *)(((char *)(a4)) + 752);
        *(v256_u *)&local_a8[64] = v3;
        *(v256_u *)&local_a8[32] = v2;
        *(v256_u *)local_a8 = v1;
    }
    if (__builtin_expect(!!((uint8_t)((uint8_t)a3 - 9) > 2), 0)) {
        v4 = sub_1405553c0(a1, ((struct s_1405553c0_1 *)(local_a8)), a2 > 0.0f, 1.0f);
    } else {
        v4 = ((uint64_t)rax & 0xffffffffffffff00) | 1;
    }
    return v4;
}

void sub_14380df50(struct s_14380df50_0 *a1)
{
    int32_t v1, v7;
    void *v2, *v4, *v6, *v11, *v12, *v15;
    uint64_t v3, v5, v8, v9;
    float v10, v13;
    v256_t v14;

    v1 = a1->f0x14_32;
    v2 = (void *)a1->f0x18_64;
    v3 = (uint64_t)v1 << 6;
    if (v1 == 0) {
        v4 = v2;
    } else {
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            v7 = *(uint32_u *)(((char *)(v6)) + 44);
            if (v7 == -1 || (*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + (uint64_t)v7 * 192 + 144) + 144) & 1) != 0) {
                *(uint32_u *)(((char *)(v6)) + 32) = 0;
            }
            v5 = v5 + 64;
        } while (v3 != v5);
        v8 = v3 - 64;
        v9 = 0;
        for (;;) {
            v4 = ((char *)(v2)) + v9;
            v10 = *(float_u *)(((char *)(v4)) + 32);
            if (v10 == 0.0f) break;
            v9 = v9 + 64;
            if (v3 == v9) {
                return;
            }
        }
        v11 = ((char *)(v2)) + 96;
        while (v8 != v9) {
            v12 = ((char *)(v11)) + v9;
            v13 = *(float_u *)v12;
            if (v13 != 0.0f) {
                v14 = *(v256_u *)(((char *)(v12)) - 32);
                *(v256_u *)(((char *)(v4)) + 32) = *(v256_u *)v12;
                *(v256_u *)v4 = v14;
                v4 = ((char *)(v4)) + 64;
            }
            v9 = v9 + 64;
        }
    }
    v15 = ((char *)(v2)) + v3;
    if (v4 == v15) {
        return;
    }
    memmove(v4, v15, ((uint64_t)a1->f0x14_32 << 6) + a1->f0x18_64 - (uint64_t)v15);
    a1->f0x14_32 = a1->f0x14_32 - (uint32_t)(((uint64_t)v15 - (uint64_t)v4) >> 6);
    return;
}

uint128_t sub_14380e060(void *a1, struct s_14380e060_1 *a2)
{
    struct s_1438e9f30_0 *v1;
    struct s_14380e060_32 *v2;
    uint64_t local_20;

    v1 = (struct s_1438e9f30_0 *)sub_14042cbb0(a2, &local_20);
    if (v1 != NULL) {
        sub_1438e9f30(v1, 0.0f);
        sub_1438eba20(v1, 1);
        sub_14380df50(((struct s_140653e50_1 *)(local_20)));
    }
    v2 = (struct s_14380e060_32 *)sub_144e98ba0(a2->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x4c_64 = 0x3f8000003f800000;
    }
    return sub_14380d1c0(((char *)(a1)) + 224);
}

uint64_t sub_14380e0e0(struct s_14380e0e0_0 *a1, struct s_14380e060_1 *a2)
{
    a1->f0x444_32 = 0;
    a1->f0x3d8_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 992) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 912) = 0;
    a1->f0x3a0_64 = 0;
    if (a1->f0x498_8 != 0) {
        a1->f0x498_8 = 0;
    }
    a1->f0x3f0_64 = 0;
    a1->f0x3ac_32 = 0;
    return sub_14380e060(a1, a2);
}
