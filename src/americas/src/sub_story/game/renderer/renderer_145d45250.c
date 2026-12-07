#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45250.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d45250(void)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144d9c140(8, 400);
    if (*(uint32_u *)&g_1485624e4 != 0) {
        memcpy(v1, *(uint64_u *)&g_1485624e8, (uint64_t)*(uint32_u *)&g_1485624e4 << 3);
    }
    v2 = *(uint64_u *)&g_1485624e8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(ptr_u *)&g_1485624e8 = v1;
    *(uint32_u *)&g_1485624e0 = 50;
    return;
}
