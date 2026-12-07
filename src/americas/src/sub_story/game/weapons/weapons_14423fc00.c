#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14423fc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

struct s_14423fc00_16 *sub_14423fc00(void)
{
    struct s_14423fc00_16 *v1;

    v1 = (struct s_14423fc00_16 *)sub_14520d610();
    if (v1 == NULL) {
        return v1;
    }
    return sub_143508680(v1->f0x9c_32);
}
