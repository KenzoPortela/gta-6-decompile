#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f75a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141f75a10(void)
{
    struct s_141f75a10_32 *v1;
    uint128_t v2, v10, v11, v13;
    uint64_t v3, v4, v5, v6, v7;
    v256_t v8, v9;
    void *v12;

    *(v256_u *)&g_1475e6f90 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475e6f70 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1475e6fb0 = 0;
    v1 = (struct s_141f75a10_32 *)sub_144f97130(0x81000);
    v2 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v3 = 0;
    v4 = 2064;
    v5 = 6192;
    v6 = 4128;
    v7 = 8256;
    do {
        v8 = v_shuffle64x4(zext256_64(v3), zext256_64(v3), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000000fe, 0x80000000000000fe)) & 1) != 0) {
            *(ptr_u *)((void *)v1 + v5 - 6192) = (void *)v1 + v4;
        }
        v9 = or256(v8, v256(0x3, 0x2, 0x1, 0x0));
        v10 = v_sgt64x2(trunc128_256(v9) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000000fe, 0x80000000000000fe));
        if (((uint8_t)((v_shuffle32x4(v10, v10, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
            *(ptr_u *)((void *)v1 + v5 - 4128) = (void *)v1 + v6;
        }
        v11 = extract64_256(v9, 128);
        if (((uint8_t)((v_sgt64x2(v_shuffle64x2(v11, v11, 0, 0) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000000fe, 0x80000000000000fe)) ^ v2) >> 64) & 1) != 0) {
            v12 = (void *)v1 + v5;
            *(ptr_u *)(v12 - 2064) = v12;
        }
        v13 = v_sgt64x2(extract128_256(v9, 128) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000000fe, 0x80000000000000fe));
        if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
            *(ptr_u *)((void *)v1 + v5) = (void *)v1 + v7;
        }
        v3 = v3 + 4;
        v4 = v4 + 8256;
        v5 = v5 + 8256;
        v6 = v6 + 8256;
        v7 = v7 + 8256;
    } while (v7 != 0x83040);
    *(ptr_u *)&g_1475e6fb8 = v1;
    v1->f0x807f0_64 = 0;
    *(uint64_u *)&g_1475e6fc0 = 0x81000;
    *(ptr_u *)&g_1475e6fd0 = v1;
    *(uint64_u *)&g_1475e6fd8 = 0;
    return;
}
