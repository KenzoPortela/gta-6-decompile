#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c28f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_140c28fd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int8_t class_1464ffe30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140c28f00_32 *v1, *v2, *v3;
    uint32_t v4, v9;
    bool v5;
    uint64_t v6, v7;
    struct s_140c28f00_33 *v8;
    uint32_t local_1c;

    v1 = (struct s_140c28f00_32 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v2 = (struct s_140c28f00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v2 == NULL) {
        v3 = v1->f0x30_8 == 3 ? v1 : NULL;
    } else {
        v3 = v2;
    }
    v4 = this->f0x18_32;
    v5 = v3 == NULL;
    if (v5 || v4 != 0) {
        v6 = v4;
    } else {
        v2 = (struct s_140c28f00_32 *)sub_144f68b80(v3->f0x9c_32);
        if (v2 == NULL) {
            v1 = v2;
            return (uint8_t)(uint64_t)v1 & 0;
        }
        sub_140019da0(v2->f0xcc00_32, &local_1c);
        v6 = local_1c;
    }
    if ((uint32_t)v6 == 0) {
        v1 = v2;
        return (uint8_t)(uint64_t)v1 & 0;
    }
    if (v5) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = (uint32_t)(((uint64_t)v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    v1 = (struct s_140c28f00_32 *)sub_140c28fd0(v6, v1, v7);
    return (uint8_t)(uint64_t)v1 & 1;
}
