#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a919a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_143a919a0(uint32_t a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_143a919a0_32 *v5;

    sub_140004b40(&g_149237d50);
    v1 = *(uint32_u *)&g_149237cc0;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (int64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(g_149237ca0 + v4);
            if (*(uint32_u *)v5->f0x0_64 == a1) break;
            v4 = v4 + 8;
            if (v3 == v4) {
                v2 = NULL;
                sub_144d9dab0(&g_149237d50);
                return v2;
            }
        }
        v2 = (void *)v5->f0x8_64;
    }
    sub_144d9dab0(&g_149237d50);
    return v2;
}
