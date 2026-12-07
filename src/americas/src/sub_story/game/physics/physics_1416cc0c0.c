#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416cc0c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9e2b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"

void *sub_1416cc0c0(struct s_1416cc0c0_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_30 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_30;
        }
    }
    sub_1416cc150(v1 + 8, &local_28);
    v5 = (void *)a1->f0x8_64;
    *(uint128_u *)v5 = local_28;
    return v5;
}

void sub_1416cc150(struct s_1416cc150_0 *a1, void *a2)
{
    struct s_1416cc150_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v11, v12, v13;
    uint32_t v8;
    struct s_144e40a00_0 *v9;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[24];
    uint8_t local_70[24];

    v1 = (struct s_1416cc150_32 *)a1->f0x98_64;
    v2 = *(uint128_t *)((void *)v1 + 112);
    v3 = *(uint128_t *)((void *)v1 + 64);
    v4 = *(uint128_t *)((void *)v1 + 80);
    v5 = *(uint128_t *)((void *)v1 + 96);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v2);
    if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
        v8 = v1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v8, v8 >> 16) != 0) {
            *(uint64_u *)&local_70[8] = 0x10001;
            local_98 = v7;
            *(uint64_u *)local_70 = 0x3f8000003f800000;
            *(uint64_u *)&local_70[16] = 0;
            sub_14514eb50(&local_c8, &local_98, local_70);
            goto L_1416cc217;
        }
    }
    *(uint64_u *)&local_88[8] = 0x10001;
    local_a8 = v7;
    *(uint64_u *)local_88 = 0x3f8000003f800000;
    *(uint64_u *)&local_88[16] = 0;
    sub_144f9e2b0(&local_c8, &local_a8, local_88);
L_1416cc217:
    v9 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(a1->f0x98_64 + 156));
    if (v9 == NULL) {
        v10 = local_c8;
    } else {
        sub_144e40a00(v9, &local_b8);
        v10 = v_fsub32x4(local_c8, local_b8);
    }
    v11 = v_shuffle32x4(v3, v5, 0, 4, 1, 5);
    v12 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
    v13 = (uint32_t)v10;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v5, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v11, v12, 0, 4, 1, 5))));
    return;
}
