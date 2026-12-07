#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443ec440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/task/ai_1443ec3d0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd200.h"

int8_t class_14661e070::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ec440_32 *v1;
    struct s_1443ec440_33 *v2;
    struct s_1443ec440_34 *v3;
    uint64_t v4;

    v1 = (struct s_1443ec440_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (sub_144da6540(v1->f0x9c_32) == 0) {
        return 0;
    }
    v2 = (struct s_1443ec440_33 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0xd36c97a9);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443ec440_34 *)v2->f0x1f0_64;
    if (v3 != NULL && v3->f0xbd8_32 == 0) {
        v4 = sub_144fbd200(v3);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
        return (v3->f0xc7_8 & 0x20) >> 5;
    }
    return 0;
}
