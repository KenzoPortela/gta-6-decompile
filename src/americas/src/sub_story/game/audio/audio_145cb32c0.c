#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb32c0.h"
#include "americas/src/sub_story/game/peds/peds_140a78230.h"
#include "americas/src/sub_story/game/audio/audio_14259c850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145cb32c0(void)
{
    uint64_t v1, v2;
    uint16_t v3;

    v1 = *(uint64_u *)&g_14764e778;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14764e778 = 0;
    *(uint16_u *)&g_14764e780 = 0;
    *(uint8_t *)&g_14764e788 = 0;
    v2 = sub_144d9c140(4, 12);
    v3 = *(uint16_u *)&g_14764e780;
    *(uint8_t *)&g_14764e788 = 1;
    *(uint64_u *)&g_14764e778 = v2;
    *(uint32_u *)(v2 + ((uint64_t)v3 << 2)) = 0;
    *(uint16_u *)&g_14764e780 = v3 + 2;
    *(uint32_u *)(v2 + ((uint64_t)(uint16_t)(v3 + 1) << 2)) = 6;
    return;
}
