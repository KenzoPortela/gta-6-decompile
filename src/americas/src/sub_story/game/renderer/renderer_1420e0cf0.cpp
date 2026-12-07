#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e0cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140769570.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

int32_t class_14661a170::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e0cf0_32 *v1;
    struct s_1420e0cf0_33 *v2;
    struct s_1452feca0_0 *v3;
    struct s_1420e0cf0_34 *v4;

    v1 = (struct s_1420e0cf0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e0cf0_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1452feca0_0 *)v2->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(v2->f0xd0_32, v3, 0) == 0) {
        return 0;
    }
    v4 = (struct s_1420e0cf0_34 *)sub_145440e00(v3, ((void *)(v2->f0x3f0_64)));
    if (v4 != NULL) {
        return (uint32_t)((v4->f0x40_8 & 8) >> 3);
    }
    return 0;
}
