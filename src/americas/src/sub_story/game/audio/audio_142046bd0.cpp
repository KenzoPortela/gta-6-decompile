#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142046bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5850.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f89f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142046bd0_32 *v1;
    struct s_142046bd0_33 *v2;
    uint32_t v3;
    struct s_142046bd0_34 *v4;
    uint64_t v5;

    v1 = (struct s_142046bd0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_142046bd0_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x5f0_32;
            v4 = (struct s_142046bd0_34 *)v2->f0x578_64;
            if (((v3 == -1) | (v4 == NULL)) == 0) {
                v5 = sub_140ea5850(v4->f0x9c_32, v3);
                return (uint32_t)v5 == 1;
            }
        }
    }
    return 0;
}
