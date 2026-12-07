#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413c9970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/script/script_140c256e0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

void class_14631ed10::sub_1413c9970(struct s_140c256e0_2 *a2)
{
    struct s_1413c9970_32 *v1;
    struct s_1400825f0_0 *v2;
    void *v3;
    uint128_t v4, v5;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[64];

    v1 = (struct s_1413c9970_32 *)this->f0x1c0_64;
    if (v1 == NULL || a2->f0x88_32 == 2) {
        return;
    }
    if (*(uint64_u *)(g_147bd0bd0 + (int64_t)(int32_t)a2->f0x94_32 * 56) == 0) {
        return;
    }
    v2 = (struct s_1400825f0_0 *)sub_145213ad0(((struct s_1400016d0_33 *)(v1->f0x40_64)));
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1400825f0(v2) != 0) {
        return;
    }
    sub_14520bce0(local_68);
    v3 = (void *)sub_145110600();
    if (v3 == NULL) {
        v4 = 0;
    } else {
        local_88 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_88, local_78);
        ((void (*)(FD_ANYARGS))sub_1413c9a60)(v3, local_78, local_68,   &v4);
    }
    v5 = sub_144d9ff70(((struct s_140004c80_0 *)(g_147bd0bb0 + (int64_t)(int32_t)a2->f0x94_32 * 56)), v4);
    this->f0xa28_f32 = as_f32((uint32_t)v5) * this->f0xa28_f32;
    return;
}

void sub_1413c9a60(void *a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_144e7a2f0(a3, &local_18, 0.0f);
    return;
}
