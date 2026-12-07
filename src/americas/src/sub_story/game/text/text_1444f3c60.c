#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f3c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/text/text_141246980.h"
#include "americas/src/sub_story/game/text/text_143d67490.h"
#include "americas/src/sub_story/game/text/text_1444d1860.h"
#include "americas/src/sub_story/game/text/text_144a05200.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"

int8_t sub_1444f3c60(struct s_1444f3c60_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5, v8, v10;
    struct s_1444f3c60_32 *v4;
    bool v6;
    struct s_1444f3c60_33 *v7;
    uint8_t v9;
    uint32_t local_18c;
    uint8_t local_188[305];
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_1444d1860(a2);
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    *(uint64_u *)local_188 = v2;
    *(uint64_u *)&local_188[8] = v3;
    if (v2 == 0) {
        return 0;
    }
    v4 = (struct s_1444f3c60_32 *)sub_140d35050(local_188);
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_141246980((uint32_t)v1, v4);
    v6 = (uint32_t)v5 == -1;
    if ((((uint32_t)v1 != 204) & v6) != 0) {
        return 0;
    }
    v7 = (struct s_1444f3c60_33 *)sub_144fe39f0(v4->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    if (v6) {
        *(uint32_u *)&local_188[40] = 0;
        *(v256_u *)&local_188[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_188 = (void *)&g_146714218;
        *(uint128_t *)&local_188[48] = 0;
        *(uint32_u *)&local_188[64] = 0x104083;
        *(uint128_u *)&local_188[72] = 0;
        *(uint32_u *)&local_188[88] = 0;
        *(uint64_u *)&local_188[92] = 0xbf800000;
        *(uint8_t *)&local_188[100] = 0;
        *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_188[129] = v256(0, 0, 0, 0);
        *(uint128_u *)&local_188[168] = 0;
        *(uint8_t *)&local_188[184] = 0;
        *(uint128_t *)&local_188[192] = 0;
        *(uint32_u *)&local_188[208] = 0;
        *(uint64_u *)&local_188[212] = 0x42700000;
        *(uint8_t *)&local_188[220] = 0;
        *(uint128_t *)&local_188[224] = 0;
        *(uint32_u *)&local_188[244] = 0;
        *(v256_u *)&local_188[273] = v256(0, 0, 0, 0);
        *(v256_u *)&local_188[256] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_188[92] = 0x40800000;
        *(uint32_u *)&local_188[212] = 0x42700000;
        *(uint32_u *)&local_188[240] = 0x1ffff;
        local_48 = 0;
        local_38 = 0;
        if ((uint8_t)sub_144fdb1a0(&local_38, &local_48) == 0) {
            *(uint32_u *)&local_188[244] = 0;
        }
        *(uint128_t *)&local_188[272] = 0;
        *(uint128_t *)&local_188[128] = 0;
        local_18c = 0xffffffff;
        sub_143d67490(v7->f0x78_64, &local_18c, local_188);
        v8 = sub_144a05200(local_18c);
        v9 = 1;
        if ((uint32_t)v8 == 4) {
            return v9;
        }
    } else {
        v10 = sub_1450c9900(v7, (uint32_t)v5);
        if ((uint8_t)v10 != 0) {
            return 1;
        }
    }
    return 0;
}
