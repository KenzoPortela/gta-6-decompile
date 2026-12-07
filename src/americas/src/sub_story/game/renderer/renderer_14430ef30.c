#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14430ef30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140217870.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/network/network_14079f5f0.h"
#include "americas/src/sub_story/game/peds/peds_1408064a0.h"
#include "americas/src/sub_story/game/network/network_140d604b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414d57d0.h"
#include "americas/src/sub_story/game/scene/scene_141844080.h"
#include "americas/src/sub_story/game/animation/animation_143685220.h"
#include "americas/src/sub_story/game/camera/camera_14383ae20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"

uint64_t class_1465d3b10__vf9(uint64_t a1, struct s_14430ef30_1 *a2, uint32_t a3)
{
    struct s_14430ef30_32 *v1;
    void *v2, *v12, *v20;
    struct s_14430ef30_33 *v3;
    uint32_t v4, v13;
    struct s_14430ef30_34 *v5;
    struct s_14430ef30_35 *v6;
    uint16_t v7;
    struct s_14430ef30_36 *v8, *v10;
    uint64_t v9, v11, v16;
    struct s_14430ef30_37 *v14;
    struct s_14430ef30_38 *v15;
    struct s_14430ef30_39 *v17;
    struct s_14430ef30_40 *v18;
    struct s_14430ef30_41 *v19;
    uint8_t local_58[12];
    uint8_t local_4c[28];

    v1 = (struct s_14430ef30_32 *)sub_14047ce60(a2->f0x20_64, 1);
    if (v1 == NULL) {
        v2 = NULL;
    L_b17:
        return (uint64_t)v2;
    }
    v3 = (struct s_14430ef30_33 *)sub_144e6ea00(a2->f0x20_64, 0);
    v4 = v1->f0x9c_32;
    if ((uint8_t)sub_1452efd70(v4) == 0) {
        return 0;
    }
    v5 = (struct s_14430ef30_34 *)sub_144e72cf0(v4);
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e72d10(v5->f0x20_64) == 0) {
        return 0;
    }
    v6 = *(ptr_u *)&g_14a952388;
    v7 = v6->f0x88_16;
    if (v7 == 0) {
        return 0;
    }
    v8 = (struct s_14430ef30_36 *)v6->f0x80_64;
    v9 = v7;
    v10 = v8;
    do {
        v11 = v9 >> 1;
        v12 = (void *)v10 + (v11 << 4);
        v13 = *(uint32_u *)v12;
        v9 = v13 >= a3 ? v11 : ~v11 + v9;
        v10 = (struct s_14430ef30_36 *)(v13 < a3 ? (uint64_t)v12 + 16 : (uint64_t)v10);
    } while ((int64_t)v9 > 0);
    if ((uint64_t)v10 == (uint64_t)v8 + ((uint32_t)v7 << 4) || v10->f0x0_32 != a3) {
        return 0;
    }
    v14 = (struct s_14430ef30_37 *)v10->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 5))(v14, 0xb80c9200, v9, v11)   == 0) {
        return 0;
    }
    v15 = (struct s_14430ef30_38 *)sub_144dd7540(v3->f0x9c_32);
    if (v15 == NULL) {
        return 0;
    }
    v16 = sub_14383ae20(v5, v1->f0x9c_32, v15->f0x5f0_32);
    v17 = (struct s_14430ef30_39 *)sub_140217870(v5, v3, (uint32_t)v16, 0xffffffff);
    if (v17 == NULL) {
        return 0;
    }
    *(uint64_u *)local_58 = 0x800000008;
    *(uint128_u *)local_4c = 0;
    *(uint128_u *)&local_4c[12] = 0;
    *(uint32_u *)&local_58[8] = v17->f0x20_32;
    sub_141844080(v17->f0x10_64, local_4c, 2);
    *(uint32_u *)&local_4c[4] = 0xd0941fb0;
    v2 = (void *)sub_143685aa0(v14, a2->f0x20_64, local_58);
    if (v2 != NULL) {
        v18 = (struct s_14430ef30_40 *)sub_140d604b0(v2);
        if (v18 == NULL) {
            return (uint64_t)v2;
        }
        v19 = *(ptr_u *)&g_14a952388;
        v20 = (void *)sub_1400ff260(v19->f0x80_64, v19->f0x88_16, v18->f0x8_32);
        if (v20 != NULL) {
            v2 = (void *)VCALL(v20, 9)(v20, a2->f0x20_64);
            goto L_b17;
        }
    }
    return 0;
}
