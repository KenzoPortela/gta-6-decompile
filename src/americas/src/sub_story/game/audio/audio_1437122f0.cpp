#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437122f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_143712260.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464fbab0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437122f0_32 *v1;
    uint32_t v2;
    struct s_1437122f0_33 *v3;

    v1 = (struct s_1437122f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_1437122f0_33 *)sub_144e58940(v2);
        if (v3 != NULL && v3->f0x30_8 == 2) {
            return sub_143856080(((struct s_1400016d0_33 *)(v3)), v2);
        }
    }
    return 0;
}
