#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141792230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfc5a0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/scene/scene_1454c0f00.h"

void sub_141792230(struct s_141792230_0 *a1)
{
    struct s_141792230_32 *v1;

    sub_141792280(a1->f0x9c_32);
    v1 = (struct s_141792230_32 *)sub_1454c0f00(a1->f0x9c_32);
    if (v1 != NULL && v1->f0x10_32 == 0) {
        if ((uint8_t)sub_141792310(a1) != 0) {
            sub_1438355e0(a1); return;
        }
    }
    return;
}

void sub_141792280(uint32_t a1)
{
    struct s_141792280_32 *v1;
    struct s_141792280_33 *v2;
    struct s_141792280_34 *v3;
    uint64_t v4, v5;
    uint8_t v6;

    v1 = (struct s_141792280_32 *)sub_144e2a320(a1);
    v2 = (struct s_141792280_33 *)v1->f0x28_64;
    v3 = (struct s_141792280_34 *)sub_14113c280(a1);
    if (v3 != NULL && v2 != NULL && v1->f0x60_32 > 0xffff) {
        if (v3->f0x10_32 != 0) {
            if (*(uint32_u *)(sub_1454c0f00(v2->f0x9c_32) + 16) != 0) {
                return;
            }
        }
        v4 = sub_143835bd0(v1->f0x6c_32);
        v5 = sub_143835bd0(v1->f0x64_32);
        v6 = (uint8_t)v5 | (uint8_t)sub_143835bd0(v1->f0x68_32) | (uint8_t)v4;
        sub_143bfc5a0(v3, v6); return;
    }
    return;
}

int32_t sub_141792310(struct s_141792310_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v8, v9;
    struct s_141792310_32 *v2;
    struct s_141792310_33 *v4;
    struct s_141792310_34 *v5;
    struct s_141792310_0 *v6;
    struct s_141792310_35 *v7;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141792310_32 *)sub_1454c0f00(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x10_32 != 0) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((v2->f0x3c_8 & 4) != 0) {
        return v3;
    }
    v4 = (struct s_141792310_33 *)sub_144db7b80(v1);
    if (v4 != NULL) {
        if (v4->f0x70_f32 >= 0.8f) {
            return v3;
        }
    }
    v5 = (struct s_141792310_34 *)sub_144e2a320(v1);
    v6 = (struct s_141792310_0 *)v5->f0x20_64;
    v7 = (struct s_141792310_35 *)v5->f0x28_64;
    if (v7 != NULL) {
        if (*(uint32_u *)(sub_1454c0f00(v7->f0x9c_32) + 16) != 0) {
            if ((uint32_t)sub_1405dcbb0(v2->f0x18_32) > 499) {
                return v3;
            }
            goto L_b14;
        }
    }
    if (v6 == NULL) {
        return 0;
    }
    v8 = v6->f0x9c_32;
    if (*(uint32_u *)(sub_1454c0f00(v8) + 16) == 0) {
        return 0;
    }
    v9 = *(uint32_u *)(sub_1454c0f00(v8) + 24);
    if ((uint32_t)sub_1405dcbb0(v9) > 499) {
        return v3;
    }
    a1 = v6;
L_b14:
    if ((uint8_t)sub_143835850(a1) != 0) {
        return v3;
    }
    return 0;
}
