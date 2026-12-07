#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420465f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"

int8_t class_1464f91d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420465f0_32 *v1;
    struct s_1420465f0_33 *v2;
    uint8_t v3;
    uint32_t v4;

    v1 = (struct s_1420465f0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420465f0_33 *)sub_144e24640(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = 1;
        if ((v2->f0x78c_32 & this->f0x14_32) != 0 || (v2->f0x790_32 & this->f0x18_32) != 0) {
            return v3;
        }
        v4 = this->f0x1c_32;
        return (v2->f0x794_32 & v4) != 0;
    }
    return 0;
}
