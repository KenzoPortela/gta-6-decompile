#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c6980.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/stats/stats_143d82e50.h"

int8_t sub_1455c6980(void)
{
    struct s_1455c6980_32 *v1;
    uint16_t v2, v3, v7, v9, v11;
    uint64_t v4, v5, v6, v8;
    bool v10;

    v1 = *(ptr_u *)&g_1498f6a00;
    v2 = v1->f0x968_16;
    v3 = v1->f0x96c_16;
    v4 = v2;
    for (;;) {
        if (v2 == v3) break;
        v5 = v1->f0x958_64 + (uint64_t)(uint16_t)v4 * 168;
        ((fn_t)*(uint64_u *)(v5 + 144))((v5 + 15) & 0xfffffffffffffff0, v4);
        v6 = v1->f0x96e_16;
        v7 = v1->f0x968_16;
        for (;;) {
            v8 = v7;
            v4 = (v8 + 1) % v6;
            v9 = atomic_cas16((uint64_t)&v1->f0x968_16, v7, (uint16_t)v4);
            v10 = v7 == v9;
            v11 = v10 ? v8 : (uint64_t)v9;
            if (v7 != v11) {
                v7 = v11;
            } else {
                break;
            }
        }
        v2 = v1->f0x96c_16;
        v3 = v4;
    }
    return 1;
}
