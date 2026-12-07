#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1448fa8a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"

void sub_1448fa8a0(struct s_1448fa8a0_0 *a1, struct s_1448fa8a0_1 *a2, uint32_t a3)
{
    struct s_1448fa8a0_32 *v1;

    v1 = (struct s_1448fa8a0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451a3940(a1->f0x10_64, a3, v1->f0x1b8_32); return;
}
