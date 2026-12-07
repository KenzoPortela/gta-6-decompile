#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145caba60.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd72b0.h"
#include "americas/src/sub_story/game/system/system_141ad0ef0.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"

void sub_145caba60(void)
{
    int64_t v1, v2;
    bool v3;
    uint64_t local_10;

    *(uint64_u *)&g_1475df298 = sub_141ad0ef0(sub_142481e90, &g_1475df298, 0x8000, 1, 0xffffffff, 0xee295129, 0);
    v1 = *(uint64_u *)&g_1475e0e78;
    local_10 = v1;
    for (;;) {
        if (v1 < 0) {
            if ((uint8_t)sub_1400062d0(&g_1475e0e78, 1, &local_10) != 0) break;
            v1 = local_10;
        } else {
            v2 = atomic_cas64((uint64_t)&g_1475e0e78, (uint64_t)v1, (uint64_t)(v1 + 4294967296));
            v3 = v1 == v2;
            v1 = v3 ? v1 : v2;
            if (local_10 == (uint64_t)v1) break;
            local_10 = v1;
        }
    }
    return;
}
