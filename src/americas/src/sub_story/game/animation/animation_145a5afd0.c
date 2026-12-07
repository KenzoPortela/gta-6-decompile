#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5afd0.h"
#include "americas/src/sub_story/game/script/SignOut.h"

struct s_145a5afd0_0 *sub_145a5afd0(struct s_145a5afd0_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 16;
    a1->f0x0_8 = 0;
    a1->f0x30_64 = 0;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    sub_145a5b010(a1, v1);
    a1->f0x8_64 = (uint64_t)a1;
    return a1;
}

void *sub_145a5b010(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14292f6e0;
    return a1;
}
