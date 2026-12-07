#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442fe1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/audio/audio_1442fde90.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"

void class_1465c8d00::vf15()
{
    struct s_1442fe1b0_32 *v1;
    uint32_t v2;
    struct s_1442fe1b0_33 *v3;
    bool v4;
    struct s_143850e30_0 *v5;

    v1 = (struct s_1442fe1b0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1442fe1b0_33 *)sub_144dd7540(v2);
    if (v3 != NULL) {
        v4 = !((v3->f0x14_32 >> 12) & 1);
        v5 = (struct s_143850e30_0 *)sub_144e58940(v2);
        if (((v5 == NULL) | v4) == 0) {
            if ((uint8_t)sub_14385bc10(v2) != 0) {
                sub_143850e30(v5, v1, 1); return;
            }
        }
    }
    return;
}
