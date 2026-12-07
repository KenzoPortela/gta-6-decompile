#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14131b9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/physics/physics_14062f3b0.h"
#include "americas/src/sub_story/game/audio/audio_1410c8220.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144eadd50.h"
#include "americas/src/sub_story/game/audio/audio_144eade40.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

void sub_14131b9d0(struct s_14131b9d0_0 *a1, struct s_14131bac0_1 *a2, struct s_140066b50_0 *a3, int32_t a4, uint64_t a5)
{
    struct s_14131b9d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14131b9d0_32 *)a5;
    sub_14131ba90(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x30_32;
    }
    if (a4 > 8191) {
        if (a4 != 8192) {
            if (a4 != 16384) {
                a1->f0x195_8 = 1;
                return;
            }
            sub_14131bac0(a1, a2, a3, v2, v1);
        }
        sub_14131bde0(a1, a2);
    } else if (a4 == 4096) {
        sub_14131bac0(a1, a2, a3, v2, v1);
    } else if (a4 == 128 || a4 == 256) {
        sub_14131bab0(a1);
    }
    a1->f0x195_8 = 1;
    return;
}

void sub_14131ba90(struct s_14131ba90_0 *a1)
{
    a1->f0x124_32 = 0x3f800000;
    *(uint128_t *)((void *)a1 + 96) = *(uint128_t *)((void *)a1 + 80);
    return;
}

void sub_14131bab0(struct s_14131bab0_0 *a1)
{
    a1->f0x378_32 = 0;
    a1->f0x36c_32 = 0;
    return;
}

void sub_14131bac0(struct s_14131bac0_0 *a1, struct s_14131bac0_1 *a2, struct s_140066b50_0 *a3, uint32_t a4, uint64_t a5)
{
    struct s_144eadd50_3 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[48];
    uint8_t local_c8[49];

    v1 = (struct s_144eadd50_3 *)sub_144eade40(a2->f0x38_64);
    sub_145127700(local_108);
    v2 = *(uint128_t *)((void *)a2 + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_118 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    sub_144eadd50(local_f8, &local_118, 0, v1);
    v4 = *(uint128_t *)&a2->f0x40_32;
    v5 = *(uint128_t *)((void *)a2 + 80);
    v6 = *(uint128_t *)((void *)a2 + 96);
    v7 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 6), v_shuffle32x4(v7, v7, 1, 2, 4, 5));
    v9 = v_fadd32x4(v8, v_shuffle32x4(v7, v7, 0, 1, 6, 4));
    v10 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v7, v8), v9, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = rsqrtps(v10);
    v12 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
    v13 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 4);
    v15 = v_fadd32x4(v12, v14);
    v16 = v_fsub32x4(v12, v14);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v18 = a2->f0x68_32;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_shuffle32x4(v15, v16, 4, 1, 2, 3);
    v21 = v_shuffle32x4(v15, v16, 0, 5, 2, 3);
    v22 = (uint32_t)v17;
    v23 = a2->f0x40_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = a2->f0x54_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = (uint32_t)v_fcmp_olt32x4(0, v9);
    local_118 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v_shuffle32x4(v16, v10, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v24, v19) & v_fcmp_olt32x4(v26, v19), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v15, v16, 1, 0, 6, 6), v10, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v10, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v10, 4, 1, 2, 3)))));
    sub_1451282b0(local_c8, &local_118, v1);
    *(uint8_t *)&local_c8[48] = 1;
    sub_145127790(a1, 0, local_108);
    if ((uint8_t)sub_140066b50(a3, 0xa2751bc5) != 0) {
        a1->f0xb0_32 = 0x3d4ccccd;
        a1->f0xec_32 = 0x3d4ccccd;
    }
    sub_14131bd30(a1, a2->f0x9c_32, a3, a4, a5);
    return;
}

void sub_14131bd30(struct s_14131bd30_0 *a1, uint32_t a2, struct s_14062f3b0_0 *a3, uint32_t a4, uint64_t a5)
{
    struct s_14131bd30_32 *v1;
    struct s_144fc6390_0 *v2;
    uint64_t v3;

    v1 = (struct s_14131bd30_32 *)a5;
    if ((uint8_t)sub_144e238f0(a2) == 0) {
        return;
    }
    if ((uint8_t)sub_144f874e0(a2) != 0) {
        return;
    }
    if (v1 != NULL && v1->f0x17d_8 != 0) {
        return;
    }
    v2 = (struct s_144fc6390_0 *)sub_144e63d10(a2);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fc6390(v2) != 0) {
        v3 = sub_14062f3b0(a3, 0xf3a593);
        if (a4 != 4096 || (uint8_t)v3 == 0) {
            a1->f0xe8_64 = 0;
            *(uint128_t *)((void *)a1 + 112) = 0;
            *(uint128_t *)((void *)a1 + 160) = 0;
            a1->f0xb0_32 = 0;
            *(v256_u *)((void *)a1 + 192) = v256(0, 0, 0, 0);
        }
    }
    return;
}

void sub_14131bde0(void *a1, struct s_14131bde0_1 *a2)
{
    struct s_144eadd50_3 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[48];
    uint8_t local_b8[49];

    v1 = (struct s_144eadd50_3 *)sub_144eade40(a2->f0x38_64);
    sub_145127700(local_f8);
    v2 = *(uint128_t *)((void *)a2 + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_108 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    sub_144eadd50(local_e8, &local_108, 0, v1);
    v4 = *(uint128_t *)&a2->f0x40_32;
    v5 = *(uint128_t *)((void *)a2 + 80);
    v6 = *(uint128_t *)((void *)a2 + 96);
    v7 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 6), v_shuffle32x4(v7, v7, 1, 2, 4, 5));
    v9 = v_fadd32x4(v8, v_shuffle32x4(v7, v7, 0, 1, 6, 4));
    v10 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v7, v8), v9, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = rsqrtps(v10);
    v12 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
    v13 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 4);
    v15 = v_fadd32x4(v12, v14);
    v16 = v_fsub32x4(v12, v14);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v18 = a2->f0x68_32;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_shuffle32x4(v15, v16, 4, 1, 2, 3);
    v21 = v_shuffle32x4(v15, v16, 0, 5, 2, 3);
    v22 = (uint32_t)v17;
    v23 = a2->f0x40_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = a2->f0x54_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = (uint32_t)v_fcmp_olt32x4(0, v9);
    local_108 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v_shuffle32x4(v16, v10, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v24, v19) & v_fcmp_olt32x4(v26, v19), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v15, v16, 1, 0, 6, 6), v10, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v10, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v10, 4, 1, 2, 3)))));
    sub_1451282b0(local_b8, &local_108, v1);
    *(uint8_t *)&local_b8[48] = 1;
    sub_145127790(a1, 1, local_f8);
    return;
}
