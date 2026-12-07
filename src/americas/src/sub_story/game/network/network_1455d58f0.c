#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d58f0.h"
#include "americas/src/sub_story/game/control/control_140c1d910.h"
#include "americas/src/sub_story/game/audio/audio_14156afd0.h"

void sub_1455d58f0(void)
{
    uint64_t v1;
    uint32_t v2, v3;

    *(uint32_u *)&g_14a17e2d4 = 0;
    v1 = 0;
    v2 = 0;
    do {
        if (__builtin_expect(!!(*(uint8_t *)(g_14a172cf8 + v1) == 1), 0)) {
            v3 = v2 + 1;
            *(uint32_u *)&g_14a17e2d4 = v3;
            *(uint64_u *)(g_14a17e2d8 + ((uint64_t)v2 << 3)) = v1 + 0x14a172c50;
            v2 = v3;
        }
        v1 = v1 + 1168;
    } while (v1 != 0xb680);
    return;
}
