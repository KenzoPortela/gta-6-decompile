#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142044e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464fc290::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142044e50_32 *v1;
    uint64_t v2, v5;
    struct s_140140130_0 *v3;
    uint8_t v4;
    uint32_t v6;
    uint32_t local_14;

    v1 = (struct s_142044e50_32 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v2)));
            v4 = this->f0x18_8;
            local_14 = 0;
            v5 = sub_140140130(v3, v4 != 0 ? (uint64_t)0xed9a9404 : 0x4251e263, &local_14);
            v6 = this->f0x10_32;
            return (local_14 == v6) & (uint8_t)v5;
        }
    }
    return 0;
}
