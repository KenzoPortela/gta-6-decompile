#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2bf0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"

void sub_1402a2bf0(uint64_t a1, struct s_145033ea0_0 *a2, uint64_t a3)
{
    sub_1402a2c00(a2, a3); return;
}

void sub_1402a2c00(struct s_145033ea0_0 *a1, uint64_t a2)
{
    uint32_t local_c;

    if (a1 != NULL) {
        local_c = *(uint32_u *)(sub_145033e90(a2) + 20);
        sub_145033ea0(a1, &local_c);
    }
    return;
}
