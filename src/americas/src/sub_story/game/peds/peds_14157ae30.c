#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14157ae30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14157afd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff13c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

void sub_14157ae30(struct s_14157ae30_0 *a1, struct s_14157ae30_1 *a2, void *a3, uint128_t a4)
{
    uint64_t r9;
    uint64_t v1, v2, v6;
    uint128_t v3, v4, v5, v7;
    struct s_14157ae30_32 *v8;
    uint128_t local_368;
    uint8_t local_358[32];

    if (a2 != NULL) {
        *(uint64_u *)local_358 = 96;
        if (a2->f0x30_8 != 4) {
            v1 = (r9 & 0xffffffffffffff00) | 1;
        } else {
            v2 = sub_1450ed730(a2->f0x9c_32);
            v1 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
        }
        sub_14157afd0(a2, a2, local_358, v1, 0, (uint8_t)v1, 1, 0, 0);
        sub_1451ae770(a1, &local_358[8], *(uint32_u *)&local_358[4], 0);
        ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(VCALL(a2, 31)(a2), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v3);
        a1->f0x488_32 = v3;
    }
    v4 = *(uint128_t *)a3;
    v5 = a4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = *(uint64_u *)a3;
    v7 = v_shuffle32x4(((uint128_t)(uint64_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) <= as_f32((uint32_t)a4)), 0, 32), v5, u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)) << 64) | v6, (uint128_t)v6, 0, 1, 2, 4);
    v8 = (struct s_14157ae30_32 *)sub_144febb80(a1);
    *(uint128_t *)local_358 = v4;
    *(uint128_t *)&local_358[16] = v7;
    local_368 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
    sub_1453159b0(v8, local_358, &local_368);
    v8->f0x60_8 = 1;
    a1->f0x470_64 = 8324;
    *(uint64_u *)local_358 = 0;
    *(ptr_u *)&local_358[8] = (void *)sub_141ff13c0;
    sub_1451ae490(a1, local_358);
    *(uint64_u *)local_358 = 0;
    *(ptr_u *)&local_358[8] = (void *)sub_144fee320;
    sub_1451ae4e0(a1, local_358);
    return;
}
