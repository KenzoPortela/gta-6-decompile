#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d274c0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/vfx/ShoreLineList.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d274c0(void)
{
    uint16_t v1;
    struct s_1403c9020_0 *v2, *v4;
    uint64_t v3;
    void *v5;

    v1 = *(uint16_u *)&g_149eddc92;
    v2 = *(ptr_u *)&g_149eddc88;
    if (v1 != 0) {
        v3 = ((uint32_t)((uint64_t)v1 * 3) << 6) + (uint64_t)v2;
        v4 = v2;
        do {
            sub_1403c9020(v4);
            v5 = (void *)v4 + 16;
            sub_1403c9020(v5);
            sub_1403c9020((void *)v4 + 80);
            sub_1403c9020((void *)v4 + 64);
            sub_1403c9020((void *)v4 + 48);
            sub_1403c9020((void *)v4 + 32);
            sub_1403c9020(v5);
            sub_1403c9020(v4);
            v4 = (void *)v4 + 192;
        } while ((uint64_t)v4 != v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_149eddc88 = 0;
    *(uint32_u *)&g_149eddc90 = 0;
    return;
}
