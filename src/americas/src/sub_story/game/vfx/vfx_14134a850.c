#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14134a850.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce240.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03010.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d37b0.h"

void sub_14134a850(struct s_14134a850_0 *a1, struct s_140f03010_1 *a2)
{
    uint32_t v1, v6, v11, v16;
    void *v2, *v7, *v12, *v15, *v17, *v18;
    uint64_t v3, v4, v8, v9, v13, v14, v21, v22, v23;
    struct s_14134a850_32 *v5;
    struct s_14134aa30_0 *v10;
    struct s_14134a850_33 *v19;
    struct s_14134a850_34 *v20;
    uint128_t v24, v25, v26;

    v1 = a1->f0x104_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x108_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 == NULL) goto continue_b5;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5)   != 0), 0)) {
                sub_140f03010(v5, a2);
            } else {
                sub_1454d37b0(v5, a2);
            }
        continue_b5:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = a1->f0x114_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = (void *)a1->f0x118_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        for (;;) {
            v10 = *(ptr_u *)(v7 + v9);
            if (v10 != NULL) {
                sub_14134aa30(v10, a2);
            }
            v9 = v9 + 8;
            if (v8 == v9) break;
        }
    }
    v11 = a1->f0x22c_32;
    if (v11 != 0) {
        v12 = (void *)a1->f0x230_64;
        v13 = (uint64_t)v11 << 3;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v12 + v14);
            if (v15 != NULL) {
                VCALL(v15, 7)(v15);
            }
            v14 = v14 + 8;
        } while (v13 != v14);
    }
    v16 = a1->f0x104_32;
    if (__builtin_expect(!!(v16 == 0), 1)) {
        return;
    }
    v17 = (void *)a1->f0x108_64;
    v18 = v17 + ((uint64_t)v16 << 3);
    do {
        v19 = *(ptr_u *)v17;
        if (v19 == NULL) goto continue_b16;
        v20 = (struct s_14134a850_34 *)v19->f0x90_64;
        if (v20 == NULL) goto continue_b16;
        if (v20->f0x14_32 == 0) goto continue_b16;
        v21 = 0;
        v22 = 0;
        for (;;) {
            v21 = v21 + 1;
            v23 = v20->f0x18_64 + v22;
            v24 = *(uint32_u *)v23;
            v25 = *(uint32_u *)(v23 + 4);
            v26 = *(uint32_u *)(v23 + 8);
            *(uint128_t *)v23 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 32), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 16), v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 48))));
            v22 = v22 + 16;
            if (v21 >= v20->f0x14_32) break;
        }
    continue_b16:
        v17 = v17 + 8;
    } while (v17 != v18);
    return;
}

uint64_t sub_14134a9c0(struct s_14134a9c0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint128_t v5, v6, v7;

    v1 = VCALL(a1, 2)(a1);
    if ((int32_t)v1 >= 1) {
        v1 = (uint64_t)(uint32_t)v1 << 6;
        v2 = 0;
        do {
            v3 = a1->f0x30_64 + v2;
            v4 = (void *)(v3 + 48);
            v5 = *(uint32_u *)v4;
            v6 = *(uint32_u *)(v3 + 52);
            v7 = *(uint32_u *)(v3 + 56);
            *(uint128_t *)v4 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(a2 + 32), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(a2 + 16), v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(a2 + 48))));
            v2 = v2 + 64;
        } while (v1 != v2);
    }
    return v1;
}

void sub_14134aa30(struct s_14134aa30_0 *a1, struct s_14134aa30_1 *a2)
{
    int32_t v1;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v33, v34, v35, v37, v38, v39, v40, v42, v43, v44, v47, v48,
        v49;
    void *v3, *v5, *v46;
    uint64_t v11, v31, v32, v36, v41, v45;

    v1 = a1->f0x20_32;
    if (v1 >= 1) {
        v2 = *(uint128_t *)a2;
        v3 = (void *)a2 + 16;
        v4 = *(uint128_t *)v3;
        v5 = (void *)a2 + 32;
        v6 = *(uint128_t *)v5;
        v7 = a2->f0x28_32;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = a2->f0x14_32;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = (int64_t)v1 << 5;
        v12 = v_shuffle32x4(v6, v_shuffle32x4(v2, v4, 0, 5, 2, 3), 4, 5, 2, 3);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
        v14 = v_fadd32x4(v13, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
        v15 = (uint32_t)v_fcmp_olt32x4(0, v14);
        v16 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v12, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v19 = v_shuffle32x4(v_shuffle32x4(v4, v6, 4, 5, 2, 3), v2, 2, 0, 5, 4);
        v20 = v_shuffle32x4(v_shuffle32x4(v2, v4, 4, 5, 2, 3), v6, 0, 5, 2, 3);
        v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 4);
        v22 = v_fsub32x4(v19, v21);
        v23 = v_fadd32x4(v19, v21);
        v24 = a2->f0x0_32;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v_shuffle32x4(v23, v22, 0, 5, 2, 3);
        v27 = v_shuffle32x4(v23, v22, 4, 1, 2, 3);
        v28 = (uint32_t)v18;
        v29 = v_select32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v22, v16, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v8) & v_fcmp_olt32x4(v10, v8), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v23, v22, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v10), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v26, v26, 1, 2), v16, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 4), v16, 4, 1, 2, 3)))));
        v30 = (uint32_t)v29;
        v31 = 0;
        do {
            v32 = a1->f0x28_64 + v31;
            v33 = *(uint32_u *)v32;
            v34 = *(uint32_u *)(v32 + 4);
            v35 = *(uint32_u *)(v32 + 8);
            *(uint128_t *)v32 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)v5, v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)v3, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 48))));
            v36 = a1->f0x28_64 + v31 + 16;
            v37 = *(uint128_t *)v36;
            v38 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
            v39 = v_shuffle32x4(v38, v37, 0, 5, 2, 7);
            v40 = v_shuffle32x4(v38, v37, 4, 1, 2, 7);
            *(uint128_t *)v36 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_shuffle32x4(v40, v40, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_shuffle64x2(v37, v38, 1, 2), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v39, v39, 3, 2, 5, 4), v_fmul32x4(v37, v_shuffle32x4(v29, v29, 3, 3, 7, 7)))));
            v41 = a1->f0x38_64 + v31;
            v42 = *(uint32_u *)v41;
            v43 = *(uint32_u *)(v41 + 4);
            v44 = *(uint32_u *)(v41 + 8);
            *(uint128_t *)v41 = v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)v5, v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)v3, v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)a2)));
            v45 = a1->f0x38_64 + v31;
            v46 = (void *)(v45 + 16);
            v47 = *(uint32_u *)v46;
            v48 = *(uint32_u *)(v45 + 20);
            v49 = *(uint32_u *)(v45 + 24);
            *(uint128_t *)v46 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)v5, v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)v3, v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)a2)));
            v31 = v31 + 32;
        } while (v11 != v31);
    }
    return;
}
