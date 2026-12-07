#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1421027f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int8_t class_146646480::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1421027f0_32 *v1;
    struct s_145234b10_0 *v2;
    struct s_1421027f0_33 *v3;
    struct s_1421027f0_34 *v4;
    uint64_t v5;

    v1 = (struct s_1421027f0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145234b10_0 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1421027f0_33 *)sub_145234b10(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1421027f0_34 *)v3->f0x20_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x60_64;
    }
    return v5 == this->f0x18_64;
}
