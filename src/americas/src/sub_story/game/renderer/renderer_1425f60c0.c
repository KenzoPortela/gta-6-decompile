#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f60c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/system/system_1401f00b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140550ba0.h"
#include "americas/src/sub_story/game/audio/audio_1411bb060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/system/system_144e3ad10.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"

void sub_1425f60c0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v8, v9;
    uint32_t v2, v3, v7, v11;
    void *v4, *v5, *v6;
    struct s_1401f00b0_1 *v10;
    uint8_t local_408[208];
    uint8_t local_338[492];
    uint8_t local_148[140];

    v1 = *(uint64_u *)&g_148fdc4e0 | *(uint64_u *)&g_1498e6410;
    memset(local_338, 0, 336);
    *(v256_u *)&local_338[336] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&local_338[368] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&local_338[400] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(uint64_u *)&local_338[432] = 0x1ffff00000000;
    *(uint32_u *)&local_338[488] = 0;
    *(uint32_u *)local_148 = 0x80000000;
    *(uint128_u *)&local_148[12] = 0;
    *(uint32_u *)&local_148[72] = 0xffffffff;
    *(uint32_u *)&local_148[136] = 0xfffcffff;
    sub_144e3ad10(local_408);
    v2 = *(uint32_u *)&g_14765a6f4;
    if (v2 <= a2) {
        sub_144e3af50(local_148);
        return;
    }
    v3 = a2;
    v4 = *(ptr_u *)&g_14765a6f8;
    v5 = *(ptr_u *)&g_14765a708;
    v6 = *(ptr_u *)&g_14957f190;
    v7 = v2;
    do {
        v8 = *(uint32_u *)(v4 + ((uint64_t)v3 << 3));
        v9 = v8 << 2;
        if (((*(uint64_u *)(v6 + (uint64_t)*(uint32_u *)(v5 + v9) * 24 + 8) >> 8) & v1) != 0) {
            v10 = *(ptr_u *)(*(uint64_u *)&g_14765a6e8 + (v8 << 3));
            sub_144e3ad10(local_408);
            sub_1401f00b0(local_408, v10);
            sub_1435cbdf0(v10, local_408, (uint64_t)*(uint32_u *)(*(uint64_u *)&g_14765a708 + v9) * 12 + *(uint64_u *)&g_14957f1a0);
            v7 = *(uint32_u *)&g_14765a6f4;
            v4 = *(ptr_u *)&g_14765a6f8;
            v5 = *(ptr_u *)&g_14765a708;
            v6 = *(ptr_u *)&g_14957f190;
        }
        v11 = v3 + a1;
        v3 = v11;
    } while (v3 < v7);
    sub_144e3af50(local_148);
    return;
}
