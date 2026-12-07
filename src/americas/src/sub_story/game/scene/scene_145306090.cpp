#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145306090.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_14034cec0.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/task/ai_1405722a0.h"
#include "americas/src/sub_story/game/task/ai_140572990.h"
#include "americas/src/sub_story/game/audio/audio_144be2660.h"
#include "americas/src/sub_story/game/system/system_145122010.h"
#include "americas/src/sub_story/game/system/system_145122560.h"
#include "americas/src/sub_story/game/task/ai_145255e50.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/scene/scene_1453063a0.h"

void sub_145306090(struct s_145306090_0 *a1, uint32_t a2)
{
    uint128_t v1, v2;
    uint64_t v3, v7;
    int32_t v4;
    uint8_t v5, v6;
    struct s_145306090_32 *v8;
    uint128_t local_78;

    if ((a1->f0xbc_8 & 1) == 0) {
        return;
    }
    if (*(uint8_t *)&g_14a210ca8 != 0) {
        v1 = *(uint128_t *)&g_14a210c80;
    } else {
        v1 = *(uint128_t *)&g_14a15dff0;
    }
    if (a1->f0x8_16 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14a15dff8;
    v3 = 0;
    v4 = a2;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        v8 = ((struct s_140572990_0 *)(*(ptr_u *)(a1->f0x0_64 + (v3 << 3))));
        if ((uint32_t)sub_145122470(((void *)(v8->f0x8_64)), v8->f0x10_16) == 0) goto continue_b7;
        if (__builtin_expect(!!((uint8_t)sub_1453061f0(((struct s_144be2660_32 *)(v8)), v_shuffle64x2(v1, v1, 1, 2), v2, a1->f0x104_32) == 0), 0)) {
            if ((uint8_t)sub_1453062c0(((struct s_140007340_32 *)(v8->f0x8_64)), v8->f0x10_16) != 0) {
                sub_140572990(v8);
            }
        } else {
            if (v4 < 1) goto continue_b7;
            if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
                v7 = ((uint64_t)(sub_145288ff0(a1->f0x118_32)));
                local_78 = *(uint128_t *)(((char *)((void *)a1)) + 128);
                v6 = (uint8_t)sub_145289370(&local_78, 18);
            }
            v5 = 1;
            v4 = v4 - (uint32_t)sub_145306300(v8, v7, v6 & 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, v4);
        }
    continue_b7:
        v3 = v3 + 1;
    } while (v3 < a1->f0x8_16);
    return;
}

int8_t sub_1453061f0(struct s_1453061f0_0 *a1, float a2, float a3, uint128_t a4)
{
    float v1, v2, v3;
    uint8_t local_68[12];
    uint8_t local_58[12];

    if (__builtin_expect(!!((a1->f0x19_8 & 2) != 0), 1)) {
        return 1;
    }
    if (a2 > as_f32((uint32_t)a4)) {
        VCALL(a1, 7)(a1, local_68);
        v1 = as_f32((uint32_t)a4) - *(float_u *)&local_68[8];
    } else {
        VCALL(a1, 7)(a1, local_68);
        v2 = *(float_u *)&local_68[8] - a3;
        VCALL(a1, 7)(a1, local_58);
        v3 = as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_58[8] - a2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v1 = f32_min_x86(v3, as_f32(as_u32(v2) & 0x7fffffff));
    }
    return 7.5f > v1;
}

void *class_1463ccba0::vf7(void *a2)
{
    *(uint128_t *)a2 = *(uint128_u *)(((char *)((void *)this)) + 96);
    return a2;
}

int8_t sub_1453062c0(struct s_1453062c0_0 *a1, uint16_t a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else if (a1->f0x18_8 == 3) {
        v1 = 1;
    } else {
        v2 = a2;
        v3 = v2 - 1;
        v4 = 0;
        v5 = ((char *)((void *)a1)) + 52;
        for (;;) {
            if (v3 == v4) {
                v4 = v2;
                break;
            }
            v4 = v4 + 1;
            if (*(uint8_t *)v5 == 3) break;
            v5 = ((char *)(v5)) + 28;
        }
        v1 = v4 < v2;
    }
    return v1;
}

int32_t sub_145306300(struct s_145306300_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4;
    void *v5;

    v1 = a5;
    if (__builtin_expect(!!(a1->f0x10_16 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        v4 = 0;
        do {
            v5 = (void *)(a1->f0x8_64 + v3);
            if ((uint8_t)sub_1453063a0(((struct s_140fb4380_38 *)(v5))) == 0) goto continue_b3;
            sub_1405722a0(((struct s_14025f410_0 *)(v5)), a2, a3, a4);
            if ((uint8_t)sub_145122560(v5) == 0) goto continue_b3;
            v6 = v2 + 1;
            if (__builtin_expect(!!(v6 == v1), 0)) {
                v2 = v1;
                break;
            }
            v2 = v6;
        continue_b3:
            v4 = v4 + 1;
            v3 = v3 + 28;
        } while (v4 < a1->f0x10_16);
    }
    return v2;
}
