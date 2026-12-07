#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142515930.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

void sub_142515930(struct s_142515930_0 *a1, struct s_142515930_1 *a2, struct s_142515930_2 *a3)
{
    uint32_t v1, v5, v8, v10;
    void *v2, *v4, *v6, *v9;
    uint64_t v3, v7, v11;

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x0_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        do {
            if (v2 != NULL) {
                *(uint128_u *)(v2 + 10) = 0;
                *(uint128_u *)v2 = 0;
                v4 = v2 + 31;
                *(uint8_t *)v4 = *(uint8_t *)v4 & 0xc0;
                *(v256_u *)(v2 + 48) = v256(0, 0, 0, 0);
                *(uint8_t *)(v2 + 30) = 1;
            }
            v2 = v2 + 80;
            v3 = v3 - 80;
        } while (v3 != 0);
    }
    v5 = a3->f0x8_32;
    if (v5 != 0) {
        v6 = (void *)a3->f0x0_64;
        v7 = ((uint64_t)v5 << 4) + (uint64_t)v6;
        do {
            *(uint64_u *)v6 = 0;
            *(ptr_u *)(v6 + 8) = (void *)sub_140004870;
            v6 = v6 + 16;
        } while ((uint64_t)v6 != v7);
    }
    v8 = a2->f0x8_32;
    if (v8 != 0) {
        v9 = (void *)a2->f0x0_64;
        v10 = a3->f0x8_32;
        v11 = a3->f0x0_64;
        a1->f0xd0_32 = *(uint8_t *)(v9 + 30);
        a1->f0xc8_32 = 80;
        a1->f0xc0_64 = (uint64_t)v9;
        a1->f0xe9_8 = v8;
        a1->f0xd8_64 = v11;
        a1->f0xe0_32 = v10;
    }
    return;
}
