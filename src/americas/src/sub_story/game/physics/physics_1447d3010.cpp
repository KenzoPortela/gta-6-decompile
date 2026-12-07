#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d3010.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/text/text_14189c650.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"

void sub_1447d3010(struct class_14667b090 *a1, void *a2)
{
    v256_t v1, v2, v3;

    a1->f0x10_8 = 13;
    v1 = *(v256_u *)(((char *)(a2)) + 32);
    v2 = *(v256_u *)(((char *)(a2)) + 64);
    v3 = *(v256_u *)(((char *)(a2)) + 96);
    *(v256_u *)(((char *)((void *)a1)) + 112) = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 144) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 176) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 208) = v3;
    a1->f0x2c_32 = 0x3d23d70a;
    ((struct class_14667af70 *)(a1))->sub_14189c650(); return;
}
