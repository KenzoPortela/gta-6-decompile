#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b38300.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/streaming/streaming_143c87b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b38300(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1492dd7d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1492dd7d0 = 0;
    *(uint32_u *)&g_1492dd7d8 = 0;
    sub_145b38340();
    sub_145b383a0(); return;
}

void sub_145b38340(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_1492dd7ea;
    v2 = *(ptr_u *)&g_1492dd7e0;
    if (v1 != 0) {
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        for (;;) {
            sub_140164010(*(uint64_u *)(v2 + v4 + 8));
            v4 = v4 + 16;
            if (v3 == v4) break;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1492dd7e0 = 0;
    *(uint32_u *)&g_1492dd7e8 = 0;
    return;
}

void sub_145b383a0(void)
{
    uint16_t v1;
    struct s_143c87b80_0 *v2, *v3;
    uint64_t v4, v5;

    v1 = *(uint16_u *)&g_1492dd7fa;
    v2 = *(ptr_u *)&g_1492dd7f0;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)v1 * 56;
        for (;;) {
            sub_143c87b80(v3);
            v3 = (void *)v3 + 56;
            v5 = v4 - 56;
            if (v4 == 56) break;
            v4 = v5;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1492dd7f0 = 0;
    *(uint32_u *)&g_1492dd7f8 = 0;
    return;
}
