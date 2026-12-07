#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1444195b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

int8_t class_14660a670::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v5;
    struct s_1444195b0_32 *v2;
    uint32_t v3;
    struct s_1444195b0_33 *v4;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    v2 = (struct s_1444195b0_32 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == 0)) == 0) {
        v3 = v2->f0x9c_32;
        v4 = (struct s_1444195b0_33 *)sub_1451e6790(v3);
        if (v4 != NULL) {
            if ((uint8_t)sub_144e23920(v3) != 0) {
                v5 = ((uint64_t)(sub_14146d7d0(((struct s_140160640_32 *)(v4->f0x10_64)))));
                return v5 == v1;
            }
        }
    }
    return 0;
}
