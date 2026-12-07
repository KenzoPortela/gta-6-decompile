#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142450480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/animation/animation_140a20530.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/system/system_14211d980.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

int8_t sub_142450480(struct class_14633e6b0 *a1, struct s_1424505d0_1 *a2)
{
    struct s_142450480_32 *v1;

    v1 = (struct s_142450480_32 *)sub_1424504d0(a1->f0x90_32);
    if (v1 != NULL) {
        v1->f0xf4_32 = 1;
        sub_142450510(v1, a1, a2);
    }
    return v1 != NULL;
}

uint64_t sub_1424504d0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_142450990(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144dd9c70(VCALL(v1, 44)(v1), 0x9828b01f);
}

void sub_142450510(struct s_142450510_0 *a1, struct class_14633e6b0 *a2, struct s_1424505d0_1 *a3)
{
    uint8_t v1;
    void *v2;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = 0;
    local_48 = 0;
    local_4c = 0xffffffff;
    sub_1424505d0(a2->f0x48_64, a3, &local_48, &local_38, &local_4c);
    *(uint128_t *)((void *)a1 + 224) = local_38;
    *(uint128_t *)((void *)a1 + 208) = local_48;
    a1->f0x9c_32 = local_4c;
    sub_144dece80(&local_50, &local_38, 1);
    a1->f0xf0_32 = local_50;
    if (*(uint8_t *)&g_14aab857c != 1) {
        v1 = 0;
    } else {
        v2 = (void *)a2->f0x40_64;
        v1 = *(uint32_u *)&g_14aab8570 == *(uint32_u *)v2;
    }
    a1->f0xf8_8 = v1;
    return;
}

void sub_1424505d0(struct s_1424505d0_0 *a1, struct s_1424505d0_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v12, *v48;
    uint32_t v2, v3, v6;
    uint64_t v5, v7;
    uint128_t v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a5;
    v2 = a2->f0x6c_32;
    local_130 = a3;
    *(uint32_u *)v1 = 0xffffffff;
    v3 = a1->f0x14_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1->f0x18_64;
    v5 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 6);
    local_118 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    local_128 = u128(0x100000001, 0x100000001);
    v6 = 0;
    v7 = 0;
    do {
        if (!((v2 >> (v6 & 0x1f)) & 1)) goto continue_b5;
        v8 = *(uint128_t *)((void *)a2 + 16);
        v9 = v_fmul32x4(v8, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
        v10 = v_ftosi_rtz32x4(v_fadd32x4(v9, (v9 & u128(0x8000000080000000, 0x8000000080000000)) | local_118));
        v11 = *(uint128_t *)a2;
        v12 = v4 + v7;
        v13 = *(uint32_u *)(v12 + 32);
        v14 = *(uint128_t *)(v12 + 16);
        v15 = v_sitof32x4(v10);
        v16 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v15, v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v8, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
        v17 = v_fmul32x4(v16, v16);
        v18 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v19 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
        v20 = v10 & local_128;
        v21 = v_select32x4(v_eq32x4(v20, 0), v19, v18);
        v22 = v_select32x4(v_sub32x4(0, v20), v19, v18);
        v23 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
        v24 = v_select32x4(v_eq32x4(v_sub32x4(v10, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
        v25 = (uint32_t)v23;
        v26 = (uint32_t)v24;
        v27 = v_shuffle32x4(v23, v24, 2, 2, 6, 6);
        v28 = v_shuffle32x4(v24, v23, 2, 2, 6, 6);
        v29 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v24, 1, 1, 5, 5), v_shuffle32x4(v26, v26, 0, 0, 0, 0)), v_shuffle32x4(v27, v27, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v24, v23, 1, 1, 5, 5)), v_shuffle32x4(v28, v28, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v30 = v_fadd32x4(v29, v29);
        v31 = v_shuffle32x4(v29, v29, 3, 3, 7, 7);
        v32 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
        v33 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
        v34 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
        v35 = v_fmuladd32x4(v33, v30, v_fmul32x4(v34, v31));
        v36 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
        v37 = v_fmuladd32x4(v_fneg32x4(v31), v36, v_fmul32x4(v32, v30));
        v38 = v_fmuladd32x4(v_fneg32x4(v36), v33, v_fneg32x4(v_fmuladd32x4(v32, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v39 = v_shuffle32x4(v37, v_shuffle32x4(v38, v35, 0, 5, 2, 3), 4, 5, 2, 3);
        v40 = v_shuffle32x4(v35, v_shuffle32x4(v37, v38, 0, 5, 2, 3), 4, 5, 2, 3);
        v41 = v_shuffle32x4(v38, v_shuffle32x4(v35, v37, 0, 5, 2, 3), 4, 5, 2, 3);
        v42 = *(uint32_u *)(v12 + 36);
        v43 = *(uint32_u *)(v12 + 40);
        v44 = v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v11)));
        local_f8 = v44;
        ((uint64_t (*)(FD_ANYARGS))sub_145044e70)(&local_f8, -1.0f, -1.0f,   &v45);
        local_108 = *(uint128_t *)a4;
        ((uint64_t (*)(FD_ANYARGS))sub_145044e70)(&local_108, -1.0f, -1.0f,   &v46);
        if (as_f32((uint32_t)v45) > as_f32((uint32_t)v46)) {
            v47 = (uint32_t)v14;
            v48 = (void *)a5;
            *(uint128_t *)local_130 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v41, v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v40, v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v39, v11)));
            *(uint128_t *)a4 = v44;
            *(uint32_u *)v48 = v6;
        }
    continue_b5:
        v7 = v7 + 96;
        v6 = v6 + 1;
    } while (v5 != v7);
    return;
}

void *sub_142450990(uint32_t a1)
{
    struct s_142450990_32 *v1;
    uint32_t v2, v3, v4, v5;
    void *v6, *v7, *v8;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    v4 = ~v3 & v1->f0x30_32;
    if (v4 != 0) {
        return NULL;
    }
    v5 = v3 & 0x7fe0000;
    if (v5 == (a1 & 0xfffe0000)) {
        v6 = (void *)v1->f0x0_64;
        if (v6 != NULL) {
            v7 = (void *)class_1462e68f0__vf44((struct class_1462e68f0 *)((uint64_t)v6 + v2 * v1->f0x8_32));
            if (v7 != NULL) {
                v8 = *(ptr_u *)v7;
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v8, 40))(v7, v8, v5, v4)   != 0) {
                    return v7;
                }
            }
        }
    }
    return NULL;
}

void sub_142450a10(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1424504d0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_142450a40(v1, 1); return;
}

struct s_1409519a0_0 *sub_142450a40(void *a1, uint8_t a2)
{
    struct s_1409519a0_0 *v1;

    if (a2 == 0) {
        *(uint8_t *)(a1 + 251) = 1;
    } else {
        *(uint8_t *)(a1 + 250) = 1;
    }
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(a1 + 112);
    if (v1 == NULL) {
        return v1;
    }
    return sub_1409519a0(v1, 1, 0x7585d45d);
}

void sub_142450a80(struct class_14633e6b0 *a1, struct s_1424505d0_1 *a2)
{
    struct s_142450a80_32 *v1;

    v1 = (struct s_142450a80_32 *)sub_1424504d0(a1->f0x90_32);
    if (v1 == NULL) {
        return;
    }
    v1->f0xf4_32 = 2;
    sub_142450510(v1, a1, a2); return;
}

void *sub_142450ad0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1424504d0(a1);
    if (v1 == NULL) {
        return v1;
    }
    return sub_142450a40(v1, 0);
}
