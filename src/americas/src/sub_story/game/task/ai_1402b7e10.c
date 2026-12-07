#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402b7e10.h"
#include "americas/src/sub_story/game/scene/scene_140004200.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"

void sub_1402b7e10(uint64_t a1, uint32_t a2)
{
    sub_1402b7e30(a2, (uint32_t)*(uint8_t *)&g_1493f35e0 << 3); return;
}

void sub_1402b7e30(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_14957f1c4;
    v2 = a1;
    v3 = a2;
    while (v2 < v1) {
        v4 = (uint64_t)v2 << 4;
        sub_142bf7ab0(*(uint64_u *)(g_14957f1c8 + v4), (v3 & 0xffffffffffffff00) | *(uint8_t *)(g_14957f1d0 + v4), 1);
        v5 = v2 + (uint32_t)a2;
        v2 = v5;
        v3 = __clobbered_rdx;
    }
    return;
}
