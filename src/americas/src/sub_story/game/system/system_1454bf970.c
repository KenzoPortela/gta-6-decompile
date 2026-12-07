#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454bf970.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_140060170.h"
#include "americas/src/sub_story/game/system/system_1401f00b0.h"
#include "americas/src/sub_story/game/peds/peds_140225a70.h"
#include "americas/src/sub_story/game/frontend/frontend_140550ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7fbe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c92a0.h"
#include "americas/src/sub_story/game/system/system_144e3ad10.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff5220.h"

void sub_1454bf970(void)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5, v6, v11;
    struct s_1454bf970_32 *v7;
    struct s_1454bf970_34 *v8;
    struct s_1454bf970_35 *v9;
    v256_t v10;
    float v12;
    uint128_t v13, v14;
    uint8_t local_4a8[96];
    uint8_t local_448[72];
    uint8_t local_378[492];
    uint8_t local_188[180];

    v1 = *(uint32_u *)&g_14957f1ac;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14957f1b0;
    v3 = *(ptr_u *)&g_14957f190;
    v4 = (uint64_t)v1 << 2;
    *(v256_u *)&local_4a8[64] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v2 + v5);
        v7 = *(ptr_u *)(v3 + v6 * 24);
        v8 = *(ptr_u *)(v7->f0xe0_64 + 72);
        if (v8 == NULL) goto continue_b3;
        v9 = (struct s_1454bf970_35 *)sub_140060170(v8->f0x30_32);
        if (v9 == NULL || v9->f0x8_32 == 0) goto continue_b3;
        memset(local_378, 0, 336);
        v10 = *(v256_u *)&local_4a8[64];
        *(v256_u *)&local_378[336] = v10;
        *(v256_u *)&local_378[368] = v10;
        *(v256_u *)&local_378[400] = v10;
        *(uint64_u *)&local_378[432] = 0x1ffff00000000;
        *(uint32_u *)&local_378[488] = 0;
        *(uint32_u *)local_188 = 0x80000000;
        *(uint128_u *)&local_188[12] = 0;
        *(uint32_u *)&local_188[72] = 0xffffffff;
        *(uint32_u *)&local_188[136] = 0xfffcffff;
        sub_144e3ad10(local_448);
        sub_1401f00b0(local_448, v7);
        sub_140225a70(local_448, v7->f0xe8_64);
        v11 = v6 * 12 + *(uint64_u *)&g_14957f1a0;
        *(float_u *)&local_188[176] = (float)(int32_t)(uint32_t)v7->f0x90_8 * 0.003921569f;
        sub_144ff54f0(v7, local_448, v11);
        v12 = *(float_u *)&local_448[68];
        if (v12 > 0.0f) {
            v13 = *(uint128_t *)&local_448[32];
            v14 = *(uint128_t *)&local_448[48];
            *(uint128_t *)local_4a8 = *(uint128_t *)&local_448[16];
            *(uint128_t *)&local_4a8[16] = v14;
            *(uint128_t *)&local_4a8[32] = v13;
            *(ptr_u *)&local_4a8[48] = v7;
            *(float_u *)&local_4a8[56] = v12;
            sub_140d7fbe0(v7, local_4a8);
        }
        sub_144e3af50(local_188);
        v3 = *(ptr_u *)&g_14957f190;
    continue_b3:
        v5 = v5 + 4;
    } while (v4 != v5);
    return;
}
