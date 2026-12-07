#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d1310.h"
#include "americas/src/sub_story/game/streaming/streaming_141290630.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f50.h"
#include "americas/src/sub_story/game/renderer/renderer_141c294f0.h"
#include "americas/src/sub_story/game/stats/stats_1444d1230.h"
#include "americas/src/sub_story/game/control/control_1459151a0.h"

void sub_1444d1310(uint64_t a1)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_58;
    uint8_t local_50[44];
    uint8_t local_24[8];

    local_58 = 0;
    v1 = (uint32_t)sub_141c294f0(a1, &local_58);
    if (v1 != 0) {
        sub_141517f50(local_24);
        v2 = local_58;
        *(uint64_u *)&local_50[8] = 0xffffffff00000001;
        *(uint32_u *)&local_50[16] = 1;
        *(ptr_u *)local_50 = (void *)&g_1466246c0;
        *(uint32_u *)&local_50[24] = v1;
        *(uint64_u *)&local_50[32] = v2;
        *(uint32_u *)&local_50[40] = 0;
        *(uint32_u *)&local_24[4] = 0;
        ((struct class_1466246c0 *)(local_50))->sub_1459151a0();
        *(ptr_u *)local_50 = (void *)&g_1466246c0;
        ((struct class_1466246c0 *)(local_50))->sub_141290bf0();
    }
    return;
}
