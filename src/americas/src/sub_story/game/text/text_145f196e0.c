#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f196e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4da0.h"

void sub_145f196e0(struct s_145f196e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4;
    void *v2, *v5, *v6;

    v1 = a1->f0x8_64;
    if (v1 == a3) {
        sub_141aa4da0(a1, a1, 0); return;
    }
    v2 = (void *)a1->f0x0_64;
    if (a3 != 0) {
        v3 = (uint64_t)v2 + (a2 << 3) - 8;
        v4 = a3;
        do {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if ((void *)v5 != &g_146d328f8) {
                sub_1402b8320(*(uint64_u *)v5);
            }
            v4 = v4 - 1;
        } while (v4 != 0);
        v1 = a1->f0x8_64;
        v2 = (void *)a1->f0x0_64;
    }
    v6 = v2 + (a2 << 3);
    memmove(v6, v6 + (a3 << 3), (v1 - a3 - a2) << 3);
    a1->f0x8_64 = a1->f0x8_64 - a3;
    return;
}
