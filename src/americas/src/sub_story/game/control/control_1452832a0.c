#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1452832a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14044f330.h"

void sub_1452832a0(struct s_1452832a0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)(a1->f0xd0_64 + 32);
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != (uint64_t)class_14634d3f0__vf4) {
        ((fn_t)v1)((void *)a1 + 208, v2, 0); return;
    }
    class_14634d3f0__vf4((struct class_14634d3f0 *)&a1->f0xd0_64, v2, 0); return;
}
