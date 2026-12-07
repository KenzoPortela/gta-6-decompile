#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454c44b0.h"
#include "americas/src/sub_story/game/physics/physics_1406529a0.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"
#include "americas/src/sub_story/game/physics/physics_140de72a0.h"
#include "americas/src/sub_story/game/physics/physics_140de72c0.h"
#include "americas/src/sub_story/game/physics/physics_140de72d0.h"
#include "americas/src/sub_story/game/system/system_1438e2300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14532db20.h"
#include "americas/src/sub_story/game/physics/physics_14532db80.h"

struct s_1454c44b0_16 *sub_1454c44b0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v7, v9, v11, v13, v14, v15;
    uint32_t v3, v4, v5;
    bool v6;
    struct s_1454c44b0_16 *v8;
    struct s_1454c44b0_32 *v10, *v12;
    uint32_t local_44;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = a2 + a1;
    v5 = a4 + a3;
    v6 = a8 == 0;
    if (v6) {
        v7 = sub_140652dd0(v4, v5, v3);
        sub_14532db80(sub_144d9c140(16, v7), v7);
    }
    local_44 = v5;
    v8 = (struct s_1454c44b0_16 *)sub_144f97130(240);
    if (v8 != NULL) {
        sub_140de72d0(v8, v1, v2);
    }
    v9 = (uint64_t)v4 << 4;
    v10 = (struct s_1454c44b0_32 *)sub_144f97130(v9);
    if (v4 != 0 && v10 != NULL) {
        v11 = v9 + (uint64_t)v10;
        v12 = v10;
        do {
            v12->f0x4_16 = 0;
            v12->f0x0_32 = 0;
            v12->f0x6_64 = 0xffffffff00000000;
            v12->f0xe_16 = 0xffff;
            v12 = (void *)v12 + 16;
        } while ((uint64_t)v12 != v11);
    }
    v13 = a1;
    v8->f0x40_64 = (uint64_t)v10;
    v8->f0x48_32 = a1;
    v8->f0x4c_32 = a1;
    v8->f0xa0_64 = (uint64_t)v10 + (v13 << 4);
    v8->f0xa8_32 = a2;
    v8->f0xac_32 = a2;
    if (v3 != 0) {
        v8->f0xd0_64 = sub_140de72c0(v3);
        v8->f0xd8_32 = v3;
        v8->f0xdc_32 = 0;
    }
    v14 = sub_140de72a0(4, v5);
    v8->f0x30_64 = v14;
    v8->f0x38_32 = a3;
    v8->f0x3c_32 = 0;
    v8->f0x90_64 = v14 + ((uint64_t)a3 << 2);
    v8->f0x98_32 = a4;
    v8->f0x9c_32 = 0;
    v15 = sub_144d9c140(1, v4);
    v8->f0x50_64 = v15;
    v8->f0x58_32 = a1;
    v8->f0x5c_32 = a1;
    v8->f0xb0_64 = v13 + v15;
    v8->f0xb8_32 = a2;
    v8->f0xbc_32 = a2;
    if (v6) {
        sub_14532db20();
    }
    return v8;
}
