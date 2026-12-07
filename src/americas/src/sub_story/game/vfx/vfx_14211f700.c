#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14211f700.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed66c0.h"

void sub_14211f700(struct s_14211f700_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;
    uint8_t local_f8[232];

    *(uint32_u *)&local_f8[128] = 0;
    *(uint64_u *)&local_f8[136] = 0;
    *(uint32_u *)&local_f8[144] = 0;
    *(uint64_u *)&local_f8[152] = 0;
    *(uint32_u *)&local_f8[160] = 0;
    *(uint64_u *)&local_f8[168] = 0;
    *(uint32_u *)&local_f8[176] = 0;
    *(uint64_u *)&local_f8[184] = 0;
    *(uint32_u *)&local_f8[192] = 0;
    *(uint64_u *)&local_f8[200] = 0;
    *(uint32_u *)&local_f8[208] = 0;
    *(uint128_u *)&local_f8[216] = 0;
    sub_144ed66c0(a1->f0x10_64, local_f8);
    v1 = *(uint32_u *)&local_f8[192];
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_f8[184];
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 8) = *(uint32_u *)(v5 + 4);
            v4 = v4 + 20;
            if (v3 == v4) break;
        }
    }
    a1->f0xa4_32 = 0;
    v6 = a1->f0xa8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0xa8_64 = 0;
    a1->f0xa0_32 = 0;
    return;
}
