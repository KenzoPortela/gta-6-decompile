#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1419f8ac0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8c10.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"

void *sub_1419f8ac0(struct s_1419f8ac0_0 *a1)
{
    void *v1, *v8;
    uint64_t v2, v3, v4, v5;
    v256_t v6, v7;
    uint64_t local_80;
    uint8_t local_78[48];
    uint8_t local_48[48];

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(uint64_u *)v1;
    local_80 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_80 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_80 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (void *)a1->f0x0_64;
        }
    }
    v6 = *(v256_u *)(v1 + 8);
    *(uint128_t *)&local_48[32] = *(uint128_u *)(v1 + 40);
    *(v256_u *)local_48 = v6;
    sub_1419f8b80(local_78, local_48);
    v7 = *(v256_u *)local_78;
    v8 = (void *)a1->f0x8_64;
    *(v256_u *)(v8 + 16) = *(v256_u *)&local_78[16];
    *(v256_u *)v8 = v7;
    return v8;
}

void sub_1419f8b80(struct s_1419f8b80_0 *a1, struct s_1419f8b80_1 *a2)
{
    uint64_t v1, v5;
    uint128_t v2;
    v256_t v3;
    uint16_t v4;
    uint32_t v6;
    uint16_t local_1a;

    sub_1419f8c20((void *)a2 + 2);
    sub_1419f8c10(a2->f0x2_16, a2->f0x4_16, &local_1a);
    v1 = sub_144ed9290(0);
    if (local_1a == (uint16_t)(((uint32_t)(uint16_t)v1 << 15) | 0x7fff)) {
        a2->f0x0_16 = 0;
    }
    v2 = *(uint128_u *)&a2->f0x2_16;
    v3 = *(v256_u *)((void *)a2 + 16);
    v4 = a2->f0x1e_16;
    v5 = a2->f0x12_64;
    v6 = a2->f0x1a_32;
    a1->f0x0_16 = a2->f0x0_16;
    *(v256_u *)((void *)a1 + 16) = v3;
    *(uint128_u *)((void *)a1 + 2) = v2;
    a1->f0x12_64 = v5;
    a1->f0x1a_32 = v6;
    a1->f0x1e_16 = v4;
    return;
}
