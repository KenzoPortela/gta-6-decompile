#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140603fc0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"

int32_t sub_140603fc0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3;
    uint32_t local_9c;
    uint128_t local_98;
    uint8_t local_88[40];
    uint8_t local_58[48];

    sub_145225c60(sub_144fa1020(a1), &local_98, 0);
    v1 = sub_144dd1230(a2);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = local_98;
        *(ptr_u *)local_58 = &local_9c;
        *(uint128_t *)local_88 = v3;
        *(uint64_u *)&local_88[16] = 0x3e4ccccd00000001;
        *(uint128_u *)&local_88[24] = 0;
        *(v256_u *)&local_58[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_58[40] = 0;
        if ((uint32_t)sub_1453325c0(v1 + 16, local_88, local_58) != 0) {
            v2 = as_f32(local_9c) > as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2));
        } else {
            v2 = 0;
        }
    }
    return v2;
}
