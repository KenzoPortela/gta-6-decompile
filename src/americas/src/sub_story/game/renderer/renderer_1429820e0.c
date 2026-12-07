#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429820e0.h"
#include "americas/src/sub_story/game/task/ai_140e52910.h"
#include "americas/src/sub_story/game/peds/peds_1417b03e0.h"

void sub_1429820e0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4;
    int32_t v3;
    uint64_t v5;

    if (*(int32_u *)&g_1491aca18 < 0) {
        v1 = *(uint32_u *)&g_1491aca14;
        v2 = atomic_add32((uint64_t)&g_1491aca18, 1);
        v3 = (v2 & 0x7fffffff) + v1;
    } else {
        v4 = atomic_add32((uint64_t)&g_1491aca14, 1);
        v3 = v4;
    }
    if (v3 <= 127) {
        v5 = (int64_t)v3 << 3;
        *(uint32_u *)(g_1491aca1c + v5) = a1;
        *(uint32_u *)(g_1491aca20 + v5) = a2;
    }
    return;
}
