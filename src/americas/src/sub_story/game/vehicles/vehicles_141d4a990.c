#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141d4a990(void)
{
    struct s_141d4a990_33 *v1;
    uint8_t v2, v4, v8;
    struct s_141d4a990_35 *v3;
    uint64_t v5, v6, v9;
    struct s_141d4a990_37 *v7;
    struct s_141d4a990_34 *v10;
    uint32_t v11;

    sub_144ec6840();
    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    if (v2 == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v6 = *(uint64_u *)v5;
    if (v6 == 0) {
        v6 = *(uint64_u *)&g_14aad45b0;
        if (v4 == 0) {
            sub_1455db994();
            v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v4 = v7->f0x8_8;
        }
        *(uint64_u *)v5 = v6;
    }
    if (v4 == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
        v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v9 = sub_144fc99c0(0, 5);
        if (v8 == 0) {
            sub_1455db994();
        }
    } else {
        v9 = sub_144fc99c0(0, 5);
    }
    *(uint64_u *)v5 = v9;
    v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v11 = v10->f0x500_32;
    *(uint64_u *)((void *)v10 + ((uint64_t)v11 << 3) + 1152) = v6;
    v10->f0x500_32 = v11 + 1;
    return;
}
