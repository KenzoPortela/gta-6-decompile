#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e2830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e27f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int8_t class_146616650::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e2830_32 *v1;
    float v2;
    struct s_1420e2830_33 *v3;
    struct s_1420e2830_34 *v4;

    v1 = (struct s_1420e2830_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x14_f32;
    if (0.0f >= v2) {
        return sub_1450a0e20(v1, 0);
    }
    v3 = (struct s_1420e2830_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_1420e2830_34 *)sub_145203960(((void *)(v3->f0x650_64)), ((void *)(v3->f0x660_64)), 398, 1);
        if (v4 != NULL) {
            return v4->f0xd8_f32 >= v2;
        }
    }
    return 0;
}
