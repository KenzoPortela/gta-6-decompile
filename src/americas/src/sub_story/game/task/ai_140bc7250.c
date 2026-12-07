#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140bc7250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_140bc7340.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"

void sub_140bc7250(struct s_140bc7250_0 *a1, float a2)
{
    float v1;
    void *v2;
    struct s_1454ba180_0 *v3;
    struct s_140bc7340_0 *v4;
    uint64_t v5;
    uint32_t v6;
    uint64_t local_548;

    v1 = a1->f0x258_f32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 > 0.0f) {
        a1->f0x258_f32 = f32_max_x86(v1 - a2, 0.0f);
    }
    v3 = (struct s_1454ba180_0 *)sub_14515d910(*(uint32_u *)(v2 + 156));
    if (v3 != NULL) {
        if ((uint8_t)sub_1454ba180(v3) != 0) {
            a1->f0x250_f32 = a2 + a1->f0x250_f32;
            return;
        }
    }
    a1->f0x250_32 = 0;
    sub_144ee9d60(&local_548, v2);
    v4 = (struct s_140bc7340_0 *)local_548;
    v5 = sub_140bc7340(v4);
    v6 = *(uint32_u *)&g_14abbef40;
    if ((uint32_t)v5 <= v6) {
        if ((uint32_t)sub_140bc7340(v4) > v6 - 100) {
            a1->f0x254_f32 = a2 + a1->f0x254_f32;
            return;
        }
    }
    a1->f0x254_32 = 0;
    return;
}
