#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145815920.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/animation/animation_1419bf490.h"

struct s_145815920_16 *sub_145815920(uint64_t a1, uint64_t a2, struct s_145815920_2 *a3, uint64_t a4)
{
    struct s_145815920_32 *v1;
    struct s_145815920_16 *v2;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_145815920_32 *)a3->f0x10_64;
    local_20 = a2;
    local_18 = a4;
    local_10 = 0xfff8000000000000;
    sub_145815980(v1->f0x88_64, &local_10);
    v2 = (struct s_145815920_16 *)local_20;
    if (v2->f0xb8_8 != 0) {
        return v2;
    }
    return sub_1419bf490(local_18, local_10);
}

void sub_145815980(void *a1, void *a2)
{
    *(uint64_u *)a2 = (uint64_t)VCALL(a1, 25)(a1);
    return;
}
