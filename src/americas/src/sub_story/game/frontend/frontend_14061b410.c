#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba20.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/stats/stats_14523a860.h"
#include "americas/src/sub_story/game/network/network_145347f80.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"

void sub_14061b410(struct s_14061b410_0 *a1)
{
    void *v1, *v5;
    uint64_t v2;
    float v3;
    uint32_t v4, v6, v7;
    struct s_14061b410_33 *v8;
    struct s_14061b410_34 *v9;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(*(uint8_t *)(v1 + 48) != 3), 1)) {
        return;
    }
    v2 = sub_14061b570(v1);
    v3 = a1->f0x44_f32;
    if ((uint8_t)v2 != 0) {
        v3 = as_f32((uint32_t)v_select32x4(insert128(0x3f333333, (uint32_t)-(int32_t)(0.7f < *(float_u *)&g_14ab46204), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v3)));
    }
    if (__builtin_expect(!!(v3 >= 0.1f), 0)) {
        if (__builtin_expect(!!(a1->f0x154_32 != 3), 0)) {
            sub_14523a860(a1);
        }
        v4 = *(uint32_u *)&g_14abbef40;
        a1->f0x158_32 = v4;
        if (v3 >= 0.6f) {
            a1->f0x15c_32 = v4;
        }
        if (v3 >= 1.0f) {
            a1->f0x160_32 = v4;
        }
    }
    if ((a1->f0x10_8 & 1) == 0) {
        return;
    }
    v5 = v1 + 156;
    v6 = *(uint32_u *)v5;
    if (__builtin_expect(!!((uint8_t)sub_14061b5e0(v6) != 0), 0)) {
        sub_1413dba20(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0, 0);
        v7 = *(uint32_u *)v5;
    } else {
        v7 = v6;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ed25d0(v7) == 0), 1)) {
        v8 = *(ptr_u *)(sub_144e63d10(v7) + 2344);
        if (v8 == NULL) {
            return;
        }
        if ((uint8_t)(v8->f0xc_8 - 3) < 254) {
            return;
        }
    }
    v9 = (struct s_14061b410_34 *)sub_144f99da0(v7);
    while (v9 != NULL) {
        if (v9->f0x30_8 == 3) {
            sub_1453f82d0(v9, 1, 1, 1);
        }
        v9 = (struct s_14061b410_34 *)sub_144f99dc0(v9->f0x9c_32);
    }
    return;
}

uint64_t sub_14061b570(struct s_145347f80_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_145347f80(a1, 0) != 0), 0)) {
        return 0;
    }
    return sub_14061b590();
}

uint64_t sub_14061b590(void)
{
    uint32_t v1;

    v1 = v_fcmp_olt32x4(0, (uint128_t)*(uint32_u *)&g_14ab46204) & v_fcmp_uge32x4(0x3f000000, (uint128_t)*(uint32_u *)&g_14ab49f70);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (*(uint32_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)*(uint32_u *)&g_14ab46190 * 56) != 0xd281f7ac));
}

int8_t sub_14061b5e0(uint32_t a1)
{
    struct s_14061b5e0_32 *v1;
    uint8_t v2;
    uint32_t v3, v5, v6;
    struct s_14061b5e0_33 *v4;
    void *v7, *v8;
    struct s_14061b5e0_34 *v9;

    v1 = (struct s_14061b5e0_32 *)sub_144e63d10(a1);
    if (__builtin_expect(!!((v1->f0x224_8 & 0x40) == 0), 1)) {
        v2 = 0;
    L_b2:
        return v2;
    }
    v3 = v1->f0x984_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14abbe8c8;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7 + v5 * v4->f0x8_32;
    if ((uint8_t)(*(uint8_t *)(v8 + 250) - 9) > 2) {
        return 0;
    }
    if ((uint8_t)sub_1450e1ac0(a1) != 0) {
        return 0;
    }
    v9 = (struct s_14061b5e0_34 *)sub_144f80af0(*(uint32_u *)(v8 + 156));
    if (v9 != NULL && v9->f0x608_8 == 0) {
        if (0.2f > v9->f0x5b4_f32) {
            if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)(v8 + 32) + 1052) & 8) == 0), 1)) {
                v2 = 1;
                goto L_b2;
            }
        }
    }
    return 0;
}
