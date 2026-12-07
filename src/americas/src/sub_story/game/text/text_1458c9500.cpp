#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458c9500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_141be2f90.h"
#include "americas/src/sub_story/game/task/ai_144399f20.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

int32_t class_1465ee300::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1458c9500_32 *v1;
    void *v2, *v3;
    struct s_1458c9500_33 *v4;

    v1 = (struct s_1458c9500_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_144e23bb0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)sub_145130f70(v2, 0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1458c9500_33 *)sub_141be2f90(v3);
    if (v4 != NULL) {
        if (this->f0x14_32 == v4->f0x4_32) {
            return 1;
        }
    }
    return 0;
}
