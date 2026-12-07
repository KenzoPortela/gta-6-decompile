#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14127e8d0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"

void sub_14127e8d0(struct s_14127e8d0_0 *a1, uint32_t a2)
{
    struct s_14127e8d0_32 *v1;

    v1 = *(ptr_u *)&g_14a9b33c0;
    a1->f0x60_32 = (uint32_t)sub_14127e900(v1->f0x3bc_32, v1->f0x3c0_64, a2);
    return;
}

int32_t sub_14127e900(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint32_u *)a2 != a3) {
        v1 = v1 + 1;
        if (__builtin_expect(!!(a1 == v1), 1)) {
            return 0xffffffff;
        }
        a2 = a2 + 92;
    }
    return v1;
}
