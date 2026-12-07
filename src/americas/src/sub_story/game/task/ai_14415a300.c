#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14415a300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"

void sub_14415a300(struct s_14415a300_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v7;
    int32_t v5;
    struct s_14415a300_32 *v6;
    void *v8;

    v1 = a1->f0x48_32;
    if (v1 != 8) {
        v2 = v1;
    } else {
        v3 = a1->f0x44_32;
        a1->f0x44_32 = v3 != 7 ? v3 + 1 : 0;
        v2 = 7;
    }
    v4 = a1->f0x40_32;
    v5 = v4 == 7 ? 0 : v4 + 1;
    a1->f0x40_32 = v5;
    a1->f0x48_32 = v2 + 1;
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = (uint32_t)((a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    v8 = (void *)a1 + ((int64_t)v5 << 3);
    *(uint32_u *)v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    *(uint32_u *)(v8 + 4) = a3;
    return;
}
