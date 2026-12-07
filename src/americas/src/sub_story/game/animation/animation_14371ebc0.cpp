#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14371ebc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/animation/animation_14371eb50.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t class_1464f53f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371ebc0_32 *v1;
    uint64_t v2, v9;
    struct s_14371ebc0_33 *v3;
    struct s_14371ebc0_34 *v4;
    uint32_t v5, v7, v8;
    struct s_14371ebc0_35 *v6;

    v1 = (struct s_14371ebc0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14371ebc0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14371ebc0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 360);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x3f0_32;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
            v9 = v7 * v6->f0x8_32 + v6->f0x0_64;
            return (v9 & 0xffffffffffffff00) | (uint8_t)(v9 == v2);
        }
    }
    v9 = 0;
    return (v9 & 0xffffffffffffff00) | (uint8_t)(v9 == v2);
}
