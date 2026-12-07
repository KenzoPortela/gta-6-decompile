#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143740870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1465ee660::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143740870_32 *v1;
    struct s_143740870_33 *v2;
    struct s_143740870_34 *v3;
    uint128_t v4;

    v1 = (struct s_143740870_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143740870_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143740870_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 122);
    if (v3 != NULL && (v3->f0xd0_32 & 0x1fc0000) == 0x80000) {
        ((void (*)(FD_ANYARGS))sub_1433d0b20)(v3,   &v4);
        if (0.0f > as_f32((uint32_t)v4) || as_f32((uint32_t)v4) >= this->f0x10_f32) {
            return 1;
        }
    }
    return 0;
}
