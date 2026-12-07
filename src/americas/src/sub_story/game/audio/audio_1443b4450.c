#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b4450.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1443b4450(uint32_t a1, struct s_1405b91b0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t local_2808[10208];

    __chkstk();
    sub_140004b40(&g_149af5740);
    if ((uint8_t)sub_1405b90e0(a1) == 0) {
        v1 = *(uint32_u *)&g_149b95374;
        if (v1 != *(uint32_u *)&g_149b95370) {
            v2 = (uint64_t)v1 * 0x27f0;
            *(uint32_u *)&g_149b95374 = v1 + 1;
            sub_1405b91b0(local_2808, a2);
            *(uint32_u *)(g_149b95380 + v2) = a1;
            sub_1405b91b0((void *)&g_149b95390 + v2, local_2808);
            sub_1405b7c30(local_2808);
            v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_149af5740);
            return v3;
        }
    }
    v3 = 0;
    sub_144d9dab0(&g_149af5740);
    return v3;
}
