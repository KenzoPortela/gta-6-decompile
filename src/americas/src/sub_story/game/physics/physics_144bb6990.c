#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bb6990.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"

void sub_144bb6990(struct s_1409b43d0_0 *a1, struct s_144bb6990_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4;
    uint128_t v5, v6, v7, v8;
    uint64_t v9;
    uint8_t local_c8[12];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    *(uint32_u *)&local_c8[8] = a2->f0x8_32;
    *(uint64_u *)local_c8 = a2->f0x0_64;
    sub_1409b7540(a1, local_78, local_c8);
    v5 = *(uint128_t *)v4;
    local_58 = *(uint128_t *)v3;
    v6 = *(uint128_t *)v2;
    v7 = *(uint128_t *)v1;
    local_68 = *(uint128_t *)a4;
    v8 = *(uint128_t *)a3;
    local_98 = v7;
    local_88 = v8;
    local_a8 = v6;
    v9 = a9;
    local_b8 = v5;
    sub_1409b43d0(a1, local_78, &local_88, &local_68, &local_98, &local_a8, &local_58, &local_b8, v9);
    return;
}
