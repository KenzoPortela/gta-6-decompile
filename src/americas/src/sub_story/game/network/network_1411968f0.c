#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411968f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"

int32_t sub_1411968f0(void *a1, uint16_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3;

    if (a2 != 0) {
        v1 = ((uint64_t)a2 << 3) - 8;
        v2 = 0;
        for (;;) {
            v3 = sub_141196940(*(uint32_u *)(*(uint64_u *)(a1 + v2) + 16), a3);
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            if (v1 == v2) {
                return v3;
            }
            v2 = v2 + 8;
        }
    }
    return 0;
}

int32_t sub_141196940(uint32_t a1, uint8_t a2)
{
    struct s_141196940_32 *v1;
    uint32_t v2, v3, v6;
    void *v4, *v5;
    uint64_t v7;
    struct s_144ef6ee0_0 *v8;
    struct s_141196940_33 *v9;
    struct s_141196940_34 *v10;
    uint128_t local_28;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4 + v2 * v1->f0x8_32;
    if ((uint8_t)sub_1401e7170(v5, 0) == 0) {
        return 0;
    }
    v6 = *(uint32_u *)(v5 + 156);
    if ((uint8_t)sub_144e238f0(v6) == 0) {
        if (a2 != 0) {
            v7 = 0;
        } else {
            v8 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
            if (v8 == NULL) {
                v7 = 0;
            } else {
                local_28 = 0;
                v7 = sub_144ef66d0(v8, v5, 2051, 0, __unset(stack_28), __unset(stack_30));
            }
        }
    } else {
        v9 = (struct s_141196940_33 *)sub_144da6540(v6);
        if (v9 == NULL) {
            v7 = 0;
        } else {
            v10 = (struct s_141196940_34 *)v9->f0x1078_64;
            if (v10 == NULL) {
                v7 = 0;
            } else {
                v7 = v10->f0x1c0_32 - (v10->f0x1a0_32 + v10->f0x1ac_32) + v10->f0x1b4_32;
            }
        }
    }
    return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((int32_t)v7 > 0);
}
