#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cda000.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145cda000(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 2);
    v2 = *(uint32_u *)&g_147bc4d64;
    v3 = *(ptr_u *)&g_147bc4d68;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 2);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_147bc4d68 = v1;
    *(uint32_u *)&g_147bc4d60 = a1;
    return;
}
