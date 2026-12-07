#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14423fde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

uint64_t sub_14423fde0(void)
{
    struct s_14423fde0_32 *v1;

    v1 = (struct s_14423fde0_32 *)sub_14520d610();
    if (v1 != NULL) {
        v1 = (struct s_14423fde0_32 *)sub_144da6540(v1->f0x9c_32);
    }
    return (uint64_t)v1;
}
