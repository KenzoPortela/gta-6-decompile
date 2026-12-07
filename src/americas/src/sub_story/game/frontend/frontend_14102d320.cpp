#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_140591230.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140594660.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/scene/scene_14102d7b0.h"
#include "americas/src/sub_story/game/stats/stats_1413cbc10.h"
#include "americas/src/sub_story/game/control/control_1422db460.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3130.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/task/ai_14572a810.h"
#include "americas/src/sub_story/game/task/ai_14572a820.h"
#include "americas/src/sub_story/game/task/ai_14572a830.h"

void class_1461b5af0::vf8(struct s_14102d320_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_14102d460(local_1c);
    v1 = VCALL(a2, 0)(a2, local_1c);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
    } else {
        sub_140591230(local_20);
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_20)   == 0), 1)) {
            ((struct class_1461b4fa0 *)((struct class_1461b4fa0 *)this))->vf8(a2);
            return;
        }
        v2 = 0;
    }
    this->f0xe5_8 = v2;
    ((struct class_1461b4fa0 *)((struct class_1461b4fa0 *)this))->vf8(a2);
    return;
}

void class_1461b4fa0::vf8(struct s_14102d320_1 *a2)
{
    uint32_t v1;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    VCALL(a2, 1)(a2, &local_2c);
    sub_140591560(&local_30);
    v1 = local_2c;
    if (__builtin_expect(!!(v1 == local_30), 0)) {
        sub_14102d740(this, ((struct s_14052fd40_0 *)(a2->f0x10_64)));
    } else {
        sub_140591570(&local_34);
        if (__builtin_expect(!!(v1 != local_34), 0)) {
            sub_14102d460(&local_38);
            if (__builtin_expect(!!(v1 == local_38), 1)) {
                if (this->f0xcd_8 == 1) {
                    sub_14572a830(((struct class_1461b4740 *)(this)));
                    return;
                }
                sub_14572a820(((struct class_1461b4740 *)(this)));
                return;
            }
            sub_140591230(&local_3c);
            if (v1 != local_3c) {
                return;
            }
            if (__builtin_expect(!!(this->f0xcd_8 == 1), 0)) {
                sub_1422db460(((struct class_1461b4740 *)(this)));
                return;
            }
            sub_14572a810(((struct class_1461b4740 *)(this)));
            return;
        }
        sub_14102d470(this, ((struct s_14052fd40_0 *)(a2->f0x10_64)));
    }
    a2->f0x18_8 = 1;
    return;
}

void sub_14102d460(void *a1)
{
    *(uint32_u *)a1 = 0x7b6bd06f;
    return;
}

void sub_14102d470(struct class_1461b4fa0 *a1, struct s_14102d470_1 *a2)
{
    struct s_14102d470_32 *v1;
    struct s_14102d470_1 *v2;
    uint128_t v3, v4, v5, v6;
    uint64_t v7;
    struct class_146568900 *v8;
    uint8_t v9, v10;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14102d470_32 *)sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)));
    if ((uint8_t)sub_14102d610(((struct class_146568900 *)(a1->f0x78_64))) == 0) {
        v2 = a2;
    } else {
        local_90 = 0;
        local_98 = 0;
        sub_14102d630(v1, &local_90, &local_98);
        sub_140593ab0(v1, &local_a0);
        v3 = local_a0;
        v4 = v_fmul32x4((uint128_t)local_98, v3);
        local_98 = v4;
        sub_14102d650(((struct s_140669d40_32 *)(a1->f0x30_64)), ((struct s_140008a30_3 *)(&local_a8)));
        v6 = local_a8;
        v5 = local_90;
        v7 = a1->f0xce_8;
        v8 = (struct class_146568900 *)a1->f0x78_64;
        local_78 = v4;
        local_68 = v6;
        sub_14102d6a0(v8, &local_68, v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3), ((uint64_t)(&local_78)), (uint32_t)(v7 * 3));
        local_b0 = 0;
        local_b8 = 0;
        v9 = v1->f0x151_8;
        v10 = v1->f0x152_8;
        local_88 = v3;
        sub_140594660(a2, ((struct s_140008a30_3 *)(&local_b0)), ((struct s_140008a30_3 *)(&local_98)), &local_88, 0, 0, 0, ((uint64_t)(&local_b8)), 1, v9, v10);
        v2 = (struct s_14102d470_1 *)__clobbered_rdx;
    }
    if ((v1->f0x14c_8 & 0x10) != 0) {
        sub_140591a70(v1, ((struct s_14010e990_2 *)(&local_bc)));
        sub_1406c5220(a2, local_bc);
        v2 = (struct s_14102d470_1 *)__clobbered_rdx;
    }
    sub_1405915e0(((struct s_14052fd70_32 *)(a2->f0x8_64)), ((uint64_t)v2 & 0xffffffffffffff00) | v1->f0x155_8);
    return;
}

int8_t sub_14102d610(struct s_14102d610_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0xd0_32 == 1;
}

void sub_14102d630(struct s_14102d630_0 *a1, void *a2, void *a3)
{
    *(uint64_u *)a2 = a1->f0x120_64;
    *(uint64_u *)a3 = a1->f0x118_64;
    return;
}

void sub_14102d650(struct s_14080b2c0_0 *a1, struct s_14102d650_1 *a2)
{
    void *v1;
    float v2;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)sub_144f21cc0(((struct s_14050c330_0 *)(sub_14080b2c0(a1))));
    VCALL(v1, 6)(v1, &local_1c, &local_20);
    v2 = (float)(int64_t)(uint64_t)local_20;
    a2->f0x0_f32 = (float)(int64_t)(uint64_t)local_1c;
    a2->f0x4_f32 = v2;
    return;
}

void sub_14102d6a0(struct s_14102d700_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1;
    uint32_t v2;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    if (a1 != NULL) {
        v1 = *(uint128_t *)a2;
        v2 = a6;
        local_30 = *(uint128_t *)a5;
        local_18 = v_shuffle32x4(v_shuffle32x4(a3, a4, 0, 4, -1, -1), a3, 0, 1, -1, 4);
        local_28 = v1;
        sub_14102d700(a1, &local_28, &local_18, &local_30, v2);
    }
    return;
}

void sub_14102d700(struct s_14102d700_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0xa0_64 = *(uint64_u *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)a3;
    a1->f0xd8_32 = v1;
    a1->f0xa8_64 = *(uint64_u *)a4;
    sub_1413cbc10(((struct s_14005feb0_0 *)(a1)), 1); return;
}

void sub_14102d740(struct class_1461b4fa0 *a1, struct s_14052fd40_0 *a2)
{
    struct s_14102d740_33 *v1;

    sub_1452f3130(a2);
    if (__builtin_expect(!!(a1->f0xc8_32 == 2), 0)) {
        v1 = (struct s_14102d740_33 *)sub_14102d7a0(*(uint64_u *)(sub_14076bf70(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)))))) + 4904));
        if (v1 != NULL) {
            sub_14102d7b0(v1->f0x70_64, a2); return;
        }
    }
    return;
}

void *sub_14102d7a0(uint64_t a1)
{
    return (void *)(a1 == 0 ? a1 : a1 + 24);
}
