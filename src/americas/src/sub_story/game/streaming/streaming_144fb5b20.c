#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5b20.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/physics/physics_144ed37c0.h"

void sub_144fb5b20(struct s_144fb5b20_0 *a1, struct s_144fb5b20_1 *a2)
{
    struct s_144fb5b20_0 *v1;
    void *v2;

    if ((void *)a2 == a1) {
        return;
    }
    sub_144ed37c0(a1);
    a1->f0x28_64 = (uint64_t)a2;
    v1 = (struct s_144fb5b20_0 *)a2->f0x48_64;
    prefetch_nta((uint64_t)v1);
    a2->f0x60_32 = a2->f0x60_32 + 1;
    a1->f0x30_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = (void *)v1 + 56;
    } else {
        v2 = (void *)a2 + 64;
    }
    *(ptr_u *)v2 = a1;
    a2->f0x48_64 = (uint64_t)a1;
    return;
}
