#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a4dd0.h"

void sub_1407a4dd0(uint64_t a1)
{
    sub_1407a4de0(*(uint64_u *)((a1 & 0xfffffffffffffff0) + 40)); return;
}

void sub_1407a4de0(struct s_1407a4de0_0 *a1)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a1->f0xa28_64;
    if (v1 != 0) {
        v2 = (void *)(((uint64_t)a1 + 2535) & 0xfffffffffffffff0);
        ((fn_t)v1)(v2);
        v3 = a1->f0xa38_64;
        if (v3 != 0) {
            ((fn_t)v3)(v2);
        }
        a1->f0xa38_64 = 0;
        *(uint128_u *)&a1->f0xa28_64 = 0;
    }
    return;
}
