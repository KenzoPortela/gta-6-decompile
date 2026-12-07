#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f7eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/renderer/renderer_14087a050.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"

void sub_1456f7eb0(struct s_1456f7eb0_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v4, v5, v6, v7, v8;
    struct s_1456f7eb0_32 *v3;
    bool v9;
    uint8_t v10;

    v1 = (void *)a1 + 16;
    if ((uint8_t)sub_145311e60(v1) == 0) {
        sub_14087a050(v1, a2); return;
    }
    v2 = a1->f0x20_32;
    if (v2 == 0x1ffff) {
        sub_14087a050(v1, a2); return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0xfffe0000;
    v5 = v2 & 0x1ffff;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2));
    v7 = ~v6 & v3->f0x30_32;
    v8 = v6 & 0x7fe0000;
    v9 = v8 == v4;
    v10 = v7 == 0;
    if (v7 != 0 || v8 != v4) {
        if ((v10 & v9) != 1) {
            sub_14087a050(v1, a2); return;
        }
    }
    if (v5 * v3->f0x8_32 + v3->f0x0_64 == (uint64_t)a2) {
        return;
    }
    sub_14087a050(v1, a2); return;
}
