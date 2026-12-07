#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140471fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031190.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/script/script_1403d0d60.h"
#include "americas/src/sub_story/game/network/network_14079e990.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/system/system_144e35390.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff02c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450d7cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299260.h"
#include "americas/src/sub_story/game/system/system_1452992a0.h"
#include "americas/src/sub_story/game/audio/audio_1453c8610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140471fc0(void)
{
    void *v1;
    uint64_t v2, v3, v5, v7;
    struct s_140031190_0 *v4, *v8, *v13;
    struct s_140471fc0_38 *v6;
    struct s_140471fc0_44 *v9;
    uint8_t v10, v12;
    struct s_140471fc0_46 *v11;
    struct s_140471fc0_45 *v14;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1450cc310(*(uint64_u *)v2);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = *(ptr_u *)v3;
        }
        sub_1404722a0(v4);
    }
    sub_1453c8f20();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4328;
    v6 = *(ptr_u *)v5;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = 0xffffffff;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(ptr_u *)v5;
        }
        v7 = v6->f0x1c_32;
    }
    sub_1450cd8d0(v7);
    sub_1450d7cd0();
    sub_14079eee0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450ce8f0(*(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)v3;
    if (v8 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = *(ptr_u *)v3;
        }
        sub_140472690(v8);
    }
    sub_1450cf200();
    sub_1450cc450(*(uint64_u *)&g_148fc7130);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc360(*(uint64_u *)v2);
    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v10 = v9->f0x8_8;
    if (v10 == 0) {
        sub_1455db994();
        v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v12 = v11->f0x8_8;
    } else {
        v12 = v10;
    }
    v13 = *(ptr_u *)v3;
    if (v13 != NULL) {
        if (v12 == 0) {
            sub_1455db994();
            v13 = *(ptr_u *)v3;
        }
        sub_1404722b0(v13);
        v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v12 = v14->f0x8_8;
    }
    if (v12 == 0) {
        sub_1455db994();
    }
    sub_1450cc300(*(uint64_u *)v2);
    sub_1450cd150();
    return 1;
}

void sub_1404722a0(struct s_140031190_0 *a1)
{
    sub_1404722c0(a1); return;
}

void sub_1404722b0(struct s_140472440_0 *a1)
{
    sub_140472440(a1); return;
}

void sub_1404722c0(struct s_140031190_0 *a1)
{
    void *v1;
    uint64_t v2, v4, v7, v8, v9;
    uint8_t v3, v5;
    uint16_t v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)(g_1477aebf4 + (*(uint8_t *)v4 + (uint64_t)v3)) != 1) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v5 = *(uint8_t *)v2;
    }
    v6 = *(uint16_u *)&g_1477aec10;
    *(uint8_t *)(g_1477aebf4 + (*(uint8_t *)v4 + (uint64_t)v5)) = 0;
    if (v6 != 0) {
        v7 = sub_144e333c0();
        v8 = sub_144e35510();
        v9 = (uint32_t)v6 >> 2;
        sub_144ff02c0(a1, v6, v7, (uint32_t)v8, 48, 0);
        sub_144e2f870(a1, v6, 0);
        *(uint16_u *)((void *)a1 + (v9 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_140472440(struct s_140472440_0 *a1)
{
    uint32_t v1, v23;
    uint16_t v2, v4, v6, v11, v15, v19, v24;
    uint64_t v3, v5, v7, v8, v9, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22, v25;

    if (*(uint32_u *)&g_147c177c8 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147c177c8;
    v2 = *(uint16_u *)&g_148564480;
    if (v2 != 0) {
        v3 = (uint32_t)v2 >> 2;
        sub_144ff02c0(a1, v2, *(uint64_u *)&g_147c177c0, v1 * 336, 336, 0);
        sub_144e2f870(a1, v2, 0);
        *(uint16_u *)((void *)a1 + (v3 << 1) + 0x6200) = 0;
    }
    v4 = *(uint16_u *)&g_148564482;
    if (v4 != 0) {
        v5 = (uint32_t)v4 >> 2;
        sub_144ff02c0(a1, v4, *(uint64_u *)&g_147c177d0, *(uint32_u *)&g_147c177d8 * 176, 176, 0);
        sub_144e2f870(a1, v4, 0);
        *(uint16_u *)((void *)a1 + (v5 << 1) + 0x6200) = 0;
    }
    v6 = *(uint16_u *)&g_148564490;
    if (v6 != 0) {
        v7 = (uint32_t)v6 >> 2;
        v8 = *(uint64_u *)(*(uint64_u *)&g_147c177f0 + 40);
        v9 = (uint64_t)a1 + (v7 << 3) + 64;
        if (*(uint64_u *)v9 != v8) {
            *(uint64_u *)v9 = v8;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144e2f870(a1, v6, 0);
            *(uint16_u *)((void *)a1 + (v7 << 1) + 0x6200) = 0;
        }
    }
    v10 = sub_1450cf1e0();
    v11 = *(uint16_u *)&g_148564484;
    if (v11 != 0) {
        v12 = (uint32_t)v11 >> 2;
        v13 = (uint64_t)a1 + (v12 << 3) + 64;
        if (*(uint64_u *)v13 != v10) {
            *(uint64_u *)v13 = v10;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144e2f870(a1, v11, 0);
            *(uint16_u *)((void *)a1 + (v12 << 1) + 0x6200) = 0;
        }
    }
    v14 = sub_1450cf1f0();
    v15 = *(uint16_u *)&g_148564486;
    if (v15 != 0) {
        v16 = (uint32_t)v15 >> 2;
        v17 = (uint64_t)a1 + (v16 << 3) + 64;
        if (*(uint64_u *)v17 != v14) {
            *(uint64_u *)v17 = v14;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144e2f870(a1, v15, 0);
            *(uint16_u *)((void *)a1 + (v16 << 1) + 0x6200) = 0;
        }
    }
    v18 = sub_1450cf1d0();
    v19 = *(uint16_u *)&g_148564488;
    if (v19 != 0) {
        v20 = (uint32_t)v19 >> 2;
        v21 = (uint64_t)a1 + (v20 << 3) + 64;
        if (*(uint64_u *)v21 != v18) {
            *(uint64_u *)v21 = v18;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v19 & 3));
            sub_144e2f870(a1, v19, 0);
            *(uint16_u *)((void *)a1 + (v20 << 1) + 0x6200) = 0;
        }
    }
    v22 = *(uint64_u *)&g_147c17528;
    if (v22 != 0) {
        v23 = *(uint32_u *)&g_147c17530;
        if (v23 != 0) {
            v24 = *(uint16_u *)&g_148564494;
            if (v24 != 0) {
                v25 = (uint32_t)v24 >> 2;
                sub_144ff02c0(a1, v24, v22, v23, 44, 0);
                sub_144e2f870(a1, v24, 0);
                *(uint16_u *)((void *)a1 + (v25 << 1) + 0x6200) = 0;
            }
        }
    }
    return;
}

void sub_140472690(struct s_140031190_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;

    if ((uint8_t)sub_140472a20() == 0) {
        return;
    }
    sub_1452992a0(a1);
    sub_140472a30(a1);
    v1 = *(uint64_u *)&g_148f23c70;
    if (v1 != 0) {
        ((fn_t)v1)(a1);
    }
    v2 = *(uint64_u *)&g_148f23c78;
    if (v2 != 0) {
        ((fn_t)v2)(a1);
    }
    v3 = *(uint64_u *)&g_148f23c80;
    if (v3 != 0) {
        ((fn_t)v3)(a1);
    }
    v4 = *(uint64_u *)&g_148f23c88;
    if (v4 != 0) {
        ((fn_t)v4)(a1);
    }
    v5 = *(uint64_u *)&g_148f23c90;
    if (v5 != 0) {
        ((fn_t)v5)(a1);
    }
    v6 = *(uint64_u *)&g_148f23c98;
    if (v6 != 0) {
        ((fn_t)v6)(a1);
    }
    v7 = *(uint64_u *)&g_148f23ca0;
    if (v7 != 0) {
        ((fn_t)v7)(a1);
    }
    v8 = *(uint64_u *)&g_148f23ca8;
    if (v8 != 0) {
        ((fn_t)v8)(a1);
    }
    v9 = *(uint64_u *)&g_148f23cb0;
    if (v9 != 0) {
        ((fn_t)v9)(a1);
    }
    v10 = *(uint64_u *)&g_148f23cb8;
    if (v10 != 0) {
        ((fn_t)v10)(a1);
    }
    v11 = *(uint64_u *)&g_148f23cc0;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        ((fn_t)v11)(a1);
    }
    v12 = *(uint64_u *)&g_148f23cc8;
    if (v12 != 0) {
        ((fn_t)v12)(a1);
    }
    v13 = *(uint64_u *)&g_148f23cd0;
    if (v13 != 0) {
        ((fn_t)v13)(a1);
    }
    v14 = *(uint64_u *)&g_148f23cd8;
    if (v14 != 0) {
        ((fn_t)v14)(a1);
    }
    v15 = *(uint64_u *)&g_148f23ce0;
    if (v15 != 0) {
        ((fn_t)v15)(a1);
    }
    v16 = *(uint64_u *)&g_148f23ce8;
    if (v16 != 0) {
        ((fn_t)v16)(a1);
    }
    v17 = *(uint64_u *)&g_148f23cf0;
    if (v17 != 0) {
        ((fn_t)v17)(a1);
    }
    v18 = *(uint64_u *)&g_148f23cf8;
    if (v18 != 0) {
        ((fn_t)v18)(a1);
    }
    v19 = *(uint64_u *)&g_148f23d00;
    if (v19 != 0) {
        ((fn_t)v19)(a1);
    }
    v20 = *(uint64_u *)&g_148f23d08;
    if (v20 != 0) {
        ((fn_t)v20)(a1);
    }
    v21 = *(uint64_u *)&g_148f23d10;
    if (v21 != 0) {
        ((fn_t)v21)(a1);
    }
    v22 = *(uint64_u *)&g_148f23d18;
    if (v22 != 0) {
        ((fn_t)v22)(a1);
    }
    v23 = *(uint64_u *)&g_148f23d20;
    if (v23 != 0) {
        ((fn_t)v23)(a1);
    }
    v24 = *(uint64_u *)&g_148f23d28;
    if (v24 != 0) {
        ((fn_t)v24)(a1);
    }
    sub_145299260(24); return;
}

void sub_140472940(struct s_140031190_0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)&g_148f02de0;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        sub_144ff02c0(a1, v1, *(uint64_u *)(*(uint64_u *)&g_148f05d20 + 16), *(uint64_u *)&g_148f05d38 * *(uint64_u *)&g_148f05d30, 100, 0);
        sub_144e2f870(a1, v1, 0);
        *(uint16_u *)((void *)a1 + (v2 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_1404729b0(struct s_140031190_0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)&g_148fc72b8;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        sub_144ff02c0(a1, v1, *(uint64_u *)(*(uint64_u *)&g_148fca1f8 + 16), *(uint64_u *)&g_148fca210 * *(uint64_u *)&g_148fca208, 16, 0);
        sub_144e2f870(a1, v1, 0);
        *(uint16_u *)((void *)a1 + (v2 << 1) + 0x6200) = 0;
    }
    return;
}

int8_t sub_140472a20(void)
{
    return sub_140472af0();
}

void sub_140472a30(struct s_140031190_0 *a1)
{
    sub_140472b20(a1); return;
}

void sub_140472a40(struct s_140031190_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v4;

    v1 = *(uint16_u *)&g_148f05d84;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        sub_144ff02c0(a1, v1, *(uint64_u *)&g_148f05d90, *(uint64_u *)&g_148f05d88, 28, 0);
        sub_144e2f870(a1, v1, 0);
        *(uint16_u *)((void *)a1 + (v2 << 1) + 0x6200) = 0;
    }
    v3 = *(uint16_u *)&g_148f05d9c;
    if (v3 != 0) {
        v4 = (uint32_t)v3 >> 2;
        sub_144ff02c0(a1, v3, *(uint64_u *)&g_148f05da8, *(uint64_u *)&g_148f05da0, 0, 57);
        sub_144e2f870(a1, v3, 0);
        *(uint16_u *)((void *)a1 + (v4 << 1) + 0x6200) = 0;
    }
    return;
}

int8_t sub_140472af0(void)
{
    void *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    return *(uint8_t *)(g_1475eac1f + ((uint64_t)(*(uint8_t *)(v1 + 4368) + (uint32_t)*(uint8_t *)(v1 + 4756)) << 2)) & 1;
}

void sub_140472b20(struct s_140031190_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint16_u *)&g_1477ae3a0;
    if (v1 != 0) {
        v2 = sub_1450cee50();
        v3 = sub_1450cee40();
        v4 = (uint32_t)v1 >> 2;
        sub_144ff02c0(a1, v1, v2, (uint32_t)v3, 48, 0);
        sub_144e2f870(a1, v1, 0);
        *(uint16_u *)((void *)a1 + (v4 << 1) + 0x6200) = 0;
    }
    return;
}
