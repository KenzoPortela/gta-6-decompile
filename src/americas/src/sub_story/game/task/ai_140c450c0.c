#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c450c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void *sub_140c450c0(uint32_t a1)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;

    if ((int32_t)a1 < 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
        v2 = 1;
        v3 = 3995;
        v4 = 0xc03e3655;
    } else {
        if (a1 <= 47) {
            return (void *)g_149a613a0 + ((uint64_t)a1 << 6);
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
        v2 = 1;
        v3 = 3996;
        v4 = 0xa38040ee;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return NULL;
}
