#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451fbe40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/audio/audio_1412cdfe0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144f80f00.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

uint64_t sub_1451fbe40(struct s_1451fbe40_0 *a1)
{
    struct s_1451fbe40_32 *v1;
    uint64_t v2, v7, v9, v12, v13, v22;
    struct s_1451fbe40_33 *v3;
    uint32_t v4, v20, v21, v24, v25, v26, v27, v28;
    void *v5;
    uint128_t v6, v14, v15, v16;
    uint8_t v8, v10, v11, v17, v18;
    struct s_1451fbe40_35 *v19;
    struct s_1451fbe40_34 *v23;
    bool v29, v30;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1451fbe40_32 *)sub_1451fc050(a1->f0xd0_32);
    v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_1451fbe40_33 *)v1->f0x100_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = a1->f0xd4_32;
    if (v4 >= v1->f0xf4_32) {
        return v2;
    }
    if ((v3->f0x34_8 & 1) == 0) {
        return v2;
    }
    v5 = (void *)(v1->f0xf8_64 + (uint64_t)v4 * 80);
    v6 = sub_144f81820(v1, v4, 0);
    v7 = sub_144f92d40(sub_145073c10(), 0, 0);
    v8 = (v1->f0x10e_8 > 3) | ((int8_t)v1->f0x10c_8 > -1);
    v9 = sub_1451fc090(v5);
    v10 = *(uint16_u *)(v5 + 68);
    if ((v1->f0x10d_8 & 8) != 0) {
        v11 = (v10 & 2) == 0;
    } else {
        v11 = 0;
    }
    v12 = (v9 & 0xffffffffffffff00) | 1;
    if ((v8 & v10) == 0 && v11 == 0 && (uint8_t)v9 == 1) {
        local_88 = *(uint128_t *)((void *)a1 + 112);
        ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_88, &local_68, 0);
        v13 = sub_144f8c5c0(&local_78);
        v14 = v_fsub32x4(local_68, local_78);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = !(as_f32((uint32_t)v6) * as_f32((uint32_t)v6) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))));
        if (__builtin_expect(!!(((uint8_t)v7 & v17) == 1), 0)) {
            v18 = a1->f0x30_8;
            v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3));
            v20 = (uint32_t)(((uint64_t)a1 - v19->f0x0_64) / v19->f0x8_32) << 2;
            v12 = ((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v18 << 4)) + ((uint64_t)(v20 >> 5) << 2)) >> (v20 & 0x1f)) & 1);
        } else {
            v12 = (v13 & 0xffffffffffffff00) | v17;
        }
    }
    v21 = *(uint32_u *)(v5 + 64);
    if (v21 == 0x1ffff) {
        v22 = 0;
        return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | (v22 != (uint64_t)a1));
    }
    v23 = *(ptr_u *)&g_14abbe2e8;
    v25 = v21 & 0x1ffff;
    v24 = v21 & 0xfffe0000;
    v26 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v25 << 2));
    v27 = ~v26 & v23->f0x30_32;
    v28 = v26 & 0x7fe0000;
    v29 = v28 == v24;
    v30 = v27 == 0;
    if ((v27 == 0 && v28 == v24) || (v30 & v29) == 1) {
        v22 = v25 * v23->f0x8_32 + v23->f0x0_64;
        return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | (v22 != (uint64_t)a1));
    }
    v22 = 0;
    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | (v22 != (uint64_t)a1));
}

void *sub_1451fc050(uint32_t a1)
{
    struct s_1451fc050_32 *v1;
    uint32_t v2;

    if (a1 == -1) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14a9ec960;
    v2 = a1 & 0x1ffff;
    return (void *)((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0);
}

uint64_t sub_1451fc090(void *a1)
{
    uint32_t v1;

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(a1 + 16))) & 7) != 0) {
            v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(a1 + 32)));
            return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) != 0);
        }
    }
    return 0;
}
