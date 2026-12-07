#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/scene/scene_140536920.h"
#include "americas/src/sub_story/game/network/network_140ec2630.h"
#include "americas/src/sub_story/game/peds/peds_141306b80.h"
#include "americas/src/sub_story/game/network/network_142cbe830.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_14054aff0(void *a1, uint32_t a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a1 + 16;
    if (__builtin_expect(!!((uint32_t)sub_14054b070(v1, a2) != 2), 0)) {
        v2 = 0;
    } else {
        sub_14054b040(v1);
        sub_1453085a0(a1 + 64);
        sub_14054b410(v1);
        v3 = sub_14054b070(v1, __noarg);
        v2 = (uint32_t)v3 == 2;
    }
    return v2;
}

void sub_14054b040(struct s_14054b040_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x110_64;
    if (v1 != 0) {
        a1->f0x150_64 = v1 + 4576;
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563) = 1;
    }
    return;
}

int32_t sub_14054b070(struct s_14054b070_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    a1->f0x27c_32 = 0;
    a1->f0x280_8 = 0;
    if ((uint8_t)sub_14054b150(a1, a2) != 0) {
        v1 = sub_144f01400(*(uint32_u *)(a1->f0x58_64 + 156));
        sub_14054b130(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 608), v1);
    }
    if (__builtin_expect(!!((uint8_t)sub_14054b1f0(a1) == 0), 0)) {
        a1->f0x278_32 = 0;
        v2 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_14054b260(a1) == 0), 0)) {
            v3 = a1->f0x278_32;
            sub_14054b360(a1, 1);
            if (v3 == 2) {
                sub_141307020(a1);
            }
        } else {
            sub_14054b360(a1, 2);
        }
        v2 = a1->f0x278_32;
    }
    return v2;
}

int32_t sub_14054b130(struct s_140054d50_0 *a1, void *a2)
{
    struct s_14054b130_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab058;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

int8_t sub_14054b150(struct s_14054b150_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    struct s_14054b150_32 *v2;

    if ((uint8_t)sub_14054b1e0(a1->f0x288_64, (a2 & 0xffffffffffffff00) | a1->f0x290_8) != 0) {
        return 1;
    }
    if ((uint8_t)sub_14054b1f0(a1) != 0) {
        return 1;
    }
    if (a1->f0x388_32 != 0) {
        return 1;
    }
    v1 = a1->f0x90_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return sub_14054b4b0(a1);
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            if (v2->f0x0_64 != 0) {
                return 1;
            }
        }
    }
    return sub_14054b4b0(a1);
}

int8_t sub_14054b1e0(uint64_t a1, uint32_t a2)
{
    return sub_14054b210(a1, a2);
}

int8_t sub_14054b1f0(struct s_144f01450_0 *a1)
{
    bool v1;

    v1 = sub_144f01450(a1) != 0;
    return v1;
}

int8_t sub_14054b210(uint64_t a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a2 - 4;
    if ((uint8_t)v1 <= 252) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)a2 == 3), 1)) {
    } else if ((uint8_t)a2 != 1) {
        sub_1457d1ec0(&g_146cb4b08, 1, 113, 0xfe25ef42);
        return 0;
    }
    return a1 != 0;
}

int32_t sub_14054b260(struct s_14054b260_0 *a1)
{
    struct s_14054b260_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint32_t local_14;

    v1 = (struct s_14054b260_32 *)sub_144f01450(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((a1->f0x5a1_8 & 4) != 0 || (v1->f0x12dc_8 & 1) != 0) {
        return 0;
    }
    v2 = v1->f0x1340_32;
    if (v2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_14054b310(v2, 1) != 0), 0)) {
            sub_14054b2f0(v2);
            return 0;
        }
    }
    v3 = sub_144f3ae20(v1->f0xfa4_32, v1->f0xfa8_64);
    if (v3 == 0) {
        sub_14054b340(v1, &local_14);
        v4 = local_14;
    } else {
        v4 = *(uint32_u *)v3;
    }
    if ((uint32_t)v4 != 0) {
        return sub_14054b2f0(v4);
    }
    return 0;
}

int8_t sub_14054b2f0(uint32_t a1)
{
    struct s_14054b2f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14054b2f0_32 *)sub_142cbe830(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_8;
    }
    return v2;
}

int8_t sub_14054b310(uint32_t a1, uint32_t a2)
{
    struct s_14054b310_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_14054b310_32 *)sub_142cbe830(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_64;
        v2 = (v3 >> ((uint64_t)a2 & 0x3f)) & 1;
    }
    return v2;
}

void sub_14054b340(struct s_14054b340_0 *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)((a1->f0x12d8_32 >> 27) & 1 ? (uint64_t)a1 + 3976 : (uint64_t)a1 + 4016);
    return;
}

void sub_14054b360(struct s_14054b360_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_14054b360_36 *v2;
    uint32_t v3;

    if (a1->f0x278_32 == a2) {
        return;
    }
    v1 = sub_144f01400(*(uint32_u *)(a1->f0x58_64 + 156));
    sub_14054b130(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 616), v1);
    v2 = *(ptr_u *)(*(uint64_u *)&g_14ab760a0 + 1088);
    if (a2 != 2) {
        sub_14054b130(v2->f0x270_64, v1);
        v3 = 1;
    } else {
        sub_14054b130(v2->f0x278_64, v1);
        v3 = 2;
    }
    a1->f0x278_32 = v3;
    sub_145309ff0((void *)a1 + 48, 0); return;
}

void sub_14054b410(struct s_14054b410_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x110_64;
    if (v1 != NULL) {
        sub_14054b460(v1 + 4576);
    }
    a1->f0x150_64 = 0;
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563) = 0;
    return;
}

void sub_14054b460(struct s_14054b460_0 *a1)
{
    sub_14054b480(a1);
    a1->f0xc_32 = 0xffffffff;
    return;
}

void sub_14054b480(struct s_14054b480_0 *a1)
{
    int32_t v1;

    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563) == 1) {
        v1 = a1->f0x8_32;
        if (v1 != -1) {
            sub_140ec2640(a1, (void *)a1 + ((int64_t)v1 << 2)); return;
        }
    }
    return;
}

int8_t sub_14054b4b0(struct s_14054b4b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5, v7, v9, v11, v13, v14, v15;
    void *v3, *v4, *v6, *v8, *v10, *v12;

    v1 = a1->f0x614_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = (uint64_t)v1 * 1840;
    v3 = (void *)a1 + 1568;
    v4 = v3;
    v5 = v2;
    do {
        if (__builtin_expect(!!(*(uint32_u *)(v4 + 64) == 0), 0)) {
            if (*(uint32_u *)(v4 + 132) == 0) break;
            return (v5 & 0xffffffffffffff00) | 1;
        }
        v4 = v4 + 1840;
        v5 = v5 - 1840;
    } while (v5 != 0);
    v6 = v3;
    v7 = v2;
    do {
        if (__builtin_expect(!!(*(uint32_u *)(v6 + 64) == 1), 0)) {
            if (*(uint32_u *)(v6 + 132) == 0) break;
            return (v7 & 0xffffffffffffff00) | 1;
        }
        v6 = v6 + 1840;
        v7 = v7 - 1840;
    } while (v7 != 0);
    v8 = v3;
    v9 = v2;
    do {
        if (*(uint32_u *)(v8 + 64) == 2) {
            if (*(uint32_u *)(v8 + 132) == 0) break;
            return (v9 & 0xffffffffffffff00) | 1;
        }
        v8 = v8 + 1840;
        v9 = v9 - 1840;
    } while (v9 != 0);
    v10 = v3;
    v11 = v2;
    do {
        if (*(uint32_u *)(v10 + 64) == 3) {
            if (*(uint32_u *)(v10 + 132) == 0) break;
            return (v11 & 0xffffffffffffff00) | 1;
        }
        v10 = v10 + 1840;
        v11 = v11 - 1840;
    } while (v11 != 0);
    v12 = v3;
    v13 = v2;
    for (;;) {
        if (*(uint32_u *)(v12 + 64) != 4) goto continue_14054b559;
        v14 = (v13 & 0xffffffffffffff00) | 1;
        if (*(uint32_u *)(v12 + 132) != 0) {
            return v14;
        }
        break;
    continue_14054b559:
        v14 = v13 - 1840;
        if (v13 != 1840) {
            v12 = v12 + 1840;
            v13 = v14;
        } else {
            break;
        }
    }
    for (; *(uint32_u *)(v3 + 64) != 5; v2 = v15) {
        v3 = v3 + 1840;
        v15 = v2 - 1840;
        if (v2 == 1840) {
            return 0;
        }
    }
    if (*(uint32_u *)(v3 + 132) != 0) {
        return (v14 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
