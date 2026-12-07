#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14199ccc0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/script/script_14154b810.h"
#include "americas/src/sub_story/game/control/control_14199cd20.h"

void sub_14199ccc0(uint32_t a1)
{
    sub_14199ccd0(*(uint64_u *)&g_14ab5cdf8, a1); return;
}

void sub_14199ccd0(struct s_14199ccd0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    sub_14199cd20((void *)a1 + 3440, a2);
    if (a1->f0xf24_32 != 0) {
        v1 = 0;
        for (;;) {
            sub_14199cd20(*(uint64_u *)(a1->f0xf28_64 + (v1 << 3)), a2);
            v1 = v1 + 1;
            if (v1 >= a1->f0xf24_32) break;
        }
    }
    return;
}
