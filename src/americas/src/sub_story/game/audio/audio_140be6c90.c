#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140be6c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/task/ai_1403d5c30.h"
#include "americas/src/sub_story/game/audio/audio_140be6c70.h"
#include "americas/src/sub_story/game/audio/audio_140be7030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_140be6c90(struct s_140be6c90_0 *a1, struct s_140be6c90_1 *a2, struct s_140be6c90_2 *a3, struct s_140be6c90_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v18, v21, v22;
    struct s_140be6c90_32 *v3;
    struct s_140be6c90_33 *v4;
    struct class_146516450 *v5;
    struct s_140be7030_0 *v6;
    uint64_t v7, v8, v10, v11, v14, v15, v16, v17, v19, v24, v25, v26;
    bool v9;
    uint128_t v12, v13;
    void *v20, *v23;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint64_t local_198;
    uint128_t local_188;
    uint8_t local_169[89];
    uint8_t local_101[89];
    uint8_t local_99[89];

    v1 = a1->f0x9c_32;
    v2 = a2->f0x0_32;
    v3 = (struct s_140be6c90_32 *)a5;
    local_1b0 = (uint64_t)a1;
    if ((uint8_t)sub_140be6c70(v1, v2, a2->f0x8_64) == 0) {
        v4 = (struct s_140be6c90_33 *)sub_144db7a10(v1);
        v5 = (struct class_146516450 *)sub_144f97130(776);
        if (v5 == NULL) {
            v6 = (struct s_140be7030_0 *)local_1b0;
            v5 = NULL;
        } else {
            v7 = v3->f0x58_64;
            if (v7 != 0) {
                ((fn_t)v7)((uint64_t)local_169 & 0xfffffffffffffff0, ((uint64_t)v3 + 15) & 0xfffffffffffffff0);
            }
            *(uint64_u *)&local_169[65] = v3->f0x50_64;
            *(uint64_u *)&local_169[73] = v7;
            *(uint64_u *)&local_169[81] = v3->f0x60_64;
            v8 = a4->f0x58_64;
            v9 = v8 == 0;
            if (!v9) {
                ((fn_t)v8)((uint64_t)local_101 & 0xfffffffffffffff0, ((uint64_t)a4 + 15) & 0xfffffffffffffff0);
            }
            v10 = a4->f0x50_64;
            *(uint64_u *)&local_101[65] = v10;
            *(uint64_u *)&local_101[73] = v8;
            v11 = a4->f0x60_64;
            *(uint64_u *)&local_101[81] = v11;
            local_1a8 = *(uint128_u *)a3;
            local_198 = a3->f0x10_64;
            local_188 = *(uint128_u *)a2;
            if (!v9) {
                ((fn_t)v8)((uint64_t)local_99 & 0xfffffffffffffff0, (uint64_t)local_101 & 0xfffffffffffffff0);
                v10 = *(uint64_u *)&local_101[65];
                v11 = *(uint64_u *)&local_101[81];
            }
            v12 = local_188;
            v13 = local_1a8;
            v6 = (struct s_140be7030_0 *)local_1b0;
            *(uint64_u *)&local_99[65] = v10;
            *(uint64_u *)&local_99[73] = v8;
            *(uint64_u *)&local_99[81] = v11;
            v5->vt = (void *)&g_146516410;
            v14 = local_198;
            *(uint128_u *)((void *)v5 + 8) = v12;
            *(uint128_u *)((void *)v5 + 24) = v13;
            v5->f0x28_64 = v14;
            if (!v9) {
                ((fn_t)v8)(((uint64_t)v5 + 63) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
                v10 = *(uint64_u *)&local_99[65];
                v11 = *(uint64_u *)&local_99[81];
                v14 = __clobbered_rdx;
            }
            v5->f0x80_64 = v10;
            v5->f0x88_64 = v8;
            v5->f0x90_64 = v11;
            if (v11 != 0) {
                ((fn_t)v11)((uint64_t)local_99 & 0xfffffffffffffff0);
                v14 = __clobbered_rdx;
            }
            v5->vt = (void *)&g_146516450;
            memset((void *)v5 + 152, (v14 & 0xffffffffffffff00) | 255, 512);
            v15 = *(uint64_u *)&local_169[73];
            v5->f0x298_32 = 0;
            if (v15 != 0) {
                ((fn_t)v15)(((uint64_t)v5 + 687) & 0xfffffffffffffff0, (uint64_t)local_169 & 0xfffffffffffffff0);
            }
            v16 = *(uint64_u *)&local_101[81];
            v5->f0x2f0_64 = *(uint64_u *)&local_169[65];
            v17 = *(uint64_u *)&local_169[81];
            v5->f0x2f8_64 = v15;
            v5->f0x300_64 = v17;
            if (v16 != 0) {
                ((fn_t)v16)((uint64_t)local_101 & 0xfffffffffffffff0);
                v17 = *(uint64_u *)&local_169[81];
            }
            if (v17 != 0) {
                ((fn_t)v17)((uint64_t)local_169 & 0xfffffffffffffff0);
            }
        }
        v18 = v4->f0x3bc_32;
        if (v18 != v4->f0x3b8_32) {
            v19 = v18;
            v20 = (void *)v4->f0x3c0_64;
        } else {
            v21 = (v18 > 1 ? v18 >> 1 : 1) + v18;
            v20 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
            v22 = v4->f0x3bc_32;
            if (v22 != 0) {
                v23 = (void *)v4->f0x3c0_64;
                if (v22 != 1) {
                    memcpy(v20, v23, (uint64_t)v22 << 3);
                } else {
                    *(uint64_u *)v20 = *(uint64_u *)v23;
                }
            }
            v24 = v4->f0x3c0_64;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            v4->f0x3c0_64 = (uint64_t)v20;
            v4->f0x3b8_32 = v21;
            v19 = v4->f0x3bc_32;
        }
        v4->f0x3bc_32 = v19 + 1;
        *(ptr_u *)(v20 + ((uint64_t)(uint32_t)v19 << 3)) = v5;
        sub_140be7030(v6);
    }
    v25 = a4->f0x60_64;
    if (v25 != 0) {
        ((fn_t)v25)(((uint64_t)a4 + 15) & 0xfffffffffffffff0);
    }
    v26 = v3->f0x60_64;
    if (v26 != 0) {
        ((fn_t)v26)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    return;
}
