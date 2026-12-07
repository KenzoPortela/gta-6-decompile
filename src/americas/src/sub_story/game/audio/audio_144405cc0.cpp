#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144405cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1409dd520.h"
#include "americas/src/sub_story/game/system/system_1409dd570.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/audio/audio_144405c30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146613130::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1409dd570_0 *v1;
    struct s_144405cc0_32 *v2;
    void *v3;

    v1 = (struct s_1409dd570_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144405cc0_32 *)sub_1409dd570(v1);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x368_64;
            if (v3 != NULL) {
                return sub_1412c6f80(v1, v3, 0);
            }
        }
    }
    return 0;
}
