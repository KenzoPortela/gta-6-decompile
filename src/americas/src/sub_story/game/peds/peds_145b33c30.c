#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b33c30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/text/text_14042a110.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/physics/physics_1416b4070.h"
#include "americas/src/sub_story/game/physics/physics_1416b40b0.h"
#include "americas/src/sub_story/game/physics/physics_1416b4130.h"
#include "americas/src/sub_story/game/peds/peds_141c3aed0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"

void sub_145b33c30(void *a1, uint64_t a2, void *a3)
{
    void *v1, *v6;
    uint32_t v2;
    v256_t v3;
    uint128_t v4, v5;
    uint128_t local_188;
    uint8_t local_178[28];
    uint8_t local_158[64];
    uint8_t local_118[32];
    uint8_t local_f8[96];
    uint64_t local_98;

    sub_1416b4070(&local_98);
    sub_1416b4070(local_f8);
    *(ptr_u *)local_118 = &local_98;
    *(ptr_u *)&local_118[8] = local_f8;
    *(uint64_u *)&local_118[16] = a2;
    *(ptr_u *)&local_118[24] = a1;
    sub_145b33db0(local_118, 1);
    sub_145b33db0(local_118, 4);
    sub_145b33db0(local_118, 0);
    v1 = (void *)local_98;
    *(uint128_t *)local_178 = 0;
    *(ptr_u *)&local_178[16] = (void *)&g_146188928;
    *(uint32_u *)&local_178[24] = 0;
    sub_1416b4130(local_178, local_f8, v1);
    v2 = *(uint32_u *)&local_178[24];
    local_188 = *(uint128_t *)local_178;
    sub_145b33d80(&local_188, v2, local_158);
    v3 = *(v256_u *)local_158;
    *(v256_u *)(a3 + 32) = *(v256_u *)&local_158[32];
    *(v256_u *)a3 = v3;
    VCALL(a1, 17)(a1, local_158);
    v4 = *(uint128_t *)&local_158[48];
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = a3 + 48;
    *(uint128_t *)v6 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4), *(uint128_u *)v6);
    sub_1416b40b0(local_f8);
    sub_1416b40b0(&local_98);
    return;
}

void sub_145b33d80(void *a1, uint128_t a2, void *a3)
{
    uint128_t v1;

    v1 = *(uint128_t *)a1;
    sub_145b34080(a2, a3);
    *(uint128_t *)(a3 + 48) = v1;
    return;
}

void sub_145b33db0(struct s_145b33db0_0 *a1, uint32_t a2)
{
    uint64_t v1, v7, v11, v14, v19, v26, v29;
    struct s_145b33db0_33 *v2;
    struct s_145b33db0_34 *v3;
    struct s_145b33db0_35 *v4;
    uint32_t v5, v17;
    uint128_t v6, v18, v21, v23;
    void *v8, *v9, *v12, *v15, *v22, *v24, *v27, *v30;
    uint16_t v10, v13, v25, v28;
    struct s_145b33db0_36 *v16;
    struct s_145b33db0_32 *v20;
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[48];

    v1 = a2;
    sub_1406a0dc0(a1->f0x10_64, local_98, v1);
    sub_1406a0dc0(a1->f0x18_64, local_a8, v1);
    v2 = *(ptr_u *)local_98;
    if (v2 != NULL) {
        sub_1451e8ce0(local_98);
    }
    v3 = *(ptr_u *)local_a8;
    if (v3 != NULL) {
        sub_1451e8ce0(local_a8);
    }
    v4 = (struct s_145b33db0_35 *)a1->f0x0_64;
    v5 = *(uint32_u *)&local_98[8];
    if (__builtin_expect(!!(v5 == (uint32_t)sub_144e05fa0(v2->f0x8_64)), 0)) {
        v6 = 0;
    } else {
        v7 = VCALL(v2, 30)(v2, v5);
        VCALL(v2, 33)(v2, (uint32_t)v7, local_88);
        v6 = *(uint128_t *)&local_88[16];
    }
    v8 = (void *)v4 + 32;
    *(uint128_t *)v8 = v_fmin_x86_32x4(*(uint128_t *)v8, v6);
    v9 = (void *)v4 + 48;
    *(uint128_t *)v9 = v_fmax_x86_32x4(*(uint128_t *)v9, v6);
    v4->f0x40_f32 = v4->f0x40_f32 + 1.0f;
    v10 = v4->f0x8_16;
    if (v10 != v4->f0xa_16) {
        v11 = v10;
    } else {
        sub_141c3c0c0(v4, (uint64_t)v10 + 16, v10);
        v11 = v4->f0x8_16;
    }
    v12 = (void *)v4->f0x0_64;
    v4->f0x8_16 = v11 + 1;
    *(uint128_t *)(v12 + ((uint32_t)(uint16_t)v11 << 4)) = v6;
    v13 = v4->f0x18_16;
    if (v13 != v4->f0x1a_16) {
        v14 = v13;
    } else {
        sub_14042a110((void *)v4 + 16, (uint64_t)v13 + 16, v13);
        v14 = v4->f0x18_16;
    }
    v15 = (void *)v4->f0x10_64;
    v4->f0x18_16 = v14 + 1;
    *(uint32_u *)(v15 + ((uint64_t)(uint16_t)v14 << 2)) = 0x3f800000;
    v4->f0x44_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_145b34040)(v4, __noarg);
    v16 = (struct s_145b33db0_36 *)a1->f0x8_64;
    v17 = *(uint32_u *)&local_a8[8];
    if (v17 == (uint32_t)sub_144e05fa0(v3->f0x8_64)) {
        v18 = 0;
    } else {
        v19 = VCALL(v3, 30)(v3, v17);
        VCALL(v3, 33)(v3, (uint32_t)v19, local_88);
        v18 = *(uint128_t *)&local_88[16];
    }
    v20 = (struct s_145b33db0_32 *)a1->f0x18_64;
    VCALL(v20, 17)(v20, local_88);
    v21 = (uint32_t)v18;
    v22 = (void *)v16 + 32;
    v23 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), *(uint128_u *)&local_88[16], v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)local_88)));
    *(uint128_t *)v22 = v_fmin_x86_32x4(*(uint128_t *)v22, v23);
    v24 = (void *)v16 + 48;
    *(uint128_t *)v24 = v_fmax_x86_32x4(*(uint128_t *)v24, v23);
    v16->f0x40_f32 = v16->f0x40_f32 + 1.0f;
    v25 = v16->f0x8_16;
    if (v25 != v16->f0xa_16) {
        v26 = v25;
    } else {
        sub_141c3c0c0(v16, (uint64_t)v25 + 16, v25);
        v26 = v16->f0x8_16;
    }
    v27 = (void *)v16->f0x0_64;
    v16->f0x8_16 = v26 + 1;
    *(uint128_t *)(v27 + ((uint32_t)(uint16_t)v26 << 4)) = v23;
    v28 = v16->f0x18_16;
    if (v28 != v16->f0x1a_16) {
        v29 = v28;
    } else {
        sub_14042a110((void *)v16 + 16, (uint64_t)v28 + 16, v28);
        v29 = v16->f0x18_16;
    }
    v30 = (void *)v16->f0x10_64;
    v16->f0x18_16 = v29 + 1;
    *(uint32_u *)(v30 + ((uint64_t)(uint16_t)v29 << 2)) = 0x3f800000;
    v16->f0x44_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_145b34040)(v16, __noarg);
    return;
}

int32_t sub_145b34040(struct s_145b34040_0 *a1)
{
    uint64_t v1;

    v1 = sub_144dd1900(a1->f0x10_64, (uint32_t)a1->f0x18_16 << 2, 0);
    return sub_144dd1900(a1->f0x0_64, (uint32_t)a1->f0x8_16 << 4, (uint32_t)v1);
}

void sub_145b34080(float a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_68[8];

    sub_144f7ac60(local_68);
    v1 = (uint128_t)as_u32(a1);
    v2 = (uint128_t)as_u32(a1 * 0.63661975f);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v5 & u128(0x100000001, 0x100000001);
    v8 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v7, 0), v10, v11);
    v13 = v_select32x4(v_sub32x4(0, v7), v10, v11);
    v14 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (*(float_u *)&local_68[4] > 0.0f) {
        v17 = v_shuffle32x4(v15, v16, 0, -1, 4, -1);
        v18 = 0x3f80000000000000;
        v19 = v_shuffle32x4(v14, v15, 0, -1, 4, -1);
    } else {
        v17 = v_shuffle32x4(v_shuffle32x4(0, v15, 4, 1, 2, 3), v14, 0, 4, 1, 5);
        v18 = v_shuffle32x4(v_shuffle32x4(0, v16, 4, 1, 2, 3), v15, 0, 4, 1, 5);
        v19 = u128(0x3f8000003f800000, 0x0);
    }
    *(uint128_t *)a2 = v17;
    *(uint128_t *)(a2 + 16) = v18;
    *(uint128_t *)(a2 + 32) = v19;
    return;
}
