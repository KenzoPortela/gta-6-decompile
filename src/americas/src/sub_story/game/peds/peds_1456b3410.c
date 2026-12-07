#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b3410.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/audio/audio_141cbd500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

void sub_1456b3410(struct s_1456b3410_0 *a1, struct s_1456b3410_1 *a2)
{
    void *v1, *v11;
    struct s_1456b3410_32 *v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10;
    uint64_t v5, v12;
    uint128_t local_918;
    uint8_t local_908[32];
    uint8_t local_8e8[1584];
    uint8_t local_2b8[572];

    if (a1->f0x28_32 != 0) {
        return;
    }
    v1 = (void *)a1 + 8;
    *(uint32_u *)&local_8e8[1552] = 0;
    *(uint128_u *)&local_8e8[1560] = 0;
    *(ptr_u *)&local_8e8[1576] = local_2b8;
    *(uint32_u *)&local_8e8[1568] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_141cbd500(local_8e8);
    *(uint64_u *)&local_8e8[1136] = 0x800000000;
    *(uint32_u *)&local_2b8[568] = 384;
    v2 = *(ptr_u *)local_8e8;
    v2->f0x1f_8 = (v2->f0x1f_8 & 0xf8) | 6;
    v2->f0x8_64 = sub_1452b3730(384);
    sub_144f65410(local_8e8, v1);
    v3 = *(uint128_t *)a2->f0x8_64;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = sub_145220e30();
    v6 = (uint128_t)as_u32(*(float_u *)(a1->f0x0_64 + 12) * *(float_u *)&g_14abbef4c);
    v7 = *(uint128_t *)a2->f0x20_64;
    v8 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(v5 + 112), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v3));
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = a2->f0x28_32;
    v11 = (void *)sub_144febb80(local_8e8);
    *(uint128_t *)local_908 = v8;
    local_918 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    *(uint128_t *)&local_908[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v7);
    sub_1453159b0(v11, local_908, &local_918);
    sub_1400d0610(local_8e8, 1);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_8e8[1572] = 0;
    v12 = *(uint64_u *)&local_8e8[1576];
    if ((uint64_t)local_2b8 != v12 && v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&local_8e8[1568] = 6;
    *(uint64_u *)&local_8e8[1576] = 0;
    sub_144f67c80(local_8e8);
    return;
}
