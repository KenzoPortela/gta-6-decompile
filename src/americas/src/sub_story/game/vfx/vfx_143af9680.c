#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143af9680.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f6d0.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_143af9680(struct s_143af9680_0 *a1, struct s_143af9680_1 *a2)
{
    struct s_143af9680_32 *v1;
    uint32_t v2, v12;
    int32_t v3, v4;
    void *v5;
    int16_t v6;
    uint64_t v7;
    v256_t v8;
    uint128_t v9, v10, v11;
    uint32_t local_6c;
    uint8_t local_68[48];

    v1 = (struct s_143af9680_32 *)class_1462e6510__vf21((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0));
    if (v1 == NULL) {
        return;
    }
    a2->f0x0_64 = 4;
    v2 = *(uint32_u *)&g_149251470;
    local_6c = 0xffffffff;
    sub_1400746e0(v1, v2, &local_6c);
    v3 = local_6c;
    if (v3 == -1) {
        return;
    }
    v4 = v1->f0x1d8_32;
    v5 = (void *)v1->f0x0_64;
    v6 = *(uint16_u *)(v5 + (int64_t)v4 * 96 + ((int64_t)v3 << 1) + 48);
    if (v6 == -1) {
        sub_144da5ae0(v1, local_68, (uint32_t)v3);
    } else {
        v7 = (int64_t)v6 * 48 + ((uint64_t)v5 + (uint64_t)(uint32_t)v4 * 48);
        v8 = *(v256_u *)(v7 + 48);
        *(v256_u *)&local_68[16] = *(v256_u *)(v7 + 64);
        *(v256_u *)local_68 = v8;
    }
    v9 = *(uint128_t *)&local_68[16];
    class_1462e6510__vf70((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0), local_68);
    v10 = *(uint128_t *)&local_68[16];
    v11 = *(uint128_t *)local_68;
    v12 = a2->f0x4_32;
    *(uint128_t *)((void *)a2 + ((uint64_t)v12 << 4) + 16) = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v10, 0, -1, 2, 4);
    *(uint128_t *)((void *)a2 + ((uint64_t)(v12 + 1) << 4) + 16) = v_shuffle32x4(v_shuffle32x4(v9, v11, 4, 5, 2, 3), v11, 0, -1, 2, 4);
    *(uint128_t *)((void *)a2 + ((uint64_t)(v12 + 2) << 4) + 16) = v_shuffle32x4(v10, v9, -1, 1, 6, -1);
    a2->f0x4_32 = v12 + 4;
    *(uint128_t *)((void *)a2 + ((uint64_t)(v12 + 3) << 4) + 16) = v_shuffle32x4(v11, v9, -1, 1, 6, -1);
    return;
}
