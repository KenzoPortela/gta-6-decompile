#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1457c1320.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/renderer/renderer_14134ad30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1456b4730.h"

void sub_1457c1320(struct s_1457c1320_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_1457c13d0_1 *v3;

    if (a2 != 0) {
        v1 = a2;
    } else {
        v2 = (uint32_t)sub_1457c1380(a1->f0x250_64);
        if (v2 == 0) {
            return;
        }
        v1 = v2;
    }
    v3 = (struct s_1457c13d0_1 *)sub_144e7e0f0(sub_144ddb100(0), v1, 178);
    if (v3 == NULL) {
        return;
    }
    sub_1457c13d0(a1, v3, a2); return;
}

uint64_t sub_1457c1380(struct s_1457c1380_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   == 1), 0)) {
        v1 = 0x49828f5c;
    } else {
        v2 = a1->f0x8_32;
        if (__builtin_expect(!!(v2 == 0x94819c76), 0)) {
            v1 = 0xefdabd5f;
        } else {
            v1 = v2 == 0x86dc224c ? (uint32_t)0xeb94a81 : 0x2cbc449d;
        }
    }
    return v1;
}

void sub_1457c13d0(void *a1, struct s_1457c13d0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1457c13d0_32 *v2;
    void *v3;
    uint64_t local_20;

    local_20 = (uint64_t)a1;
    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return;
    }
    sub_140004b40(&g_14aa27c68);
    v1 = *(uint32_u *)&g_14aa27c90;
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_14aa27c88 + ((uint64_t)((uint32_t)(uint64_t)a1 % v1) << 3));
        for (; v2 != NULL; v2 = v2->f0xa0_64) {
            if (v2->f0x0_64 == (uint64_t)a1) goto L_b8;
        }
    }
    v2 = (struct s_1457c13d0_32 *)sub_1457c1480(&local_20);
    v2->f0x30_64 = (uint64_t)a1;
L_b8:
    v2->f0x40_32 = a3;
    v2->f0x38_64 = (uint64_t)a2;
    v3 = (void *)v2 + 68;
    sub_140891d20(v3, a2->f0x4_32, a2->f0x8_32, 0);
    sub_144d9dab0(&g_14aa27c68); return;
}

void *sub_1457c1480(void *a1)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v7, v8;
    void *v6;
    struct s_1457c1480_32 *v9;

    v1 = *(uint32_u *)&g_14aa27c90;
    if (v1 == 0) {
        sub_1457c15c0();
        v2 = *(uint32_u *)&g_14aa27c90;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)&g_14aa27c98 + 1;
    *(uint32_u *)&g_14aa27c98 = v3;
    if (__builtin_expect(!!(v3 == v2 && *(uint8_t *)&g_14aa27c9f != 0), 0)) {
        v4 = sub_1400f6200(v2);
        sub_1443e05b0((uint32_t)v4);
        v2 = *(uint32_u *)&g_14aa27c90;
    }
    v5 = *(uint64_u *)a1;
    v6 = *(ptr_u *)&g_14aa27c88;
    v7 = (uint64_t)((uint32_t)v5 % v2) << 3;
    v8 = *(uint64_u *)(v6 + v7);
    v9 = (struct s_1457c1480_32 *)sub_144f97130(176);
    if (v9 != NULL) {
        v9->f0x0_64 = v5;
        sub_1457c1550((void *)v9 + 16);
        v6 = *(ptr_u *)&g_14aa27c88;
        v9->f0xa0_64 = v8;
    }
    *(ptr_u *)(v6 + v7) = v9;
    return *(ptr_u *)(*(uint64_u *)&g_14aa27c88 + v7);
}

struct s_1457c1550_0 *sub_1457c1550(struct s_1457c1550_0 *a1)
{
    uint8_t v1;

    a1->f0x0_32 = 0;
    a1->f0x4_16 = a1->f0x4_16 | 0x7ff;
    a1->f0x6_8 = (a1->f0x6_8 & 0xe0) | 0xf;
    v1 = (a1->f0xe_8 & 0xe0) | 0xf;
    a1->f0x8_32 = 0;
    a1->f0xc_16 = a1->f0xc_16 | 0x7ff;
    a1->f0xe_8 = v1;
    a1->f0x10_32 = 0;
    a1->f0x14_16 = a1->f0x14_16 | 0x7ff;
    a1->f0x16_8 = (a1->f0x16_8 & 0xe0) | 0xf;
    sub_140891d40((void *)a1 + 52);
    a1->f0x48_64 = 0;
    sub_1456b4730(a1);
    return a1;
}

void sub_1457c15c0(void)
{
    int32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_1400f6200(10);
    *(uint32_u *)&g_14aa27c90 = v1;
    *(uint64_u *)&g_14aa27c88 = sub_144f97130(v1 > -1 ? (uint64_t)(uint32_t)v1 << 3 : 0xffffffffffffffff);
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_14aa27c88 + (v2 << 3)) = 0;
            v2 = v2 + 1;
        } while ((uint32_t)v1 != v2);
    }
    *(uint8_t *)&g_14aa27c9f = 1;
    return;
}
