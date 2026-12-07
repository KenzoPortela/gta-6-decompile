#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141643590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/scene/scene_1408fea70.h"
#include "americas/src/sub_story/game/network/network_141643350.h"
#include "americas/src/sub_story/game/system/system_141944970.h"
#include "americas/src/sub_story/game/network/network_141df2d60.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"

int8_t sub_141643590(struct class_1463fa7c0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;

    if ((uint8_t)sub_1416436b0(a1, a2, a3, a4) != 0) {
        v1 = 4;
    } else if ((uint8_t)sub_141643740(a1, __noarg, __noarg, __noarg) != 0) {
        v1 = 3;
    } else if ((uint8_t)sub_141643820(a1) != 0) {
        v1 = 6;
    } else if ((uint8_t)sub_141643640(a1) != 0) {
        v1 = 5;
    } else {
        v1 = (uint32_t)(uint8_t)sub_141643610(a1) + 1;
    }
    *(uint32_u *)a2 = v1;
    return v1 != (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25);
}

uint64_t sub_141643610(struct class_1463fa7c0 *a1)
{
    struct s_141643610_32 *v1;

    v1 = (struct s_141643610_32 *)a1->f0x238_64;
    if (__builtin_expect(!!(v1 == NULL || v1->f0x28_32 == 0), 1)) {
        return 0;
    }
    return sub_141df2d60((void *)a1 + 712);
}

int8_t sub_141643640(struct class_1463fa7c0 *a1)
{
    struct s_141643640_32 *v1;
    struct s_141643640_33 *v2;
    struct s_141643640_34 *v3;
    uint128_t v4;
    uint8_t v5;

    v1 = (struct s_141643640_32 *)a1->f0x238_64;
    if (__builtin_expect(!!(v1 == NULL || v1->f0x24_32 == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_141df2d60((void *)a1 + 712) == 0) {
        return 0;
    }
    v2 = (struct s_141643640_33 *)a1->f0x10_64;
    if (v2->f0x30_8 == 3) {
        v3 = (struct s_141643640_34 *)sub_144fa1860(v2->f0x9c_32);
        if (v3 != NULL) {
            ((__regs_t (*)(FD_ANYARGS))sub_141944970)(v3->f0x28_32, v3->f0x30_32,   &v4);
            v5 = 1;
            if (__builtin_expect(!!(as_f32((uint32_t)v4) > 0.95f), 0)) {
                return v5;
            }
        }
    }
    return 0;
}

uint64_t sub_1416436b0(struct class_1463fa7c0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_1416436b0_32 *v1;
    uint32_t v2;
    struct s_1416436b0_33 *v3;
    struct s_14526ac10_0 *v4;

    v1 = (struct s_1416436b0_32 *)a1->f0x238_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x18_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1416436b0_33 *)a1->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0xb1_8 & 4) != 0) {
        v4 = (struct s_14526ac10_0 *)a1->f0x330_64;
        if ((uint8_t)sub_144d9db40(v4) == 0) {
            sub_1402d9100((void *)a1 + 816, v2, 5, (a4 & 0xffffffffffffff00) | 1, 0xffff);
            v4 = (struct s_14526ac10_0 *)a1->f0x330_64;
        }
        return sub_14526ac00(v4);
    }
    return 0;
}

uint64_t sub_141643740(struct class_1463fa7c0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_141643740_32 *v1;
    uint32_t v2;
    struct s_141643740_34 *v3;
    struct s_141643740_35 *v4;
    struct s_141643740_33 *v5;

    if ((a1->f0x230_8 & 4) == 0) {
        v1 = (struct s_141643740_32 *)a1->f0x238_64;
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return 0;
        }
        v2 = v1->f0x38_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (struct s_141643740_34 *)a1->f0x18_64;
        if (v3 == NULL) {
            return 0;
        }
        if ((v3->f0xd0_32 & 0x7ff) != 322) {
            return 0;
        }
        v4 = (struct s_141643740_35 *)sub_1408fea70(v3->f0x238_64);
        if (v4 != NULL && (v4->f0xd0_32 & 0x1fc0000) == 0x80000) {
            if (v4->f0x3b4_f32 > 0.0f) {
                if ((uint8_t)sub_144d9db40(a1->f0x360_64) != 0) {
                    v5 = (void *)a1 + 864;
                    return sub_14526ac00(v5->f0x0_64);
                }
                sub_1402d9100((void *)a1 + 864, v2, 7, (a4 & 0xffffffffffffff00) | 1, 0xffff);
                v5 = (void *)a1 + 864;
                return sub_14526ac00(v5->f0x0_64);
            }
        }
        return 0;
    }
    v5 = (void *)a1 + 800;
    return sub_14526ac00(v5->f0x0_64);
}

int32_t sub_141643820(struct class_1463fa7c0 *a1)
{
    struct s_141643820_32 *v1;
    struct s_141643820_33 *v2;
    struct s_141643820_34 *v3;
    uint128_t v4;
    uint64_t v5, v8;
    uint32_t v6, v9;
    struct s_14526ac10_0 *v7;
    uint128_t local_28;

    v1 = (struct s_141643820_32 *)a1->f0x238_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (v1->f0x1c_32 == 0) {
        return 0;
    }
    v2 = (struct s_141643820_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141643820_34 *)sub_144dd1230(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x10_8 & 1) == 0) {
        return 0;
    }
    if (v1->f0x20_32 != 0) {
        v4 = *(uint32_u *)&g_1499f7570;
        local_28 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v5 = sub_1430445e0(v2, &local_28);
        a1->f0x230_8 = (((uint32_t)v5 == 87) << 6) | (a1->f0x230_8 & 0xbf);
    }
    if ((uint8_t)sub_144d9db40(a1->f0x340_64) == 0) {
        sub_1402d9100((void *)a1 + 832, v1->f0x1c_32, 3, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    }
    if ((uint8_t)sub_144d9db40(a1->f0x350_64) == 0) {
        v6 = v1->f0x20_32;
        if (v6 != 0) {
            sub_1402d9100((void *)a1 + 848, v6, 0xffffffff, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
        }
    }
    if ((uint8_t)sub_14526ac00(a1->f0x340_64) != 0) {
        v7 = (struct s_14526ac10_0 *)a1->f0x350_64;
        v8 = sub_144d9db40(v7);
        v9 = ((uint64_t)&a1->f0x340_64 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v8 == 0) {
            return v9;
        }
        if ((uint8_t)sub_14526ac00(v7) != 0) {
            return v9;
        }
    }
    return 0;
}
