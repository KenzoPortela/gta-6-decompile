#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452466e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1452467c0.h"

void sub_1452466e0(void *a1, uint16_t a2, uint8_t a3, struct s_1452467c0_2 *a4)
{
    void *v1, *v8, *v9;
    uint32_t v2, v10;
    uint64_t v3, v4, v7;
    struct s_1452466e0_32 *v5;
    struct s_1452466e0_33 *v6;
    uint8_t local_bc[4];
    uint8_t local_b8[16];
    uint8_t local_a8[128];

    *(uint16_u *)local_bc = a2;
    *(uint8_t *)&local_bc[2] = a3;
    *(ptr_u *)&local_b8[8] = local_a8;
    *(uint64_u *)local_b8 = 8;
    *(uint8_t *)&local_bc[3] = 0;
    sub_1403d3f80(a1 + 704, local_bc, local_b8);
    v1 = *(ptr_u *)&local_b8[8];
    v2 = *(uint32_u *)&local_b8[4];
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4 + 8);
            if (v5 != NULL) {
                v6 = (struct s_1452466e0_33 *)v5->f0x10_64;
                sub_1452467c0(v6->f0x4_32, v6->f0x8_64, a4);
            }
            v4 = v4 + 16;
        } while (v3 != v4);
        v7 = 0;
        do {
            v8 = v1 + v7;
            if (*(uint64_u *)(v8 + 8) != 0) {
                v9 = *(ptr_u *)v8;
                v10 = atomic_add32((uint64_t)v9, 0xffffffff);
            }
            v7 = v7 + 16;
            *(uint128_u *)v8 = 0;
        } while (v3 != v7);
        v1 = *(ptr_u *)&local_b8[8];
    }
    *(uint32_u *)&local_b8[4] = 0;
    if ((void *)local_a8 != v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    return;
}
