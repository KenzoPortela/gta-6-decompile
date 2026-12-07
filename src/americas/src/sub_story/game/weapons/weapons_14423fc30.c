#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14423fc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

struct s_14423fc30_16 *sub_14423fc30(void)
{
    struct s_14423fc30_16 *v1;

    v1 = (struct s_14423fc30_16 *)sub_14520d610();
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140001440_32 * (*)(FD_ANYARGS))sub_1450dbea0)(v1->f0x9c_32);
}
