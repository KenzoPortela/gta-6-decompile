#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6bf10.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1b90.h"
#include "americas/src/sub_story/game/audio/audio_1403445f0.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/audio/audio_141f8a1b0.h"
#include "americas/src/sub_story/game/task/ai_142578760.h"
#include "americas/src/sub_story/game/task/ai_143a6b410.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0e90.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"

int8_t sub_145b6bf10(void *a1)
{
    sub_144fab4b0(128);
    return sub_145b6bf30(a1);
}

int8_t sub_145b6bf30(void *a1)
{
    struct s_140344660_0 *v1;
    uint8_t v2;
    struct s_1403445f0_1 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_1491f90c0;
    v2 = *(uint8_t *)a1;
    for (;;) {
        if ((v2 & 1) == 0) break;
        v3 = (struct s_1403445f0_1 *)sub_14516b7d0();
        if (v3 == NULL) {
            *(uint8_t *)&g_147649a58 = 1;
            v3 = (struct s_1403445f0_1 *)sub_1402a1b90();
            if (v3 == NULL) goto L_145b6bf83;
        }
        for (;;) {
            if ((uint8_t)sub_1403445f0(v1, v3) != 0) break;
            sub_144fb0e90();
        }
    L_145b6bf83:
        ((void (*)(FD_ANYARGS))sub_141f8a1b0)(  &v4);
        if (*(uint8_t *)&g_149247f68 != 1) goto continue_b12;
        for (;;) {
            v4 = sub_142578760(v1);
            if ((uint32_t)v4 == 4) break;
            sub_144fb0e90();
        }
        *(uint8_t *)&g_149247f68 = 0;
    continue_b12:
        v2 = *(uint8_t *)a1;
    }
    return v2;
}
