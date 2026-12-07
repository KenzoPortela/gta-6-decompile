#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad880.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_141b9f860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fa00.h"

void sub_1455ad880(struct s_1455ad880_0 *a1, struct s_1455ad880_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5;
    void *v6;

    v1 = atomic_add32((uint64_t)&a2->f0xa0_32, 1);
    if (v1 == 0) {
        v2 = atomic_add32((uint64_t)&a2->f0xa4_32, 1);
    }
    v3 = a1->f0xcc_32;
    if (v3 == a1->f0xc8_32) {
        v4 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        sub_14256fa00((void *)a1 + 200, v4);
        v5 = a1->f0xcc_32;
    } else {
        v5 = v3;
    }
    v6 = (void *)a1->f0xd0_64;
    a1->f0xcc_32 = v5 + 1;
    *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = a2;
    return;
}
