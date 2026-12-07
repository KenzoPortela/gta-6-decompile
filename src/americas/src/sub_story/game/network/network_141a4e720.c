#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4e720.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_14259c150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141a4e720(struct s_141a4e720_0 *a1, void *a2, struct s_141a4e720_2 *a3)
{
    uint16_t v1;
    uint64_t v2, v9, v11, v12;
    void *v3, *v4, *v5, *v6, *v8, *v10;
    uint32_t v7;

    a1->f0x0_8 = 0;
    v1 = a1->f0x10_16;
    if (v1 != a1->f0x12_16) {
        v2 = v1;
    } else {
        sub_14259c150((void *)a1 + 8, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x10_16;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x10_16 = v2 + 1;
    v4 = v3 + (uint64_t)(uint16_t)v2 * 24;
    v5 = v4 + 8;
    *(uint32_u *)v4 = *(uint32_u *)a2;
    if (v5 == a3) {
        return;
    }
    v6 = v4 + 12;
    *(uint32_u *)v6 = 0;
    v7 = a3->f0x4_32;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a3->f0x8_64;
    v9 = (uint64_t)v7 << 2;
    if (*(uint32_u *)v5 < v7) {
        v10 = v4 + 16;
        v11 = *(uint64_u *)v10;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(uint64_u *)v10 = 0;
        *(uint32_u *)v5 = 0;
        v12 = sub_144d9c140(4, v9);
        *(uint64_u *)v10 = v12;
        if (v12 == 0) {
            __trap("bp");
        }
        *(uint32_u *)v5 = v7;
    }
    memcpy(*(uint64_u *)(v4 + 16), v8, v9);
    *(uint32_u *)v6 = v7;
    return;
}
