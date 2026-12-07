#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14467a8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/peds/peds_14047ed60.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/task/ai_1419f9140.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void class_14665f830::vf95()
{
    struct s_14467a8e0_32 *v1;
    struct s_14467a8e0_33 *v2;
    uint8_t v3;
    struct s_140f980c0_0 *v4;
    struct s_1419f9140_0 *v5;

    v1 = (struct s_14467a8e0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14467a8e0_33 *)sub_144fa1860(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = atomic_or8((uint64_t)&v2->f0xfec_8, 4);
    v4 = (struct s_140f980c0_0 *)sub_14074ba60(v1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if (this->f0x1e0_8 == 0) {
        return;
    }
    if ((uint8_t)sub_140f980c0(v4, 0x57779727) != 0) {
        v5 = (struct s_1419f9140_0 *)sub_140c7ff90(v1->f0x9c_32);
        if (v5 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 53, 1, 1, 1, 1, 5);
            v5 = (struct s_1419f9140_0 *)sub_140c7ff90(v1->f0x9c_32);
            if (v5 == NULL) {
                return;
            }
        }
        sub_1419f9140(v5, 1); return;
    }
    return;
}
