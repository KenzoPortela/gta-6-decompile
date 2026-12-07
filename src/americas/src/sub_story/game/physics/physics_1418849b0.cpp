#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1418849b0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/physics/physics_141884c70.h"
#include "americas/src/sub_story/game/physics/physics_1450354d0.h"

void class_146208640::vf18(struct s_1401ec2b0_35 *a2)
{
    struct s_1418849d0_0 *v1;

    v1 = (struct s_1418849d0_0 *)this->f0x170_64;
    if (v1 != NULL) {
        sub_1418849d0(v1, a2); return;
    }
    return;
}

uint64_t sub_1418849d0(struct s_1418849d0_0 *a1, struct s_1418849d0_1 *a2)
{
    struct s_1418849d0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v37, v39, v41, v42, v43, v44, v45;
    uint64_t v33, v34, v35, v46;
    void *v36, *v38, *v40;
    uint128_t local_b8;

    v1 = (struct s_1418849d0_32 *)a1->f0x108_64;
    if (a2 == NULL) {
        sub_141884c70(v1);
        return sub_1450354d0(((struct s_14002eb40_35 *)(a1->f0x108_64)));
    }
    if (v1->f0x9a_16 != 0) {
        v2 = *(uint128_t *)a2;
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v5 = a2->f0x38_32;
        v6 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v7 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v10 = v_fmuladd32x4(v_fneg32x4(v6), v7, v_fmul32x4(v8, v9));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v4), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rcpps(v13);
        v15 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v16 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v17 = v_fmuladd32x4(v_fneg32x4(v9), v16, v_fmul32x4(v15, v7));
        v18 = v_fmuladd32x4(v_fneg32x4(v15), v8, v_fmul32x4(v16, v6));
        v19 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14);
        v20 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
        v21 = v_shuffle32x4(v18, v10, 0, 4, 1, 5);
        v22 = a2->f0x30_32;
        v23 = v_fmul32x4(v19, v_shuffle32x4(v_shuffle32x4(v18, v10, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v24 = a2->f0x34_32;
        v25 = v_fmul32x4(v19, v_shuffle32x4(v21, v20, 0, 4, 1, 5));
        v26 = v_fmul32x4(v19, v_shuffle32x4(v21, v20, 2, 6, 3, 7));
        v27 = (uint32_t)v23;
        v28 = (uint32_t)v26;
        v29 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v26, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v22, v22, 0, 0, 0, 0)))));
        v30 = (uint32_t)v25;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        local_b8 = v31;
        v32 = (uint32_t)v29;
        v33 = 0;
        v34 = 48;
        do {
            v33 = v33 + 1;
            v35 = v1->f0x78_64 + v34;
            v36 = (void *)(v35 - 48);
            v37 = *(uint128_t *)v36;
            v38 = (void *)(v35 - 32);
            v39 = *(uint128_t *)v38;
            v40 = (void *)(v35 - 16);
            v41 = *(uint128_t *)v40;
            v42 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v41, v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v39, v_fmul32x4(v37, v31)));
            v43 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v41, v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v39, v_fmul32x4(v37, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
            v44 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v41, v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v39, v_fmul32x4(v37, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
            v45 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v41, v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v39, v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v37, *(uint128_u *)v35)));
            *(uint128_t *)v36 = v42;
            *(uint128_t *)v38 = v43;
            *(uint128_t *)v40 = v44;
            *(uint128_t *)v35 = v45;
            v1->f0x9c_8 = v1->f0x9c_8 | 4;
            v46 = *(uint64_u *)(a1->f0x108_64 + 128) + v34;
            *(uint128_t *)(v46 - 48) = v42;
            *(uint128_t *)(v46 - 32) = v43;
            *(uint128_t *)(v46 - 16) = v44;
            *(uint128_t *)v46 = v45;
            v1 = (struct s_1418849d0_32 *)a1->f0x108_64;
            v34 = v34 + 64;
        } while (v33 < v1->f0x9a_16);
    }
    sub_141884c70(v1);
    return sub_1450354d0(((struct s_14002eb40_35 *)(a1->f0x108_64)));
}
