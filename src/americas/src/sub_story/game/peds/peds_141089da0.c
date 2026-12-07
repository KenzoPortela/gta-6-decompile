#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141089da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145eb9360.h"

void sub_141089da0(struct s_141089da0_0 *a1)
{
    uint64_t v1;

    sub_141089de0(a1);
    a1->f0x10_64 = 0;
    v1 = a1->f0x0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_141089de0(struct s_141089de0_0 *a1)
{
    struct s_141089de0_32 *v1;
    int16_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14ab7f658;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (a1->f0x10_64 == 0) {
        return;
    }
    v2 = a1->f0x8_16;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            sub_145eb9360(v1->f0xa10_64, v1->f0xa18_32, *(uint32_u *)(a1->f0x0_64 + (v3 << 2)), a1->f0x10_64);
            v3 = v3 + 1;
            if (v2 == v3) break;
        }
    }
    return;
}
