#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423412c0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/audio/audio_1422595e0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142341210.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f3a80.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461b5e20__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423414f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b5e20__vf4(uint64_t a1, void *a2)
{
    sub_1423414f0(a2);
    return a2;
}

uint64_t class_1461b5e20::vf7()
{
    return sub_142341380(this);
}

uint64_t class_1461b5e20::vf15()
{
    sub_141601be0(((struct class_1461b4570 *)(this)));
    return sub_142341380(this);
}

uint64_t class_1461b5e20::vf16(void *a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = ((char *)((void *)this)) + 72;
    v2 = (v1 == a2) | (((uint64_t)this + 68 == (uint64_t)a2) | ((uint64_t)this + 64 == (uint64_t)a2));
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    if (v2 == 1) {
        return sub_142341380(this);
    }
    return v3;
}

uint64_t sub_142341380(struct class_1461b5e20 *a1)
{
    struct s_142341380_32 *v1;
    struct s_142341380_33 *v2;
    uint128_t v3;
    uint64_t v4;
    float v5, v6, v8, v9;
    uint32_t v7;
    uint8_t local_30[8];
    uint128_t local_28;

    v1 = (struct s_142341380_32 *)sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)));
    v2 = (struct s_142341380_33 *)sub_14225b0f0(((void *)(v1->f0xf8_64)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = a1->f0x40_32;
    local_28 = a1->f0x44_64;
    v4 = sub_142341440(v3, &local_28, local_30);
    v5 = v2->f0x18_f32;
    v6 = *(float_u *)local_30;
    if (__builtin_expect(!!(!(v6 >= v5 + -0.01f)), 0)) {
        v7 = *(uint32_u *)&local_30[4];
    } else if (!(v5 + 0.01f >= v6)) {
        v7 = *(uint32_u *)&local_30[4];
    } else {
        v8 = v2->f0x1c_f32;
        v9 = *(float_u *)&local_30[4];
        if (__builtin_expect(!!(!(v9 >= v8 + -0.01f)), 0)) {
            v7 = as_u32(v9);
        } else {
            if (v8 + 0.01f >= v9) {
                return v4;
            }
            v7 = as_u32(v9);
        }
    }
    v2->f0x18_f32 = v6;
    v2->f0x1c_32 = v7;
    v2 = (struct s_142341380_33 *)sub_14066a390(v1);
    return (uint64_t)v2;
}

uint64_t sub_142341440(uint128_t a1, void *a2, void *a3)
{
    uint128_t v1, v3;
    void *v2;
    uint64_t v4;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    local_50 = 0;
    local_48 = v_shuffle32x4(v_shuffle32x4(insert128(a1, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), a1, 0, 1, 2, 4);
    sub_1427f3a80(&local_48, &local_50);
    sub_144ec8b40();
    v2 = (void *)sub_140cab810();
    v3 = local_50;
    local_54 = 0;
    local_58 = 0;
    v4 = VCALL(v2, 6)(v2, &local_54, &local_58);
    *(uint64_u *)a3 = v_fmul32x4(v3, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)insert128((uint128_t)local_54, local_58, 32, 32)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
    return v4;
}

void sub_1423414f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146864fb8;
    return;
}
