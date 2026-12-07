#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143736dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/peds/peds_142c8ce30.h"
#include "americas/src/sub_story/game/task/ai_1434f1be0.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/frontend/frontend_143549970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143736d30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813db0.h"

int32_t class_1464edc30::vf6(struct s_143736dc0_1 *a2, void *a3)
{
    struct s_143736dc0_32 *v1;
    struct s_145224ba0_1 *v2;
    uint32_t v3, v7, v14;
    uint64_t v4, v9, v10, v11, v12, v15;
    struct s_145813db0_0 *v5;
    struct s_143736dc0_33 *v6;
    struct s_143736dc0_34 *v8;
    bool v13;
    void *v16, *v17;
    uint64_t local_3d8;
    uint8_t local_3c8[72];
    uint8_t local_370[93];
    uint8_t local_308[706];

    v1 = (struct s_143736dc0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    v2 = (struct s_145224ba0_1 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    v4 = ((uint64_t)(sub_144f03110(v3)));
    if (v2 == NULL || v4 == 0) {
        return 0;
    }
    v5 = (struct s_145813db0_0 *)sub_140512920(v3);
    if (v5 != NULL) {
        ((void (*)(FD_ANYARGS))sub_145813db0)(v5, 3, 0);
    }
    v6 = (struct s_143736dc0_33 *)a2->f0x50_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0x10_32;
    }
    sub_1411b37f0(((struct class_14659e650 *)(*(uint64_u *)&g_146dc8f48)), local_370);
    *(uint32_u *)local_370 = this->f0x14_32;
    *(uint32_u *)&local_370[8] = 0x41f00000;
    *(uint32_u *)&local_370[40] = 0;
    *(uint32_u *)&local_370[44] = v7;
    *(uint32_u *)&local_370[48] = this->f0x18_32;
    *(uint128_u *)&local_370[52] = 0;
    *(uint32_u *)&local_370[68] = 0;
    *(uint32_u *)&local_370[76] = 2;
    *(uint16_u *)&local_370[80] = 1;
    *(uint8_t *)&local_370[82] = 0;
    *(uint8_t *)&local_370[84] = 1;
    *(uint32_u *)&local_370[89] = 0x1000001;
    sub_145071840(((struct s_1400ff690_0 *)(local_3c8)));
    *(uint64_u *)&local_3c8[64] = 0x400000004;
    local_3d8 = (uint64_t)local_370;
    sub_145224ba0(((struct s_1401013c0_1 *)(local_3c8)), v2, 0);
    ((struct class_1466cc9d0 *)((struct class_1466cc9d0 *)local_308))->ctor();
    *(uint16_u *)&local_308[704] = 257;
    sub_143549970(((struct class_1466cc9d0 *)(local_308)), ((struct s_142caad70_3 *)(&local_3d8)), v1);
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v17))->ctor_13(((struct s_1434f1be0_1 *)(local_308)));
            *(ptr_u *)a3 = v17;
            return 1;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}
