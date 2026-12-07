#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144ff7970.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

void sub_144ff7970(struct s_144ff7970_0 *a1, struct s_144ff7970_1 *a2)
{
    uint64_t v1, v2, v3;

    for (;;) {
        if (a1 == NULL) break;
        v1 = a2->f0x0_64;
        v2 = a2->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = ((fn_t)v2)();
        } else {
            v3 = ((fn_t)v2)(v1, a1);
        }
        if ((uint8_t)v3 == 1) break;
        a1 = (struct s_144ff7970_0 *)a1->f0x10_64;
    }
    return;
}
