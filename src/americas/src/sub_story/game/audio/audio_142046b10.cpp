#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142046b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t class_1464f8b10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142046b10_32 *v1;
    struct s_142046b10_33 *v2;
    struct s_140394a80_0 *v3;
    struct s_142046b10_34 *v4;
    uint8_t v5;

    v1 = (struct s_142046b10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142046b10_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140394a80_0 *)sub_144eb3780(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_142046b10_34 *)sub_140394a60(v3, v1);
        if (v4 != NULL) {
            v5 = 1;
            if ((v4->f0x30_8 & 0x20) == 0) {
                return v5;
            }
        }
    }
    return 0;
}
