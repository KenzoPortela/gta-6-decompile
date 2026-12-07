#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144939840.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/audio/audio_141488430.h"
#include "americas/src/sub_story/game/script/script_141bbd9c0.h"
#include "americas/src/sub_story/game/animation/animation_1448eceb0.h"
#include "americas/src/sub_story/game/stats/stats_144937310.h"

int8_t sub_144939840(struct s_144939840_0 *a1)
{
    uint64_t r15;
    struct s_144939840_32 *v1;
    struct s_144939840_34 *v2;
    uint8_t v3;
    uint64_t v4, v5;
    uint8_t local_108[209];

    v1 = (struct s_144939840_32 *)a1->f0x28_64;
    v2 = *(ptr_u *)(v1->f0x28_64 + 56);
    v3 = v2->f0xbc_8;
    if (v3 == 1) {
        QueryPerformanceCounter(local_108);
        r15 = *(uint64_u *)local_108;
    }
    *(uint64_u *)local_108 = 8;
    *(uint64_u *)&local_108[72] = 16;
    *(uint8_t *)&local_108[208] = 0;
    sub_141bbd9c0(v1);
    sub_1448f4590(local_108, (void *)a1 + 16, a1->f0xa_8);
    sub_1414886b0(local_108);
    if (v3 != 0) {
        QueryPerformanceCounter(local_108);
        v4 = *(uint64_u *)local_108 - r15;
        v5 = atomic_add64((uint64_t)&v2->f0xb0_64, v4);
    }
    return 1;
}
