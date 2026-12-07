#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c098b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14380d1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc2ea0.h"

void sub_145c098b0(struct s_145bc3410_0 *a1, struct s_145bc3410_1 *a2, uint128_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    void *v2;
    uint128_t local_48;

    v1 = a5;
    v2 = (void *)a6;
    sub_145bc3410(a1, a2);
    local_48 = *(uint128_t *)v2;
    sub_145c09930((void *)a1 + 224, (void *)a1 + 944, a3, a4, v1, &local_48);
    return;
}

void sub_145c09930(struct s_145c09930_0 *a1, struct s_145c09930_1 *a2, float a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_145c09930_32 *v1;
    uint128_t v2, v4, v5, v6, v8, v11, v12, v13, v15, v16, v17, v19, v21, v27, v28, v29, v31, v32, v33,
        v36, v37, v45, v46, v47, v48, v49, v50, v62, v63;
    float v3, v22, v23, v24, v25, v26, v34, v35, v38, v39, v40, v41, v42, v43, v44, v51;
    void *v7, *v9, *v14, *v18, *v20, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v69,
        *v70;
    struct s_145c09930_33 *v10;
    uint32_t v30, v65, v66, v67, v68;
    uint8_t v64;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_145c09930_32 *)a5;
    v2 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v2)) & 7) == 0) {
        v3 = a3;
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v6 = *(uint128_t *)a2;
        v7 = (void *)a2 + 16;
        v8 = *(uint128_t *)v7;
        v9 = (void *)a6;
        local_c8 = v8;
        local_b8 = v6;
        v10 = (struct s_145c09930_33 *)sub_145c09f20(a1, &local_b8, &local_c8, v2, (uint32_t)(v2 >> 32));
        v11 = *(uint128_t *)v9;
        v12 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fadd32x4(v8, v6), u128(0xbf000000bf000000, 0xbf000000bf000000), v2), v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = (void *)v10 + ((((uint32_t)v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) | (uint32_t)v_fcmp_uge32x4(0x3f4ccccd, v_shuffle64x2(v11, v11, 1, 2))) & 1) << 4);
        *(uint128_t *)(v14 + 32) = v2;
        *(uint128_t *)v14 = *(uint128_t *)v9;
        v15 = *(uint128_t *)v1;
        v16 = v1->f0xc_32;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = (void *)v10 + 64;
        v19 = *(uint128_t *)v18;
        v20 = (void *)v10 + 80;
        v21 = *(uint128_t *)v20;
        v4 = v_fmin_x86_32x4(v_fsub32x4(v15, v17), v19);
        v5 = v_fmax_x86_32x4(v_fadd32x4(v17, v15), v21);
        *(uint128_t *)v18 = v4;
        *(uint128_t *)v20 = v5;
        if (!(a3 > 3.0f) || a4 != 9) {
            v22 = v10->f0x60_f32;
            v23 = f32_min_x86(v22 + a3, 150.0f);
            v10->f0x60_f32 = v23;
            if (a4 == 4) {
                v24 = v23 - v22;
                v25 = v24 + v10->f0x64_f32;
                v26 = a3;
                goto L_b16;
            }
            v26 = a3;
        } else {
            v27 = a2->f0x4_32;
            v28 = a2->f0x14_32;
            v29 = v_fmin_x86_32x4(v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)v7, 4, 1, 6, 3), v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)a2, 4, 1, 6, 3), *(uint128_u *)v1));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v19, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v29) & v_fcmp_ole32x4(v29, v_fadd32x4(v21, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                v30 = v10->f0x6c_32;
                v10->f0x6c_32 = v30 + 1;
                if (((uint8_t)v30 & 1) == 0) {
                    v26 = a3;
                } else {
                    v31 = v_fmul32x4(v_fsub32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                    v35 = as_f32(rsqrtss(as_u32(v34)));
                    v36 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v34) & as_u32(f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34)) * 3.0f);
                    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                    *(uint128_t *)v18 = v_fsub32x4(v4, v37);
                    *(uint128_t *)v20 = v_fadd32x4(v37, v5);
                    v26 = f32_fma(3.0f, v10->f0x60_f32, a3);
                }
            } else {
                v26 = a3;
            }
            v22 = v10->f0x60_f32;
            v23 = f32_min_x86(v22 + v26, 150.0f);
            v10->f0x60_f32 = v23;
        }
        v24 = v23 - v22;
        v38 = f32_max_x86(v10->f0x64_f32 - v26, 0.0f);
        v10->f0x64_f32 = v38;
        if (v26 > v24) {
            v25 = f32_max_x86(v38 - v26 + v24, 0.0f);
        L_b16:
            v10->f0x64_f32 = v25;
        }
        v3 = v26 - v24;
    }
    if (a4 == 4) {
        return;
    }
    if (1e-6f > v3) {
        return;
    }
    v39 = a1->f0x60_f32;
    v40 = a1->f0xd0_f32;
    v42 = a1->f0x1b0_f32;
    v41 = a1->f0x140_f32;
    v43 = a1->f0x220_f32;
    v44 = 900.0f - (v43 + (v42 + v41 + (v40 + v39)) + a1->f0x290_f32);
    if (1e-6f > v44) {
        return;
    }
    v45 = rcpps(u128(0x4040000040400000, 0x4040000040400000));
    v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4040000040400000, 0x4040000040400000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(*(uint128_t *)((void *)a2 + 16), *(uint128_u *)a2)));
    v47 = v_fsub32x4(v2, v46);
    v48 = v_fadd32x4(v46, v2);
    v49 = v_fmin_x86_32x4(v48, v_fmin_x86_32x4(v47, v4));
    v50 = v_fmax_x86_32x4(v48, v_fmax_x86_32x4(v47, v5));
    v51 = 1.0f / v44;
    a1->f0x60_f32 = f32_min_x86(f32_fma(v51, v3 * (150.0f - v39), v39), 150.0f);
    v52 = (void *)a1 + 64;
    *(uint128_t *)v52 = v_fmin_x86_32x4(v49, *(uint128_u *)v52);
    v53 = (void *)a1 + 80;
    *(uint128_t *)v53 = v_fmax_x86_32x4(v50, *(uint128_u *)v53);
    *(uint128_t *)((void *)a1 + 32) = 0;
    *(uint128_t *)a1 = 0;
    a1->f0xd0_f32 = f32_min_x86(f32_fma(v51, (150.0f - v40) * v3, v40), 150.0f);
    v54 = (void *)a1 + 176;
    *(uint128_t *)v54 = v_fmin_x86_32x4(v49, *(uint128_u *)v54);
    v55 = (void *)a1 + 192;
    *(uint128_t *)v55 = v_fmax_x86_32x4(v50, *(uint128_u *)v55);
    *(uint128_t *)((void *)a1 + 144) = 0;
    *(uint128_t *)((void *)a1 + 112) = 0;
    v56 = (void *)a1 + 288;
    *(uint128_t *)v56 = v_fmin_x86_32x4(v49, *(uint128_u *)v56);
    v57 = (void *)a1 + 304;
    *(uint128_t *)v57 = v_fmax_x86_32x4(v50, *(uint128_u *)v57);
    *(uint128_t *)((void *)a1 + 256) = 0;
    *(uint128_t *)((void *)a1 + 224) = 0;
    v58 = (void *)a1 + 400;
    *(uint128_t *)v58 = v_fmin_x86_32x4(v49, *(uint128_u *)v58);
    v59 = (void *)a1 + 416;
    *(uint128_t *)v59 = v_fmax_x86_32x4(v50, *(uint128_u *)v59);
    *(uint128_t *)((void *)a1 + 368) = 0;
    *(uint128_t *)((void *)a1 + 336) = 0;
    v60 = (void *)a1 + 512;
    *(uint128_t *)v60 = v_fmin_x86_32x4(v49, *(uint128_u *)v60);
    v61 = (void *)a1 + 528;
    *(uint128_t *)v61 = v_fmax_x86_32x4(v50, *(uint128_u *)v61);
    *(uint128_t *)((void *)a1 + 480) = 0;
    *(uint128_t *)((void *)a1 + 448) = 0;
    v62 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&a1->f0x290_32, (uint128_t)as_u32(v43), 0, 4, 2, 3), (uint128_t)as_u32(v42), 0, 1, 4, 3), (uint128_t)as_u32(v41), 0, 1, 2, 4);
    v63 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v_fsub32x4(u128(0x4316000043160000, 0x4316000043160000), v62)), v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0), v62);
    v64 = movemask32x4(v_fcmp_olt32x4(v63, u128(0x4316000043160000, 0x4316000043160000)));
    if (__builtin_expect(!!((v64 & 8) != 0), 0)) {
        v65 = v_shuffle32x4(v63, v63, 3, 3, 7, 7);
    } else {
        v65 = 0x43160000;
    }
    a1->f0x140_32 = v65;
    if ((v64 & 4) != 0) {
        v66 = v_shuffle64x2(v63, v63, 1, 2);
    } else {
        v66 = 0x43160000;
    }
    a1->f0x1b0_32 = v66;
    if ((v64 & 2) != 0) {
        v67 = v_shuffle32x4(v63, v63, 1, 1, 3, 3);
    } else {
        v67 = 0x43160000;
    }
    a1->f0x220_32 = v67;
    if ((v64 & 1) != 0) {
        v68 = v63;
    } else {
        v68 = 0x43160000;
    }
    a1->f0x290_32 = v68;
    v69 = (void *)a1 + 624;
    *(uint128_t *)v69 = v_fmin_x86_32x4(v49, *(uint128_u *)v69);
    v70 = (void *)a1 + 640;
    *(uint128_t *)v70 = v_fmax_x86_32x4(v50, *(uint128_u *)v70);
    *(uint128_t *)((void *)a1 + 592) = 0;
    *(uint128_t *)((void *)a1 + 560) = 0;
    return;
}

void *sub_145c09f20(void *a1, struct s_145c09f20_1 *a2, void *a3, float a4, uint32_t a5)
{
    uint128_t v1, v2;
    int32_t v3;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a3, v1);
    v3 = (uint32_t)f32_to_i64_trunc(f32_round_floor((as_f32(a5) - a2->f0x4_f32) / (as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) * 0.33333334f))) + (uint32_t)((uint64_t)(a4 > f32_fma(as_f32((uint32_t)v2), 0.5f, as_f32((uint32_t)v1))) * 3);
    return a1 + (uint64_t)(v3 < 5 ? v3 : 5) * 112;
}
