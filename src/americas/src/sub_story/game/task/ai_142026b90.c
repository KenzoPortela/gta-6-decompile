#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142026b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_142026b90(uint32_t a1, uint32_t a2)
{
    struct s_142026b90_32 *v1;
    struct s_1402648b0_0 *v2;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_142026b90_32 *)sub_144e6ea40(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1402648b0_0 *)sub_144e6e9f0(v1);
    if (a2 == 8192) {
        v1 = (struct s_142026b90_32 *)sub_1402648b0(v2, 0xac15dacc);
    } else {
        v1 = (struct s_142026b90_32 *)sub_144d9f7c0(a1);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v1 = (struct s_142026b90_32 *)(uint64_t)v1->f0x2690_32;
    }
    if (((uint32_t)(uint64_t)v1 & 0xfffffffe) == 4) {
        local_1c = (uint32_t)(uint64_t)v1;
        sub_1404b8950(v2, 0x28f36aa8, &local_1c, 1000);
        local_20 = *(uint32_u *)&g_14abbef40;
        v1 = (struct s_142026b90_32 *)sub_1404b8950(v2, 0xdcb78174, &local_20, 1000);
    }
    return (uint64_t)v1;
}
