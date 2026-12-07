#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143718380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1437182f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"

int8_t class_1464f8c30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143718380_32 *v1;
    uint64_t v2, v5, v6;
    struct s_143718380_33 *v3;
    void *v4;

    v1 = (struct s_143718380_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (((v2 == 0) | (v1 == NULL)) == 0) {
        v3 = (struct s_143718380_33 *)sub_144dd7510(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (void *)(sub_144eb3780(v3->f0x9c_32) + 64);
            v5 = ((uint64_t)(sub_14503f360(((struct s_1404e0980_0 *)(v4)))));
            v6 = ((uint64_t)(sub_144eb37f0(v4)));
            return (v6 == v2) | (v5 == v2);
        }
    }
    return 0;
}
