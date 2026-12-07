#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300af50.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"
#include "americas/src/sub_story/game/system/system_14501f130.h"

void sub_14300af50(void *a1)
{
    struct s_14501f130_0 *v1;

    v1 = (struct s_14501f130_0 *)sub_144e29d60(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_14501f130(v1); return;
}
