#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144c1e3c0.h"
#include "americas/src/sub_story/game/stats/stats_141894ba0.h"
#include "americas/src/sub_story/game/audio/audio_142034720.h"
#include "americas/src/sub_story/game/frontend/StngPrev.h"

void sub_144c1e3c0(struct s_144c1e3c0_0 *a1)
{
    uint64_t v1, v4, v5;
    bool v2, v6;
    uint32_t v3, v7;
    uint8_t local_240[568];

    v1 = a1->f0x10_64;
    v2 = v1 == 0;
    if (v2) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + 8);
    }
    v4 = a1->f0x18_64;
    v5 = a1->f0x8_64;
    v6 = v5 == 0;
    if (v6) {
        v7 = 0;
    } else {
        v7 = *(uint32_u *)(v5 + 8);
    }
    ((struct class_146204120 *)((struct class_146204120 *)local_240))->ctor(a1->f0x0_32, a1->f0x4_32, ((void *)(v6 ? v5 : v5 + 40)), v7, v2 ? v1 : v1 + 40, v3, v4);
    *(uint64_u *)&local_240[560] = sub_14263c760();
    sub_141894c10(local_240);
    return;
}
