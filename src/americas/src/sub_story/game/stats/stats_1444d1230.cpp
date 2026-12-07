#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d1230.h"
#include "americas/src/sub_story/game/streaming/streaming_141290630.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f50.h"
#include "americas/src/sub_story/game/renderer/renderer_141c294f0.h"
#include "americas/src/sub_story/game/control/control_1459151a0.h"

void sub_1444d1230(uint32_t a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_68;
    uint8_t local_60[44];
    uint8_t local_34[8];

    local_68 = 0;
    v1 = (uint32_t)sub_141c294f0(a2, &local_68);
    if (v1 != 0) {
        sub_141517f50(local_34);
        v2 = local_68;
        *(ptr_u *)local_60 = (void *)&g_1466246c0;
        *(uint32_u *)&local_60[24] = v1;
        *(uint64_u *)&local_60[32] = v2;
        *(uint32_u *)&local_60[40] = a1;
        *(uint32_u *)&local_34[4] = 0;
        *(uint32_u *)&local_60[8] = 5;
        *(uint32_u *)&local_60[12] = a3;
        *(uint32_u *)&local_60[16] = 1;
        ((struct class_1466246c0 *)(local_60))->sub_1459151a0();
        *(ptr_u *)local_60 = (void *)&g_1466246c0;
        ((struct class_1466246c0 *)(local_60))->sub_141290bf0();
    }
    return;
}
