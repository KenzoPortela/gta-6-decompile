#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14081c790.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/stats/stats_1404f3640.h"
#include "americas/src/sub_story/game/system/system_143909280.h"

void sub_14081c790(void)
{
    sub_14081c7c0(*(uint64_u *)&g_149dc5d20);
    sub_1404f3650(*(uint64_u *)&g_149dc5d20, 0); return;
}

void sub_14081c7c0(struct s_14081c7c0_0 *a1)
{
    uint16_t v1, v3;
    uint32_t v2;
    struct s_14081c7c0_32 *v4;
    int32_t v5;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v2 << 3));
        if (v4->f0xbd0df_8 == 1) {
            sub_143909280(a1, v4->f0xbd0c8_32);
            v2 = v2 - 1;
            v3 = a1->f0x8_16;
        }
        v5 = v2 + 1;
        if (v5 >= v3) break;
        v2 = v5;
    }
    return;
}
