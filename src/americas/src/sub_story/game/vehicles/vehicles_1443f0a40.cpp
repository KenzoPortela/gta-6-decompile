#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443f0a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/audio/audio_1443f09e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465fed50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f0a40_32 *v1;
    struct s_1443f0a40_33 *v2;
    struct s_1443f0a40_34 *v3;
    uint32_t v4;

    v1 = (struct s_1443f0a40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443f0a40_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1443f0a40_34 *)v2->f0x10b8_64;
            if (v3 != NULL) {
                v4 = v3->f0xe0e_8;
                return (uint32_t)((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v4 >> 5) << 2) + 20) >> (v4 & 0x1f)) & 1);
            }
        }
    }
    return 0;
}
