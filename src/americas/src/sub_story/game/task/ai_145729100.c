#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145729100.h"
#include "americas/src/sub_story/game/system/system_1410989d0.h"

void sub_145729100(void *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t v5, v6;

    v1 = *(uint16_u *)&g_14788f8b8;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14788f8b0;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    while (*(uint64_u *)(v2 + v4) != (uint64_t)a1) {
        v4 = v4 + 8;
        if (v3 == v4) {
            return;
        }
    }
    if ((uint32_t)(~v4 >> 3) != 0) {
        if (*(uint32_u *)*(uint64_u *)(v2 + ((uint64_t)(uint32_t)(v4 >> 3) << 3)) == 2) {
            sub_141099120();
            v5 = *(uint16_u *)&g_14788f8b8;
            v2 = *(ptr_u *)&g_14788f8b0;
        } else {
            v5 = v1;
        }
        v6 = v5 - 1;
        *(uint16_u *)&g_14788f8b8 = v6;
        *(uint64_u *)(v2 + ((uint64_t)((uint32_t)(v4 >> 3) & 0xffff) << 3)) = *(uint64_u *)(v2 + ((uint64_t)(v6 & 0xffff) << 3));
    }
    return;
}
