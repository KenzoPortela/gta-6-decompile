#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145082fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd690.h"
#include "americas/src/sub_story/game/physics/physics_14269a8c0.h"

int32_t sub_145082fe0(struct s_145082fe0_0 *a1, struct s_145082fe0_1 *a2)
{
    struct s_145082fe0_35 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x80_64 + 136) + 8) + 32);
    if (__builtin_expect(!!(v1->f0x10_8 != 6), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x9a_16;
    }
    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x8_16 = v2;
    return v2;
}
