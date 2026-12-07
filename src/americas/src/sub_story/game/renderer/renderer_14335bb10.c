#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14335bb10.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"

int8_t sub_14335bb10(float a1, void *a2)
{
    uint64_t v1, v2, v3;

    v1 = sub_14335bb90();
    if ((uint32_t)v1 != -1) {
        v2 = (uint64_t)(uint32_t)v1 << 5;
        *(uint32_u *)(g_14983c490 + v2) = v1;
        *(float_u *)(g_14983c494 + v2) = a1;
        *(uint128_t *)(g_14983c4a0 + v2) = *(uint128_t *)a2;
        *(uint32_u *)(g_14983c498 + v2) = 0;
        v3 = ((uint64_t)((uint32_t)v1 >> 5) << 2) + (uint64_t)g_14983d4a0;
        *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)v1 & 0x1f));
    }
    return (uint32_t)v1 != -1;
}

int32_t sub_14335bb90(void)
{
    uint32_t v1;

    v1 = 0;
    for (;;) {
        if (!((*(uint32_u *)(g_14983d4a0 + ((uint64_t)(v1 >> 5) << 2)) >> (v1 & 0x1f)) & 1)) break;
        if (v1 == 127) {
            v1 = 0xffffffff;
            break;
        }
        v1 = v1 + 1;
    }
    return v1;
}
