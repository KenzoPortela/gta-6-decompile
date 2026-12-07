#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1417a1e10.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141d86250(void *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3;
    struct s_141d86250_36 *v4;
    uint32_t local_1c8;
    uint8_t local_1b8[20];
    uint8_t local_1a0[40];
    uint8_t local_178[160];
    uint8_t local_d8[163];

    if (((a3 != 1) | (a2 == 0)) != 0) {
        return;
    }
    sub_1450e1440(local_1a0, 0);
    *(uint32_u *)&local_1a0[16] = 0;
    *(ptr_u *)&local_1a0[32] = local_178;
    *(uint64_u *)&local_1a0[24] = 6;
    *(ptr_u *)&local_178[152] = local_d8;
    *(uint64_u *)&local_178[144] = 6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint64_u *)&local_d8[144] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_d8[152] = 0;
    }
    *(uint32_u *)&local_d8[156] = 3;
    *(uint16_u *)&local_d8[160] = 0;
    *(uint8_t *)&local_d8[162] = 0;
    *(uint128_t *)local_1b8 = *(uint128_u *)a4;
    *(uint32_u *)&local_1b8[16] = 0;
    sub_141d86450(a1, &local_1c8, local_1b8, 2, 0, local_1a0, 0);
    v3 = local_1c8;
    if (v3 != 0) {
        v4 = (struct s_141d86250_36 *)a5;
        v4->f0x18_32 = v3;
        v4->f0x1c_64 = 0xffffffff00000002;
    }
    *(uint32_u *)&local_178[148] = 0;
    v5 = *(uint64_u *)&local_178[152];
    if ((uint64_t)local_d8 != v5 && v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&local_178[144] = 6;
    *(uint64_u *)&local_178[152] = 0;
    *(uint32_u *)&local_1a0[28] = 0;
    v6 = *(uint64_u *)&local_1a0[32];
    if ((uint64_t)local_178 != v6 && v6 != 0) {
        sub_144d9c130(v6);
    }
    return;
}
