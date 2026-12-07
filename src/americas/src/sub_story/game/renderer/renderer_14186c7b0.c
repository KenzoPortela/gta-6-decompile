#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c7b0.h"

void sub_14186c7b0(struct s_14186c7c0_0 *a1)
{
    sub_14186c7c0(a1); return;
}

void sub_14186c7c0(struct s_14186c7c0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VTCALL(v1, 10)(a1);
    }
    a1->f0x8_64 = 0;
    a1->f0x24_32 = 0;
    return;
}
