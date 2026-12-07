#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451efc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/physics/physics_140334570.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cfb0.h"

int8_t class_14667cf40__vf1(struct class_14667cf40 *self, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    void *v3, *v4, *v6;
    uint8_t v5;
    struct s_1451efc20_32 *v9;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];

    v1 = self->f0x324_32;
    v2 = self->f0x328_32;
    v3 = (void *)a5;
    v4 = *(ptr_u *)(a2 + ((uint64_t)self->f0x38c_8 << 3) + 16);
    v5 = self->f0x38d_8;
    v6 = v4 + 48;
    v7 = *(uint128_t *)v4;
    v8 = *(uint128_t *)(v4 + 16);
    v9 = *(ptr_u *)(a2 + ((uint64_t)v5 << 3) + 16);
    v10 = *(uint128_t *)(v4 + 32);
    v11 = v9->f0x0_32;
    v12 = v9->f0x4_32;
    v13 = v9->f0x10_32;
    v14 = v9->f0x14_32;
    v15 = v9->f0x20_32;
    v16 = v9->f0x24_32;
    v17 = v9->f0x28_32;
    local_138 = *(uint128_t *)v6;
    v18 = self->f0x320_32;
    local_158 = v8;
    local_148 = v10;
    v19 = self->f0x360_32;
    v20 = self->f0x364_32;
    v21 = v9->f0x8_32;
    v22 = v_fmuladd32x4(v10, v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
    v23 = self->f0x368_32;
    v24 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)&v9->f0x20_32, v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)&v9->f0x10_32, v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v9)));
    local_168 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v25 = v9->f0x18_32;
    local_178 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    local_128 = v22;
    local_118 = v24;
    sub_1451effa0(local_108, &local_118, &local_128);
    v26 = *(uint128_t *)local_108;
    v27 = *(uint128_t *)&local_108[32];
    v28 = *(uint128_t *)&local_108[16];
    v29 = v_shuffle32x4(v26, v27, 0, 4, 1, 5);
    v30 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
    v31 = v_shuffle32x4(v29, v30, 0, 4, 1, 5);
    v32 = v_shuffle32x4(v29, v30, 2, 6, 3, 7);
    v33 = self->f0x330_32;
    v34 = local_138;
    v35 = self->f0x374_32;
    v36 = v_shuffle32x4(v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v37 = v_fmuladd32x4(v36, local_168, v_fmuladd32x4(v32, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v31)));
    v38 = v_fmuladd32x4(v36, local_178, v_fmuladd32x4(v32, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v31)));
    v39 = v_fmuladd32x4(v36, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v31)));
    v40 = self->f0x334_32;
    v41 = self->f0x338_32;
    v42 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), local_148, v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), local_158, v_fmuladd32x4(v7, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v34)));
    v43 = self->f0x370_32;
    v44 = self->f0x378_32;
    *(uint128_t *)a3 = v37;
    *(uint128_t *)(a3 + 16) = v38;
    *(uint128_t *)(a3 + 32) = v39;
    v45 = v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
    v46 = v_fsub32x4(v42, v34);
    *(uint128_t *)(a3 + 48) = v_fsub32x4(v42, v45);
    v47 = *(uint128_t *)(v4 + 224);
    v48 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)((void *)v9 + 224)), 0, 0, 1, 2, 7);
    v49 = v_shuffle32x4(v_fmul32x4(v47, v22), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v51 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v53 = *(uint128_t *)v6;
    v54 = v_fmuladd32x4(v22, v_fsub32x4(v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))), v47);
    v55 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
    *(uint128_t *)a4 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_shuffle32x4(v45, v45, 2, 0, 5, 7)))), v_fmuladd32x4(v_fneg32x4(v55), v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v51), v_shuffle32x4(v46, v46, 2, 0, 5, 7), v_fmuladd32x4(v55, v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v51, v_shuffle32x4(v53, v53, 2, 0, 5, 7), *(uint128_u *)(v4 + 208))))))));
    *(uint128_t *)v3 = v54;
    return v5;
}

void sub_1451effa0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v6, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v7 = rsqrtps(v6);
        v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
        v9 = rcpps(v8);
        v10 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v_fmul32x4(v1, v2), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        local_58 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v3);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v17 = rsqrtps(v16);
        v18 = v_select32x4(v_fcmp_olt32x4(v16, u128(0x80000000800000, 0x80000000800000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
        local_68 = v_fmul32x4(v18, v8);
        local_78 = v_fmul32x4(v18, v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        sub_140334570(a1, &local_78, &local_68, &local_58);
    } else {
        *(uint64_u *)a1 = 0x3f800000;
        *(uint64_u *)(a1 + 8) = 0;
        *(uint64_u *)(a1 + 16) = 0x3f80000000000000;
        *(uint64_u *)(a1 + 24) = 0;
        *(uint64_u *)(a1 + 32) = 0;
        *(uint64_u *)(a1 + 40) = 0x3f800000;
    }
    return;
}
