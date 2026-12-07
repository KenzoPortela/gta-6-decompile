#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14455f270.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14455eb70.h"

void sub_14455f270(struct s_14455f270_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v3, v4, v7;
    void *v2, *v5, *v6;

    v1 = a1->f0x38_64;
    sub_141aa4da0((void *)a1 + 48, (void *)a1 + 48, v1 + 1);
    v2 = (void *)a1->f0x30_64;
    if (v1 != -1 && v2 != NULL) {
        *(ptr_u *)(v2 + (v1 << 3)) = (void *)&g_146d328f8;
    }
    v3 = a1->f0x38_64 - 1;
    v4 = v3 - a2;
    if (v3 > a2) {
        v5 = v2 + (a2 << 3);
        memmove(v5 + 8, v5, v4 << 3);
        v2 = (void *)a1->f0x30_64;
    }
    if (v2 != NULL) {
        v6 = *(ptr_u *)a3;
        *(ptr_u *)(v2 + (a2 << 3)) = v6;
        if ((void *)v6 != &g_146d328f8) {
            v7 = *(uint64_u *)v6 + 8;
            *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
        }
    }
    return;
}
