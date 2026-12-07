#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c22d80.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/task/ai_140fdba70.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f44c0.h"
#include "americas/src/sub_story/game/network/network_1429e8970.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t sub_143c22d80(struct s_143c22d80_0 *a1, uint128_t a2, void *a3, float a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t local_88;
    uint8_t local_70[56];

    if (-200.0f >= a1->f0x8_f32) {
        a1->f0x8_32 = (uint32_t)sub_140fdba70(a1->f0x0_32, a1->f0x4_32);
    }
    v1 = a5;
    if (a3 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_144fc21d0(a3, 0);
    }
    local_88 = *(uint128_t *)a1;
    ((struct class_146309620 *)((struct class_146309620 *)local_70))->ctor(&local_88, a2, v2, a4, v1);
    return sub_1419f4530(sub_140a54d90());
}
