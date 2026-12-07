#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad1f20.h"
#include "americas/src/sub_story/game/frontend/frontend_142e52b00.h"
#include "americas/src/sub_story/game/renderer/renderer_142e54dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459bc3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b38820.h"

void sub_145ad1f20(void)
{
    uint32_t local_4;

    local_4 = 0;
    sub_1459bc3a0(sub_145b38820(&local_4));
    sub_145ad1f90();
    sub_145ad2000();
    sub_145ad2070(); return;
}

void sub_145ad1f50(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147c81e68;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147c81e68 = 0;
    *(uint32_u *)&g_147c81e70 = 0;
    return;
}

void sub_145ad1f90(void)
{
    uint64_t v1, v2, v3;

    if (*(uint16_u *)&g_147c81e40 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            sub_142e555a0(*(uint64_u *)&g_147c81e38 + v1);
            v2 = v2 + 1;
            v1 = v1 + 8;
            if (v2 >= *(uint16_u *)&g_147c81e40) break;
        }
    }
    v3 = *(uint64_u *)&g_147c81e38;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_147c81e38 = 0;
    *(uint32_u *)&g_147c81e40 = 0;
    return;
}

void sub_145ad2000(void)
{
    uint64_t v1, v2, v3;

    if (*(uint16_u *)&g_147c81e50 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            sub_142e555f0(*(uint64_u *)&g_147c81e48 + v1);
            v2 = v2 + 1;
            v1 = v1 + 8;
            if (v2 >= *(uint16_u *)&g_147c81e50) break;
        }
    }
    v3 = *(uint64_u *)&g_147c81e48;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_147c81e48 = 0;
    *(uint32_u *)&g_147c81e50 = 0;
    return;
}

void sub_145ad2070(void)
{
    uint64_t v1, v2, v3;

    if (*(uint16_u *)&g_147c81e60 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            sub_142e55670(*(uint64_u *)&g_147c81e58 + v1);
            v2 = v2 + 1;
            v1 = v1 + 8;
            if (v2 >= *(uint16_u *)&g_147c81e60) break;
        }
    }
    v3 = *(uint64_u *)&g_147c81e58;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_147c81e58 = 0;
    *(uint32_u *)&g_147c81e60 = 0;
    return;
}
