#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14195f5d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"

struct s_14195f5d0_16 *sub_14195f5d0(uint32_t a1)
{
    struct s_14195f5d0_16 *v1;

    v1 = (struct s_14195f5d0_16 *)sub_141460980(a1);
    if (v1 == NULL) {
        return v1;
    }
    return sub_14195f600(v1->f0x14_32, 2, 0);
}
