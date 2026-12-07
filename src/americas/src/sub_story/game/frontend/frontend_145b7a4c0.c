#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7a4c0.h"
#include "americas/src/sub_story/game/system/system_140f32de0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b7a4c0(void)
{
    *(ptr_u *)&g_1484db8e8 = (void *)&g_1463dd750;
    *(uint64_u *)&g_1484db8f0 = 0;
    *(uint32_u *)&g_1484db8f8 = 0;
    sub_145b7a500(&g_1484db8f0);
    *(uint8_t *)&g_1484db900 = 0;
    return;
}

void sub_145b7a500(struct s_145b7a500_0 *a1)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0xa_16;
    v2 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = v2;
        v4 = (uint64_t)((uint32_t)v1 << 5) * 5;
        for (;;) {
            VCALL(v3, 0)(v3, 0);
            v3 = v3 + 160;
            v5 = v4 - 160;
            if (v4 == 160) break;
            v4 = v5;
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
