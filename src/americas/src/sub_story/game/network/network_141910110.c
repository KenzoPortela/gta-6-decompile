#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141910110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_141910080.h"

int32_t sub_141910110(struct s_141910110_0 *a1)
{
    uint32_t v1, v4, v5, v7;
    void *v2;
    uint64_t v3;
    struct s_141910110_32 *v6;

    v1 = a1->f0x10c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = (void *)a1->f0x110_64;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(v2 + (v3 << 2));
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14abbe2e8;
            v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
            if ((~v7 & v6->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0 && !((*(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 280) >> (v3 & 0x3f)) & 1)) goto L_b7;
        }
        v4 = v4 + 1;
    L_b7:
        v3 = v3 + 1;
        if (v1 == v3) break;
    }
    return v4;
}
