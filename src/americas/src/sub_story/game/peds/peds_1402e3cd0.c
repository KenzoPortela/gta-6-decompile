#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402e3cd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"

void sub_1402e3cd0(struct s_1402e3cd0_0 *a1, struct s_1402e3cd0_1 *a2, uint32_t a3)
{
    struct s_1402e3cd0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1402e3cd0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14013d470(v1->f0x9f8_32);
    sub_1451a3940(a1->f0x10_64, a3, (uint32_t)v2); return;
}
