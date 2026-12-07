#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1422247c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1455073d0.h"

void sub_1422247c0(struct s_1422247c0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    a1->f0x0_64 = a2;
    *(v256_u *)((void *)a1 + 64) = *(v256_u *)a3;
    *(v256_u *)((void *)a1 + 96) = *(v256_u *)a4;
    *(v256_u *)((void *)a1 + 128) = *(v256_u *)v1;
    *(v256_u *)((void *)a1 + 160) = *(v256_u *)v2;
    *(v256_u *)((void *)a1 + 192) = *(v256_u *)v3;
    sub_1455073d0(a1); return;
}
