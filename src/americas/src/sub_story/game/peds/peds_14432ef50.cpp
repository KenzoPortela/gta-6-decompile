#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14432ef50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140da9700.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/physics/physics_14432ef20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

uint64_t class_1465c49e0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14432ef50_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_14432ef50_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14432ef50_32 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((*(uint8_t *)(((char *)((void *)v1)) + 368) & 0x40) == 0) {
        v2 = sub_140da9700(((struct s_14002fc40_0 *)(v1)), 0);
        if ((uint8_t)v2 == 0) {
            v1 = (struct s_14432ef50_32 *)v2;
        } else {
            v3 = sub_144f14c70(*(uint32_u *)(((char *)((void *)v1)) + 20), 1);
            if ((uint8_t)v3 == 0) {
                return sub_141262550(((struct s_14002fc40_0 *)(v1)), this->f0x10_8, 0);
            }
            v1 = (struct s_14432ef50_32 *)v3;
        }
    }
    return (uint64_t)v1;
}
