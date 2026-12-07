#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145071070.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1401acbb0.h"
#include "americas/src/sub_story/game/peds/peds_1401accf0.h"
#include "americas/src/sub_story/game/peds/peds_1450711d0.h"

float sub_145071070(struct s_145071070_0 *a1, struct s_1450710f0_0 *a2)
{
    uint128_t v1;
    float v2;

    if ((a1->f0x50_8 & 1) != 0) {
        if (a1->f0x58_f32 >= 0.0f && a1->f0x5c_f32 >= 0.0f) {
            v1 = sub_145071130(a2);
            if (!(as_f32((uint32_t)v1) > 0.0f)) {
                return -1.0f;
            }
            return sub_1450710f0(a2, v1);
        }
    }
    v2 = a1->f0x88_f32;
    if (v2 == 0.0f) {
        v1 = sub_145071130(a2);
        if (!(as_f32((uint32_t)v1) > 0.0f)) {
            return -1.0f;
        }
        return sub_1450710f0(a2, v1);
    }
    if (f32_lessgreater(v2, 3.4028235e38f)) {
        v1 = (uint128_t)as_u32(v2);
        if (!(as_f32((uint32_t)v1) > 0.0f)) {
            return -1.0f;
        }
        return sub_1450710f0(a2, v1);
    }
    if (!f32_unordered(v2, 3.4028235e38f)) {
        v1 = sub_145071130(a2);
        if (!(as_f32((uint32_t)v1) > 0.0f)) {
            return -1.0f;
        }
        return sub_1450710f0(a2, v1);
    }
    v1 = (uint128_t)as_u32(v2);
    if (!(as_f32((uint32_t)v1) > 0.0f)) {
        return -1.0f;
    }
    return sub_1450710f0(a2, v1);
}

float sub_1450710f0(struct s_1450710f0_0 *a1, float a2)
{
    float v1;
    bool v2;

    if (__builtin_expect(!!(a1->f0x18_64 == 0), 0)) {
        return -1.0f;
    }
    v1 = a1->f0x10_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (v1 > 0.0f) {
        return a2 + a1->f0x8_f32 + a1->f0xc_f32 - a1->f0x28_f32;
    }
    if (!f32_lessgreater(v1, 0.0f) && !v2) {
        return 3.4028235e38f;
    }
    return -1.0f;
}

float sub_145071130(struct s_145071130_0 *a1)
{
    struct class_14655f2f0 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    uint128_t v4;

    v1 = (struct class_14655f2f0 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(a1->f0x10_f32 > 0.0f), 0)) {
            v3 = (uint64_t)v1->vt->vf4__purecall;
            if (v3 != (uint64_t)class_14655f2f0__vf4) {
                v4 = ((fn_t)v3)(v1);
                v1 = (struct class_14655f2f0 *)a1->f0x18_64;
                v5 = (uint64_t)v1->vt->vf4__purecall;
                if (v5 != (uint64_t)class_14655f2f0__vf4) {
                    ((fn_t)v5)(v1);
                    return as_f32((uint32_t)v4) / a1->f0x10_f32;
                }
            } else {
                v4 = class_14655f2f0__vf4(v1);
            }
            class_14655f2f0__vf4(v1);
            return as_f32((uint32_t)v4) / a1->f0x10_f32;
        }
        v2 = 0x7f7fffff;
    }
    return as_f32(v2);
}
