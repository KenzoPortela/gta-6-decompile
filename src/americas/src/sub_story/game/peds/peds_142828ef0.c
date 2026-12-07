#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142828ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/audio/audio_141d05500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_142828ef0(void)
{
    uint16_t v1;
    void *v2;
    struct s_142828ef0_32 *v3;
    uint64_t v4, v5, v6, v8;
    struct s_1450cb0e0_0 *v7;

    v1 = *(uint16_u *)&g_149e44da2;
    v2 = *(ptr_u *)&g_149e44d98;
    if (v1 != 0) {
        v3 = v2 + 152;
        v4 = (uint64_t)v1 * 304;
        do {
            if (v3->f0x4a_16 != 0) {
                v5 = v3->f0x40_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            if (v3->f0x32_16 != 0) {
                v6 = v3->f0x28_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            v7 = (struct s_1450cb0e0_0 *)v3->f0x0_64;
            if (v7 != NULL) {
                sub_1450cb0e0(v7, v3);
            }
            v3->f0x0_64 = 0;
            v3 = (void *)v3 + 304;
            v4 = v4 - 304;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_149e44d98 = 0;
    *(uint32_u *)&g_149e44da0 = 0;
    *(uint8_t *)&g_149e44d90 = 1;
    v8 = *(uint64_u *)&g_149e44db8;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint64_u *)&g_149e44db8 = 0;
    *(uint32_u *)&g_149e44dc0 = 0;
    *(uint8_t *)&g_149e44db0 = 1;
    return;
}
