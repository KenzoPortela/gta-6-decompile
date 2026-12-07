#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144da4560.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/task/ai_1406965c0.h"

void sub_144da4560(uint16_t a1, struct s_144da45a0_1 *a2)
{
    sub_144da45a0(sub_144da4590(), a2, a1); return;
}

void *sub_144da4590(void)
{
    return (void *)(*(uint64_u *)&g_14a924088 + 5728);
}

void sub_144da45a0(void *a1, struct s_144da45a0_1 *a2, uint16_t a3)
{
    if (__builtin_expect(!!(a3 > 767), 0)) {
        a2->f0x4_16 = a2->f0x4_16 | 0x7fff;
        a2->f0x0_32 = 0;
        a2->f0x6_8 = a2->f0x6_8 & 0xfe;
        return;
    }
    a2->f0x0_64 = *(uint64_u *)(a1 + ((uint64_t)a3 << 3) + 1544);
    return;
}
