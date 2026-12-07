#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14333bde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/physics/physics_140c00e20.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5650.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee65b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14333bd70.h"
#include "americas/src/sub_story/game/animation/animation_14333c030.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14583d700.h"

uint64_t class_1463f9620::vf10(struct s_140001440_32 *a2, struct s_140001440_32 *a3)
{
    struct s_140daac10_0 *v1;
    uint8_t v2;
    struct s_14333bde0_33 *v3;
    uint32_t v4, v7, v9, v11, v12, v13;
    uint64_t v5, v10, v14, v15, v16, v17, v18;
    struct s_14333bde0_34 *v6;
    struct s_14333bde0_35 *v8;
    uint8_t local_36c[4];
    uint128_t local_368;
    uint8_t local_358[15];
    uint8_t local_349[249];
    uint8_t local_170[64];
    uint8_t local_130[15];
    uint8_t local_121[249];

    v1 = (struct s_140daac10_0 *)sub_1404dd470(a3->f0x9c_32);
    v2 = v1 == NULL;
    if (((a2 == NULL) | v2) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = (struct s_14333bde0_33 *)sub_144fa4a90(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0x38_32;
        v5 = (int32_t)v3->f0x34_32;
        local_368 = *(uint128_t *)&g_14abb6900;
        ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_358))->ctor_2(v4, v5, 0xbc9403c8, ((uint64_t)(&local_368)), 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14583d700(v1, local_36c, ((struct class_14671a1e0 *)(local_358)), 0);
        ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_358))->dtor();
    }
    v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v7 = ((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32;
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = ((uint64_t)a3 - v8->f0x0_64) / v8->f0x8_32;
    v10 = (uint64_t)local_349 & 0xfffffffffffffff0;
    if (v10 != 0) {
        v11 = v7 & 0x1ffff;
        v12 = v9 & 0x1ffff;
        v13 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000;
        *(uint32_u *)v10 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        *(uint32_u *)(v10 + 4) = v13 | v12;
    }
    *(ptr_u *)&local_349[225] = (void *)sub_14333c030;
    *(ptr_u *)&local_349[233] = (void *)sub_14236c450;
    *(ptr_u *)&local_349[241] = (void *)sub_140004380;
    v14 = (uint64_t)local_121 & 0xfffffffffffffff0;
    v15 = this->f0x10_64;
    if (v14 == 0) {
        v16 = (uint64_t)sub_14333c030;
        v17 = (uint64_t)sub_140004380;
    } else {
        *(uint32_u *)v14 = *(uint32_u *)v10;
        *(uint32_u *)(v14 + 4) = *(uint32_u *)(v10 + 4);
        v16 = *(uint64_u *)&local_349[225];
        v17 = *(uint64_u *)&local_349[241];
    }
    *(uint64_u *)&local_121[225] = v16;
    *(ptr_u *)&local_121[233] = (void *)sub_14236c450;
    *(uint64_u *)&local_121[241] = v17;
    *(uint64_u *)&local_170[8] = 0;
    *(uint32_u *)&local_170[16] = 0xbc9403c8;
    *(uint8_t *)&local_170[20] = 0;
    *(ptr_u *)local_170 = (void *)&g_14670ed20;
    *(uint64_u *)&local_170[24] = v15;
    *(v256_u *)&local_170[32] = v256(0, 0, 0, 0);
    sub_142ee71b0(local_36c, v1, ((struct class_14670ed20 *)(local_170)), ((struct s_1413b3e70_2 *)(local_130)));
    v18 = *(uint64_u *)&local_349[241];
    if (v18 != 0) {
        v18 = ((fn_t)v18)(v10);
    }
    return v18;
}
