#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141417580.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141417580(struct s_141417580_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v4, v5, v6;
    uint8_t v2;
    struct s_141417580_32 *v3;

    sub_140004b40(&g_147bc1488);
    v1 = a1->f0x8_32;
    v2 = 1;
    if (v1 != 0x1ffff) {
        v3 = *(ptr_u *)&g_149eddc80;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v3->f0x30_32;
            if ((v4 & v5) == v5) {
                v2 = v3->f0x0_64 == 0;
            }
        }
    }
    v6 = (rbx & 0xffffffffffffff00) | ((a1->f0x10_64 != 0) & v2);
    sub_144d9dab0(&g_147bc1488);
    return v6;
}
