#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142060330.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

int8_t sub_142060330(void *a1, uint32_t a2)
{
    uint128_t v1;
    struct s_142060330_32 *v2;
    uint8_t v3, v5;
    struct s_142060330_33 *v4;

    v1 = *(uint128_t *)a1;
    v2 = (struct s_142060330_32 *)sub_144db7b80(a2);
    if (v2 != NULL) {
        v3 = !(v2->f0x70_f32 >= 1.0f);
    } else {
        v3 = 1;
    }
    v4 = (struct s_142060330_33 *)sub_144da0df0(a2);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = ((v4->f0x28_8 & 6) == 0) & v3 & (as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2)) > 0.7f);
    }
    return v5;
}
