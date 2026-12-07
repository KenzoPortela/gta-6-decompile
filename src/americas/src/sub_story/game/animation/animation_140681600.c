#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140681600.h"
#include "americas/src/sub_story/game/renderer/renderer_145361cd0.h"

void sub_140681600(struct s_140681600_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x520_32 = 0;
    a1->f0x528_64 = 0;
    a1->f0x67c_32 = 0x1ffff;
    a1->f0x680_64 = 0;
    a1->f0x688_16 = 0;
    a1->f0x68c_32 = 7;
    a1->f0x690_8 = 0;
    a1->f0x691_8 = 0;
    a1->f0x692_8 = 0;
    a1->f0x693_8 = 0;
    a1->f0x694_8 = 1;
    (void)(atomic_xchg8((uint64_t)&a1->f0x695_8, 0));
    sub_145361cd0((void *)a1 + 1552);
    sub_145361cd0((void *)a1 + 1576);
    sub_145361cd0((void *)a1 + 1600);
    sub_145361cd0((void *)a1 + 1624);
    a1->f0x290_16 = 0;
    a1->f0x510_16 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 672) = v256(0, 0, 0, 0);
    return;
}
