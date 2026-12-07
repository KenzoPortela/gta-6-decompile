#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea6450.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"

int32_t sub_140ea6450(struct class_14655f2f0 *a1, struct class_14655f2f0 *a2, uint128_t a3, uint64_t a4)
{
    uint128_t v1;

    a1->vt->vf4__purecall(a1,   &v1);
    return sub_140ea64b0(a1, __noarg, a3, v1, a4);
}

int32_t sub_140ea64b0(struct class_14655f2f0 *a1, uint64_t a2, float a3, uint128_t a4, uint64_t a5)
{
    struct class_14655f2f0 *rdi;
    uint128_t xmm1;
    struct s_140ea64b0_32 *v1;
    float v2;
    uint128_t v3, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52;
    void *v4;
    uint32_t v5, v14, v33;
    int32_t v6, v25;
    uint8_t local_e8[48];

    v1 = (struct s_140ea64b0_32 *)a5;
    v2 = as_f32((uint32_t)xmm1) - a3;
    v3 = insert128(xmm1, as_u32(v2), 0, 32);
    *(uint64_u *)v1 = 0;
    *(uint64_u *)((void *)v1 + 8) = 0x3f80000000000000;
    v4 = (void *)v1 + 16;
    *(uint128_t *)v4 = 0;
    if (!(a3 > 0.0f)) {
        v5 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
        if (!(0.0f > a3)) {
            return v5;
        }
        if (v2 > as_f32((uint32_t)a4)) {
            if ((uint8_t)sub_140ea6950(a1, __noarg, as_u128(fmodf(v2, a4)) ^ u128(0x8000000080000000, 0x8000000080000000), v1) == 0) {
                return 0;
            }
            if (!(v2 - as_f32((uint32_t)a4) > as_f32((uint32_t)a4))) {
                a2 = __clobbered_rdx;
            } else {
                if ((uint8_t)sub_140ea6950(a1, __noarg, a4 ^ u128(0x8000000080000000, 0x8000000080000000), local_e8) == 0) {
                    return 0;
                }
                v6 = f32_to_i32_trunc(f32_round_floor(v2 / as_f32((uint32_t)a4)) + -1.0f);
                if (v6 == 0) {
                    a2 = __clobbered_rdx;
                } else {
                    v7 = *(uint128_t *)local_e8;
                    v8 = *(uint128_t *)&local_e8[16];
                    v9 = *(uint128_t *)v1;
                    v10 = *(uint128_t *)v4;
                    v11 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v12 = v_shuffle32x4(v11, v7, 0, 5, 2, 7);
                    v13 = v_shuffle32x4(v11, v7, 4, 1, 2, 7);
                    *(uint128_t *)&local_e8[32] = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
                    v14 = v6;
                    do {
                        v15 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
                        v16 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
                        v17 = v_fmuladd32x4(v16, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v15, *(uint128_u *)&local_e8[32]));
                        v18 = v_fadd32x4(v17, v17);
                        v19 = (uint32_t)v9;
                        v20 = v_shuffle32x4(v9, v9, 3, 3, 7, 7);
                        v10 = v_fadd32x4(v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v15)), v_fmuladd32x4(v20, v18, v_fadd32x4(v10, v8)));
                        v9 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 0, 7, 6), v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v7, v11, 1, 2), v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v12, v12, 3, 2, 5, 4), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v7, v20))));
                        v14 = v14 - 1;
                    } while (v14 != 0);
                    *(uint128_t *)v1 = v9;
                    *(uint128_t *)v4 = v10;
                    a2 = __clobbered_rdx;
                }
            }
        }
        if ((uint8_t)sub_140ea6950(a1, a2, insert128(xmm1, as_u32(f32_max_x86(as_f32((uint32_t)xmm1) - as_f32((uint32_t)a4), a3)), 0, 32), local_e8) == 0) {
            return 0;
        }
        v21 = *(uint128_t *)v1;
        v22 = *(uint128_t *)&local_e8[16];
        v23 = *(uint128_t *)local_e8;
    } else {
        if (0.0f > v2) {
            v24 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
            if ((uint8_t)sub_140ea6950(a1, __noarg, fmodf(v24, a4), v1) == 0) {
                return 0;
            }
            if (!(as_f32((uint32_t)v24) > as_f32((uint32_t)a4))) {
                a2 = __clobbered_rdx;
                rdi = a1;
            } else {
                if ((uint8_t)sub_140ea6950(a1, __noarg, a4, local_e8) == 0) {
                    return 0;
                }
                v25 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v24) / as_f32((uint32_t)a4)));
                if (v25 != 0) {
                    v26 = *(uint128_t *)local_e8;
                    v27 = *(uint128_t *)&local_e8[16];
                    v28 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v29 = v_shuffle32x4(v28, v26, 0, 5, 2, 7);
                    v30 = v_shuffle32x4(v28, v26, 4, 1, 2, 7);
                    v31 = *(uint128_t *)v1;
                    v32 = *(uint128_t *)v4;
                    v33 = v25;
                    do {
                        v34 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
                        v35 = v_fneg32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7));
                        v36 = v_fmuladd32x4(v35, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v34, v_shuffle32x4(v27, v27, 2, 0, 5, 7)));
                        v37 = v_fadd32x4(v36, v36);
                        v38 = v_shuffle32x4(v31, v31, 3, 3, 7, 7);
                        v39 = (uint32_t)v31;
                        v32 = v_fadd32x4(v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v34)), v_fmuladd32x4(v38, v37, v_fadd32x4(v32, v27)));
                        v31 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 1, 0, 7, 6), v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v26, v28, 1, 2), v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v29, v29, 3, 2, 5, 4), v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v38, v26))));
                        v33 = v33 - 1;
                    } while (v33 != 0);
                    *(uint128_t *)v1 = v31;
                    *(uint128_t *)v4 = v32;
                }
                a2 = __clobbered_rdx;
                rdi = a1;
            }
        }
        if ((uint8_t)sub_140ea6950(a1, a2, insert128(xmm1, as_u32(f32_min_x86(as_f32((uint32_t)xmm1), a3)), 0, 32), local_e8) == 0) {
            return 0;
        }
        v21 = *(uint128_t *)v1;
        v22 = *(uint128_t *)&local_e8[16];
        v23 = *(uint128_t *)local_e8;
        v5 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    }
    v40 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    v41 = v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7));
    v42 = v_fmuladd32x4(v41, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v40, v_shuffle32x4(v22, v22, 2, 0, 5, 7)));
    v43 = v_fadd32x4(v42, v42);
    v44 = v1->f0x4_32;
    v45 = v1->f0xc_32;
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = v1->f0x8_32;
    v48 = v1->f0x0_32;
    v49 = v_fadd32x4(v_fmuladd32x4(v46, v43, v_fadd32x4(v22, *(uint128_u *)v4)), v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v40)));
    v50 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
    v51 = v_shuffle32x4(v50, v23, 0, 5, 2, 7);
    v52 = v_shuffle32x4(v50, v23, 4, 1, 2, 7);
    *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v52, v52, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle64x2(v23, v50, 1, 2), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v51, v51, 3, 2, 5, 4), v_fmul32x4(v23, v46))));
    *(uint128_t *)v4 = v49;
    return v5;
}

int8_t sub_140ea6950(struct class_14655f2f0 *a1, uint64_t a2, float a3, void *a4)
{
    uint64_t rax;
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_78[32];
    uint8_t local_58[32];

    *(uint64_u *)a4 = 0;
    *(uint64_u *)(a4 + 8) = 0x3f80000000000000;
    v1 = a4 + 16;
    *(uint128_t *)v1 = 0;
    if (a3 == 0.0f) {
        return 1;
    }
    if (!(a3 > 0.0f)) {
        a1->vt->vf4__purecall(a1);
        a2 = __clobbered_rdx;
    }
    if ((uint8_t)sub_140ea6ac0(a1, a2, local_78) != 0) {
        rax = sub_140ea6ac0(a1, __noarg, local_58);
        if ((uint8_t)rax != 0) {
            v2 = *(uint128_t *)local_78;
            v3 = v_fsub32x4(*(uint128_t *)&local_58[16], *(uint128_u *)&local_78[16]);
            v4 = v_shuffle32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2, 0, 1, 2, 7);
            v5 = *(uint128_t *)local_58;
            v6 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
            v7 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
            v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v6));
            v9 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
            v10 = v_fadd32x4(v8, v8);
            v11 = *(uint32_u *)&local_78[8];
            v12 = *(uint32_u *)&local_78[12];
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = v_shuffle32x4(v9, v5, 0, 5, 2, 7);
            v15 = *(uint32_u *)local_78;
            v16 = *(uint32_u *)&local_78[4];
            v17 = v_shuffle32x4(v9, v5, 4, 1, 2, 7);
            *(uint128_t *)a4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0)), v_shuffle32x4(v17, v17, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle64x2(v5, v9, 1, 2), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v5, v13))))));
            *(uint128_t *)v1 = v_fadd32x4(v_fmuladd32x4(v13, v10, v3), v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v6)));
            return 1;
        }
    }
    return 0;
}

int32_t sub_140ea6ac0(struct class_14655f2f0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_178[72];
    uint8_t local_130[20];
    uint8_t local_118[64];
    uint8_t local_d8[160];

    *(uint64_u *)a3 = 0;
    *(uint64_u *)(a3 + 8) = 0x3f80000000000000;
    *(uint128_t *)(a3 + 16) = 0;
    sub_144f92480(local_178);
    *(uint64_u *)local_130 = 0;
    *(uint64_u *)&local_130[12] = 0;
    sub_14521d290(local_178, local_130, 24);
    sub_1403706f0(local_178, 0x7e58c0a0, 0, 2);
    sub_1403706f0(local_178, 0x103ca38a, 0, 0);
    sub_14521d3d0(local_118, local_178, local_d8, 160, 1);
    sub_14521d490(a1, local_118, __noarg);
    v1 = sub_140276e60(local_118, 0x7e58c0a0, 0x103ca38a, 0, a3, 1);
    sub_144e3f350(local_118);
    sub_14521d280(local_178);
    return v1;
}
