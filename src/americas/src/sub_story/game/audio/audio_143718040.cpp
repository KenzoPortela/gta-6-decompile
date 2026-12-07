#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143718040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_143717fd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f8db0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143718040_32 *v1;
    uint64_t v2;
    struct s_143718040_33 *v3;

    v1 = (struct s_143718040_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e587b0(a2, this->f0x14_32)));
    if (((v2 == 0) | (v1 == NULL)) == 0) {
        v3 = (struct s_143718040_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v3 != NULL) {
            return v3->f0x898_64 == v2;
        }
    }
    return 0;
}
