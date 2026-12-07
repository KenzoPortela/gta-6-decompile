#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1429e26a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141b83490.h"
#include "americas/src/sub_story/game/script/script_1429e0cb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_1429e26a0(uint32_t a1, float a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t v1;
    struct s_1429e26a0_32 *v2;
    int8_t v3, v4;
    uint128_t v5;
    uint32_t v6;
    uint128_t local_68;
    uint128_t local_58;

    v1 = sub_1429e0cb0(a1);
    if (v1 == 0) {
        return;
    }
    if (*(uint32_u *)&g_14a4a7ed0 == 0) {
        v2 = (struct s_1429e26a0_32 *)&g_14a4a7ed0;
    } else if (*(uint32_u *)&g_14a4a7f10 == 0) {
        v2 = (struct s_1429e26a0_32 *)&g_14a4a7f10;
    } else if (*(uint32_u *)&g_14a4a7f50 == 0) {
        v2 = (struct s_1429e26a0_32 *)&g_14a4a7f50;
    } else if (*(uint32_u *)&g_14a4a7f90 == 0) {
        v2 = (struct s_1429e26a0_32 *)&g_14a4a7f90;
    } else if (*(uint32_u *)&g_14a4a7fd0 == 0) {
        v2 = (struct s_1429e26a0_32 *)&g_14a4a7fd0;
    } else if (*(uint32_u *)&g_14a4a8010 == 0) {
        v2 = (struct s_1429e26a0_32 *)&g_14a4a8010;
    } else if (*(uint32_u *)&g_14a4a8050 == 0) {
        v2 = (struct s_1429e26a0_32 *)&g_14a4a8050;
    } else if (*(uint32_u *)&g_14a4a8090 == 0) {
        v2 = (struct s_1429e26a0_32 *)&g_14a4a8090;
    } else if (*(uint32_u *)&g_14a4a80d0 == 0) {
        v2 = (struct s_1429e26a0_32 *)&g_14a4a80d0;
    } else if (*(uint32_u *)&g_14a4a8110 == 0) {
        v2 = (struct s_1429e26a0_32 *)&g_14a4a8110;
    } else if (*(uint32_u *)&g_14a4a8150 == 0) {
        v2 = (struct s_1429e26a0_32 *)&g_14a4a8150;
    } else if (*(uint32_u *)&g_14a4a8190 == 0) {
        v2 = (struct s_1429e26a0_32 *)&g_14a4a8190;
    } else if (*(uint32_u *)&g_14a4a81d0 == 0) {
        v2 = (struct s_1429e26a0_32 *)&g_14a4a81d0;
    } else if (*(uint32_u *)&g_14a4a8210 == 0) {
        v2 = (struct s_1429e26a0_32 *)&g_14a4a8210;
    } else if (*(uint32_u *)&g_14a4a8250 == 0) {
        v2 = (struct s_1429e26a0_32 *)&g_14a4a8250;
    } else {
        if (*(uint32_u *)&g_14a4a8290 != 0) {
            return;
        }
        v2 = (struct s_1429e26a0_32 *)&g_14a4a8290;
    }
    v2->f0x0_32 = a1;
    v3 = a5;
    v4 = a7;
    v5 = insert128(insert128(insert128(0xffffffff, (uint32_t)a4, 32, 32), (uint32_t)v3, 64, 32), (uint32_t)a6, 96, 32);
    local_68 = *(uint128_t *)(v1 + 112);
    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_68, &local_58, v3);
    v6 = *(uint32_u *)&g_14abbef40;
    *(uint128_t *)((void *)v2 + 16) = local_58;
    v2->f0x20_32 = v6;
    v2->f0x24_32 = as_u32(a2);
    v2->f0x28_32 = a3;
    v2->f0x2c_8 = 0;
    v2->f0x2d_32 = pshufb(v5, 0xc080400) & u128(0x101010101010101, 0x101010101010101);
    v2->f0x31_8 = v4;
    return;
}

void sub_1429e28e0(uint32_t a1)
{
    if (*(uint32_u *)&g_14a4a7ed0 == a1) {
        sub_141b83490(0);
    }
    if (*(uint32_u *)&g_14a4a7f10 == a1) {
        sub_141b83490(1);
    }
    if (*(uint32_u *)&g_14a4a7f50 == a1) {
        sub_141b83490(2);
    }
    if (*(uint32_u *)&g_14a4a7f90 == a1) {
        sub_141b83490(3);
    }
    if (*(uint32_u *)&g_14a4a7fd0 == a1) {
        sub_141b83490(4);
    }
    if (*(uint32_u *)&g_14a4a8010 == a1) {
        sub_141b83490(5);
    }
    if (*(uint32_u *)&g_14a4a8050 == a1) {
        sub_141b83490(6);
    }
    if (*(uint32_u *)&g_14a4a8090 == a1) {
        sub_141b83490(7);
    }
    if (*(uint32_u *)&g_14a4a80d0 == a1) {
        sub_141b83490(8);
    }
    if (*(uint32_u *)&g_14a4a8110 == a1) {
        sub_141b83490(9);
    }
    if (*(uint32_u *)&g_14a4a8150 == a1) {
        sub_141b83490(10);
    }
    if (*(uint32_u *)&g_14a4a8190 == a1) {
        sub_141b83490(11);
    }
    if (*(uint32_u *)&g_14a4a81d0 == a1) {
        sub_141b83490(12);
    }
    if (*(uint32_u *)&g_14a4a8210 == a1) {
        sub_141b83490(13);
    }
    if (*(uint32_u *)&g_14a4a8250 == a1) {
        sub_141b83490(14);
    }
    if (*(uint32_u *)&g_14a4a8290 != a1) {
        return;
    }
    sub_141b83490(15); return;
}

void sub_1429e2a10(uint32_t a1)
{
    if (*(uint32_u *)&g_14a4a7ed0 == a1) {
        *(uint8_t *)&g_14a4a7efc = 0;
    }
    if (*(uint32_u *)&g_14a4a7f10 == a1) {
        *(uint8_t *)&g_14a4a7f3c = 0;
    }
    if (*(uint32_u *)&g_14a4a7f50 == a1) {
        *(uint8_t *)&g_14a4a7f7c = 0;
    }
    if (*(uint32_u *)&g_14a4a7f90 == a1) {
        *(uint8_t *)&g_14a4a7fbc = 0;
    }
    if (*(uint32_u *)&g_14a4a7fd0 == a1) {
        *(uint8_t *)&g_14a4a7ffc = 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14a4a8010 == a1), 0)) {
        *(uint8_t *)&g_14a4a803c = 0;
    }
    if (*(uint32_u *)&g_14a4a8050 == a1) {
        *(uint8_t *)&g_14a4a807c = 0;
    }
    if (*(uint32_u *)&g_14a4a8090 == a1) {
        *(uint8_t *)&g_14a4a80bc = 0;
    }
    if (*(uint32_u *)&g_14a4a80d0 == a1) {
        *(uint8_t *)&g_14a4a80fc = 0;
    }
    if (*(uint32_u *)&g_14a4a8110 == a1) {
        *(uint8_t *)&g_14a4a813c = 0;
    }
    if (*(uint32_u *)&g_14a4a8150 == a1) {
        *(uint8_t *)&g_14a4a817c = 0;
    }
    if (*(uint32_u *)&g_14a4a8190 == a1) {
        *(uint8_t *)&g_14a4a81bc = 0;
    }
    if (*(uint32_u *)&g_14a4a81d0 == a1) {
        *(uint8_t *)&g_14a4a81fc = 0;
    }
    if (*(uint32_u *)&g_14a4a8210 == a1) {
        *(uint8_t *)&g_14a4a823c = 0;
    }
    if (*(uint32_u *)&g_14a4a8250 == a1) {
        *(uint8_t *)&g_14a4a827c = 0;
    }
    if (*(uint32_u *)&g_14a4a8290 == a1) {
        *(uint8_t *)&g_14a4a82bc = 0;
    }
    return;
}

uint64_t sub_1429e2ba0(uint32_t a1)
{
    v256_t v1, v2, v3, v4, v5, v6, v7;
    uint32_t v8;

    v1 = zext256_32(*(uint32_u *)&g_14a4a7fd0);
    v2 = zext256_32(*(uint32_u *)&g_14a4a8010);
    v3 = zext256_32(*(uint32_u *)&g_14a4a8050);
    v4 = zext256_32(*(uint32_u *)&g_14a4a8090);
    v5 = zext256_32(a1);
    v6 = v_shuffle32x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = concat256_128(v_truncsats32to16x8(v_eq32x8(concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)&g_14a4a81d0, *(uint32_u *)&g_14a4a8210, 32, 32), *(uint32_u *)&g_14a4a8250, 64, 32), *(uint32_u *)&g_14a4a8290, 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)&g_14a4a80d0, *(uint32_u *)&g_14a4a8110, 32, 32), *(uint32_u *)&g_14a4a8150, 64, 32), *(uint32_u *)&g_14a4a8190, 96, 32)), v6)), v_truncsats32to16x8(v_eq32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(insert128(insert128(insert128(*(uint128_t *)&g_14a4a7ed0, *(uint32_u *)&g_14a4a7f10, 32, 32), *(uint32_u *)&g_14a4a7f50, 64, 32), *(uint32_u *)&g_14a4a7f90, 96, 32)), v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v6)));
    v8 = movemask8x32(v_shuffle64x4(v7, v7, 0, 2, 1, 3));
    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v8 != 0);
}
