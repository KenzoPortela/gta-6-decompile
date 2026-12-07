#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145002fc0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"
#include "americas/src/sub_story/game/animation/animation_14521d420.h"

struct s_145002fc0_0 *sub_145002fc0(struct s_145002fc0_0 *a1, void *a2, uint64_t a3, struct s_145002fc0_3 *a4)
{
    a1->f0x0_64 = a4->f0x98_64;
    a1->f0x8_64 = (uint64_t)a4;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = a3;
    sub_144e3f570((void *)a1 + 32);
    a1->f0x60_8 = 0;
    a1->f0x70_64 = 0;
    sub_144e3f570((void *)a1 + 120);
    a1->f0x9c8_32 = 0;
    a1->f0x4210_32 = 0;
    a1->f0x4220_64 = 0;
    *(v256_u *)((void *)a1 + 192) = v256(0, 0, 0, 0);
    sub_144e3f570((void *)a1 + 0x4228);
    a1->f0x4b78_32 = 0;
    a1->f0x83c0_32 = 0;
    *(v256_u *)((void *)a1 + 0x4270) = v256(0, 0, 0, 0);
    sub_145003080((void *)a1 + 112, a2, a1->f0x18_64);
    a1->f0x10_64 = *(uint64_u *)(a1->f0x0_64 + 128);
    return a1;
}

void sub_145003080(void *a1, void *a2, struct s_145003080_2 *a3)
{
    *(ptr_u *)a1 = a2;
    sub_14521d420(a1 + 8, a3, a2, a3->f0x34_32, 0);
    return;
}
