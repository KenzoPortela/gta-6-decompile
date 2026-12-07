#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145877c80.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a840.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a8b0.h"

int8_t sub_145877c80(void *a1)
{
    uint64_t v1, v3;
    int64_t v2;
    uint8_t v4;
    uint8_t local_20[16];

    if (a1 == NULL) {
        v1 = (uint64_t)local_20;
        a1 = NULL;
        v2 = 0;
    } else {
        v2 = (uint32_t)strlen(a1);
        v1 = (uint64_t)local_20;
    }
    sub_1401bd1f0(v1, a1, v2);
    v3 = sub_141b7a840(local_20, &g_146788c36, 0xffffffff);
    sub_141b7a8b0(local_20, (uint32_t)v3);
    v4 = (uint8_t)sub_1404f3040(local_20, "platform") ^ 1;
    sub_1403c9020(local_20);
    return v4;
}
