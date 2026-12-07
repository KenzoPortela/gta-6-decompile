#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443fbff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_1443fbf60.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int8_t class_146617af0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443fbff0_32 *v1;
    struct s_1443fbff0_33 *v2;
    struct s_1443fbff0_34 *v3;
    uint32_t v4;

    v1 = (struct s_1443fbff0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443fbff0_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1443fbff0_34 *)sub_145203960(((void *)(v2->f0x650_64)), ((void *)(v2->f0x660_64)), 398, 1);
            if (v3 != NULL) {
                v4 = v3->f0x920_32;
                return v4 == this->f0x14_32;
            }
        }
    }
    return 0;
}
