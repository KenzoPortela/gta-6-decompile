#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373d970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_142ce9c70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_1463589c0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373d970_32 *v1;
    struct s_14373d970_33 *v2;
    struct s_144f3ea40_0 *v3;
    struct s_14373d970_34 *v4;
    uint64_t v5, v7, v11;
    struct s_14373d970_35 *v6;
    uint32_t v8, v9;
    int32_t v10;

    v1 = (struct s_14373d970_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14373d970_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144f3ea40_0 *)v2->f0x650_64;
    v4 = (struct s_14373d970_34 *)sub_144f3ea40(v3, 133);
    if (v4 == NULL) {
        v4 = (struct s_14373d970_34 *)sub_144f3ea40(v3, 132);
        if (v4 == NULL) {
            return 0;
        }
        v5 = v4->f0x838_32;
        v6 = (struct s_14373d970_35 *)v4->f0x160_64;
    } else {
        v5 = v4->f0x948_32;
        v6 = (struct s_14373d970_35 *)v4->f0x180_64;
    }
    if (v5 == 0x1ffff) {
        v7 = 0;
    } else {
        v4 = ((struct s_14373d970_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = (uint32_t)v5 & 0x1ffff;
        v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v4->f0x30_32) != 0) {
            v7 = 0;
        } else if ((v9 & 0x7fe0000) != ((uint32_t)v5 & 0xfffe0000)) {
            v7 = 0;
        } else {
            v7 = v8 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    if (v6 == NULL) {
        return 0;
    }
    v10 = v6->f0x78_32;
    if (v10 >= 0) {
        if (!(((uint32_t)v10 >> 27) & 1) || this->f0x19_8 == 0) {
            return 0;
        }
        v4 = NULL;
    }
    if (this->f0x18_8 != 0) {
        return 1;
    }
    v11 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    return (v11 == v7) & (v11 != 0);
}
