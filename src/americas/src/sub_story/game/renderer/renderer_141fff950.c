#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff950.h"
#include "americas/src/sub_story/game/physics/physics_140333b90.h"
#include "americas/src/sub_story/game/peds/peds_1451ee170.h"

uint64_t sub_141fff950(void *a1)
{
    struct s_1451ee1d0_1 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        return sub_1451ee1d0(a1, v1);
    }
    return 0;
}
