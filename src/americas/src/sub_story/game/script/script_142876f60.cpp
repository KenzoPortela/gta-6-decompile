#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142876f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/script/script_141cd6a20.h"
#include "americas/src/sub_story/game/renderer/PlayerCrossSlot.h"
#include "americas/src/sub_story/game/network/network_1428723e0.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/script_1428a0300.h"
#include "americas/src/sub_story/game/script/script_1428ad3e0.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"

uint64_t sub_142876f60(void)
{
    return ((struct class_1462fa930 *)((struct class_1462fa930 *)&g_1478b2488))->dtor();
}

uint64_t sub_142876f70(void)
{
    return ((struct class_1462fa930 *)((struct class_1462fa930 *)&g_1478b24f8))->dtor();
}

uint64_t sub_142876f80(void)
{
    return ((struct class_1462fa930 *)((struct class_1462fa930 *)&g_1478b2568))->dtor();
}

uint64_t sub_142876f90(void)
{
    return ((struct class_1462fa8d0 *)((struct class_1462fa8d0 *)&g_1478b25d8))->dtor();
}

uint64_t sub_142876fa0(void)
{
    return ((struct class_1462fa8d0 *)((struct class_1462fa8d0 *)&g_1478b2628))->dtor();
}

int32_t sub_142876fb0(void)
{
    return sub_14289d550();
}

uint64_t sub_142876fc0(struct s_142876fc0_0 *a1)
{
    struct s_142876fc0_32 *v1;

    v1 = (struct s_142876fc0_32 *)VCALL(a1, 1)(a1);
    if ((uint32_t)(uint64_t)v1 != 5) {
        if ((uint32_t)(uint64_t)v1 == 2) {
            v1 = (struct s_142876fc0_32 *)a1->f0x8_64;
            if (v1->f0x105_8 == 1 && v1->f0x100_32 == 1) {
                *(uint8_t *)&g_1478b2778 = 1;
                sub_14289d3b0();
                sub_14289d3c0();
                return sub_14289d3e0();
            }
        }
        return (uint64_t)v1;
    }
    sub_14289d3d0();
    return sub_14289d3e0();
}

void sub_142877020(void)
{
    struct s_142877020_32 *v1, *v2;
    bool v3;
    struct s_142877020_33 *v4;
    struct s_142877020_36 *v5;
    struct s_142877020_37 *v6;
    struct s_142877020_34 *v7;

    v1 = ((struct s_142877020_32 *)(*(ptr_u *)&g_1478b2880));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142877020_32 *)atomic_cas64((uint64_t)&g_1478b2880, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_142877020_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_1478b2860 && v4->f0x18_64 != (uint64_t)&g_1478b2860) {
            v4->f0x8_64 = *(uint64_u *)&g_1478b2870;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_142877020_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_1478b2860), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_1478b2870;
        *(uint64_u *)&g_1478b2870 = 0;
        v5 = (struct s_142877020_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_1478b2860) {
        *(uint64_u *)&g_1478b2878 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_1478b2878;
        v6 = (struct s_142877020_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1478b2870));
        *(ptr_u *)(*(uint64_u *)&g_1478b2878 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_1478b2878;
        *(uint128_u *)&g_1478b2870 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

void sub_142877110(void)
{
    struct s_1458fb770_0 *v1;

    v1 = ((struct s_1458fb770_0 *)(*(ptr_u *)&g_1478b28a8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(&g_1478b2888))); return;
    }
    return;
}

int32_t sub_142877130(void)
{
    return CloseHandle(((void *)(*(uint64_u *)&g_1478b2928)));
}

int32_t sub_142877140(void)
{
    return CloseHandle(((void *)(*(uint64_u *)&g_1478b29b0)));
}

int32_t sub_142877150(void)
{
    return CloseHandle(((void *)(*(uint64_u *)&g_1478b2a28)));
}

int32_t sub_142877160(void)
{
    return sub_142899e80(((struct s_141af2a80_0 *)(&g_1478b2c90)));
}

int32_t sub_142877170(void)
{
    return sub_142899e80(((struct s_141af2a80_0 *)(&g_1478b2ce8)));
}

void sub_142877180(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2d7c == 1) {
        v1 = 0;
        do {
            *(uint8_t *)(g_1478b2d7d + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 4);
    }
    return;
}

void sub_1428771b0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2d8f == 1) {
        v1 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(g_1478b2d9e + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1428771e0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2da7 == 1) {
        v1 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(g_1478b2db1 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877210(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2dbf == 1) {
        v1 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(g_1478b2dce + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877240(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2dde == 1) {
        v1 = 0;
        do {
            *(uint8_t *)(g_1478b2ddf + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 16);
    }
    return;
}

void sub_142877270(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2e02 == 1) {
        v1 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(g_1478b2e16 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1428772a0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2e23 == 1) {
        v1 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_1478b2e31 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1428772d0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2e3e == 1) {
        v1 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_1478b2e4c + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877300(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2e59 == 1) {
        v1 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_1478b2e67 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877330(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2e74 == 1) {
        v1 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_1478b2e82 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877360(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2e91 == 1) {
        v1 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(g_1478b2ea1 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877390(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2eb0 == 1) {
        v1 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(g_1478b2ec0 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1428773c0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2ecf == 1) {
        v1 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(g_1478b2edf + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1428773f0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2eee == 1) {
        v1 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(g_1478b2efe + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877420(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2f08 == 1) {
        v1 = 0;
        do {
            *(uint8_t *)(g_1478b2f09 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 8);
    }
    return;
}

void sub_142877450(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2f1b == 1) {
        v1 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(g_1478b2f26 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877480(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2f3c == 1) {
        v1 = 0xffffffffffffffea;
        do {
            *(uint8_t *)(g_1478b2f53 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1428774b0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2f5d == 1) {
        v1 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(g_1478b2f68 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1428774e0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2f73 == 1) {
        v1 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(g_1478b2f7f + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877510(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2f8d == 1) {
        v1 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(g_1478b2f9c + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877540(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2fa8 == 1) {
        v1 = 0;
        do {
            *(uint8_t *)(g_1478b2fa9 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 8);
    }
    return;
}

void sub_142877570(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2fba == 1) {
        v1 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(g_1478b2fc4 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1428775a0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2fd8 == 1) {
        v1 = 0xffffffffffffffec;
        do {
            *(uint8_t *)(g_1478b2fed + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1428775d0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b2ff4 == 1) {
        v1 = 0xfffffffffffffff9;
        do {
            *(uint8_t *)(g_1478b2ffc + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877600(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3007 == 1) {
        v1 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(g_1478b3013 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877630(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b301e == 1) {
        v1 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(g_1478b302a + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877660(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3037 == 1) {
        v1 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_1478b3045 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877690(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3054 == 1) {
        v1 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(g_1478b3064 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1428776c0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b306e == 1) {
        v1 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(g_1478b3079 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1428776f0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3085 == 1) {
        v1 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1478b3092 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877720(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b309e == 1) {
        v1 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1478b30ab + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877750(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b30b1 == 1) {
        v1 = 0xfffffffffffffffa;
        do {
            *(uint8_t *)(g_1478b30b8 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877780(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b30be == 1) {
        v1 = 0xfffffffffffffffa;
        do {
            *(uint8_t *)(g_1478b30c5 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1428777b0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b30d0 == 1) {
        v1 = 0;
        do {
            *(uint8_t *)(g_1478b30d1 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 8);
    }
    return;
}

void sub_1428777e0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b30e8 == 1) {
        v1 = 0;
        do {
            *(uint8_t *)(g_1478b30e9 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 8);
    }
    return;
}

void sub_142877810(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b30fa == 1) {
        v1 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(g_1478b3104 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877840(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3111 == 1) {
        v1 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_1478b311f + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877870(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3136 == 1) {
        v1 = 0xffffffffffffffe9;
        do {
            *(uint8_t *)(g_1478b314e + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1428778a0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b315a == 1) {
        v1 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1478b3167 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1428778d0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3171 == 1) {
        v1 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(g_1478b317c + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877900(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3188 == 1) {
        v1 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1478b3195 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877930(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b31a3 == 1) {
        v1 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(g_1478b31b2 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877960(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b31c2 == 1) {
        v1 = 0;
        do {
            *(uint8_t *)(g_1478b31c3 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 16);
    }
    return;
}

void sub_142877990(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b31df == 1) {
        v1 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1478b31ec + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1428779c0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b31f3 == 1) {
        v1 = 0xfffffffffffffff9;
        do {
            *(uint8_t *)(g_1478b31fb + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1428779f0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b320c == 1) {
        v1 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(g_1478b321e + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877a20(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b322a == 1) {
        v1 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1478b3237 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877a50(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b324c == 1) {
        v1 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(g_1478b3262 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877a80(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b326d == 1) {
        v1 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(g_1478b3279 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877ab0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b328b == 1) {
        v1 = 0xffffffffffffffee;
        do {
            *(uint8_t *)(g_1478b329e + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877ae0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b32b5 == 1) {
        v1 = 0xffffffffffffffe9;
        do {
            *(uint8_t *)(g_1478b32cd + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877b10(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b32db == 1) {
        v1 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(g_1478b32ea + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877b40(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b32fc == 1) {
        v1 = 0xffffffffffffffee;
        do {
            *(uint8_t *)(g_1478b330f + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877b70(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3321 == 1) {
        v1 = 0xffffffffffffffee;
        do {
            *(uint8_t *)(g_1478b3334 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877ba0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3349 == 1) {
        v1 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(g_1478b335f + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877bd0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3372 == 1) {
        v1 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(g_1478b3386 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877c00(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b33a4 == 1) {
        v1 = 0xffffffffffffffe2;
        do {
            *(uint8_t *)(g_1478b33c3 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877c30(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b33db == 1) {
        v1 = 0xffffffffffffffe8;
        do {
            *(uint8_t *)(g_1478b33f4 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877c60(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b340a == 1) {
        v1 = 0xffffffffffffffea;
        do {
            *(uint8_t *)(g_1478b3421 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877c90(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b342d == 1) {
        v1 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1478b343a + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877cc0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b344b == 1) {
        v1 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(g_1478b345d + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877cf0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3469 == 1) {
        v1 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1478b3476 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877d20(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3484 == 1) {
        v1 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(g_1478b3493 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877d50(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b34ab == 1) {
        v1 = 0xffffffffffffffe8;
        do {
            *(uint8_t *)(g_1478b34c4 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877d80(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b34da == 1) {
        v1 = 0xffffffffffffffea;
        do {
            *(uint8_t *)(g_1478b34f1 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877db0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3503 == 1) {
        v1 = 0xffffffffffffffee;
        do {
            *(uint8_t *)(g_1478b3516 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877de0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b352e == 1) {
        v1 = 0xffffffffffffffe8;
        do {
            *(uint8_t *)(g_1478b3547 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877e10(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3560 == 1) {
        v1 = 0xffffffffffffffe7;
        do {
            *(uint8_t *)(g_1478b357a + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877e40(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b358a == 1) {
        v1 = 0;
        do {
            *(uint8_t *)(g_1478b358b + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 16);
    }
    return;
}

void sub_142877e70(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b35b2 == 1) {
        v1 = 0xffffffffffffffe9;
        do {
            *(uint8_t *)(g_1478b35ca + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877ea0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b35e3 == 1) {
        v1 = 0xffffffffffffffe7;
        do {
            *(uint8_t *)(g_1478b35fd + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877ed0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3609 == 1) {
        v1 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1478b3616 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877f00(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3620 == 1) {
        v1 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(g_1478b362b + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877f30(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b363e == 1) {
        v1 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(g_1478b3652 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877f60(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3670 == 1) {
        v1 = 0xffffffffffffffe2;
        do {
            *(uint8_t *)(g_1478b368f + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877f90(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b36a4 == 1) {
        v1 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(g_1478b36ba + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877fc0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b36d9 == 1) {
        v1 = 0xffffffffffffffe1;
        do {
            *(uint8_t *)(g_1478b36f9 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142877ff0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3711 == 1) {
        v1 = 0xffffffffffffffe8;
        do {
            *(uint8_t *)(g_1478b372a + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
