#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b06740.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_141d49030.h"
#include "americas/src/sub_story/game/system/disableHangInSafeZone.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd220.h"

void sub_145b06740(void *a1)
{
    uint64_t v1;
    int64_t v2;
    uint8_t local_18[16];

    if ((uint8_t)sub_1452dd220(a1) != 0) {
        return;
    }
    if (a1 == NULL) {
        v1 = (uint64_t)local_18;
        a1 = NULL;
        v2 = 0;
    } else {
        v2 = (uint32_t)strlen(a1);
        v1 = (uint64_t)local_18;
    }
    sub_1401bd1f0(v1, a1, v2);
    sub_141d49030(&g_147134f08, local_18);
    sub_1403c9020(local_18);
    return;
}
