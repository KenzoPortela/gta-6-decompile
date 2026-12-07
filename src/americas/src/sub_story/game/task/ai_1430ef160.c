#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1430ef160.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1417ab1d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"

void sub_1430ef160(struct s_1430ef160_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a1->f0x30d_8 == a2) {
        return;
    }
    a1->f0x30d_8 = a2;
    if (a2 == 0) {
        sub_1452fb3c0(a1);
        a1->f0x2f8_64 = 0x40490fdbc0490fdb;
    } else {
        v1 = sub_144dc4490(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v1 != 0) {
            sub_1417ab240(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2056), v1); return;
        }
    }
    return;
}
