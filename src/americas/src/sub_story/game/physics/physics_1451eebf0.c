#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451eebf0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cfb0.h"
#include "americas/src/sub_story/game/physics/physics_140be6a90.h"
#include "americas/src/sub_story/game/physics/physics_1447b6e60.h"
#include "americas/src/sub_story/game/physics/physics_1448a1e50.h"
#include "americas/src/sub_story/game/scene/scene_1451ef640.h"
#include "americas/src/sub_story/game/scene/scene_1451efc20.h"
#include "americas/src/sub_story/game/scene/scene_1451f08b0.h"
#include "americas/src/sub_story/game/task/ai_1453226a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1451eebf0(struct s_1451eebf0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v3, v4, v7, v8, v12, v14, v15;
    struct s_1451eefa0_1 *v5;
    uint8_t v6, v11, v13;
    void *v9, *v17, *v18;
    struct s_1451eebf0_32 *v10;
    struct s_1451eebf0_33 *v16;
    uint128_t v19;
    uint8_t local_78[56];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0xc_32;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (uint32_t)(uint8_t)v1 * 208;
        __chkstk();
        v2 = (uint64_t)local_78 - v3;
    }
    v4 = (uint8_t)v1;
    sub_1451eee30(v2, (uint8_t)v1);
    v5 = (struct s_1451eefa0_1 *)a1->f0x10_64;
    sub_1451ef1a0(v2, v5);
    sub_1451eefa0(v2, v5);
    *(uint64_u *)&local_78[40] = v1;
    *(uint64_u *)&local_78[48] = v4;
    if ((uint8_t)v1 < 2) {
        v6 = 0;
    } else {
        v7 = v4 - 1;
        v8 = 0;
        v6 = 0;
        do {
            v9 = (void *)a1 + (v8 << 3);
            v10 = *(ptr_u *)(v9 + 24);
            v11 = v10->f0x1d8_8;
            v6 = v6 | (v11 != 0);
            v12 = (uint64_t)v11 * 208 + v2;
            sub_1451ef1a0(v12, v10);
            sub_1451eeeb0(*(uint64_u *)(v9 + 280), a1);
            sub_1451eefa0(v12, v10);
            v8 = v8 + 1;
        } while (v7 != v8);
    }
    if (a1->f0x21a_8 != 0) {
        sub_1451eedb0(a1);
        return;
    }
    v13 = a1->f0x218_8;
    v14 = *(uint64_u *)&local_78[48];
    if (v13 < *(uint8_t *)&local_78[40]) {
        v15 = v13;
        do {
            v16 = *(ptr_u *)((void *)a1 + (v15 << 3) + 16);
            sub_1451ef420((uint64_t)v16->f0x1d8_8 * 208 + v2, local_78);
            v17 = (void *)v16 + 224;
            v18 = (void *)v16 + 208;
            v19 = *(uint128_t *)v18;
            v15 = v15 + 1;
            *(uint128_t *)v17 = v_fadd32x4(*(uint128_t *)v17, *(uint128_u *)&local_78[16]);
            *(uint128_t *)v18 = v_fadd32x4(v19, *(uint128_u *)local_78);
        } while (v14 != v15);
    }
    if (__builtin_expect(!!((v6 & 1) != 0), 0)) {
        sub_1451eedb0(a1);
        sub_1447b7300(a1);
    }
    sub_1451eedb0(a1);
    return;
}

void *sub_1451eedb0(struct s_1451eedb0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    struct s_1451eedb0_32 *v5;
    void *v6;

    v1 = a1->f0xc_8;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = 0;
        do {
            v4 = v3 + 1;
            *(v256_u *)(*(uint64_u *)((void *)a1 + (v3 << 3) + 16) + 240) = v256(0, 0, 0, 0);
            v2 = a1->f0xc_8;
            v3 = v4;
        } while (v3 < v2);
    }
    if (((uint8_t)v2 & 0xfe) != 0) {
        v2 = 0;
        do {
            v5 = *(ptr_u *)((void *)a1 + (v2 << 3) + 280);
            v2 = v2 + 1;
            v6 = *(ptr_u *)((void *)a1 + ((uint64_t)v5->f0x38c_8 << 3) + 16);
            *(uint128_t *)((void *)v5 + 464) = *(uint128_t *)(v6 + 224);
            *(uint128_t *)((void *)v5 + 448) = *(uint128_t *)(v6 + 208);
        } while ((int32_t)((uint32_t)a1->f0xc_8 - 1) > (int32_t)v2);
    }
    a1->f0x0_64 = 1;
    return (void *)v2;
}

void sub_1451eee30(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = (uint64_t)a2 * 208;
        do {
            sub_1451eee70(a1);
            a1 = a1 + 208;
            v1 = v1 - 208;
        } while (v1 != 0);
    }
    return;
}

void sub_1451eee70(void *a1)
{
    *(v256_u *)(a1 + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return;
}

void sub_1451eeeb0(struct s_1451eeeb0_0 *a1, void *a2)
{
    uint64_t v1, v4;
    uint128_t v2, v3, v6;
    void *v5;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[72];

    v1 = *(uint64_u *)(a1->f0x0_64 + 8);
    if (__builtin_expect(!!(v1 != (uint64_t)class_14667cf40__vf1), 0)) {
        if (v1 != (uint64_t)class_14667ae50__vf1) {
            ((fn_t)v1)(a1, a2, local_58, &local_68, &local_78);
        } else {
            class_14667ae50__vf1((struct class_14667ae50 *)a1, a2, local_58, &local_68, &local_78);
        }
    } else {
        class_14667cf40__vf1((struct class_14667cf40 *)a1, a2, local_58, &local_68, &local_78);
    }
    v2 = local_78;
    v3 = local_68;
    v4 = (uint64_t)a2 + ((uint64_t)a1->f0x38d_8 << 3) + 16;
    v5 = *(ptr_u *)v4;
    *(uint128_t *)(v5 + 224) = v2;
    v6 = *(uint128_t *)(*(uint64_u *)v4 + 48);
    *(uint128_t *)(v5 + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v3));
    return;
}

void sub_1451eefa0(void *a1, struct s_1451eefa0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30;
    void *v16, *v17;
    uint128_t local_148;
    uint8_t local_138[144];

    local_148 = 0;
    sub_1451f08b0(a2, local_138, &local_148);
    v1 = *(uint128_t *)&local_138[112];
    v2 = *(uint128_t *)&local_138[96];
    v3 = *(uint128_t *)&local_138[128];
    v4 = a2->f0xe0_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)&local_138[48];
    v7 = a2->f0xe4_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)&local_138[64];
    v10 = *(uint128_t *)&local_138[80];
    v11 = *(uint128_t *)local_138;
    v12 = *(uint128_t *)&local_138[16];
    v13 = *(uint128_t *)&local_138[32];
    v14 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v1, 0, 0, 4, 1, 5);
    v16 = a1 + 176;
    v17 = a1 + 192;
    v18 = a2->f0xd0_32;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = a2->f0xe8_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
    v23 = v_shuffle32x4(v6, v10, 0, 4, 1, 5);
    v24 = a2->f0xd8_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v_shuffle32x4(v11, v13, 0, 4, 1, 5);
    v27 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
    v28 = a2->f0xd4_32;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = v_fmuladd32x4(v25, v_shuffle32x4(v_shuffle32x4(v6, v10, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v29, v_shuffle32x4(v23, v22, 2, 6, 3, 7), v_fmuladd32x4(v19, v_shuffle32x4(v23, v22, 0, 4, 1, 5), v_fmuladd32x4(v21, v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v1, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v8, v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_fmuladd32x4(v5, v_shuffle32x4(v14, v15, 0, 4, 1, 5), *(uint128_u *)v16))))));
    *(uint128_t *)v17 = v_fmuladd32x4(v25, v_shuffle32x4(v_shuffle32x4(v11, v13, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v29, v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_fmuladd32x4(v19, v_shuffle32x4(v26, v27, 0, 4, 1, 5), v_fmuladd32x4(v21, v10, v_fmuladd32x4(v8, v9, v_fmuladd32x4(v5, v6, *(uint128_t *)v17))))));
    *(uint128_t *)v16 = v30;
    return;
}

void sub_1451ef1a0(void *a1, struct s_1451ef1a0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30;
    void *v18, *v19, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[144];

    local_158 = 0;
    sub_1451f08b0(a2, local_148, &local_158);
    v1 = *(uint128_t *)&local_148[112];
    v2 = *(uint128_t *)&local_148[128];
    v3 = *(uint128_t *)&local_148[96];
    v4 = a2->f0xe0_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)&local_148[48];
    v7 = a2->f0xe4_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)&local_148[64];
    v10 = a2->f0xe8_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = *(uint128_t *)&local_148[80];
    v13 = *(uint128_t *)local_148;
    v14 = *(uint128_t *)&local_148[16];
    v15 = *(uint128_t *)&local_148[32];
    v16 = v_shuffle32x4(v3, v2, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v1, 0, 0, 4, 1, 5);
    local_168 = v2;
    local_178 = v1;
    v18 = a1 + 144;
    v19 = a1 + 160;
    v20 = v_shuffle32x4(v6, v12, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
    v22 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
    v23 = a2->f0xd0_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_shuffle32x4(v13, v15, 0, 4, 1, 5);
    v26 = a2->f0xd4_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = a2->f0xd8_32;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = v_fmuladd32x4(v29, v_shuffle32x4(v_shuffle32x4(v6, v12, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v27, v_shuffle32x4(v20, v22, 2, 6, 3, 7), v_fmuladd32x4(v24, v_shuffle32x4(v20, v22, 0, 4, 1, 5), v_fmuladd32x4(v11, v_shuffle32x4(v_shuffle32x4(v3, v2, 2, 6, 3, 7), v_shuffle32x4(v1, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v8, v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_fmuladd32x4(v5, v_shuffle32x4(v16, v17, 0, 4, 1, 5), *(uint128_u *)v18))))));
    *(uint128_t *)v19 = v_fmuladd32x4(v29, v_shuffle32x4(v_shuffle32x4(v13, v15, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v27, v_shuffle32x4(v25, v21, 2, 6, 3, 7), v_fmuladd32x4(v24, v_shuffle32x4(v25, v21, 0, 4, 1, 5), v_fmuladd32x4(v11, v12, v_fmuladd32x4(v8, v9, v_fmuladd32x4(v5, v6, *(uint128_t *)v19))))));
    *(uint128_t *)v18 = v30;
    *(uint128_t *)a1 = v_fadd32x4(v13, *(uint128_u *)a1);
    v31 = a1 + 16;
    *(uint128_t *)v31 = v_fadd32x4(v14, *(uint128_u *)v31);
    v32 = a1 + 32;
    *(uint128_t *)v32 = v_fadd32x4(v15, *(uint128_u *)v32);
    v33 = a1 + 48;
    *(uint128_t *)v33 = v_fadd32x4(v6, *(uint128_u *)v33);
    v34 = a1 + 64;
    *(uint128_t *)v34 = v_fadd32x4(v9, *(uint128_u *)v34);
    v35 = a1 + 80;
    *(uint128_t *)v35 = v_fadd32x4(v12, *(uint128_u *)v35);
    v36 = a1 + 96;
    *(uint128_t *)v36 = v_fadd32x4(v3, *(uint128_u *)v36);
    v37 = a1 + 112;
    *(uint128_t *)v37 = v_fadd32x4(local_178, *(uint128_u *)v37);
    v38 = a1 + 128;
    *(uint128_t *)v38 = v_fadd32x4(local_168, *(uint128_u *)v38);
    return;
}

void sub_1451ef420(struct s_1451ef640_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[144];

    if ((uint8_t)sub_1451ef640(a1, local_148) == 0) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = *(uint128_t *)&local_148[48];
        v4 = *(uint128_t *)&local_148[64];
        v5 = *(uint128_t *)&local_148[80];
        v6 = *(uint128_t *)local_148;
        v7 = *(uint128_t *)&local_148[16];
        v8 = *(uint128_t *)&local_148[32];
        v9 = v_fsub32x4(*(uint128_t *)((void *)a1 + 160), *(uint128_u *)((void *)a1 + 192));
        v10 = v_fsub32x4(*(uint128_t *)((void *)a1 + 144), *(uint128_u *)((void *)a1 + 176));
        v11 = v_shuffle32x4(v3, v5, 0, 4, 1, 5);
        v12 = (uint32_t)v9;
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = v_shuffle32x4(v9, v9, 1, 1, 5, 5);
        v15 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
        v16 = (uint32_t)v10;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
        local_168 = v14;
        local_158 = v15;
        v19 = v_shuffle32x4(v6, v8, 0, 4, 1, 5);
        v20 = *(uint128_t *)&local_148[128];
        v21 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
        v22 = v_shuffle32x4(v10, v10, 1, 1, 5, 5);
        v23 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
        v24 = *(uint128_t *)&local_148[96];
        v25 = *(uint128_t *)&local_148[112];
        v26 = v_shuffle32x4(v24, v20, 0, 4, 1, 5);
        v27 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
        v1 = v_fmuladd32x4(v23, v_shuffle32x4(v_shuffle32x4(v6, v8, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v22, v_shuffle32x4(v19, v21, 2, 6, 3, 7), v_fmuladd32x4(v17, v_shuffle32x4(v19, v21, 0, 4, 1, 5), v_fmuladd32x4(v15, v5, v_fmuladd32x4(v14, v4, v_fmul32x4(v3, v13))))));
        v2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v24, v20, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5), local_158, v_fmuladd32x4(v_shuffle32x4(v26, v27, 2, 6, 3, 7), local_168, v_fmuladd32x4(v13, v_shuffle32x4(v26, v27, 0, 4, 1, 5), v_fmuladd32x4(v23, v_shuffle32x4(v_shuffle32x4(v3, v5, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v22, v_shuffle32x4(v11, v18, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v11, v18, 0, 4, 1, 5), v17))))));
    }
    *(uint128_t *)(a2 + 16) = v1;
    *(uint128_t *)a2 = v2;
    return;
}
