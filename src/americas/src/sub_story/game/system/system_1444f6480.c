#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1444f6480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/text/text_143d67490.h"
#include "americas/src/sub_story/game/text/text_144a05200.h"
#include "americas/src/sub_story/game/system/system_144e3cd10.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int32_t sub_1444f6480(struct s_1444f6480_0 *a1)
{
    uint64_t v1, v2, v3;
    struct s_1444f6480_32 *v4;
    uint32_t v5;
    uint32_t local_18c;
    uint8_t local_188[305];
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_188 = v1;
    *(uint64_u *)&local_188[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_1444f6480_32 *)sub_140d35050(local_188);
        if (v4 == NULL) {
            return 0;
        }
        v5 = v4->f0x9c_32;
        if ((uint8_t)sub_144e3cd10(v5) == 0) {
            v3 = 0;
        } else {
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
            sub_143d67490(*(uint64_u *)(sub_144fe39f0(v5) + 120), &local_18c, local_188);
            v3 = sub_144a05200(local_18c);
        }
    }
    return v3;
}
