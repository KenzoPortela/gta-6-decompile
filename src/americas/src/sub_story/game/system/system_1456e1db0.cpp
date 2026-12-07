#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e1db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/weapons/weapons_14421f4c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"

void class_1465b8210::sub_1456e1db0(void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4;
    struct s_1456e1db0_32 *v2;
    struct s_1456e1db0_33 *v5;
    struct s_1400d0320_1 *v6;
    uint8_t local_30[16];

    v1 = a3;
    this->sub_1456e1f20(local_30, a2, v1);
    v2 = ((struct s_140095710_0 *)(*(ptr_u *)local_30));
    v2->f0x470_64 = 8196;
    v2->f0x868_32 = 390;
    v3 = v2->f0x0_64 + 31;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 4;
    v4 = v2->f0x0_64 + 31;
    *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xfc) | 2;
    v5 = (struct s_1456e1db0_33 *)v2->f0x0_64;
    v5->f0x8_64 = sub_1452b3730(390);
    v2->f0x491_8 = 1;
    v5->f0x1f_8 = v5->f0x1f_8 | 0x20;
    if (*(uint8_t *)(this->f0x8_64 + 60) == 1) {
        *(uint64_u *)local_30 = 0;
        *(ptr_u *)&local_30[8] = (void *)sub_14421f730;
        sub_1451ae490(v2, local_30);
    }
    v6 = (struct s_1400d0320_1 *)sub_144f96b80();
    if (v6 != NULL) {
        sub_144f64030(v2, v6, 0);
    }
    sub_144f65410(v2, ((struct s_1400cb5a0_34 *)(v1 * 40 + this->f0x18_64)));
    sub_1400d0610(v2, 1);
    sub_1456e1ea0(v2); return;
}

void sub_1456e1ea0(struct s_1456e1ea0_0 *a1)
{
    void *v1;

    if (a1 == NULL) {
        return;
    }
    a1->f0x660_64 = 128;
    a1->f0x624_32 = 0;
    v1 = (void *)a1->f0x628_64;
    if ((uint64_t)a1 + 1584 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x620_32 = 6;
    a1->f0x628_64 = 0;
    sub_144f67c80(a1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 112); return;
}

void class_1465b8210::sub_1456e1f20(void *a2, void *a3, uint32_t a4)
{
    struct s_1456e1f20_32 *v1;
    void *v2, *v9;
    uint64_t v3, v4;
    uint128_t v5, v6, v7, v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1456e1f20_32 *)sub_144f97130(2160);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 1584;
        memset(v1, 0, 2160);
        v1->f0x628_64 = (uint64_t)v2;
        v1->f0x620_32 = 6;
        v1->f0x660_32 = 128;
        sub_1409893b0(v1);
    }
    v3 = a4;
    v4 = (v3 << 5) + (v3 << 6);
    sub_1409894c0(&local_68, ((struct s_140988f30_1 *)(*(uint64_u *)(this->f0x8_64 + 64) + v4)), a3);
    sub_1409894c0(&local_78, ((struct s_140988f30_1 *)(*(uint64_u *)(this->f0x8_64 + 64) + v4 + 48)), a3);
    v5 = local_78;
    v6 = local_68;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = (void *)sub_144febb80(v1);
    local_98 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v5);
    local_88 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v8, v8, 1, 3), v6);
    sub_1451ae4b0(v9, &local_88, &local_98);
    *(ptr_u *)a2 = v1;
    return;
}
