#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404f3640.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_1438fed40.h"

void sub_1404f3640(void)
{
    sub_1404f3650(*(uint64_u *)&g_149dc5d20, 1); return;
}

void sub_1404f3650(struct s_1404f3650_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x8_16 != 0), 0)) {
        v1 = 0;
        for (;;) {
            sub_143908860(*(uint64_u *)(a1->f0x0_64 + (v1 << 3)), a2);
            v1 = v1 + 1;
            if (v1 >= a1->f0x8_16) break;
            a2 = (uint32_t)a2;
        }
    }
    return;
}
