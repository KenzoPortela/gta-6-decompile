#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429edd80.h"
#include "americas/src/sub_story/game/audio/audio_1429edcc0.h"

void sub_1429edd80(struct s_1429edd80_0 *a1, struct s_1429edd80_1 *a2)
{
    int32_t v1, v5;
    uint128_t v2;
    uint64_t v3, v8, v9;
    uint32_t v4;
    void *v6, *v7;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x15e8_32;
    if (v1 > 49) {
        v2 = a2->f0x60_32;
        local_48 = *(uint128_t *)((void *)a2 + 64);
        local_58 = *(uint128_u *)&a2->f0x50_32;
        sub_1429edcc0(&local_58, &local_48, v2, (void *)a2 + 100);
        v3 = a2->f0x20_64;
        if (v3 != 0) {
            ((fn_t)v3)(a2); return;
        }
    } else {
        v4 = a1->f0x15e0_32;
        v5 = v4 != 49 ? v4 + 1 : 0;
        v6 = (void *)a1 + (int64_t)v5 * 112;
        if (v6 != a2) {
            v7 = v6 + 48;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                ((fn_t)v8)(v6);
            }
            v9 = a2->f0x28_64;
            if (v9 != 0) {
                ((fn_t)v9)(v6);
            }
            *(uint64_u *)(v6 + 32) = a2->f0x20_64;
            *(uint64_u *)(v6 + 40) = v9;
            *(uint64_u *)v7 = a2->f0x30_64;
        }
        *(uint128_t *)(v6 + 64) = *(uint128_t *)((void *)a2 + 64);
        *(uint32_u *)(v6 + 80) = a2->f0x50_32;
        *(uint32_u *)(v6 + 84) = a2->f0x54_32;
        *(uint32_u *)(v6 + 88) = a2->f0x58_32;
        *(uint32_u *)(v6 + 92) = a2->f0x5c_32;
        *(uint64_u *)(v6 + 96) = a2->f0x60_64;
        *(uint16_u *)(v6 + 104) = a2->f0x68_16;
        a1->f0x15e0_32 = v5;
        a1->f0x15e8_32 = v1 + 1;
    }
    return;
}
