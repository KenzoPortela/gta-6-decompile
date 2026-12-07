#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a93b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"

void sub_1449a93b0(struct class_1466beb80 *a1, struct s_1449a93b0_1 *a2)
{
    uint32_t v1;
    uint8_t local_1c8[305];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(a1);
    *(uint32_u *)&local_1c8[40] = 0;
    *(v256_u *)&local_1c8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1c8 = (void *)&g_146714218;
    *(uint128_t *)&local_1c8[48] = 0;
    *(uint32_u *)&local_1c8[64] = 0x104083;
    *(uint128_u *)&local_1c8[72] = 0;
    *(uint32_u *)&local_1c8[88] = 0;
    *(uint64_u *)&local_1c8[92] = 0xbf800000;
    *(uint8_t *)&local_1c8[100] = 0;
    *(v256_u *)&local_1c8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1c8[168] = 0;
    *(uint8_t *)&local_1c8[184] = 0;
    *(uint128_t *)&local_1c8[192] = 0;
    *(uint32_u *)&local_1c8[208] = 0;
    *(uint64_u *)&local_1c8[212] = 0x42700000;
    *(uint8_t *)&local_1c8[220] = 0;
    *(uint128_t *)&local_1c8[224] = 0;
    *(uint32_u *)&local_1c8[244] = 0;
    *(v256_u *)&local_1c8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1c8[92] = 0x40800000;
    *(uint32_u *)&local_1c8[240] = 0x1ffff;
    local_88 = 0;
    local_78 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_78, &local_88) == 0) {
        *(uint32_u *)&local_1c8[244] = 0;
    }
    *(uint128_t *)&local_1c8[272] = 0;
    *(uint128_t *)&local_1c8[128] = 0;
    *(uint32_u *)&local_1c8[212] = 0x40000000;
    v1 = a1->f0x140_32;
    if (v1 != 0x104083) {
        *(uint32_u *)&local_1c8[64] = v1;
    }
    *(uint32_u *)&local_1c8[92] = 0x3dcccccd;
    *(uint8_t *)&local_1c8[160] = 1;
    VCALL(a2, 138)(a2, &local_58, 0);
    VCALL(a2, 142)(a2, &local_68, 0);
    local_48 = v_fmuladd32x4(local_68, u128(0x4060000040600000, 0x4060000040600000), local_58);
    sub_1452fe1a0(local_1c8, &local_48);
    sub_14020d670(a1, sub_1402fa380(a2->f0xfa_8, local_1c8, 0), 0);
    sub_144ecf9b0();
    return;
}
