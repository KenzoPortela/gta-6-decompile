#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142539210.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/peds/peds_1401e85f0.h"
#include "americas/src/sub_story/game/audio/audio_140500080.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/scene/scene_1432eec80.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_1453bc3d0.h"

void class_1461fb860::vf5()
{
    if (this->f0x34_8 != 1 || this->f0x35_8 != 1) {
        return;
    }
    sub_142539320(this); return;
}

void sub_142539230(struct class_1461fb860 *a1)
{
    if (a1->f0x35_8 == 1) {
        sub_142539270(a1);
        a1->f0x34_8 = 1;
    }
    return;
}

uint128_t sub_142539250(struct class_1461fb860 *a1)
{
    uint128_t xmm0;
    uint32_t v1;

    if (a1->f0x34_8 == 1 && a1->f0x35_8 == 1) {
        v1 = a1->f0x28_32;
        a1->f0x30_32 = v1;
        xmm0 = v1;
    }
    return xmm0;
}

void sub_142539270(struct class_1461fb860 *a1)
{
    struct s_142539270_32 *v1;
    uint64_t v2, v7;
    void *v3;
    struct s_1401e85f0_0 *v4;
    uint128_t v5;
    float v6, v8;
    uint8_t local_38[16];

    v1 = (struct s_142539270_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        a1->f0x28_32 = 0x3f800000;
        ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_27();
        v2 = *(uint64_u *)(a1->f0x10_64 + 16);
        sub_14505b690(((struct class_1465eac40 *)(local_38)), ((void *)(v2)));
        v3 = (void *)v1->f0x348_64;
        if (v3 != NULL) {
            v4 = (struct s_1401e85f0_0 *)VCALL(v3, 11)(v3, v2);
            if (v4 != NULL) {
                v5 = sub_1401e85f0(v4);
                v6 = as_f32((uint32_t)v5) + as_f32((uint32_t)v5);
                v7 = *(uint64_u *)&local_38[8] + ((uint64_t)(as_f32((uint32_t)v5) >= 0.5f) << 2);
                v8 = *(float_u *)(v7 + 32);
                a1->f0x28_f32 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)!(0.5f <= as_f32((uint32_t)v5)), 0, 32), insert128(v5, as_u32(v6), 0, 32), insert128(v5, as_u32(v6 + -1.0f), 0, 32))), *(float_u *)(v7 + 36) - v8, v8);
            }
        }
    }
    return;
}

void sub_142539320(struct class_1461fb860 *a1)
{
    float v1, v2, v5, v6, v7, v8;
    struct s_142539320_32 *v3;
    struct s_142539320_33 *v4;
    bool v9;
    struct s_142539320_36 *v10;
    uint8_t local_38[16];

    v1 = a1->f0x2c_f32;
    v2 = a1->f0x30_f32;
    if (__builtin_expect(!!(v1 == v2), 0)) {
        return;
    }
    v3 = (struct s_142539320_32 *)a1->f0x20_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142539320_33 *)sub_1453bc3d0(((struct class_1462e6510 *)(v3->f0x340_64)));
    if (v4 == NULL) {
        return;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_27();
    sub_14505b690(((struct class_1465eac40 *)(local_38)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    v5 = *(float_u *)(*(uint64_u *)&local_38[8] + 44);
    if (!(v5 > 0.0f)) {
        v6 = a1->f0x30_f32;
        a1->f0x2c_f32 = v6;
    } else {
        v7 = a1->f0x30_f32;
        v6 = a1->f0x2c_f32;
        v8 = *(float_u *)&g_14abbef4c;
        if (!(v7 > v6)) {
            if (!(v6 > v7)) goto L_b12;
            v6 = f32_fma(-v8, v5, v6);
            v9 = !(v7 > v6);
        } else {
            v6 = f32_fma(v8, v5, v6);
            v9 = !(v6 > v7);
        }
        a1->f0x2c_f32 = v6;
        if (__builtin_expect(!!(!v9), 0)) {
            a1->f0x2c_f32 = v7;
            v6 = v7;
        }
    }
L_b12:
    v10 = (struct s_142539320_36 *)v4->f0x8_64;
    sub_1400f9df0(((void *)(v4->f0x0_64)), ((void *)(v10->f0x0_64)), v10->f0x30_32, 0x2deefadd, 0x1ced18c3, v6);
    return;
}
