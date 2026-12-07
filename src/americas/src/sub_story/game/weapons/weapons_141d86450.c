#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140194bd0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/scene/scene_1410105f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432edf90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141d86450(void *a1, struct s_141d86450_1 *a2, struct s_141d86450_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_141d86450_36 *v1;
    struct s_1410105f0_2 *v2;
    void *v3, *v10, *v13, *v15, *v18, *v22, *v28, *v29;
    uint64_t v4, v5, v8, v11, v12, v14, v16, v19, v20, v21, v23, v26, v27, v30;
    uint32_t v6, v9, v17, v25;
    struct s_141d86450_37 *v7;
    uint8_t v24;
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[40];
    uint8_t local_200[160];
    uint8_t local_160[224];
    uint8_t local_50[16];

    a2->f0x0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x4_32 = 0;
    }
    a2->f0x8_64 = 0;
    v1 = (struct s_141d86450_36 *)sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8));
    v2 = (struct s_1410105f0_2 *)sub_1450ab0d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_1410105f0(local_228, a3, v2, 0);
    v3 = (void *)sub_141092ec0(local_228);
    *(uint32_u *)&local_160[212] = 0;
    v4 = *(uint64_u *)&local_160[216];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&local_160[208] = 0;
    *(uint64_u *)&local_160[216] = 0;
    *(uint32_u *)&local_160[180] = 0;
    v5 = *(uint64_u *)&local_160[184];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    if (v3 == NULL) {
        return;
    }
    v6 = a7;
    v7 = (struct s_141d86450_37 *)a6;
    v8 = a5;
    if (v6 == 0) {
        *(uint128_t *)local_228 = *(uint128_u *)v7;
        *(uint32_u *)&local_228[16] = v7->f0x10_32;
        *(ptr_u *)&local_228[32] = local_200;
        *(uint64_u *)&local_228[24] = 6;
        v9 = v7->f0x1c_32;
        if (v9 != 0) {
            v10 = (void *)v7->f0x20_64;
            v11 = (uint64_t)v9 * 3;
            if (v9 > 6) {
                local_230 = v11;
                local_238 = (uint64_t)v10;
                v12 = sub_144d9c140(8, ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4));
                if (v12 == 0) {
                    v12 = (uint64_t)local_200;
                }
                v8 = a5;
                v10 = (void *)local_238;
                v11 = local_230;
                *(uint64_u *)&local_228[32] = v12;
                *(uint32_u *)&local_228[24] = v9;
            } else {
                v12 = (uint64_t)local_200;
            }
            v13 = v10 + (v11 << 3);
            v14 = 0;
            do {
                v15 = v10 + v14;
                v16 = v12 + v14;
                *(uint128_u *)v16 = *(uint128_u *)v15;
                *(uint32_u *)(v16 + 16) = *(uint32_u *)(v15 + 16);
                v14 = v14 + 24;
            } while ((uint64_t)v15 + 24 != (uint64_t)v13);
            *(uint32_u *)&local_228[28] = v9;
        }
        *(ptr_u *)&local_200[152] = local_160;
        *(uint64_u *)&local_200[144] = 6;
        v17 = v7->f0xbc_32;
        if (v17 != 0) {
            v18 = (void *)v7->f0xc0_64;
            v19 = (uint64_t)v17 * 3;
            if (v17 > 6) {
                local_230 = v19;
                local_238 = (uint64_t)v18;
                v20 = sub_144d9c140(8, ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4));
                if (v20 == 0) {
                    v20 = (uint64_t)local_160;
                }
                v8 = a5;
                v18 = (void *)local_238;
                v19 = local_230;
                *(uint64_u *)&local_200[152] = v20;
                *(uint32_u *)&local_200[144] = v17;
            } else {
                v20 = (uint64_t)local_160;
            }
            local_238 = (uint64_t)v18 + (v19 << 3);
            v21 = 0;
            do {
                v22 = v18 + v21;
                v23 = v20 + v21;
                *(uint128_u *)v23 = *(uint128_u *)v22;
                *(uint32_u *)(v23 + 16) = *(uint32_u *)(v22 + 16);
                v21 = v21 + 24;
            } while ((uint64_t)v22 + 24 != local_238);
            *(uint32_u *)&local_200[148] = v17;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = a5;
            v24 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_160[144] = v7->f0x158_64;
            if (v24 == 0) {
                sub_1455db994();
                v8 = a5;
            }
        } else {
            *(uint64_u *)&local_160[144] = v7->f0x158_64;
        }
        *(uint32_u *)&local_160[152] = v7->f0x160_32;
        v25 = v7->f0x167_32;
        *(uint32_u *)&local_160[156] = v7->f0x164_32;
        *(uint32_u *)&local_160[159] = v25;
        *(uint128_t *)local_228 = *(uint128_u *)a3;
        *(uint64_u *)&local_228[16] = a3->f0x10_64;
        sub_140544050(v3, local_50, a4, v1, v8, local_228);
        v26 = *(uint64_u *)local_50;
        v27 = *(uint64_u *)&local_50[8];
        *(uint32_u *)&local_200[148] = 0;
        a2->f0x0_64 = v26;
        a2->f0x8_64 = v27;
        v28 = *(ptr_u *)&local_200[152];
        if ((void *)local_160 != v28 && v28 != NULL) {
            sub_144d9c130(v28);
        }
        *(uint32_u *)&local_200[144] = 6;
        *(uint64_u *)&local_200[152] = 0;
        *(uint32_u *)&local_228[28] = 0;
        v29 = *(ptr_u *)&local_228[32];
        if ((void *)local_200 != v29 && v29 != NULL) {
            sub_144d9c130(v29);
        }
    } else {
        sub_1432edf90(v3, local_228, a4, v6, v1, v8, v7);
        v30 = *(uint64_u *)&local_228[8];
        a2->f0x0_64 = *(uint64_u *)local_228;
        a2->f0x8_64 = v30;
    }
    return;
}
