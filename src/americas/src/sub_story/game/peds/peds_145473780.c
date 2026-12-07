#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145473780.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

uint128_t sub_145473780(struct s_145473780_0 *a1, void *a2, void *a3)
{
    struct s_145473780_32 *v1;
    uint32_t v2, v6;
    uint8_t v3;
    void *v4, *v7;
    uint64_t v5;

    *(v256_u *)(a3 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(a3 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(a3 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_145473780_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x1c4_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = *(uint8_t *)a2;
    v4 = (void *)(v1->f0x1c8_64 + 5);
    v5 = 0;
    v6 = v2;
    do {
        if (__builtin_expect(!!((*(uint8_t *)v4 & v3) != 0), 0)) {
            v7 = a3 + (v5 >> 5 << 2);
            *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v5 & 0x1f));
            v6 = v1->f0x1c4_32;
        }
        if (v5 > 1022) {
            return 0;
        }
        v5 = v5 + 1;
        v4 = v4 + 6;
    } while ((int64_t)v5 < v6);
    return 0;
}
