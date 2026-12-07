#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14381a6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/task/ai_142708630.h"
#include "americas/src/sub_story/game/camera/camera_142f80db0.h"
#include "americas/src/sub_story/game/audio/audio_144553dc0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_14381a6f0(struct s_14381a6f0_0 *a1, struct s_14381a6f0_1 *a2, struct s_14381a6f0_2 *a3)
{
    uint32_t v1, v2;
    struct s_14381a6f0_32 *v3;
    float v4;
    struct class_1462b03e0 *v5;
    uint8_t local_e0[192];

    v1 = a2->f0x8_32;
    if (v1 != 2) {
        v2 = v1;
    } else {
        v3 = (struct s_14381a6f0_32 *)sub_1450572a0(a1->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0xa8_f32;
            if (!(a3->f0x10_f32 >= v4)) {
                v5 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_1462505a0 *)((struct class_1462505a0 *)local_e0))->ctor(a1, (uint128_t)(uint32_t)-(int32_t)(0.0f < v4) & (uint128_t)as_u32(v3->f0xa4_f32 / v4));
                v5->vt->vf1(v5, local_e0, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
            }
        }
        sub_144554220(a1);
        v2 = a2->f0x8_32;
    }
    if (v2 == 3) {
        sub_144554220(a1);
    }
    return;
}
