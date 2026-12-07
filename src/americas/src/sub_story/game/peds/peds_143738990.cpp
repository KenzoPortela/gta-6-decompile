#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143738990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/stats/stats_143738950.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1464ed510::vf1(void *a2)
{
    struct s_143738990_32 *v1;

    v1 = (struct s_143738990_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(VCALL(a2, 1)(a2))), 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143738990_32 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v1 != NULL) {
        if (this->f0x8_8 != 1) {
            return sub_1409c4a90(((struct s_14002fc40_0 *)(v1)), 0, 0);
        }
        return sub_141262550(((struct s_14002fc40_0 *)(v1)), 0, 0);
    }
    return (uint64_t)v1;
}
