#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143b424d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/peds/peds_142134fa0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"

int8_t sub_143b424d0(void *a1)
{
    uint64_t local_180;
    uint8_t local_178[305];
    uint128_t local_38;
    uint128_t local_28;

    *(uint32_u *)&local_178[40] = 0;
    *(v256_u *)&local_178[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_178 = (void *)&g_146714218;
    *(uint128_t *)&local_178[48] = 0;
    *(uint32_u *)&local_178[64] = 0x104083;
    *(uint128_u *)&local_178[72] = 0;
    *(uint32_u *)&local_178[88] = 0;
    *(uint64_u *)&local_178[92] = 0xbf800000;
    *(uint8_t *)&local_178[100] = 0;
    *(v256_u *)&local_178[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_178[168] = 0;
    *(uint8_t *)&local_178[184] = 0;
    *(uint128_t *)&local_178[192] = 0;
    *(uint32_u *)&local_178[208] = 0;
    *(uint64_u *)&local_178[212] = 0x42700000;
    *(uint8_t *)&local_178[220] = 0;
    *(uint128_t *)&local_178[224] = 0;
    *(uint32_u *)&local_178[244] = 0;
    *(v256_u *)&local_178[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_178[92] = 0x40800000;
    *(uint32_u *)&local_178[240] = 0x1ffff;
    local_38 = 0;
    local_28 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_28, &local_38) == 0) {
        *(uint32_u *)&local_178[244] = 0;
    }
    *(uint128_t *)&local_178[272] = 0;
    *(uint128_t *)&local_178[128] = 0;
    *(uint32_u *)&local_178[212] = 0x42700000;
    local_180 = sub_142134fa0(*(uint8_t *)(*(uint64_u *)a1 + 250), local_178);
    return sub_1412129f0(*(uint64_u *)a1, &local_180);
}
