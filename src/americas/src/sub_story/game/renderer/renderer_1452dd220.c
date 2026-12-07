#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd220.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/network/network_141a16500.h"
#include "americas/src/sub_story/game/system/system_142210150.h"

int32_t sub_1452dd220(void *a1)
{
    uint32_t v1;
    struct s_1404f3040_0 *v2;
    uint64_t v3, v4, v5;

    v1 = *(uint32_u *)&g_147134f0c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147134f10;
        v3 = (uint64_t)v1 - 1;
        for (;;) {
            v4 = sub_1404f3040(v2, a1);
            v5 = v3 - 1;
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            if (v3 == 0) {
                return v4;
            }
            v2 = (void *)v2 + 16;
            v3 = v5;
        }
    }
    return 0;
}
