#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417e3230.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/peds/peds_1401e85f0.h"
#include "americas/src/sub_story/game/audio/audio_140500080.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void class_1461fb980::vf17(uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 1), 0)) {
        sub_1417e3290(this);
        sub_1417e3260(this); return;
    }
    return;
}

void sub_1417e3260(struct class_1461fb980 *a1)
{
    if (a1->f0x28_8 != 1) {
        return;
    }
    if (a1->f0x34_8 == 1) {
        a1->f0x44_32 = 0x3f800000;
    }
    if (__builtin_expect(!!(a1->f0x2a_8 == 1), 0)) {
        a1->f0x30_32 = 0x3f800000;
    }
    return;
}

void sub_1417e3290(struct class_1461fb980 *a1)
{
    if (__builtin_expect(!!(a1->f0x34_8 == 0), 0)) {
        if (a1->f0x2a_8 == 0) {
            return;
        }
    } else {
        sub_1417e32d0(a1);
    }
    if (a1->f0x28_8 == 0) {
        a1->f0x29_8 = 1;
    }
    a1->f0x28_8 = 1;
    return;
}

void sub_1417e32d0(struct class_1461fb980 *a1)
{
    struct s_1417e32d0_32 *v1;
    uint64_t v2, v7;
    void *v3;
    struct s_1401e85f0_0 *v4;
    uint128_t v5;
    float v6, v8, v9;
    uint8_t local_38[16];

    v1 = (struct s_1417e32d0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_2();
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
            v9 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)!(0.5f <= as_f32((uint32_t)v5)), 0, 32), insert128(v5, as_u32(v6), 0, 32), insert128(v5, as_u32(v6 + -1.0f), 0, 32))), *(float_u *)(v7 + 36) - v8, v8);
            a1->f0x3c_32 = as_u32(v9);
            return;
        }
    }
    v9 = *(float_u *)(*(uint64_u *)&local_38[8] + 36);
    a1->f0x3c_32 = as_u32(v9);
    return;
}
