#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d092a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145520210.h"

void sub_141d092a0(struct s_141d092a0_0 *a1)
{
    struct s_141d092a0_32 *v1;
    uint64_t v2;
    struct s_141d092a0_33 *v3;
    uint128_t v4, v8, v9, v10, v14, v15;
    struct s_141d092a0_34 *v5;
    float v6, v7, v12, v16, v17, v20;
    uint32_t v11, v21, v23, v24;
    void *v13;
    struct s_141d092a0_35 *v18;
    struct s_145113050_2 *v19;
    uint16_t v22;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_141d092a0_32 *)a1->f0x40_64;
    v2 = v1->f0x68_64;
    v3 = (struct s_141d092a0_33 *)sub_145520210(v2, a1->f0xa0_32);
    ((__regs_t (*)(FD_ANYARGS))sub_141d094f0)(a1,   &v4);
    v5 = (struct s_141d092a0_34 *)a1->f0x48_64;
    v6 = v1->f0x40_f32;
    v7 = v5->f0x30_f32;
    if (v6 > 0.0f) {
        v8 = (uint128_t)as_u32(v6);
    } else {
        v8 = v5->f0x34_32;
    }
    v9 = insert128(v4, as_u32(as_f32((uint32_t)v4) / v7), 0, 32);
    v10 = v1->f0x3c_32;
    if (a1->f0x28_64 != 0) {
        v11 = v8;
    } else {
        v12 = v1->f0x4c_f32;
        if (v12 >= 0.0f) {
            v13 = *(ptr_u *)&g_14ab56e38;
            if (v13 != NULL) {
                local_b8 = *(uint128_t *)(v13 + 112);
                sub_144dc3790(&local_b8, &local_a8);
                v14 = v_fsub32x4(*(uint128_t *)v3, local_a8);
                v15 = v_fmul32x4(v14, v14);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 2500.0f) {
                    v16 = v1->f0x50_f32;
                    v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v16), (uint128_t)as_u32(v16), v8);
                    v10 = (uint128_t)as_u32(v12);
                }
            }
        }
        v17 = v1->f0x44_f32;
        if (!(v17 >= 0.0f)) {
            v11 = v8;
        } else {
            v18 = (struct s_141d092a0_35 *)sub_145112f30(a1->f0x90_32);
            if (v18 == NULL) {
                v11 = v8;
            } else {
                v19 = *(ptr_u *)&g_14ab56e38;
                if (v19 == NULL) {
                    v11 = v8;
                } else if ((uint8_t)sub_145113050(v18->f0x1c_32, v18->f0x20_64, v19) != 0) {
                    v20 = v1->f0x48_f32;
                    v10 = (uint128_t)as_u32(v17);
                    v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v20), (uint128_t)as_u32(v20), v8);
                } else {
                    v11 = v8;
                }
            }
        }
    }
    if (((uint8_t)(v_fcmp_olt32x4(0, v10) & v_fcmp_olt32x4(v10, v9)) & 1) != 0) {
        v7 = as_f32((uint32_t)v4) / as_f32((uint32_t)v10);
    }
    a1->f0xc4_f32 = v7;
    a1->f0xc8_32 = v11;
    v21 = v3->f0x34_32;
    if ((v21 >> 9) & 1 || a1->f0xec_8 == 1) {
        v22 = v21;
    } else {
        v23 = *(uint32_u *)(sub_145520210(v2, a1->f0xac_32) + 52);
        if (!((v23 >> 9) & 1)) {
            v24 = v1->f0x38_32;
            a1->f0xbc_32 = v24 + (v24 == 0);
            a1->f0xf0_8 = 0;
            return;
        }
        v22 = v23;
    }
    a1->f0xbc_32 = 2;
    a1->f0xf0_8 = (uint8_t)(v22 >> 8) & 1;
    return;
}

__regs_t sub_141d094f0(struct s_141d094f0_0 *a1)
{
    struct s_141d094f0_32 *v1;
    uint32_t v2, v5, v6, v16, v24, v25, v33;
    float v3, v4, v13, v14, v22, v23, v30, v31, v39, v40, v45, v46;
    uint128_t v7, v10, v11, v12, v19, v20, v21, v27, v28, v29, v36, v37, v38, v42, v43, v44;
    void *v8;
    uint64_t v9, v15, v17, v18, v26, v34, v35, v41;
    int64_t v32;
    uint8_t local_c8[64];

    v1 = (struct s_141d094f0_32 *)a1->f0x40_64;
    v2 = a1->f0xa0_32;
    if ((v1->f0x64_8 & 1) != 0) {
        v3 = (float)(int64_t)(uint64_t)v2;
        v4 = a1->f0xb8_f32;
        if (v3 > v4) {
            v5 = v1->f0x70_16;
            v6 = (uint32_t)f32_to_i64_trunc(v4) + 1;
            if (v6 >= v5) {
                v7 = 0;
                v8 = (void *)(uint64_t)v2;
            } else {
                v9 = sub_145520210(v1->f0x68_64, v6);
                ((void (*)(FD_ANYARGS))sub_141530670)(a1, local_c8,   &v8);
                v10 = v_fsub32x4(*(uint128_t *)v9, *(uint128_u *)&local_c8[48]);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                v14 = as_f32(rsqrtss(as_u32(v13)));
                v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
            }
            if (v6 >= v2) {
                return __regs(  (uint64_t)v8,   v7);
            }
            v15 = v6;
            do {
                v16 = v15 + 1;
                if (v16 >= v5) {
                    return __regs(  (uint64_t)v8,   v7);
                }
                v17 = v1->f0x68_64;
                v18 = sub_145520210(v17, (uint32_t)v15);
                v8 = (void *)sub_145520210(v17, v16);
                v19 = v_fsub32x4(*(uint128_t *)v18, *(uint128_u *)v8);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                v23 = as_f32(rsqrtss(as_u32(v22)));
                v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * v22, 0.5f), v23, v23) * v22))), 0, 32);
                v15 = v16;
            } while (v2 != v16);
            return __regs(  (uint64_t)v8,   v7);
        }
        if (v4 > v3) {
            v24 = v1->f0x70_16;
            v25 = f32_to_i64_trunc(v4);
            if (v24 <= v25) {
                v7 = 0;
                v8 = (void *)(uint64_t)v2;
            } else {
                v26 = sub_145520210(v1->f0x68_64, v25);
                ((void (*)(FD_ANYARGS))sub_141530670)(a1, local_c8,   &v8);
                v27 = v_fsub32x4(*(uint128_t *)v26, *(uint128_u *)&local_c8[48]);
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                v31 = as_f32(rsqrtss(as_u32(v30)));
                v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v30), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30), 0, 32);
            }
            if (v2 >= v25) {
                return __regs(  (uint64_t)v8,   v7);
            }
            v32 = v2;
            do {
                v33 = v32 + 1;
                if (v33 >= v24) {
                    return __regs(  (uint64_t)v8,   v7);
                }
                v34 = v1->f0x68_64;
                v35 = sub_145520210(v34, (uint32_t)v32);
                v8 = (void *)sub_145520210(v34, v33);
                v36 = v_fsub32x4(*(uint128_t *)v35, *(uint128_u *)v8);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
                v40 = as_f32(rsqrtss(as_u32(v39)));
                v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v39) & as_u32(f32_fma(f32_fma(-0.5f, v40 * v40 * v39, 0.5f), v40, v40) * v39))), 0, 32);
                v32 = v33;
            } while (v25 != v33);
            return __regs(  (uint64_t)v8,   v7);
        }
    }
    v41 = sub_145520210(v1->f0x68_64, v2);
    ((void (*)(FD_ANYARGS))sub_141530670)(a1, local_c8,   &v8);
    v42 = v_fsub32x4(*(uint128_t *)v41, *(uint128_u *)&local_c8[48]);
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
    v46 = as_f32(rsqrtss(as_u32(v45)));
    return __regs(  (uint64_t)v8,   insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v45), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45), 0, 32));
}
