#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1405dfb20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/game/task/ai_140548950.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/control/control_140760bb0.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/task/ai_1453222b0.h"
#include "americas/src/sub_story/game/task/ai_1453b87f0.h"

int8_t class_146725b40::vf10(uint64_t a2, uint16_t a3)
{
    struct s_1405dfb20_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1405dfb20_32 *)this->f0x40_64;
    if ((uint8_t)sub_144ee2e60(v1, 28) != 0) {
        if ((uint8_t)sub_14529a9c0(v1->f0x5b4_32, 28) != 0) {
            return 0;
        }
        if (this->f0x334_8 == 255) {
            return 0;
        }
    } else if (this->f0x334_8 == 255) {
        return 0;
    }
    if (a3 > 5) {
        return 0;
    }
    switch ((uint64_t)a3) {
    case 0:
        return ((int8_t (*)(FD_ANYARGS))sub_1405dfd30)(this, 28);
    case 1:
        v2 = 0;
        return sub_1405dfc10(this, v2);
    case 2:
        v2 = 1;
        return sub_1405dfc10(this, v2);
    case 3:
        v2 = 2;
        return sub_1405dfc10(this, v2);
    case 4:
        if ((this->f0x335_8 & 1) != 0) {
            v2 = 3;
            return sub_1405dfc10(this, v2);
        }
        break;
    case 5:
        if ((this->f0x335_8 & 1) != 0) {
            v2 = 4;
            return sub_1405dfc10(this, v2);
        }
        break;
    default:
        __unreachable();
    }
    v3 = sub_1405dfc10(this, 0);
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    v2 = 1;
    return sub_1405dfc10(this, v2);
}

int8_t sub_1405dfc10(struct class_146725b40 *a1, uint32_t a2)
{
    uint128_t v1, v2, v4;
    uint8_t v3;

    ((void (*)(FD_ANYARGS))sub_1405dfc70)(a1, a2,   &v1);
    if (!(as_f32((uint32_t)v1) > 0.0f)) {
        ((void (*)(FD_ANYARGS))sub_1453b87f0)(a1, a2,   &v2);
        if (__builtin_expect(!!(as_f32((uint32_t)v2) > 0.0f), 1)) {
            v3 = 1;
        } else {
            ((void (*)(FD_ANYARGS))sub_140760f90)(a1, a2,   &v4);
            v3 = as_f32((uint32_t)v4) > 0.0f;
        }
    } else {
        v3 = 1;
    }
    return v3;
}

void sub_1405dfc70(struct class_146725b40 *a1, uint32_t a2)
{
    struct s_1453222b0_0 *v1, *v5, *v9;
    void *v2, *v6, *v10, *v14;
    uint64_t v3, v4, v7, v11;
    struct s_1405dfc70_32 *v8;
    uint8_t v12;
    float v13;

    if (__builtin_expect(!!(a2 > 4), 1)) {
        v1 = (struct s_1453222b0_0 *)a1->f0x10_64;
        v2 = (void *)a1->f0x18_64;
        v3 = 0;
    } else {
        v4 = a2;
        switch (v4) {
        case 0:
            v1 = (struct s_1453222b0_0 *)a1->f0x10_64;
            v2 = (void *)a1->f0x18_64;
            v3 = 0;
            break;
        case 1:
            v6 = (void *)a1->f0x18_64;
            v5 = (struct s_1453222b0_0 *)a1->f0x10_64;
            v7 = (v4 & 0xffffffffffff0000) | 1;
            v8 = (struct s_1405dfc70_32 *)sub_1453222b0(v5, v6, v7);
            goto L_b4;
        case 2:
            v9 = (struct s_1453222b0_0 *)a1->f0x10_64;
            v10 = (void *)a1->f0x18_64;
            v11 = (v4 & 0xffffffffffff0000) | 2;
            v8 = (struct s_1405dfc70_32 *)sub_1453222b0(v9, v10, v11);
            goto L_b4;
        case 3: case 4:
            v12 = a1->f0x335_8;
            v8 = (struct s_1405dfc70_32 *)((void * (*)(FD_ANYARGS))sub_1453222b0)(a1->f0x10_64, a1->f0x18_64, (uint16_t)(a2 + 4), 92);
            if ((v12 & 1) == 0) goto L_b4;
            return;
        default:
            __unreachable();
        }
    }
    v8 = (struct s_1405dfc70_32 *)sub_1453222b0(v1, v2, v3);
L_b4:
    v13 = v8->f0x5c_f32;
    if (v13 == 1.0f) {
        return;
    }
    if (v13 != 0.0f && (v8->f0x50_8 != 0 || v8->f0x51_8 == 1)) {
        v14 = ((char *)((void *)v8)) + 64;
        sub_1400fac80(v14, v13); return;
    }
    return;
}

int8_t sub_1405dfd30(struct class_146725b40 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1405dfc10(a1, 0) != 0), 1)) {
        return 1;
    }
    if ((uint8_t)sub_1405dfc10(a1, 1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1405dfc10(a1, 2) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1405dfc10(a1, 3) == 0) {
        if ((uint8_t)sub_1405dfc10(a1, 4) == 0) {
            if ((uint8_t)sub_1405dfc10(a1, 5) == 0) {
                return sub_1405dfc10(a1, 6);
            }
        }
    }
    return 1;
}
