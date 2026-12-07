#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5a4e0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"

void sub_141d5a4e0(struct s_141d5a4e0_0 *a1)
{
    uint64_t v1, v2;

    if ((void *)a1 == &g_1471b8d50) {
        return;
    }
    v1 = *(uint64_u *)&g_1471b8db0;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1471b8d50);
    }
    v2 = a1->f0x58_64;
    if (v2 != 0) {
        ((fn_t)v2)(&g_1471b8d50, ((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&g_1471b8da0 = a1->f0x50_64;
    *(uint64_u *)&g_1471b8da8 = v2;
    *(uint64_u *)&g_1471b8db0 = a1->f0x60_64;
    return;
}
