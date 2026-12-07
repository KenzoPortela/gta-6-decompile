#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d0010.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/peds/peds_140e81f30.h"
#include "americas/src/sub_story/game/system/system_140fa4160.h"
#include "americas/src/sub_story/game/network/network_14186e1d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/peds/peds_143552c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/streaming/streaming_14550abd0.h"
#include "americas/src/sub_story/game/animation/animation_145741e20.h"

void sub_1457d0010(void *a1)
{
    uint64_t v1, v2, v5;
    void *v3;
    uint32_t v4, v7, v9, v10, v13, v15, v16;
    struct s_1457d0010_32 *v6;
    struct s_1457d0010_33 *v8;
    uint128_t v11;
    struct s_1457d0010_34 *v12;
    struct s_1457d0010_35 *v14;
    uint8_t local_c8[24];
    uint8_t local_30[24];

    v1 = sub_145232960(&g_148d47498, 136);
    *(uint64_u *)local_c8 = 0;
    sub_14550abd0(local_c8, 50);
    v2 = *(uint64_u *)&g_148d45078;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = *(ptr_u *)local_c8;
    v4 = *(uint32_u *)&local_c8[8];
    *(ptr_u *)&g_148d45078 = v3;
    *(uint32_u *)&g_148d45080 = v4;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    *(uint16_u *)&g_148d45068 = (uint16_t)sub_1408e8930(0xe0495228, 0);
    v5 = sub_140ad0ad0(1700, 4, 1, 0, 264, 0, 39, 0, 0);
    sub_144faf600(*(uint64_u *)&g_148d45070);
    *(uint64_u *)&g_148d45070 = v5;
    sub_145741e20(&g_148d452d8, a1);
    v6 = *(ptr_u *)&g_148d452e0;
    *(uint128_t *)local_c8 = *(uint128_u *)&g_148d452d8;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
    }
    memcpy(&local_c8[16], &g_148d47498, 136);
    sub_14186e430(local_c8);
    v8 = *(ptr_u *)&local_c8[8];
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 1)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    v11 = *(uint128_u *)&g_148d452d8;
    v12 = *(ptr_u *)&g_148d452e0;
    *(uint64_u *)local_c8 = v1;
    *(uint128_u *)&local_c8[8] = v11;
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0x8_32, 1);
    }
    sub_14186e1d0(local_30, local_c8, &local_c8[8]);
    v14 = *(ptr_u *)&local_c8[16];
    if (v14 != NULL) {
        v15 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
        if (v15 == 1) {
            VCALL(v14, 1)(v14);
            v16 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
            if (v16 == 1) {
                VCALL(v14, 2)(v14); return;
            }
        }
    }
    return;
}
