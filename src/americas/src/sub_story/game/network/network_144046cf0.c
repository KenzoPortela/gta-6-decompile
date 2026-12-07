#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144046cf0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_140690560.h"
#include "americas/src/sub_story/game/audio/audio_1454fd2c0.h"

void sub_144046cf0(void *a1)
{
    struct s_144046cf0_33 *v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;

    sub_1454fd2c0(*(uint64_u *)a1, &local_20, &local_18);
    v1 = (struct s_144046cf0_33 *)local_18;
    if (v1 == NULL) {
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = 6400;
        v4 = local_20;
        v1 = NULL;
    } else {
        v5 = atomic_add32((uint64_t)&v1->f0x340_32, 1);
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = 6400;
        v4 = local_20;
    }
    sub_140690560(v3 + *(uint64_u *)(*(uint64_u *)v2 + 5232), a1, v4, v1); return;
}
