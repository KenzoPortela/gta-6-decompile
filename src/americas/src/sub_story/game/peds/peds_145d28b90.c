#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d28b90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_141cbd500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

void sub_145d28b90(struct s_144f65410_1 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    void *v1, *v5;
    uint8_t v2, v9;
    uint128_t v3, v4, v6;
    uint64_t v7, v10;
    uint32_t v8;
    uint128_t local_918;
    uint8_t local_908[32];
    uint8_t local_8e8[1584];
    uint8_t local_2b8[572];

    v1 = (void *)a5;
    v2 = a8;
    *(uint32_u *)&local_8e8[1552] = 0;
    *(uint128_u *)&local_8e8[1560] = 0;
    *(ptr_u *)&local_8e8[1576] = local_2b8;
    *(uint32_u *)&local_8e8[1568] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_141cbd500(local_8e8);
    sub_144f65410(local_8e8, a1);
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a2;
    v5 = (void *)sub_144febb80(local_8e8);
    v6 = (uint32_t)a4;
    *(uint128_t *)local_908 = v4;
    local_918 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(uint128_t *)&local_908[16] = v3;
    sub_1453159b0(v5, local_908, &local_918);
    *(uint64_u *)&local_8e8[1136] = 0x2007fd3f84;
    if (v2 != 0) {
        v7 = 0x800d0a00;
    } else {
        v7 = 0x800d0000;
    }
    v8 = a6;
    *(uint64_u *)&local_8e8[1152] = v7;
    sub_1451ae770(local_8e8, v1, v8, 0);
    v9 = a7;
    *(uint64_u *)&local_8e8[1144] = 0x800000;
    sub_1400d0610(local_8e8, v9);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_8e8[1572] = 0;
    v10 = *(uint64_u *)&local_8e8[1576];
    if ((uint64_t)local_2b8 != v10 && v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&local_8e8[1568] = 6;
    *(uint64_u *)&local_8e8[1576] = 0;
    sub_144f67c80(local_8e8);
    return;
}
