#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba85c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/animation/animation_141db2350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145ba85c0(void)
{
    struct s_141db2350_0 *v1;

    v1 = (struct s_141db2350_0 *)sub_144f97130(0x3c0a0);
    if (v1 != NULL) {
        sub_141db2350(v1);
    }
    *(ptr_u *)&g_148003108 = v1;
    return;
}
