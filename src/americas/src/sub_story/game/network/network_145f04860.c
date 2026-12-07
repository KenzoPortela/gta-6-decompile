#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f04860.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"

void sub_145f04860(struct s_145f04860_0 *a1, void *a2)
{
    uint32_t v1;
    uint16_t v2;
    uint64_t v3;

    sub_140b91590(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = *(uint16_u *)a2;
        v3 = ((v1 & 0xf) << 6) + ((uint64_t)(v1 >> 4) * 1040 + a1->f0x0_64);
        *(uint16_u *)(v3 + 16) = v2;
        *(uint16_u *)(v3 + 24) = 0;
        *(uint32_u *)(v3 + 28) = 0xffffffff;
        *(uint8_t *)(v3 + 32) = 0;
        *(uint64_u *)(v3 + 36) = 0xbf80000000000000;
        ((struct s_140a16ed0_0 * (*)(FD_ANYARGS))sub_140a16ed0)(v3 + 44, (uint8_t)v2);
        *(uint128_u *)(v3 + 64) = 0;
    }
    return;
}
