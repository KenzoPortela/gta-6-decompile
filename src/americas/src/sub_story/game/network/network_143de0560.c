#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143de0560.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"

int32_t sub_143de0560(struct s_143de0560_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_143de0560_34 *v2;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
        v3 = atomic_add32((uint64_t)&g_1498c1934, 1);
        v4 = v3 + 1;
        v2->f0x14_32 = v4;
        a1->f0xc_32 = v4;
        return v4;
    }
    return v1;
}
