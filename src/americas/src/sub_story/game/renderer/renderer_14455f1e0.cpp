#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14455f1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_145f196e0.h"

uint64_t sub_14455f1e0(struct class_146633fb0 *a1, uint64_t a2, uint64_t a3)
{
    sub_14455f220(((char *)((void *)a1)) + 56, (uint32_t)a2, (uint32_t)a3);
    return ((struct class_146633fb0 *)(a1))->vf2(a2, a3);
}

void sub_14455f220(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    if (a2 < a3) {
        v1 = a2;
        do {
            VCALL(a1, 1)(a1);
            v1 = v1 + 1;
        } while (a3 != v1);
    }
    sub_145f196e0(((struct s_1401ca7b0_38 *)(((char *)(a1)) + 48)), a2, a3); return;
}
