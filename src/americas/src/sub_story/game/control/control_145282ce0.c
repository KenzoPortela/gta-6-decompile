#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/control/control_14044e9a0.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/control/control_145282ed0.h"

void *sub_145282ce0(struct s_145282ce0_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    struct s_14044e9a0_1 *v1;
    uint128_t v2, v5, v6, v7;
    uint8_t v3;
    struct s_145282ce0_32 *v4;
    void *v8;
    uint64_t v9, v10;
    uint64_t local_910;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[1584];
    uint8_t local_298[572];

    local_910 = 0;
    if ((uint8_t)sub_145282ed0(a1, 0, a2, &local_910, (uint8_t)a3) == 0) {
        return NULL;
    }
    v1 = (struct s_14044e9a0_1 *)local_910;
    if ((uint8_t)a3 != 0) {
        return (void *)v1;
    }
    v2 = *(uint128_t *)((void *)a1 + 112);
    local_8d8 = v2;
    v3 = (uint8_t)sub_14044e9a0(&local_8d8, v1, 0.0);
    if (((uint8_t)a4 & v3) != 1) {
        return v3 == 0 ? NULL : (void *)v1;
    }
    v4 = (struct s_145282ce0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0x3f400000;
    } else if ((uint8_t)sub_144f14c70(v4->f0x14_32, 1) != 0) {
        v5 = 0;
    } else {
        v5 = 0x3f400000;
    }
    local_8e8 = v2;
    v6 = sub_144dc3790(&local_8e8, local_8c8);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v5, -1, -1, 4, -1), *(uint128_u *)local_8c8);
    *(uint32_u *)&local_8c8[1552] = 0;
    *(uint128_u *)&local_8c8[1560] = 0;
    *(ptr_u *)&local_8c8[1576] = local_298;
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1409893b0(local_8c8);
    *(uint32_u *)&local_8c8[1552] = 1;
    v8 = (void *)sub_144febb80(local_8c8);
    local_908 = v_fadd32x4(v7, u128(0x40400000, 0x0));
    local_8f8 = v7;
    sub_1451ae4b0(v8, &local_8f8, &local_908);
    sub_140ea2430(local_8c8, local_910, 0);
    *(uint64_u *)&local_8c8[1136] = 384;
    *(uint64_u *)&local_8c8[1144] = 0x800000;
    v9 = sub_1400d0610(local_8c8, 0);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_8c8[1572] = 0;
    v10 = *(uint64_u *)&local_8c8[1576];
    if ((uint64_t)local_298 != v10 && v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_8c8[1576] = 0;
    sub_144f67c80(local_8c8);
    if ((uint8_t)v9 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_14044e9a0_1 *)local_910;
    }
    return (void *)v1;
}
