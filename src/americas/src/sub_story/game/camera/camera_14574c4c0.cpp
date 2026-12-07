#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14574c4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_14129fec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"

void class_1465b7af0::sub_14574c4c0(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4)
{
    struct s_14574c4c0_32 *v1;
    uint128_t v2, v3, v4;
    struct s_140f0a560_0 *v5;
    uint64_t v6;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint8_t local_8d8[1584];
    uint8_t local_2a8[572];

    *(uint32_u *)&local_8d8[1552] = 0;
    *(uint128_u *)&local_8d8[1560] = 0;
    *(ptr_u *)&local_8d8[1576] = local_2a8;
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_14129fec0(((struct s_14129fec0_0 *)(local_8d8)));
    *(uint64_u *)&local_8d8[1136] = 544;
    sub_1400d0320(((struct s_140095710_0 *)(local_8d8)), a2, 0);
    sub_1400d0320(((struct s_140095710_0 *)(local_8d8)), a3, 0);
    *(uint32_u *)&local_2a8[568] = 386;
    v1 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8d8));
    v1->f0x1f_8 = (v1->f0x1f_8 & 0xf8) | 6;
    v1->f0x8_64 = sub_1452b3730(386);
    sub_144f65410(((struct s_140095710_0 *)(local_8d8)), ((struct s_1400cb5a0_34 *)(((char *)((void *)this)) + 576)));
    v2 = *(uint128_t *)a4;
    v3 = *(uint32_u *)(this->f0x8_64 + 124);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = (struct s_140f0a560_0 *)sub_144febb80(local_8d8);
    local_8e8 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    local_8f8 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
    sub_140f0a560(v5, &local_8f8, &local_8e8);
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_8d8[1572] = 0;
    v6 = *(uint64_u *)&local_8d8[1576];
    if ((uint64_t)local_2a8 != v6 && v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint64_u *)&local_8d8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}
