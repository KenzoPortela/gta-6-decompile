#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"

int32_t sub_1401e85d0(struct s_14546d520_0 *a1)
{
    struct s_1401e85d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1401e85d0_32 *)sub_14546d520(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x14_32;
    }
    return v2;
}
