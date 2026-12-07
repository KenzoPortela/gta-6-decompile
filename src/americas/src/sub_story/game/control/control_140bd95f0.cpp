#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bd95f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"

int32_t class_1464fc890::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140bd95f0_32 *v1;
    struct s_140bd9640_0 *v2;

    v1 = (struct s_140bd95f0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_140bd9640_0 *)sub_140565290(v1->f0x9c_32, this->f0x14_32);
        return sub_140bd9640(v2, this->f0x18_32);
    }
    return 0;
}

int8_t sub_140bd9640(struct s_140bd9640_0 *a1, uint32_t a2)
{
    struct s_140bd9640_32 *v1;
    uint32_t v2;
    uint8_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140bd9640_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x858_32;
        v3 = 1;
        if (a2 == 0) {
            if (v2 != 0) {
                return v3;
            }
        } else if (v2 == a2) {
            return v3;
        }
    }
    return 0;
}
