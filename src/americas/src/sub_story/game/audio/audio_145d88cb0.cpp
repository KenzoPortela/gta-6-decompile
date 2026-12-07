#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d88cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1420c5640.h"
#include "americas/src/sub_story/game/audio/audio_143715460.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464fa3d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d88cb0_32 *v1;
    struct s_145d88cb0_33 *v2;
    uint8_t v3;
    uint32_t v4;

    v1 = (struct s_145d88cb0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145d88cb0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = 1;
        if ((v2->f0x54c_32 & this->f0x14_32) != 0 || (v2->f0x550_32 & this->f0x18_32) != 0) {
            return v3;
        }
        v4 = this->f0x1c_32;
        return (v2->f0x554_32 & v4) != 0;
    }
    return 0;
}
