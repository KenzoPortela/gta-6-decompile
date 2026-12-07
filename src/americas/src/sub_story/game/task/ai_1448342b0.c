#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1448342b0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"

void sub_1448342b0(struct s_1448342b0_0 *a1, void *a2, struct s_144ff9810_0 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v7;
    uint64_t v6, v8;
    uint8_t local_78[36];

    VCALL(a2, 1)(a2, local_78, a1->f0x770_32);
    v1 = *(uint128_u *)&local_78[20];
    v2 = *(uint32_u *)&local_78[16];
    v3 = v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    VCALL(a2, 1)(a2, local_78, a1->f0x774_32);
    v4 = *(uint128_u *)&local_78[20];
    v5 = *(uint32_u *)&local_78[16];
    v6 = a1->f0x920_32;
    *(uint128_t *)local_78 = v3;
    v7 = v_shuffle32x4(v_shuffle32x4(insert128(v5, (uint64_t)v4, 64, 64), v4, 0, 2, 5, 7), v5, 0, 1, 2, 4);
    sub_144ff9810(a3, v6 | 0x2deefadd00000000, local_78, 2);
    v8 = a1->f0x924_32;
    *(uint128_t *)local_78 = v7;
    sub_144ff9810(a3, v8 | 0x2deefadd00000000, local_78, 2);
    return;
}
