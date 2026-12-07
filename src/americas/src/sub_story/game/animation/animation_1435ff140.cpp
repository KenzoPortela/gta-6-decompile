#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435ff140.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t sub_1435ff140(struct s_1435ff140_0 *a1)
{
    struct s_140e464a0_0 *v1;
    uint64_t v2, v3, v6;
    int32_t v4;
    bool v5;
    uint8_t v7;
    uint8_t local_128[21];
    uint8_t local_110[85];
    uint8_t local_b8[21];
    uint8_t local_a0[32];

    v1 = (struct s_140e464a0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_128)));
    *(uint64_u *)&local_110[56] = 0x3f00000000000000;
    *(uint64_u *)&local_110[64] = 0;
    *(uint32_u *)&local_110[48] = 0x40400000;
    *(uint8_t *)&local_110[72] = 0;
    sub_145118560(((struct s_1401013c0_1 *)(local_128)));
    *(uint64_u *)&local_110[40] = 0x3f33333341700000;
    *(uint64_u *)&local_110[48] = 0x3f80000040400000;
    *(uint16_u *)&local_110[72] = 256;
    *(uint8_t *)&local_110[74] = 0;
    *(uint8_t *)&local_110[84] = 1;
    *(uint64_u *)&local_110[76] = 0x3f33333300000000;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_b8)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
    v2 = *(uint64_u *)&local_b8[13];
    *(uint128_t *)local_128 = *(uint128_t *)local_b8;
    *(uint64_u *)&local_128[13] = v2;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_110)), ((struct s_1400028d0_0 *)(local_a0)));
    v3 = *(uint64_u *)&local_a0[24];
    *(uint64_u *)&local_110[24] = v3;
    *(uint8_t *)&local_110[73] = 0;
    v4 = a1->f0x10_32;
    v5 = v4 == 2;
    if (v4 < 3) {
        v6 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 0x3f4000003e99999a, 0x3f66666600000000);
        v7 = 0;
    } else {
        v6 = 0x3f0000003f4ccccd;
        v7 = 1;
    }
    *(uint64_u *)&local_110[76] = v6;
    *(uint8_t *)&local_110[84] = v7;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
    v1 = (struct s_140e464a0_0 *)sub_140e464a0(v1, ((struct s_1404e9720_34 *)(local_128)), ((struct class_1461bf888 *)(local_b8)));
    return (uint64_t)v1;
}
