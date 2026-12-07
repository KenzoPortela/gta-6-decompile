#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141868520.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_1453c5d00.h"
#include "americas/src/sub_story/game/audio/audio_145f0bfa0.h"

void sub_141868520(uint32_t a1)
{
    uint32_t v1, v5, v6, v7;
    uint64_t v2, v3, v9, v10;
    struct s_1453c5d00_1 *v4;
    void *v8;

    sub_140004b40(&g_149af5740);
    v1 = *(uint32_u *)&g_149af5764;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 0x27f0;
        v3 = v2 + (uint64_t)&g_149af5770;
        v4 = (struct s_1453c5d00_1 *)&g_149af7f70;
        do {
            if (*(uint32_u *)((void *)v4 - 0x2800) != a1) goto continue_141868564;
            if (v2 == 0x27f0) {
                v5 = v1;
            } else {
                for (;;) {
                    *(uint32_u *)((void *)v4 - 0x2800) = *(uint32_u *)((void *)v4 - 16);
                    sub_1453c5d00((void *)v4 - 0x27f0, v4);
                    if ((uint64_t)v4 + 0x27e0 != v3) {
                        v4 = (void *)v4 + 0x27f0;
                    } else {
                        break;
                    }
                }
                v5 = *(uint32_u *)&g_149af5764;
            }
            v6 = v5 - 1;
            *(uint32_u *)&g_149af5764 = v6;
            sub_1405b7c30((void *)&g_149af5780 + (uint64_t)v6 * 0x27f0);
            break;
        continue_141868564:
            v4 = (void *)v4 + 0x27f0;
            v2 = v2 - 0x27f0;
        } while (v2 != 0);
    }
    v7 = *(uint32_u *)&g_149b95374;
    if (v7 == 0) {
        sub_144d9dab0(&g_149af5740); return;
    }
    v8 = (void *)&g_149b95380;
    v9 = (uint64_t)v7 * 0x27f0;
    for (; *(uint32_u *)v8 != a1; v9 = v10) {
        v8 = v8 + 0x27f0;
        v10 = v9 - 0x27f0;
        if (v9 == 0x27f0) {
            sub_144d9dab0(&g_149af5740); return;
        }
    }
    sub_145f0bfa0(&g_149b95370, v8);
    sub_144d9dab0(&g_149af5740); return;
}
