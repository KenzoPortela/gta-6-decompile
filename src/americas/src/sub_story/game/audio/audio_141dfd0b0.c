#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141dfd0b0.h"
#include "americas/src/sub_story/game/audio/audio_1412a96b0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/script/script_1454aaa40.h"
#include "americas/src/sub_story/game/script/script_1457f9bc0.h"

void sub_141dfd0b0(void)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v7;
    uint8_t v3, v8;
    uint8_t local_98[48];
    uint8_t local_68[16];
    uint8_t local_58[32];

    if ((uint8_t)sub_1454aaa40(&g_149e520f0, 0xe20e383c, 0x26e44587, 0) == 0) {
        sub_1457f9bc0(&g_149e520f0, 0x5b73405a, 0);
        return;
    }
    v1 = 1;
    do {
        *(uint64_u *)&local_98[39] = 0x76c7bda1dfd6e4e2;
        *(uint8_t *)&local_98[47] = 1;
        v2 = 0xfffffffffffffff1;
        v3 = 152;
        do {
            v4 = (uint64_t)local_98 + v2;
            *(uint8_t *)(v4 + 63) = *(uint8_t *)(v4 + 47) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
        sub_145373ee0(local_58, "%s.%d", local_68, v1, 0xe2e7c09ad0dcd8ab);
        if (*(uint8_t *)&local_98[47] != 1) goto continue_141dfd169;
        v5 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_98 + v5 + 63) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    continue_141dfd169:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_58,   &v6);
        v7 = sub_1454aaa40(&g_149e520f0, (uint32_t)v6, 0x26e44587, 0);
        v8 = v1 != 24;
        v1 = v1 + 1;
    } while (((uint8_t)v7 & v8) != 0);
    sub_1457f9bc0(&g_149e520f0, 0x5b73405a, 0);
    return;
}
