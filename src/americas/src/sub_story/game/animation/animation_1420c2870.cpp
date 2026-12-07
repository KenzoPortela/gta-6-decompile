#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c2870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

uint64_t class_1465d4d60::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1420c2870_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1404b8950_0 *v4;

    v1 = (struct s_1420c2870_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    v1 = (struct s_1420c2870_32 *)sub_144edb7b0(v2);
    if (v1 != NULL) {
        v1 = (struct s_1420c2870_32 *)sub_145451d80(v1);
        if (v3 != 0 && v1 != NULL) {
            v4 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v3)));
            return sub_1404b8950(v4, (uint64_t)this->f0x10_32 | 0x100000000, ((char *)((void *)v1)) + 20, 3);
        }
    }
    return (uint64_t)v1;
}
