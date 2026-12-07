#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444da330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/system/system_141b7e490.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"

void sub_1444da330(void *a1, void *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint128_t v4;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    local_18 = *(uint128_t *)a3;
    v4 = *(uint128_u *)a2;
    local_28 = *(uint128_u *)a1;
    local_38 = v4;
    sub_1444da3a0(&local_28, &local_38, 0, &local_18, a4, v1, v2, v3);
    return;
}

void sub_1444da3a0(void *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint128_t v1;
    float v2;
    struct s_1444da3a0_32 *v3;
    uint32_t v4, v5, v13;
    uint8_t v6;
    struct s_1444da3a0_33 *v7;
    uint64_t v8, v9, v10, v11, v14;
    bool v12;
    void *v15;
    struct class_14666b350 *v16;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[101];
    uint8_t local_138[193];

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_1a8 = v1;
    *(uint64_u *)&local_1a8[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = as_f32(a6);
    v3 = (struct s_1444da3a0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1a8)));
    if (!(v2 >= 0.0f) || v3 == NULL) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) == 0) {
        return;
    }
    v4 = a5;
    v5 = a7;
    *(uint32_u *)&local_1a8[40] = 0;
    *(v256_u *)&local_1a8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1a8 = (void *)&g_146714218;
    *(uint128_t *)&local_1a8[48] = 0;
    *(uint32_u *)&local_1a8[64] = 0x104083;
    *(uint128_u *)&local_1a8[72] = 0;
    *(uint32_u *)&local_1a8[88] = 0;
    *(uint64_u *)&local_1a8[92] = 0xbf800000;
    *(uint8_t *)&local_1a8[100] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[17] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_138[56] = 0;
    *(uint8_t *)&local_138[72] = 0;
    *(uint128_t *)&local_138[80] = 0;
    *(uint32_u *)&local_138[96] = 0;
    *(uint64_u *)&local_138[100] = 0x42700000;
    *(uint8_t *)&local_138[108] = 0;
    *(uint128_t *)&local_138[112] = 0;
    *(uint32_u *)&local_138[132] = 0;
    *(v256_u *)&local_138[161] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[144] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1a8[92] = 0x40800000;
    *(uint32_u *)&local_138[100] = 0x42700000;
    *(uint32_u *)&local_138[128] = 0x1ffff;
    local_1e8 = 0;
    local_1d8 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_1d8, &local_1e8) == 0) {
        *(uint32_u *)&local_138[132] = 0;
    }
    v6 = a8;
    *(uint128_t *)&local_138[160] = 0;
    *(uint128_t *)&local_138[16] = 0;
    local_1b8 = *(uint128_t *)a4;
    sub_1452fe1a0(local_1a8, &local_1b8);
    *(uint32_u *)&local_138[100] = v4;
    *(uint32_u *)&local_1a8[64] = v5;
    *(float_u *)&local_1a8[92] = f32_max_x86(2.5f, v2);
    *(uint8_t *)&local_138[48] = 1;
    sub_1451b9ca0(local_138, a4);
    local_1f8 = ((uint64_t)(sub_1402fa380(v3->f0xfa_8, ((struct s_140fdecc0_1 *)(local_1a8)), 0)));
    if ((uint8_t)a3 == 0) {
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v8 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 == 0x1fffe) break;
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (v8 == v11) {
                v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                v14 = v7->f0x28_64 + v9;
                *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                v15 = (void *)v7->f0x0_64;
                if (v15 == NULL) break;
                v16 = ((struct class_14666b350 *)(((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8));
                if (v7->f0x18_64 != 0) {
                    sub_14004c030(v7, v16);
                }
                ((struct class_14666b350 *)(v16))->ctor(v3, 2, 0);
                goto L_b15;
            }
            v8 = v12 ? v8 : v11;
        }
        __trap("bp");
    }
    v16 = NULL;
L_b15:
    local_1f0 = (uint64_t)v16;
    local_1c8 = *(uint128_u *)a1;
    sub_141b7e490(v3, &local_1f8, &local_1f0, ((struct s_14007c4d0_32 *)(&local_1c8)), (uint8_t)a3, v6, 211);
    return;
}

void sub_1444da6e0(void *a1, void *a2, uint64_t a3, float a4, uint32_t a5)
{
    uint128_t xmm2;
    uint32_t v1;
    uint128_t v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a2;
    v2 = *(uint128_u *)a1;
    local_28 = 0;
    local_38 = v2;
    sub_1444da3a0(&local_28, &local_38, (a3 & 0xffffffffffffff00) | 1, &local_18, (uint32_t)xmm2, a4, v1, 0);
    return;
}
