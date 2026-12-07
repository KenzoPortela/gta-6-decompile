#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/stats/stats_1400f51c0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8640.h"
#include "americas/src/sub_story/game/peds/peds_1404bdf60.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/streaming/streaming_140947f10.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/renderer/renderer_143b69630.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_140cdbe50(void)
{
    int16_t v1;
    uint32_t v2;

    v1 = *(uint16_u *)&g_14926e7fc;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        *(uint16_u *)&g_14926e7fe = *(uint16_u *)&g_14926e7fe + v1;
        *(uint16_u *)&g_14926e7fc = 0;
    }
    *(uint16_u *)&g_14926e800 = 0;
    *(uint8_t *)&g_14926abed = 0;
    sub_140cdbeb0();
    v2 = *(uint32_u *)&g_14a943788;
    if (__builtin_expect(!!(v2 - *(uint32_u *)&g_14926e7f8 > 9999), 0)) {
        *(uint32_u *)&g_14926e7f8 = v2;
    }
    return;
}

void sub_140cdbeb0(void)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint64_t v4;

    v1 = *(uint8_t *)&g_14a9ec598;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14926e7e4;
    v3 = (uint32_t)sub_145308bf0(v2) + 0x4e20;
    if (__builtin_expect(!!((uint32_t)sub_140cdbfa0(v2) > v3), 0)) {
        v4 = 0;
        sub_140cdc1b0(v4); return;
    }
    if (v1 == 2) {
        if (*(uint8_t *)&g_149283b51 == 1) {
            if ((uint8_t)sub_140cdbfb0() != 0) {
                return;
            }
            *(uint8_t *)&g_149283b51 = 0;
        }
        if (__builtin_expect(!!(*(int32_u *)(*(uint64_u *)&g_14aad3cd0 + 48) < 1), 0)) {
            v4 = (__clobbered_rcx & 0xffffffffffffff00) | 3;
            sub_140cdc1b0(v4); return;
        }
        if (*(uint32_u *)&g_14926e7e8 != 0) {
            return;
        }
        *(uint32_u *)&g_14926e7e8 = *(uint32_u *)&g_14a943788;
        return;
    }
    if (v1 != 3) {
        if (v1 != 1 || *(uint32_u *)&g_14926acb4 != 0) {
            return;
        }
        if ((*(uint8_t *)&g_14928e5f0 & 1) != 0) {
            return;
        }
        v4 = (__clobbered_rcx & 0xffffffffffffff00) | 2;
        sub_140cdc1b0(v4); return;
    }
    if ((uint32_t)sub_140cdbfa0(*(uint32_u *)&g_14926e7ec) <= 3000) {
        if (sub_140cdc050() != 0) {
            return;
        }
        if (sub_140cdc280() != 0) {
            return;
        }
    }
    v4 = 0;
    sub_140cdc1b0(v4); return;
}

int32_t sub_140cdbfa0(uint32_t a1)
{
    return sub_144dc06d0(a1, *(uint32_u *)&g_14a943768);
}

int32_t sub_140cdbfb0(void)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_149283b50 != 0 || *(uint8_t *)&g_14927f938 != 0) {
        return v1;
    }
    if ((uint8_t)sub_144e3f230(*(uint32_u *)&g_149274014, *(uint32_u *)&g_14927f940) != 0) {
        return v1;
    }
    if (*(uint32_u *)&g_14928250c != 0 || (*(uint32_u *)&g_149282404 | *(uint32_u *)&g_14928d7d4) != 0) {
        return v1;
    }
    v2 = *(uint32_u *)&g_14927f8ec;
    if (v2 == 0) {
        v1 = 0;
    } else {
        v4 = ((uint64_t)v2 << 3) - 8;
        v3 = *(ptr_u *)&g_14927f8f0;
        v5 = 0;
        for (;;) {
            v6 = sub_143b69630(*(uint64_u *)(v3 + v5));
            v1 = v6;
            if ((uint8_t)v6 != 0) {
                return v1;
            }
            if (v4 != v5) {
                v5 = v5 + 8;
            } else {
                break;
            }
        }
    }
    return v1;
}

uint64_t sub_140cdc050(void)
{
    struct s_140cdc050_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v8;
    void *v4, *v6;
    struct s_140cdc050_33 *v7;

    v1 = *(ptr_u *)&g_14a9ec8f0;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b8;
        v6 = v4 + v5 * v1->f0x8_32;
        v7 = *(ptr_u *)(v6 + 80);
        if (v7->f0x188_8 != 0 || v7->f0x194_32 != 0 || v7->f0x1a0_8 != 0) goto continue_b8;
        if ((uint8_t)sub_140cdc0e0(v6) != 0) {
            return (uint64_t)v6;
        }
        v1 = *(ptr_u *)&g_14a9ec8f0;
    continue_b8:
        v8 = v3 + 1;
        v3 = v8;
    } while ((uint32_t)v2 != v3);
    return 0;
}

int8_t sub_140cdc0e0(struct s_140cdc0e0_0 *a1)
{
    struct s_140cdc0e0_32 *v1;
    uint32_t v2, v4, v7, v9;
    struct s_140cdc0e0_34 *v3;
    uint64_t v5;
    struct s_140cdc0e0_33 *v6, *v8;

    v1 = (struct s_140cdc0e0_32 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x1b0_32;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((~v4 & v3->f0x30_32) == 0) {
                if (__builtin_expect(!!((v4 & 0x7fe0000) == (v2 & 0xfffe0000)), 0)) {
                    if (v3->f0x0_64 != 0) goto L_140cdc108;
                }
            }
        }
        if ((v1->f0x8_32 & 0xfffffffe) == 4) {
            v5 = sub_1453092b0(v1);
            if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
                return 1;
            }
            v6 = (struct s_140cdc0e0_33 *)a1->f0x40_64;
            if (v6 == NULL || v6->f0xb0_64 != 0) {
                return 0;
            }
            v7 = v6->f0x8_32 - 3;
            return v7 < 3;
        }
    }
L_140cdc108:
    v8 = (struct s_140cdc0e0_33 *)a1->f0x40_64;
    if (__builtin_expect(!!(v8 == NULL || v8->f0xb0_64 != 0), 1)) {
        return 0;
    }
    v9 = v8->f0x8_32 - 3;
    if (v9 < 3) {
        return 1;
    }
    return 0;
}

__regs_t sub_140cdc1b0(uint64_t a1)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t rax;
    uint128_t xmm0;
    uint64_t v1, v2;

    if (__builtin_expect(!!(*(uint8_t *)&g_14a9ec598 == (uint8_t)a1), 0)) {
        return __regs(  rax,   xmm0);
    }
    v1 = (uint8_t)a1;
    *(uint8_t *)&g_14a9ec598 = a1;
    v2 = *(int32_u *)(g_146759e30 + (v1 << 2)) + (uint64_t)g_146759e30;
    switch (v1) {
    case 0:
        return __tailcall(sub_140cdc240());
    case 1:
        return __tailcall(sub_140cdc260());
    case 2:
        rax = ((int8_t (*)(FD_ANYARGS))sub_140548150)(64, 48);
        if ((uint8_t)rax == 0) {
            *(uint8_t *)&g_149283b51 = 1;
            return __tailcall(((void (*)(FD_ANYARGS))sub_140cdc220)(64));
        }
        break;
    case 3:
        rax = sub_145308c40();
        *(uint32_u *)&g_14926e7ec = rax;
        break;
    default:
        __indirect_jump(__undef64(),   v2,   a1,   g_146759e30,   r8,   r9,   r10,   r11);
    }
    return __regs(  rax,   xmm0);
}

void sub_140cdc220(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_149283b50 == 0), 1)) {
        *(uint8_t *)&g_149283b50 = 1;
    }
    return;
}

void sub_140cdc240(void)
{
    *(uint16_u *)&g_14926e7d8 = 0;
    *(uint32_u *)&g_14926e7e8 = 0;
    return;
}

int32_t sub_140cdc260(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14926e7e8 = 0;
    v1 = sub_145308c40();
    *(uint32_u *)&g_14926e7e4 = v1;
    return v1;
}

uint64_t sub_140cdc280(void)
{
    struct s_140cdc280_32 *v1;
    int32_t v2;
    void *v3, *v4, *v9;
    uint32_t v5, v6, v7, v8, v11;
    struct s_140cdc280_33 *v10;

    v1 = *(ptr_u *)&g_14a9ec8f0;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)v1->f0x0_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v1->f0x28_64;
    v5 = v1->f0x30_32;
    v6 = v1->f0x8_32;
    v7 = 0;
    do {
        v8 = v7 & 0x1ffff;
        if ((~*(uint32_u *)(v4 + ((uint64_t)v8 << 2)) & v5) != 0) goto continue_140cdc2b9;
        v9 = v3 + v8 * v6;
        v10 = *(ptr_u *)(v9 + 56);
        if (__builtin_expect(!!(v10 != NULL && v10->f0x20c_8 != 0), 1)) {
            return (uint64_t)v9;
        }
    continue_140cdc2b9:
        v11 = v7 + 1;
        v7 = v11;
    } while ((uint32_t)v2 != v7);
    return 0;
}
