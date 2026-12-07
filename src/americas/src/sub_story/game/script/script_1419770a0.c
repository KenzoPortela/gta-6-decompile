#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419770a0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/script/script_141977120.h"
#include "americas/src/sub_story/game/script/script_141977150.h"

void sub_1419770a0(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    struct s_1419770a0_32 *v2;

    if (a2 == 3) {
        v1 = *(uint32_u *)(*(uint64_u *)&g_14ab5cdf8 + 3928);
    } else if (a3 != 0) {
        v1 = *(uint32_u *)(*(uint64_u *)&g_14ab5cdf8 + 3924);
    } else {
        v2 = (struct s_1419770a0_32 *)sub_1419770f0();
        if (v2 == NULL) {
            v1 = 0xffffffff;
        } else {
            v1 = v2->f0x1c0_32;
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}

uint64_t sub_1419770f0(void)
{
    uint64_t v1;

    v1 = sub_141977150(0);
    if ((int32_t)v1 < 0) {
        return 0;
    }
    return sub_141977120((uint32_t)v1);
}
