#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e6970.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/peds/peds_140158c20.h"
#include "americas/src/sub_story/game/system/system_140327df0.h"
#include "americas/src/sub_story/game/stats/stats_143d76060.h"

void sub_1451e6970(void)
{
    struct s_1451e6970_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6, *v7;
    uint8_t v8, v9;
    uint64_t v10;

    v1 = *(ptr_u *)&g_1499ab828;
    v2 = v1->f0xc_32;
    for (;;) {
        v3 = atomic_add32((uint64_t)&g_1499ab7c8, 1);
        if (v3 >= v2) break;
        v4 = v3 & 0x1ffff;
        v5 = (void *)v1->f0x0_64;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) != 0) continue;
        v6 = v5 + v4 * v1->f0x8_32;
        v7 = v6 + 16;
        v8 = *(uint8_t *)v7;
        v9 = v8 & 0xfb;
        *(uint8_t *)v7 = v9;
        if ((v8 & 4) != 0) continue;
        if ((uint8_t)sub_140327df0(v9) == 0) continue;
        v10 = *(uint64_u *)(v6 + 8) & 0xfffffffffffffff0;
        if (v10 != 0) {
            sub_140156380(*(uint32_u *)(v10 + 156));
        }
    }
    return;
}
