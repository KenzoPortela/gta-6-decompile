#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dec80.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1438d4ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456dec80(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_14999f03c;
    v3 = *(ptr_u *)&g_14999f040;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14999f040 = v1;
    *(uint32_u *)&g_14999f038 = a1;
    return;
}
