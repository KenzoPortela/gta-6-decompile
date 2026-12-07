#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145915100.h"
#include "americas/src/sub_story/game/streaming/streaming_141290630.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f50.h"
#include "americas/src/sub_story/game/renderer/renderer_141c294f0.h"
#include "americas/src/sub_story/game/stats/stats_1444d1230.h"
#include "americas/src/sub_story/game/control/control_1459151a0.h"

void sub_145915100(uint64_t a1, int32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_60;
    uint8_t local_58[44];
    uint8_t local_2c[8];

    local_60 = 0;
    v1 = (uint32_t)sub_141c294f0(a1, &local_60);
    if (v1 != 0) {
        sub_141517f50(local_2c);
        v2 = local_60;
        *(ptr_u *)local_58 = (void *)&g_1466246c0;
        *(uint32_u *)&local_58[24] = v1;
        *(uint64_u *)&local_58[32] = v2;
        *(uint32_u *)&local_58[40] = 0;
        *(uint32_u *)&local_2c[4] = 0;
        *(uint32_u *)&local_58[8] = (uint64_t)((uint32_t)~a2 >> 31) * 3 + 1;
        *(uint32_u *)&local_58[12] = a2 > -1 ? a2 : -1;
        *(uint32_u *)&local_58[16] = 1;
        ((struct class_1466246c0 *)(local_58))->sub_1459151a0();
        *(ptr_u *)local_58 = (void *)&g_1466246c0;
        ((struct class_1466246c0 *)(local_58))->sub_141290bf0();
    }
    return;
}
