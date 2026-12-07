#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a91a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_143a91a10(uint32_t a1)
{
    uint64_t rdi;
    int32_t v1;
    uint64_t v2, v3;
    bool v4;

    sub_140004b40(&g_149237d50);
    v1 = *(uint32_u *)&g_149237cc0;
    if (v1 == 0) {
        rdi = 0;
    } else {
        v2 = ((int64_t)v1 << 3) - 8;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)*(uint64_u *)*(uint64_u *)(g_149237ca0 + v3) == a1;
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)v4;
            if (v4) {
                sub_144d9dab0(&g_149237d50);
                return rdi;
            }
            if (v2 != v3) {
                v3 = v3 + 8;
            } else {
                break;
            }
        }
    }
    sub_144d9dab0(&g_149237d50);
    return rdi;
}
