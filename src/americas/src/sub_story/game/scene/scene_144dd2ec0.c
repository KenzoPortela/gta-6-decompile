#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144dd2ec0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"

uint64_t sub_144dd2ec0(uint32_t a1, uint32_t a2, uint64_t a3, struct s_144dd3140_3 *a4, uint64_t a5)
{
    struct s_144dd2ec0_35 *v1;
    uint64_t v2, v4, v8;
    void *v3;
    struct s_144dd9c90_0 *v5;
    struct s_144dd2ec0_32 *v6;
    struct s_144dd2ec0_33 *v7;
    uint32_t v9;
    uint128_t v10, v11, v13, v14, v15, v16, v17;
    v256_t v12, v18;

    v1 = (struct s_144dd2ec0_35 *)a5;
    v2 = *(uint64_u *)(v1->f0x0_64 + 352);
    if (v2 != (uint64_t)class_1462e68f0__vf44) {
        v3 = (void *)((fn_t)v2)(v1);
    } else {
        v3 = (void *)class_1462e68f0__vf44((struct class_1462e68f0 *)v1);
    }
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = *(uint64_u *)(*(uint64_u *)v3 + 352);
    if (v4 != (uint64_t)sub_14504c120) {
        v5 = (struct s_144dd9c90_0 *)((fn_t)v4)(v3);
    } else {
        v5 = v3 + 304;
    }
    v3 = (void *)sub_144dd9c70(v5, 0x461e92af);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144dd3140)(v3, a1, (uint8_t)a2, a4,   &v6,   &v7,   &v8);
    v9 = v8 - 17;
    if ((uint8_t)v9 < 3) {
        v10 = *(uint128_t *)((void *)v6 + 112);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = *(v256_u *)((void *)v6 + 64);
        v7->f0x20_64 = v6->f0x60_64;
        v3 = (void *)v6->f0x68_64;
        v13 = trunc128_256(v12);
        v14 = extract128_256(v12, 128);
        v15 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    } else {
        if ((uint8_t)((uint8_t)v8 - 1) < 3) {
            *(uint64_u *)v7 = 0x3f800000;
            *(uint64_u *)((void *)v7 + 8) = 0;
            *(uint64_u *)((void *)v7 + 16) = 0x3f80000000000000;
            *(uint64_u *)((void *)v7 + 24) = 0;
            v7->f0x20_64 = 0;
            v7->f0x28_64 = 0x3f800000;
            v15 = 0;
            v3 = (void *)(uint64_t)v9;
            *(uint128_t *)((void *)v7 + 48) = v15;
            return (uint64_t)v3;
        }
        v3 = (void *)v7->f0x48_64;
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v16 = *(uint128_t *)(v3 + 48);
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = *(v256_u *)v3;
        v7->f0x20_64 = *(uint64_u *)(v3 + 32);
        v3 = *(ptr_u *)(v3 + 40);
        v13 = trunc128_256(v18);
        v14 = extract128_256(v18, 128);
        v15 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
    }
    v7->f0x28_64 = (uint64_t)v3;
    *(v256_u *)v7 = concat256_128(v14, v13);
    *(uint128_t *)((void *)v7 + 48) = v15;
    return (uint64_t)v3;
}
