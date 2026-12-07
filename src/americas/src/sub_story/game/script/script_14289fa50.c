#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14289fa50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/stats/stats_140470a60.h"
#include "americas/src/sub_story/game/streaming/streaming_140fee0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fee1b0.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/scene/scene_141580e80.h"
#include "americas/src/sub_story/game/audio/audio_141cd5270.h"
#include "americas/src/sub_story/game/renderer/PlayerCrossSlot.h"
#include "americas/src/sub_story/game/network/network_14221fd80.h"
#include "americas/src/sub_story/game/network/network_1428723e0.h"
#include "americas/src/sub_story/game/script/script_142876f60.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0270.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0410.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/system/system_144e9b640.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/audio/audio_1458367e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a29f90.h"
#include "americas/src/sub_story/game/script/script_145a635d0.h"

int8_t sub_14289fa50(struct s_14289fa50_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint64_t v7;

    v1 = a1->f0x10_32;
    if (v1 > 10) {
        return (a1->f0x8_32 & 0xfffffffd) == 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_14289a270(4);
        if ((uint8_t)sub_14289a290(3, __noarg, __noarg, __noarg) == 0) {
            a1->f0x10_64 = 0x200000009;
        } else {
            a1->f0x10_32 = 1;
        }
        break;
    case 1:
        v2 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14289a2b0)(168);
        if (__builtin_expect(!!(v2 == 2), 1)) {
            a1->f0x10_64 = 0x200000009;
        } else if (v2 == 0) {
            a1->f0x10_32 = 2;
        }
        break;
    case 2:
        if ((uint8_t)sub_14289a2c0(0) != 0) {
            v3 = 3;
        } else {
            a1->f0x14_32 = 2;
            v3 = 9;
        }
        a1->f0x10_32 = v3;
        break;
    case 3:
        if (*(uint8_t *)&g_1478b28b0 == 0) {
            if (*(uint8_t *)&g_1478b28b1 != 1) {
                a1->f0x10_64 = 0x200000009;
            } else {
                a1->f0x10_32 = 4;
            }
        }
        break;
    case 4:
        if ((uint8_t)sub_14289a320(16) == 0) {
            a1->f0x10_64 = 0x200000009;
        } else {
            a1->f0x10_32 = 5;
        }
        break;
    case 5:
        v4 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14289a370)(168);
        if (v4 == 2) {
            a1->f0x10_64 = 0x200000009;
        } else if (v4 == 0) {
            sub_14289a390(4);
            a1->f0x10_32 = 6;
        }
        break;
    case 6:
        v5 = (uint32_t)sub_14289a3f0(4);
        if (v5 == 2) {
            a1->f0x10_64 = 0x200000009;
        } else if (v5 == 0) {
            a1->f0x10_32 = 7;
        }
        break;
    case 7:
        v6 = (uint32_t)sub_14289a430(4);
        if (v6 == 2) {
            a1->f0x10_64 = 0x200000009;
        } else if (v6 == 0) {
            *(uint32_u *)&g_1478b4ac4 = (uint32_t)sub_14289a450(4);
            ((void (*)(FD_ANYARGS))sub_14289fc20)(4);
            a1->f0x10_32 = 8;
        }
        break;
    case 8:
        ((__regs_t (*)(FD_ANYARGS))sub_14289fc60)(g_1467513a8,   &v7);
        if ((uint32_t)v7 == 2) {
            a1->f0x10_64 = 0x200000009;
        } else if ((uint32_t)v7 == 0) {
            a1->f0x10_64 = 9;
        }
        break;
    case 9:
        sub_14289b440(4);
        sub_1458367e0();
        sub_14289b980(4);
        a1->f0x10_32 = 10;
        break;
    case 10:
        if (*(uint8_t *)&g_1478b4ab0 == 1) {
            if (a1->f0x14_32 != 2) {
                a1->f0x8_32 = 0;
            } else {
                a1->f0x8_32 = 2;
            }
        }
        break;
    default:
        __unreachable();
    }
    return (a1->f0x8_32 & 0xfffffffd) == 0;
}

void sub_14289fc20(void)
{
    if ((*(uint32_u *)&g_1478b2c88 | *(uint32_u *)&g_149df77c4) == 0) {
        *(uint32_u *)&g_1478b2cbc = 0;
        *(uint32_u *)&g_1478b2cc0 = 0;
        sub_142894210(8);
        ((void (*)(FD_ANYARGS))sub_142893d00)(8);
        *(uint32_u *)&g_1478b2c88 = 1;
    }
    return;
}

__regs_t sub_14289fc60(void)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = *(uint32_u *)&g_1478b2c88;
    v2 = *(int32_u *)(g_1467513d4 + (v1 << 2)) + (uint64_t)g_1467513d4;
    switch (v1) {
    case 0:
    L_b20:
        return __regs(  v1,   xmm0);
    case 1:
        v3 = ((int32_t (*)(FD_ANYARGS))sub_14289fd50)(g_1467513d4,   &xmm0);
        *(uint32_u *)&g_1478b2c88 = v3;
        return __regs(  1,   xmm0);
    case 2:
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_14289fd90)(212,   &xmm0);
        *(uint32_u *)&g_1478b2c88 = v3;
        return __regs(  1,   xmm0);
    case 3:
        v3 = ((int32_t (*)(FD_ANYARGS))sub_14289fdc0)(212,   &xmm0);
        *(uint32_u *)&g_1478b2c88 = v3;
        return __regs(  1,   xmm0);
    case 4:
        v3 = ((int32_t (*)(FD_ANYARGS))sub_14289fe20)(212);
        *(uint32_u *)&g_1478b2c88 = v3;
        return __regs(  1,   xmm0);
    case 5:
        v3 = ((int32_t (*)(FD_ANYARGS))sub_14289fe80)(212,   &xmm0);
        *(uint32_u *)&g_1478b2c88 = v3;
        return __regs(  1,   xmm0);
    case 6:
        v3 = ((int32_t (*)(FD_ANYARGS))sub_14289fec0)(212,   &xmm0);
        *(uint32_u *)&g_1478b2c88 = v3;
        return __regs(  1,   xmm0);
    case 7:
        ((void (*)(FD_ANYARGS))sub_14289ff00)(212);
        v3 = 8;
        xmm0 = __clobbered_xmm0;
        *(uint32_u *)&g_1478b2c88 = v3;
        return __regs(  1,   xmm0);
    case 8:
        v3 = ((int32_t (*)(FD_ANYARGS))sub_14289ff30)(212,   &xmm0);
        *(uint32_u *)&g_1478b2c88 = v3;
        return __regs(  1,   xmm0);
    case 9:
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_1428a0040)(212);
        *(uint32_u *)&g_1478b2c88 = v3;
        return __regs(  1,   xmm0);
    case 10:
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_1428a0090)(212,   &xmm0);
        *(uint32_u *)&g_1478b2c88 = v3;
        return __regs(  1,   xmm0);
    case 11:
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_1428a00b0)(212,   &xmm0);
        *(uint32_u *)&g_1478b2c88 = v3;
        return __regs(  1,   xmm0);
    case 12:
        v3 = 14;
        *(uint32_u *)&g_1478b2c88 = v3;
        return __regs(  1,   xmm0);
    case 13:
        *(uint32_u *)&g_1478b2c88 = (uint32_t)sub_1428a00f0(0);
        xmm0 = __clobbered_xmm0;
        goto L_b6;
    case 14:
        *(uint32_u *)&g_1478b2c88 = (uint32_t)sub_1428a00f0(1);
        xmm0 = __clobbered_xmm0;
        break;
    case 15:
        goto L_b6;
    case 16:
        break;
    default:
        __indirect_jump(__undef64(),   v1,   g_1467513d4,   v2,   r8,   r9,   r10,   r11);
    }
    if ((uint32_t)sub_1428a0120(1) != 0) {
        v1 = 1;
        goto L_b20;
    }
    sub_142894210(0);
    v1 = 2;
    goto L_b20;
L_b6:
    v4 = (uint32_t)sub_1428a0120(0);
    *(uint32_u *)&g_1478b2c88 = v4;
    if (v4 != 0) {
        v1 = 1;
        goto L_b20;
    }
    sub_142894210(0);
    v1 = 0;
    goto L_b20;
}

int32_t sub_14289fd50(void)
{
    uint64_t v1;
    uint32_t v2;

    ((__regs_t (*)(FD_ANYARGS))sub_142893d60)(  &v1);
    if ((uint32_t)v1 == 0) {
        v2 = 2;
    } else if ((uint32_t)v1 != 2) {
        v2 = 1;
    } else {
        v2 = (uint32_t)(*(uint32_u *)&g_14692cf10 == 22) | 0xc;
    }
    return v2;
}

uint64_t sub_14289fd90(void)
{
    sub_142893d20(1);
    return (uint64_t)((uint8_t)sub_14289b4f0(4, (__clobbered_rdx & 0xffffffffffffff00) | 1) ^ 1) * 9 + 3;
}

int32_t sub_14289fdc0(void)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14289b510(4);
    if (!(v1 == 2)) {
        if (v1 != 0) {
            return 3;
        }
        if ((uint8_t)sub_14289b530(4) != 0) {
            return 4;
        }
        sub_1428948b0(21);
        sub_14289b550(4);
    } else {
        sub_1428948b0(20);
    }
    return 12;
}

int32_t sub_14289fe20(void)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_14289b570(4);
    if (v1 == 1) {
        return 4;
    }
    if (!(v1 == 3)) {
        if (v1 == 2) {
            sub_1428948b0(21);
            sub_14289b550(4);
        }
        v2 = 12;
    } else {
        sub_14289b550(4);
        v2 = 9;
    }
    return v2;
}

int32_t sub_14289fe80(void)
{
    uint32_t v1;

    if ((uint8_t)sub_14289b5c0(&g_1478b2c90, *(uint32_u *)&g_1478b2cb8, 1) != 0) {
        v1 = 6;
    } else {
        sub_1428948b0(10);
        v1 = 12;
    }
    return v1;
}

int32_t sub_14289fec0(void)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_14289b630(&g_1478b2c90);
    if (v1 == 0) {
        v2 = 7;
    } else if (v1 != 2) {
        v2 = 6;
    } else {
        sub_1428948b0(10);
        v2 = 12;
    }
    return v2;
}

void sub_14289ff00(void)
{
    *(uint32_u *)&g_1478b2cc4 = *(uint32_u *)&g_1478b2cc4 + 1;
    *(uint16_u *)&g_1478b2c3b = 512;
    *(uint8_t *)&g_1478b2c3d = 5;
    sub_1450f6bb0(&g_1478b2c30); return;
}

int32_t sub_14289ff30(void)
{
    int64_t v1, v3, v5, v8, v9;
    uint32_t v2, v6, v7;
    bool v4, v10;
    uint64_t local_28;

    v1 = *(uint64_u *)&g_1478b2c80;
    for (;;) {
        if (v1 < 4294967296) {
            v2 = 8;
            break;
        }
        v3 = atomic_cas64((uint64_t)&g_1478b2c80, (uint64_t)v1, (uint64_t)(v1 + -4294967296));
        v4 = v1 == v3;
        v5 = v4 ? v1 : v3;
        if (v1 == v5) {
            ((void (*)(FD_ANYARGS))sub_144e9b640)(&g_1478b2c58, 0);
            v6 = *(uint32_u *)&g_1478b2c74;
            *(uint32_u *)&g_1478b2c74 = v6 + 1;
            if (v6 == 0) {
                *(uint32_u *)&g_1478b2c74 = 0;
            }
            v7 = *(uint32_u *)(g_1478b2c50 + ((int64_t)*(int32_u *)&g_1478b2c74 << 2));
            *(uint32_u *)&g_1478b2c78 = *(uint32_u *)&g_1478b2c78 - 1;
            sub_144e9b630(&g_1478b2c58);
            v8 = *(uint64_u *)&g_1478b2c48;
            local_28 = v8;
            for (;;) {
                if (v8 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_1478b2c48, 1, &local_28) != 0) break;
                    v8 = local_28;
                } else {
                    v9 = atomic_cas64((uint64_t)&g_1478b2c48, (uint64_t)v8, (uint64_t)(v8 + 4294967296));
                    v10 = v8 == v9;
                    v8 = v10 ? v8 : v9;
                    if (local_28 == (uint64_t)v8) break;
                    local_28 = v8;
                }
            }
            if (v7 == 0) {
                v2 = 12;
                break;
            }
            *(uint32_u *)&g_1478b2cc0 = v7;
            v2 = 10;
            break;
        }
        v1 = v5;
    }
    return v2;
}

uint64_t sub_1428a0040(void)
{
    uint64_t v1, v2;
    uint32_t v3;

    if ((uint8_t)sub_1428a02f0() != 1) {
        v1 = 10;
    } else {
        *(uint32_u *)&g_1478b2cbc = (uint32_t)sub_14289a450(4);
        v2 = sub_14289b5a0(4);
        v3 = (uint32_t)sub_142220310((uint32_t)v2);
        *(uint32_u *)&g_1478b2cb8 = v3;
        v1 = (uint64_t)(v3 == 0) * 5 + 5;
    }
    return v1;
}

uint64_t sub_1428a0090(void)
{
    return (uint64_t)((uint32_t)sub_1428a01b0() == 2) * 3 + 11;
}

uint64_t sub_1428a00b0(void)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_1428a0140();
    if (v1 == 0) {
        v2 = 13;
    } else if (v1 != 2) {
        v2 = 11;
    } else {
        v2 = ((uint64_t)(*(uint32_u *)&g_14692cf10 == 22) << 1) + 12;
    }
    return v2;
}

int32_t sub_1428a00f0(uint8_t a1)
{
    sub_14289b440(4);
    sub_14289b980(4);
    return (uint32_t)a1 + 15;
}

int32_t sub_1428a0120(uint8_t a1)
{
    return *(uint8_t *)&g_1478b4ab0 == 0 ? (uint32_t)a1 + 15 : 0;
}

int32_t sub_1428a0140(void)
{
    uint32_t v1;
    uint8_t local_9[1];

    if (__builtin_expect(!!((uint8_t)sub_1428d47b0(*(uint32_u *)&g_1478cce28, local_9) == 0), 1)) {
        return 1;
    }
    sub_1428d47d0(*(uint32_u *)&g_1478cce28);
    if (__builtin_expect(!!((uint8_t)sub_142894140() == 0), 0)) {
        if (__builtin_expect(!!((uint32_t)sub_145a635d0(*(uint32_u *)&g_1478cce28) != 1), 1)) {
            return 0;
        }
        v1 = 10;
    } else {
        v1 = 22;
    }
    sub_1428948b0(v1);
    return 2;
}

int32_t sub_1428a01b0(void)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    uint8_t local_288[32];
    uint8_t local_118[256];

    if (__builtin_expect(!!((uint8_t)sub_142894140() == 0), 1)) {
        sub_1428a0280(local_118);
        sub_1428d0270(local_288, 9, &g_1478b27c0, local_118);
        v2 = *(uint32_u *)&g_1478b2cc0;
        v1 = *(uint32_u *)&g_1478b2cbc;
        if ((uint8_t)sub_14289bad0(4) != 0) {
            if ((uint8_t)sub_14289bbf0(4) != 0) {
                *(uint32_u *)&local_288[28] = v1;
                *(uint32_u *)&local_288[24] = v2;
                v3 = sub_14289a450(4);
                v4 = sub_14289bcb0(4);
                if ((uint8_t)sub_1428d4790(*(uint32_u *)&g_1478cce28, local_288, v4, (uint32_t)v3) != 0) {
                    return 0;
                }
            }
        }
        v5 = 9;
    } else {
        v5 = 22;
    }
    sub_1428948b0(v5);
    return 2;
}

void sub_1428a0280(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return;
    }
    if ((uint8_t)sub_141cd5270(0xe4a97514) == 0) {
        sub_145a29f90(a1, "Cross Slot Save"); return;
    }
    v1 = (void *)sub_1410fbf80(0xe4a97514, 1);
    v2 = strlen(v1);
    sub_142897220(v1, (uint32_t)v2, a1, 128); return;
}

int8_t sub_1428a02f0(void)
{
    return *(uint8_t *)&g_1478b25d4;
}
