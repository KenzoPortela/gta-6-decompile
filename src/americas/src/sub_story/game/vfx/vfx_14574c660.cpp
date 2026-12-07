#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574c660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"

void class_1465b7af0::sub_14574c660(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4)
{
    uint128_t v1, v3, v4, v5;
    struct s_14574c660_32 *v2;
    void *v6;
    uint64_t v7;
    uint128_t local_908;
    uint128_t local_8f8;
    uint8_t local_8e8[1584];
    uint8_t local_2b8[572];

    *(uint32_u *)&local_8e8[1552] = 0;
    *(uint128_u *)&local_8e8[1560] = 0;
    *(ptr_u *)&local_8e8[1576] = local_2b8;
    *(uint32_u *)&local_8e8[1568] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_1409893b0(((struct s_140095710_0 *)(local_8e8)));
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    *(uint64_u *)&local_8e8[1136] = 544;
    sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), a2, 0);
    sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), a3, 0);
    *(uint32_u *)&local_2b8[568] = 386;
    v2 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8e8));
    v2->f0x1f_8 = (v2->f0x1f_8 & 0xf8) | 6;
    v2->f0x8_64 = sub_1452b3730(386);
    sub_144f65410(((struct s_140095710_0 *)(local_8e8)), ((struct s_1400cb5a0_34 *)(((char *)((void *)this)) + 576)));
    v3 = *(uint128_t *)a4;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = (void *)sub_144febb80(local_8e8);
    local_8f8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v1);
    local_908 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v3);
    sub_1451ae4b0(v6, &local_8f8, &local_908);
    sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 1);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_8e8[1572] = 0;
    v7 = *(uint64_u *)&local_8e8[1576];
    if ((uint64_t)local_2b8 != v7 && v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&local_8e8[1568] = 6;
    *(uint64_u *)&local_8e8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return;
}
