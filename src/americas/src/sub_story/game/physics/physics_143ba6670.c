#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba6670.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400ea0e0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/scene/scene_140eca820.h"
#include "americas/src/sub_story/game/physics/physics_1416c7440.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_143ba6670(struct s_143ba6670_0 *a1)
{
    void *v1, *v13, *v15, *v17;
    struct s_143ba6670_32 *v2;
    uint128_t v3;
    int32_t v4;
    uint64_t v5, v7, v16, v18;
    struct s_143ba6670_33 *v6;
    struct s_143ba6670_34 *v8, *v9, *v10, *v14;
    v256_t v11, v12;
    uint8_t local_78[64];

    if (a1->f0x18c_8 != 0) {
        return a1->f0x18c_8;
    }
    v1 = (void *)a1->f0x180_64;
    if (v1 == NULL) {
        v2 = (struct s_143ba6670_32 *)sub_144e929d0(a1->f0xc_32);
        sub_1416c77b0(a1);
        v3 = a1->f0x50_32;
        v1 = (void *)sub_140eca820(sub_140048260(v2->f0x22c_32), v3);
        a1->f0x180_64 = (uint64_t)v1;
    }
    if (a1->f0x178_64 != 0) {
        return a1->f0x18c_8;
    }
    v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 11))(v1);
    a1->f0x188_32 = v4;
    if (v4 < 1) {
        a1->f0x18c_8 = 1;
    } else {
        v5 = ((uint64_t)(uint32_t)v4 << 3) + ((uint64_t)(uint32_t)v4 << 5);
        v6 = (struct s_143ba6670_33 *)sub_144f97130(v5 + 8);
        v7 = (uint64_t)v6 + v5 + 8;
        v6->f0x0_64 = (uint32_t)v4;
        v8 = (void *)v6 + 8;
        if (*(uint8_t *)&g_14abc3b78 == 0) {
            v9 = v8;
            do {
                *(uint128_u *)v9 = 0;
                v9->f0x10_64 = 0;
                v9->f0x18_64 = 0x1ffffffff;
                v9->f0x20_32 = 0;
                v9->f0x24_8 = 0;
                v9 = (void *)v9 + 40;
            } while ((uint64_t)v9 != v7);
        } else {
            v10 = v8;
            do {
                *(uint128_u *)v10 = 0;
                v10->f0x10_64 = 0;
                v10->f0x18_64 = 0x1ffffffff;
                v10->f0x20_32 = 0;
                v10->f0x24_8 = 0;
                v10 = (void *)v10 + 40;
            } while ((uint64_t)v10 != v7);
        }
        a1->f0x178_64 = (uint64_t)v8;
        v11 = *(v256_u *)((void *)a1 + 16);
        v12 = *(v256_u *)((void *)a1 + 48);
        v6->f0x10_64 = (uint64_t)sub_1400ea0e0;
        v6->f0x18_64 = (uint64_t)a1;
        *(v256_u *)&local_78[32] = v12;
        *(v256_u *)local_78 = v11;
        v13 = (void *)a1->f0x180_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 15))(v13, v8, (uint32_t)v4, 0, local_78, 0x41200000, 0x3f800000)   != 0) {
            return a1->f0x18c_8;
        }
        v14 = (struct s_143ba6670_34 *)a1->f0x178_64;
        if (v14 == NULL) {
            a1->f0x178_64 = 0;
            return a1->f0x18c_8;
        }
        v15 = (void *)v14 - 8;
        v16 = *(uint64_u *)v15;
        if (v16 != 0) {
            v17 = (void *)v14 - 40;
            v18 = (v16 << 3) + (v16 << 5);
            do {
                sub_144e510e0(v17 + v18);
                v18 = v18 - 40;
            } while (v18 != 0);
        }
        sub_140108890(v15);
        a1->f0x178_64 = 0;
    }
    return a1->f0x18c_8;
}
