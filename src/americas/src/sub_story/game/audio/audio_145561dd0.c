#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145561dd0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_1415025e0.h"
#include "americas/src/sub_story/game/network/network_14277c960.h"

void sub_145561dd0(struct s_145561dd0_0 *a1)
{
    int32_t v1, v5;
    uint64_t v2, v3;
    uint16_t v4;

    if ((int32_t)a1->f0x1000_32 <= 0) {
        return;
    }
    sub_1400fd6e0(&g_14764b500);
    v1 = a1->f0x1000_32;
    if (v1 == 0) {
        sub_140522430(&g_14764b500); return;
    }
    v2 = (int64_t)v1 << 2;
    v3 = 0;
    v4 = *(uint32_u *)&g_149e68a14;
    do {
        v5 = *(uint32_u *)((void *)a1 + v3);
        if (v5 != 65535) {
            *(uint16_u *)(g_149e585d4 + (int64_t)v5 * 6) = v4;
            *(uint32_u *)&g_149e68a14 = v5;
            v4 = v5;
        }
        v3 = v3 + 4;
    } while (v2 != v3);
    sub_140522430(&g_14764b500); return;
}
