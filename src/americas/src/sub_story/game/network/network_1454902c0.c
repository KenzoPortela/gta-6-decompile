#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1454902c0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"

void sub_1454902c0(void *a1, struct s_1454902c0_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v4, v7;
    uint128_t v5, v6;

    if (a2->f0x8_16 != 0) {
        v1 = (void *)a2->f0x0_64;
        *(uint128_t *)a1 = *(uint128_t *)(v1 + 16);
        v2 = a1 + 16;
        *(uint128_t *)v2 = *(uint128_t *)(v1 + 32);
        if (a2->f0x8_16 >= 2) {
            v3 = 1;
            v4 = 96;
            v5 = *(uint128_t *)a1;
            v6 = *(uint128_t *)v2;
            do {
                v3 = v3 + 1;
                v7 = a2->f0x0_64 + v4;
                v5 = v_fmin_x86_32x4(*(uint128_t *)(v7 - 16), v5);
                *(uint128_t *)a1 = v5;
                v6 = v_fmax_x86_32x4(*(uint128_t *)v7, v6);
                *(uint128_t *)v2 = v6;
                v4 = v4 + 64;
            } while (v3 < a2->f0x8_16);
        }
    }
    return;
}
