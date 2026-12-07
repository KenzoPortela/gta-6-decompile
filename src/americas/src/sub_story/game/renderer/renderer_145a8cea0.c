#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8cea0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/task/ai_141cf64a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_145a8cea0(void)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_148570234;
    if (v1 != *(uint32_u *)&g_148570230) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145a8cf10)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_148570234;
    }
    v4 = *(ptr_u *)&g_148570238;
    *(uint32_u *)&g_148570234 = v2 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v2 * 24;
    if (v4 != NULL) {
        *(uint64_u *)(v5 + 8) = 0;
        *(uint32_u *)(v5 + 16) = 0;
        *(uint8_t *)v5 = 1;
    }
    return v5;
}

void sub_145a8cf10(uint32_t a1)
{
    uint64_t v1, v2, v5, v6, v11;
    uint32_t v3;
    void *v4, *v7, *v8, *v9, *v10, *v12;
    uint16_t v13;

    v1 = a1;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = *(uint32_u *)&g_148570234;
    v4 = *(ptr_u *)&g_148570238;
    if (v3 != 0) {
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = v4 + v6;
                *(uint8_t *)v7 = *(uint8_t *)v8;
                v9 = v8 + 8;
                *(uint64_u *)(v7 + 8) = *(uint64_u *)v9;
                v10 = v8 + 16;
                *(uint32_u *)(v7 + 16) = *(uint32_u *)v10;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v10 = 0;
                *(uint8_t *)v8 = 1;
            }
            v6 = v6 + 24;
        } while (v5 != v6);
        v11 = 0;
        do {
            v12 = v4 + v11;
            v13 = *(uint16_u *)(v12 + 18);
            if (v13 != 0) {
                sub_141cf64a0(*(uint64_u *)(v12 + 8), v13);
            }
            v11 = v11 + 24;
        } while (v5 != v11);
        v4 = *(ptr_u *)&g_148570238;
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_148570238 = v2;
    *(uint32_u *)&g_148570230 = a1;
    return;
}
