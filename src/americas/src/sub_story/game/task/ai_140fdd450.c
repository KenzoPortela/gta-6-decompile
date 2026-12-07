#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fdd450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/audio/audio_140be6c70.h"
#include "americas/src/sub_story/game/audio/audio_140be6c90.h"
#include "americas/src/sub_story/game/audio/audio_140be7030.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_140fdd450(struct s_140fdd450_0 *a1, struct s_140fdd450_1 *a2, struct s_140fdd450_2 *a3, struct s_140fdd450_3 *a4, uint64_t a5)
{
    uint32_t v1, v16, v19, v20;
    struct s_140fdd450_32 *v2;
    struct s_140fdd450_33 *v3;
    struct class_1465163d0 *v4;
    uint64_t v5, v6, v8, v9, v12, v13, v14, v15, v17, v22, v23, v24;
    bool v7;
    uint128_t v10, v11;
    void *v18, *v21;
    uint128_t local_1a8;
    uint64_t local_198;
    uint128_t local_188;
    uint8_t local_169[89];
    uint8_t local_101[89];
    uint8_t local_99[89];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140fdd450_32 *)a5;
    if ((uint8_t)sub_140be6c70(v1, a2->f0x0_32, a2->f0x8_64) == 0) {
        v3 = (struct s_140fdd450_33 *)sub_144db7a10(v1);
        v4 = (struct class_1465163d0 *)sub_144f97130(264);
        if (v4 != NULL) {
            v5 = v2->f0x58_64;
            if (v5 != 0) {
                ((fn_t)v5)((uint64_t)local_169 & 0xfffffffffffffff0, ((uint64_t)v2 + 15) & 0xfffffffffffffff0);
            }
            *(uint64_u *)&local_169[65] = v2->f0x50_64;
            *(uint64_u *)&local_169[73] = v5;
            *(uint64_u *)&local_169[81] = v2->f0x60_64;
            v6 = a4->f0x58_64;
            v7 = v6 != 0;
            if (v7) {
                ((fn_t)v6)((uint64_t)local_101 & 0xfffffffffffffff0, ((uint64_t)a4 + 15) & 0xfffffffffffffff0);
            }
            v8 = a4->f0x50_64;
            *(uint64_u *)&local_101[65] = v8;
            *(uint64_u *)&local_101[73] = v6;
            v9 = a4->f0x60_64;
            *(uint64_u *)&local_101[81] = v9;
            local_1a8 = *(uint128_u *)a3;
            local_198 = a3->f0x10_64;
            local_188 = *(uint128_u *)a2;
            if (v7) {
                ((fn_t)v6)((uint64_t)local_99 & 0xfffffffffffffff0, (uint64_t)local_101 & 0xfffffffffffffff0);
                v8 = *(uint64_u *)&local_101[65];
                v9 = *(uint64_u *)&local_101[81];
            }
            v10 = local_188;
            v11 = local_1a8;
            *(uint64_u *)&local_99[65] = v8;
            *(uint64_u *)&local_99[73] = v6;
            *(uint64_u *)&local_99[81] = v9;
            v4->vt = (void *)&g_146516410;
            v12 = local_198;
            *(uint128_u *)((void *)v4 + 8) = v10;
            *(uint128_u *)((void *)v4 + 24) = v11;
            v4->f0x28_64 = v12;
            if (v6 != 0) {
                ((fn_t)v6)(((uint64_t)v4 + 63) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
                v8 = *(uint64_u *)&local_99[65];
                v9 = *(uint64_u *)&local_99[81];
            }
            v4->f0x80_64 = v8;
            v4->f0x88_64 = v6;
            v4->f0x90_64 = v9;
            if (v9 != 0) {
                ((fn_t)v9)((uint64_t)local_99 & 0xfffffffffffffff0);
            }
            v13 = *(uint64_u *)&local_169[73];
            v4->vt = (void *)&g_1465163d0;
            v4->f0x98_32 = 0xffffffff;
            if (v13 != 0) {
                ((fn_t)v13)(((uint64_t)v4 + 175) & 0xfffffffffffffff0, (uint64_t)local_169 & 0xfffffffffffffff0);
            }
            v14 = *(uint64_u *)&local_101[81];
            v4->f0xf0_64 = *(uint64_u *)&local_169[65];
            v15 = *(uint64_u *)&local_169[81];
            v4->f0xf8_64 = v13;
            v4->f0x100_64 = v15;
            if (v14 != 0) {
                ((fn_t)v14)((uint64_t)local_101 & 0xfffffffffffffff0);
                v15 = *(uint64_u *)&local_169[81];
            }
            if (v15 != 0) {
                ((fn_t)v15)((uint64_t)local_169 & 0xfffffffffffffff0);
            }
        }
        v16 = v3->f0x3bc_32;
        if (v16 != v3->f0x3b8_32) {
            v17 = v16;
            v18 = (void *)v3->f0x3c0_64;
        } else {
            v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
            v18 = (void *)sub_144d9c140(8, (uint64_t)v19 << 3);
            v20 = v3->f0x3bc_32;
            if (v20 != 0) {
                v21 = (void *)v3->f0x3c0_64;
                if (v20 != 1) {
                    memcpy(v18, v21, (uint64_t)v20 << 3);
                } else {
                    *(uint64_u *)v18 = *(uint64_u *)v21;
                }
            }
            v22 = v3->f0x3c0_64;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            v3->f0x3c0_64 = (uint64_t)v18;
            v3->f0x3b8_32 = v19;
            v17 = v3->f0x3bc_32;
        }
        v3->f0x3bc_32 = v17 + 1;
        *(ptr_u *)(v18 + ((uint64_t)(uint32_t)v17 << 3)) = v4;
        sub_140be7030(a1);
    }
    v23 = a4->f0x60_64;
    if (v23 != 0) {
        ((fn_t)v23)(((uint64_t)a4 + 15) & 0xfffffffffffffff0);
    }
    v24 = v2->f0x60_64;
    if (v24 != 0) {
        v24 = ((fn_t)v24)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
    }
    return v24;
}
