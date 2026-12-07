#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cf3d10.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140163e40.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459ba260.h"

void sub_145cf3d10(void)
{
    uint32_t v1;
    struct s_145cf3d10_32 *v2;
    void *v3, *v6, *v7;
    uint64_t v4, v5, v8;

    v1 = *(uint32_u *)&g_1499a7edc;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_1499a9f78;
        *(uint32_u *)&g_1499a7ef4 = 0;
        sub_1459ba340(&g_1499a7ed8, (v2->f0xc_32 + 7) & 0xfffffff8); return;
    }
    v3 = *(ptr_u *)&g_1499a7ee0;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    v5 = 0;
    do {
        v6 = v3 + v5;
        *(uint32_u *)(v6 + 4) = 0;
        v7 = v6 + 8;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint64_u *)v7 = 0;
        *(uint32_u *)v6 = 0;
        v5 = v5 + 40;
    } while (v4 != v5);
    v2 = *(ptr_u *)&g_1499a9f78;
    *(uint32_u *)&g_1499a7ef4 = 0;
    sub_1459ba340(&g_1499a7ed8, (v2->f0xc_32 + 7) & 0xfffffff8); return;
}
