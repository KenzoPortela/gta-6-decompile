#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1444057e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/audio/audio_144405750.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"

int8_t class_1466133d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444057e0_32 *v1;
    struct s_1444057e0_33 *v2;
    struct s_1444057e0_34 *v3;
    struct s_1444057e0_35 *v4;
    struct s_1444057e0_36 *v5;
    struct s_1444057e0_37 *v6;

    v1 = (struct s_1444057e0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 4) {
        return 0;
    }
    v2 = (struct s_1444057e0_33 *)sub_144eaa5c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1444057e0_34 *)v2->f0x1f08_64;
    if (v3 != NULL) {
        v4 = (struct s_1444057e0_35 *)v3->f0x28_64;
        if (v4 != NULL) {
            v5 = (struct s_1444057e0_36 *)v4->f0x28_64;
            if (v5 != NULL) {
                v6 = (struct s_1444057e0_37 *)v5->f0x10_64;
                return (v6->f0x365_8 & 0x10) >> 4;
            }
        }
    }
    return 0;
}
