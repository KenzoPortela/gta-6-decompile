#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1406b78b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/task/ai_1406b7e20.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/task/ai_1406b8420.h"
#include "americas/src/sub_story/game/peds/peds_1452398e0.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"

void sub_1406b78b0(struct s_1406b78b0_0 *a1, struct s_1406b78b0_1 *a2, uint32_t a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v5, v6, v7, v8;
    uint64_t v3;
    struct s_1406b78b0_32 *v4;
    uint8_t local_c8[24];
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint8_t local_98[16];
    uint128_t local_88;

    v1 = a5;
    sub_1406b7ae0(a2, &local_a0);
    if (local_a0 == 0) {
        sub_1452398e0(a1, a3, 0xffffffff, a4, 0);
        v2 = a1->f0xf8_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6) && v4->f0x0_64 != 0) {
                    a1->f0xf8_32 = 0x1ffff;
                }
            }
        }
        a1->f0xc8_64 = 0;
        a1->f0xd0_32 = 0xffffff;
        a1->f0xd8_64 = 0;
        a1->f0xe0_32 = 0xffffff;
        a1->f0x100_64 = 0;
        *(uint64_u *)((void *)a1 + 272) = 0;
        *(uint64_u *)((void *)a1 + 280) = 0x3f800000;
        *(v256_u *)((void *)a1 + 288) = v256(0, 0, 0, 0);
        a1->f0x150_8 = v1;
    } else {
        v7 = a2->f0xe0_32;
        v8 = a2->f0xe4_32;
        sub_1406b7ae0(a2, &local_a8);
        sub_1453752a0(a2, &local_b0);
        sub_1406b7e20(a2, local_c8);
        local_88 = *(uint128_t *)((void *)a2 + 256);
        sub_1406b8080(a2, local_98);
        sub_1406b8420(a1, local_98, &local_88, local_c8, local_b0, local_a8, v7, v8, a3, 0xffffffff, (uint32_t)a4, v1);
    }
    return;
}
