#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143718140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68850.h"
#include "americas/src/sub_story/game/audio/audio_1437180b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f8d50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143718140_32 *v1;
    struct s_143718140_33 *v2;
    uint64_t v3, v5;
    struct s_143718140_34 *v4;

    v1 = (struct s_143718140_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143718140_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x8e8_64;
    if (((v3 == 0) | ((v2->f0x11_8 & 8) == 0)) != 0) {
        return 0;
    }
    v4 = (struct s_143718140_34 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v4 != NULL) {
        v5 = sub_144dd7540(v4->f0x9c_32);
        if (v5 != 0 && v2->f0x8f8_64 == v3) {
            return 1;
        }
    }
    return 0;
}
