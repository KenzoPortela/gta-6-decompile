#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c42600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/audio/audio_141cbd500.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3af50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

void sub_145c42600(struct s_145c42600_0 *a1, struct s_145c42600_1 *a2)
{
    struct s_145c42600_32 *v1;
    uint32_t v2;
    struct s_145c42600_33 *v3;
    uint64_t v4, v7;
    uint128_t v5;
    void *v6;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint8_t local_8e8[32];
    uint8_t local_8c8[1584];
    uint8_t local_298[572];

    if ((uint8_t)sub_141e3af50(a2) == 0) {
        return;
    }
    v1 = (struct s_145c42600_32 *)sub_1409e6030(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x20_32;
    if (v2 == 3) {
        return;
    }
    if (v2 == 4) {
        if (a1->f0x1e_16 == 0) {
            v1->f0xba0_64 = 0;
            *(v256_u *)((void *)v1 + 2944) = v256(0, 0, 0, 0);
            v1->f0xba8_8 = v1->f0xba8_8 & 0xfe;
        } else {
            v3 = (struct s_145c42600_33 *)a1->f0x0_64;
            v4 = ((uint64_t)v3->f0xc_32 << 32) | v3->f0x1c_32;
            *(v256_u *)((void *)v1 + 2944) = *(v256_u *)v3;
            v1->f0xba0_64 = v4;
            v1->f0xba8_8 = 1;
        }
        sub_144e710b0(a1); return;
    }
    local_918 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_918, &local_908);
    v5 = local_908;
    *(uint32_u *)&local_8c8[1552] = 0;
    *(uint128_u *)&local_8c8[1560] = 0;
    *(ptr_u *)&local_8c8[1576] = local_298;
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_141cbd500(local_8c8);
    sub_144f65410(local_8c8, a1);
    v6 = (void *)sub_144febb80(local_8c8);
    *(uint128_t *)local_8e8 = v5;
    *(uint128_t *)&local_8e8[16] = v_fadd32x4(v5, u128(0x80000000c0800000, 0x8000000080000000));
    local_8f8 = u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd);
    sub_1453159b0(v6, local_8e8, &local_8f8);
    *(uint64_u *)&local_8c8[1136] = 0x60020c4;
    *(uint64_u *)&local_8c8[1144] = 2560;
    sub_144f64030(local_8c8, a2, 0);
    sub_1400d0610(local_8c8, 1);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_8c8[1572] = 0;
    v7 = *(uint64_u *)&local_8c8[1576];
    if ((uint64_t)local_298 != v7 && v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_8c8[1576] = 0;
    sub_144f67c80(local_8c8);
    return;
}
