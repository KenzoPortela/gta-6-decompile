#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1430a58b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"

void sub_1430a58b0(struct class_1463c6900 *a1, void *a2)
{
    a1->f0x3dd_8 = (a1->f0x3dd_8 & 0xf0) | 2;
    *(uint128_t *)((void *)a1 + 800) = *(uint128_t *)a2;
    a1->f0x310_32 = 1;
    return;
}
