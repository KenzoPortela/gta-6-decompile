#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141faf5f0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"

void sub_141faf5f0(struct s_141faf5f0_0 *a1)
{
    struct s_141faf5f0_32 *v1, *v2;
    uint32_t v3, v4;

    v1 = (struct s_141faf5f0_32 *)a1->f0x128_64;
    if (v1 == NULL) {
        return;
    }
    sub_140c84670(v1);
    v2 = (struct s_141faf5f0_32 *)a1->f0x128_64;
    if (v2->f0x13_8 == 0) {
        v3 = a1->f0x104_32;
        v4 = 0;
    } else {
        v3 = (((uint32_t)v2->f0x11_8 ^ 1) << 16) | (a1->f0x104_32 & 0xfffeffff);
        v4 = 0x20000;
    }
    a1->f0x104_32 = (v3 & 0xfffdffff) | v4;
    return;
}
