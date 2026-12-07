#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17470.h"
#include "americas/src/sub_story/game/task/ai_141cc8340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145a17470(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 4);
    v2 = *(uint32_u *)&g_1491ace34;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_1491ace38, (uint64_t)v2 << 4);
    }
    v3 = *(uint64_u *)&g_1491ace38;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1491ace38 = v1;
    *(uint32_u *)&g_1491ace30 = a1;
    return;
}
