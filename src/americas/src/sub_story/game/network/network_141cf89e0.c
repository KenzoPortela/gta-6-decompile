#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141cf89e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_141b70fe0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_141cf89e0(uint32_t a1, uint64_t a2)
{
    int64_t v1;
    uint64_t v2, v3, v6, v11;
    void *v4, *v5;
    uint32_t v7, v8, v9;
    uint8_t v10;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1;
    v2 = (v1 << 2) + (uint64_t)g_149e715e8;
    *(uint32_u *)v2 = 0;
    v3 = v1 * 40;
    *(uint128_u *)(g_149e71a10 + v3) = 0;
    *(uint8_t *)(g_149e71a20 + v3) = 1;
    if ((uint32_t)a2 == 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_141b710b0)(v1,   &v4);
        if (v4 == NULL) {
            return;
        }
        v5 = v4 + 4;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, v5,   &v6);
        if ((uint32_t)v6 == 0) {
            return;
        }
        if ((a1 & 0xfffffffe) != 8) {
            a2 = (uint32_t)v6;
            v7 = a2 * 9;
            *(uint32_u *)v2 = ((v7 >> 11) ^ v7) * 0x8001;
        } else {
            v8 = sub_140115aa0(v5, 0x6aa2b41d) * 9;
            *(uint32_u *)v2 = ((v8 >> 11) ^ v8) * 0x8001;
            a2 = (uint32_t)sub_140115aa0(v5, 0xfe15946b);
        }
    } else {
        v9 = a2 * 9;
        *(uint32_u *)v2 = ((v9 >> 11) ^ v9) * 0x8001;
    }
    *(uint32_u *)(g_149e71a18 + v3) = a2;
    v10 = 1;
    for (;;) {
        sub_144e65ca0(&local_2c, 0xffffffff);
        local_30 = 0;
        sub_140367930(a1, v10, &local_2c, &local_30);
        if (local_2c > 0xfffffffd) {
            return;
        }
        v11 = v3 + (uint64_t)g_149e71a1c;
        *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
        v10 = v10 + 1;
    }
}
