#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143ced9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/scene/scene_143ced930.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146542d90::vf1(struct s_14004dc20_0 *a2)
{
    struct s_143ced9e0_32 *v1;
    uint64_t v2, v9, v10;
    uint16_t v3;
    struct s_143ced9e0_33 *v4;
    void *v5;
    struct s_140264ac0_0 *v6;
    struct s_143ced9e0_34 *v7;
    struct s_143ced9e0_35 *v8;

    v1 = (struct s_143ced9e0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return v2;
    }
    v3 = this->f0x18_16;
    if (v3 == 0) {
        return v2;
    }
    v4 = (struct s_143ced9e0_33 *)this->f0x10_64;
    v5 = ((char *)((void *)v4)) + (uint64_t)v3 * 12;
    v6 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
    for (;;) {
        if (v4->f0x0_32 != 1) goto continue_b9;
        v7 = (struct s_143ced9e0_34 *)sub_144dd7540(v1->f0x9c_32);
        if (v7 == NULL) goto continue_b9;
        v8 = (struct s_143ced9e0_35 *)v7->f0x580_64;
        if (v8 == NULL) goto continue_b9;
        v9 = sub_144e6ea40(v8->f0x9c_32);
        if (v9 == 0) {
            v1 = (struct s_143ced9e0_32 *)v9;
            break;
        }
        v6 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v9)));
    continue_b9:
        v10 = sub_140264ac0(v6, (uint64_t)v4->f0x4_32 | 0x300000000, ((char *)((void *)v4)) + 8, v4->f0xa_16);
        v4 = ((struct s_143ced9e0_33 *)(((char *)((void *)v4)) + 12));
        if (v4 == v5) {
            v1 = (struct s_143ced9e0_32 *)v10;
            break;
        }
    }
    return (uint64_t)v1;
}
