#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aab360.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3b10.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145aab440.h"

void sub_145aab360(void)
{
    struct s_145aab3f0_0 *v1;

    if (*(uint64_u *)&g_147c26480 == 0) {
        v1 = (struct s_145aab3f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(312, 8);
        if (v1 != NULL) {
            sub_145aab3f0(v1);
        }
        *(ptr_u *)&g_147c26480 = v1;
    }
    sub_145aab3d0();
    sub_145aab3b0(); return;
}

void sub_145aab3b0(void)
{
    *(uint64_u *)&g_147c24d40 = 0xc00000000;
    *(uint64_u *)((void *)&g_147c24d40 + 8) = 0x1b00000011;
    return;
}

void sub_145aab3d0(void)
{
    *(v256_t *)&g_147c24d20 = *(v256_t *)&g_1461672a0;
    return;
}

struct s_145aab3f0_0 *sub_145aab3f0(struct s_145aab3f0_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    *(uint128_u *)((void *)a1 + 16) = 0;
    sub_145aab440((void *)a1 + 32);
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0;
    a1->f0x120_8 = 1;
    return a1;
}
