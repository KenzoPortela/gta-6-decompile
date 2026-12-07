#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450eac80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1401f00b0.h"
#include "americas/src/sub_story/game/peds/peds_140225a70.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/system/system_144e3ad10.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"

void sub_1450eac80(struct s_1450eac80_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    struct s_1450eac80_32 *v3;
    v256_t v4;
    uint128_t v5, v6, v7;
    uint8_t local_448[9];
    uint8_t local_438[64];
    uint8_t local_3f8[72];
    uint8_t local_328[492];
    uint8_t local_138[180];

    *(uint8_t *)&local_448[8] = 0;
    *(uint64_u *)local_448 = 0;
    sub_140225b60(a1, local_448, 1, 0);
    v1 = *(uint8_t *)&local_448[8];
    if ((v1 & 4) == 0) {
        return;
    }
    v2 = a1->f0xe0_64;
    if (v2 == 0) {
        return;
    }
    memset(local_328, 0, 336);
    *(v256_u *)&local_328[336] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&local_328[368] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&local_328[400] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(uint64_u *)&local_328[432] = 0x1ffff00000000;
    *(uint32_u *)&local_328[488] = 0;
    *(uint32_u *)local_138 = 0x80000000;
    *(uint128_u *)&local_138[12] = 0;
    *(uint32_u *)&local_138[72] = 0xffffffff;
    *(uint32_u *)&local_138[136] = 0xfffcffff;
    sub_144e3ad10(local_3f8);
    sub_1401f00b0(local_3f8, a1);
    v3 = (struct s_1450eac80_32 *)a1->f0xe8_64;
    sub_140225a70(local_3f8, v3);
    if ((uint8_t)sub_144dacd70() != 0 && v3->f0x90_8 == 0) {
        *(uint32_u *)&local_138[176] = 0x3f800000;
    }
    v4 = *(v256_u *)((void *)a1 + 64);
    v5 = *(uint32_u *)local_448;
    *(v256_u *)&local_438[16] = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)local_438 = v4;
    v6 = *(uint128_t *)((void *)a1 + 112);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_438[48] = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    sub_140227b20(a1, local_3f8, local_438, v5, (void *)a1 + 176, ((uint32_t)v1 & 1) << 26, v2, 0);
    if (*(float_u *)&local_3f8[68] > 0.0f) {
        sub_1402264d0(local_3f8, a1, 1, 0);
    }
    sub_144e3af50(local_138);
    return;
}
