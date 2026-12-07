#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e1290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t class_146619330::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e1290_32 *v1;
    struct s_1420e1290_33 *v2;
    struct s_1420e1290_34 *v3;
    uint32_t local_c;

    v1 = (struct s_1420e1290_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x14_8 == 1) {
        v2 = (struct s_1420e1290_33 *)sub_1450da490(v1->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        if (v2->f0x230_64 == 0) {
            if (v2->f0x248_32 == 0 && v2->f0x260_32 == 0 && v2->f0x278_32 == 0) {
                return 0;
            }
        }
        v3 = (struct s_1420e1290_34 *)sub_1418bcb80(v2);
        if (v3 != NULL) {
            return v3->f0x100_32 != 0;
        }
    } else if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
        sub_140100720(&local_c, v1);
        if (local_c != 0) {
            return 1;
        }
    }
    return 0;
}
