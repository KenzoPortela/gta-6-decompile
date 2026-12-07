#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd630.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_14026f7a0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee18f0.h"
#include "americas/src/sub_story/game/physics/physics_1424e5ad0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ebd270.h"
#include "americas/src/sub_story/game/vfx/vfx_144ebd290.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"

uint64_t sub_1454cd630(struct s_1454cd630_0 *a1, uint128_t a2)
{
    struct s_1454cd630_37 *v1;
    struct s_1454cd630_33 *v2;
    uint32_t v3, v36;
    struct s_1454cd630_34 *v4;
    uint128_t v5, v6, v20, v21, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v38, v39,
        v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67;
    float v7, v17, v18, v22, v37, v41;
    uint64_t v8, v9, v12;
    void *v10, *v14, *v27;
    struct s_1454cd630_32 *v11;
    struct s_140ee1930_0 *v13;
    struct s_1454cd630_35 *v15;
    struct s_1454cd630_36 *v16;
    struct s_1454cd630_38 *v19;
    uint8_t v52;
    uint32_t local_1c4;
    uint8_t local_1c0[8];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1454cd630_37 *)(uint64_t)*(uint32_u *)(a1->f0x8_64 + 100);
    v2 = *(ptr_u *)(a1->f0x10_64 + 680);
    *(ptr_u *)local_1c0 = v1;
    if (v2 == NULL) {
        v3 = 0x43fa0000;
    } else {
        v4 = (struct s_1454cd630_34 *)v2->f0x8_64;
        if (v4 == NULL) {
            v5 = ((float (*)(FD_ANYARGS))sub_1424e5ad0)(v2,   &v1);
        } else {
            v1 = (struct s_1454cd630_37 *)((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v2->f0x7c_f32 * v4->f0x9c_f32,   &v5)).reg[0]);
        }
        v3 = as_u32(as_f32((uint32_t)v5) * 1.5f);
    }
    if (*(int32_u *)local_1c0 < 1) {
        return (uint64_t)v1;
    }
    v6 = v3;
    v7 = 1.0f / as_f32((uint32_t)a2);
    v8 = 0;
    v9 = 7536;
    do {
        v10 = (void *)a1->f0x10_64;
        v11 = (struct s_1454cd630_32 *)a1->f0x8_64;
        v12 = v8 << 3;
        v13 = *(ptr_u *)((void *)v11 + v12 + 744);
        v14 = v10 + v12;
        v15 = *(ptr_u *)(v14 + 4368);
        v16 = *(ptr_u *)(v14 + 4544);
        v1 = (struct s_1454cd630_37 *)sub_144ebd270(v11, v10, (uint32_t)v8);
        v17 = v15->f0xdc_f32;
        if (!(v17 > 0.0f)) goto continue_b8;
        v18 = v16->f0xb4_f32;
        if (!(v18 > 0.0f)) goto continue_b8;
        v19 = (struct s_1454cd630_38 *)v1->f0x8_64;
        v20 = *(uint128_t *)(v10 + 592);
        v21 = v19->f0x60_32;
        v22 = (v19->f0x44_f32 + v19->f0x40_f32) * v11->f0x78_f32;
        v23 = v_fmuladd32x4(v_fneg32x4(*(uint128_t *)((void *)v19 + 16)), v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)((void *)v16 + 2320));
        v24 = (uint32_t)v23;
        v25 = *(uint128_t *)(v10 + 528);
        v26 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)(v10 + 576), v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)(v10 + 560), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(v10 + 544), v20)));
        local_118 = *(uint128_t *)(v10 + 512);
        local_108 = v20;
        local_128 = v25;
        local_138 = v26;
        sub_144ebd290(&local_f8, &local_108, &local_118, &local_128, &local_138);
        v27 = (void *)v11 + v9;
        v28 = *(uint128_t *)v27;
        v29 = *(uint128_t *)(v27 + 352);
        v30 = v_fmin_x86_32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), local_f8);
        local_178 = v28;
        local_168 = v29;
        v31 = v_shuffle32x4(v_fmul32x4(v29, v30), 0, 0, 1, 2, 7);
        v32 = v_shuffle32x4(v_fmul32x4(v30, v28), 0, 0, 1, 2, 7);
        local_198 = v31;
        v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        local_188 = v32;
        v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        local_1a8 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        local_1b8 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v35 = powf(v17 / v22, 0.7f);
        local_1c4 = as_u32(v22);
        v36 = v15->f0x34_32;
        v37 = f32_max_x86(0.0f * v22, as_f32((uint32_t)v35) * v22);
        v38 = sub_140ee18f0(v13, v18, v36, local_1b8, v37);
        v39 = sub_140ee18f0(v13, v18, v36, local_1a8, v37);
        v40 = local_198;
        v41 = as_f32((uint32_t)v39) * 2.5f;
        v42 = insert128(v39, as_u32(v41), 0, 32);
        v43 = local_188;
        v44 = v_fadd32x4(v_shuffle32x4(v40, v43, 0, 2, 4, 6), v_shuffle32x4(v40, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, 0, 0, 2, 4, 6), v_shuffle32x4(v44, 0, 1, 3, 5, 7));
        v46 = v_fmax_x86_32x4(v45 ^ u128(0x8000000080000000, 0x8000000080000000), v45);
        v47 = (uint128_t)as_u32(v7 * as_f32(local_1c4));
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = v_fmul32x4(v48, v46);
        v50 = v_fcmp_olt32x4(v49, v_shuffle32x4(v42, v38, 0, 4, 2, 3));
        v51 = v_shuffle32x4(v49, v49, 1, 1, 3, 3);
        v52 = movemask64x2(v_shuffle32x4(v50, v50, 0, 0, 5, 5));
        if ((v52 & 2) != 0) {
            v53 = v51;
        } else {
            v53 = v38;
        }
        if ((v52 & 1) == 0) {
            v49 = v42;
        }
        v54 = v_fmuladd32x4(v_fneg32x4(v48), v46, u128(0x8000000080000000, 0x8000000080000000));
        v55 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
        v56 = *(uint32_u *)(v27 + 2468);
        v57 = *(uint32_u *)(v27 + 2472);
        v58 = (uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < as_f32((uint32_t)v55)), 0, 32), v55, v53);
        v59 = *(uint128_t *)((void *)v11 + 448);
        v60 = *(uint32_u *)(v27 + 2464);
        v61 = v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), local_178);
        v62 = (uint32_t)v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v41 < as_f32((uint32_t)v54)), 0, 32), v54, v49);
        v63 = v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), local_168);
        v64 = v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)((void *)v11 + 432), v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)((void *)v11 + 416), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)((void *)v11 + 400), v59)));
        local_148 = v_fadd32x4(v63, v61);
        v65 = v_fsub32x4(v64, v59);
        v66 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
        v67 = v_fneg32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7));
        local_158 = v_fadd32x4(v_fmuladd32x4(v67, v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v66, v_shuffle32x4(v63, v63, 2, 0, 5, 7))), v_fmuladd32x4(v67, v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v66, v_shuffle32x4(v61, v61, 2, 0, 5, 7))));
        v1 = (struct s_1454cd630_37 *)sub_145193bd0(a1, &local_148, &local_158, a2);
    continue_b8:
        v8 = v8 + 1;
        v9 = v9 + 16;
    } while (*(uint64_u *)local_1c0 != v8);
    return (uint64_t)v1;
}
