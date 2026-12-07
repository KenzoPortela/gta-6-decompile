#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144400270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/audio/audio_144400220.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_145245750.h"

int8_t class_1466160b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144400270_32 *v1;
    struct s_144400270_33 *v2;
    struct s_144400270_34 *v3;
    uint64_t v4, v8;
    struct s_144400270_35 *v5;
    struct s_144400270_36 *v6;
    uint32_t v7;

    v1 = (struct s_144400270_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144400270_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144400270_34 *)sub_145203960(((void *)(v2->f0x650_64)), ((void *)(v2->f0x660_64)), 398, 1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    v5 = (struct s_144400270_35 *)sub_1451e6790(v1->f0x9c_32);
    if (v4 != 0 && v5 != NULL) {
        v6 = (struct s_144400270_36 *)sub_145245750(((struct s_140327dc0_0 *)(v5->f0x10_64)), v4);
        if (v6 != NULL) {
            v7 = f32_to_i64_trunc(v3->f0xd8_f32 * 1000.0f);
            v8 = sub_144dc06c0(v6->f0x30_32);
            if ((uint32_t)v8 < v7) {
                return 1;
            }
        }
    }
    return 0;
}
