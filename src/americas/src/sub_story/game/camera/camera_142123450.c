#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142123450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140057c80.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_140060170.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7fbe0.h"
#include "americas/src/sub_story/game/audio/audio_141061cb0.h"
#include "americas/src/sub_story/game/task/ai_143c4c670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14487f630.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"

void sub_142123450(struct s_142123450_0 *a1, struct s_142123450_1 *a2, struct s_142123450_2 *a3, void *a4)
{
    struct s_142123450_32 *v1;
    uint32_t v2, v25, v27;
    struct s_142123450_33 *v3;
    v256_t v4, v13, v14, v15, v16, v17, v18, v20, v22, v23;
    struct s_142123450_34 *v5;
    uint128_t v6, v12, v26, v28;
    struct s_140057c80_1 *v7;
    uint64_t v8;
    struct s_142123450_35 *v9;
    struct s_142123450_36 *v10;
    struct s_142123450_38 *v11;
    int32_t v19;
    void *v21;
    struct s_142123450_37 *v24;
    uint64_t local_7b0;
    uint8_t local_7a8[64];
    uint128_t local_768;
    uint8_t local_758[32];
    uint8_t local_738[248];
    uint8_t local_638[400];
    uint8_t local_4a8[160];
    uint32_t local_408;
    uint8_t local_404[276];
    uint8_t local_2e8[404];
    uint8_t local_154[276];

    v1 = (struct s_142123450_32 *)sub_140c5d260(a1);
    if (a2->f0x48_64 == 0) {
        return;
    }
    v2 = v1->f0x194_32;
    local_7b0 = (uint64_t)v1;
    v3 = (struct s_142123450_33 *)sub_140060170(v2);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x8_32 == 0) {
        return;
    }
    v4 = *(v256_u *)(a4 + 32);
    *(v256_u *)local_7a8 = *(v256_u *)a4;
    *(v256_u *)&local_7a8[32] = v4;
    v5 = (struct s_142123450_34 *)a1->f0x378_64;
    if (v5 == NULL) {
        v6 = 0;
        v7 = NULL;
        v8 = 0;
    } else {
        v9 = (struct s_142123450_35 *)v5->f0x128_64;
        if (v9 == NULL) {
            v6 = 0;
            v7 = NULL;
            v8 = 0;
        } else if (v9->f0x24_32 != 1) {
            v6 = 0;
            v7 = NULL;
            v8 = 0;
        } else {
            v10 = (struct s_142123450_36 *)v9->f0x8_64;
            if (v10 == NULL || v10->f0x18_32 == 0) {
                sub_143c4c670(1, v9->f0x28_64, local_738);
                v11 = *(ptr_u *)local_738;
                v7 = (struct s_140057c80_1 *)sub_140381890((void *)v11 + 32);
                if (v7 == NULL) {
                    v6 = 0;
                    v8 = 0;
                } else {
                    v8 = sub_140057c80(local_7a8, v7, *(uint32_u *)(v11->f0x8_64 + 24), 0, 0);
                    v6 = *(uint128_t *)(v5->f0x148_64 + 64);
                }
            } else {
                v6 = 0;
                v7 = NULL;
                v8 = 0;
            }
        }
    }
    v12 = v_fadd32x4(v6, *(uint128_u *)&v1->f0x17c_64);
    v13 = *(v256_u *)local_7a8;
    v14 = *(v256_u *)&local_7a8[32];
    local_7b0 = local_7b0 + 404;
    *(v256_u *)&local_738[32] = v14;
    *(v256_u *)local_738 = v13;
    *(uint128_t *)&local_738[64] = v12;
    *(ptr_u *)&local_738[80] = a1;
    *(ptr_u *)&local_738[88] = v7;
    *(uint32_u *)&local_738[96] = v8;
    v15 = *(v256_u *)a3;
    v16 = *(v256_u *)((void *)a3 + 32);
    v17 = *(v256_u *)((void *)a3 + 76);
    *(v256_u *)&local_738[176] = *(v256_u *)((void *)a3 + 64);
    *(v256_u *)&local_738[112] = v15;
    *(v256_u *)&local_738[144] = v16;
    *(v256_u *)&local_738[188] = v17;
    *(uint64_u *)&local_738[220] = a3->f0x6c_64;
    *(uint128_u *)&local_738[228] = *(uint128_u *)((void *)a3 + 116);
    *(uint32_u *)&local_738[244] = a3->f0x84_32;
    memcpy(local_638, (void *)a3 + 144, 320);
    *(uint128_t *)&local_638[320] = *(uint128_t *)((void *)a3 + 464);
    *(uint128_t *)&local_638[336] = *(uint128_t *)((void *)a3 + 480);
    v18 = *(v256_u *)((void *)a3 + 496);
    *(v256_u *)&local_638[368] = *(v256_u *)((void *)a3 + 512);
    *(v256_u *)&local_638[352] = v18;
    *(v256_u *)local_4a8 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&local_4a8[32] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&local_4a8[64] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    v19 = a3->f0x280_32;
    *(uint32_u *)&local_4a8[96] = v19;
    if (v19 != 0) {
        memcpy(local_4a8, (void *)a3 + 544, (int64_t)v19 << 2);
    }
    v20 = *(v256_u *)((void *)a3 + 644);
    *(v256_u *)&local_4a8[128] = *(v256_u *)((void *)a3 + 672);
    *(v256_u *)&local_4a8[100] = v20;
    local_408 = 0x80000000;
    sub_144e9e0a0(&local_408, (void *)a3 + 704);
    memcpy(local_404, (void *)a3 + 708, 264);
    *(ptr_u *)&local_404[268] = v3;
    memcpy(local_2e8, v1, 288);
    v21 = (void *)local_7b0;
    *(uint64_u *)&local_2e8[288] = v1->f0x120_64;
    *(uint32_u *)&local_2e8[296] = v1->f0x128_32;
    v22 = *(v256_u *)((void *)v1 + 300);
    v23 = *(v256_u *)((void *)v1 + 332);
    *(v256_u *)&local_2e8[348] = *(v256_u *)((void *)v1 + 348);
    *(v256_u *)&local_2e8[332] = v23;
    *(v256_u *)&local_2e8[300] = v22;
    *(uint64_u *)&local_2e8[380] = v1->f0x17c_64;
    *(uint64_u *)&local_2e8[388] = v1->f0x184_64;
    *(uint64_u *)&local_2e8[396] = v1->f0x18c_64;
    memcpy(local_154, v21, 261);
    *(ptr_u *)local_758 = local_738;
    *(ptr_u *)&local_758[8] = (void *)sub_144880630;
    *(ptr_u *)&local_758[16] = (void *)sub_144880710;
    *(ptr_u *)&local_758[24] = (void *)sub_144880990;
    v24 = (struct s_142123450_37 *)a2->f0x48_64;
    v25 = a3->f0x44_32;
    v26 = v24->f0x2c_32;
    v27 = v24->f0xc_32;
    v28 = v24->f0x20_32;
    local_768 = *(uint128_t *)((void *)a3 + 16);
    sub_140d7fe60(v3, &local_768, v28, v26, v27, v25, (void *)a1 + 816, local_758);
    sub_144e3af50(&local_408);
    return;
}
