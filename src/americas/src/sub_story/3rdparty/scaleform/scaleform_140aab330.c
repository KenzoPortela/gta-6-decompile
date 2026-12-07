#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144fe0ba0.h"

int32_t sub_140aab330(struct s_140aab330_0 *a1, struct s_140aab330_1 *a2, uint8_t a3)
{
    struct s_140189280_0 *v1;
    struct s_140aab3c0_1 *v2, *v3;
    struct s_140aab330_1 *v4, *v5;
    bool v6;
    uint32_t v7;
    uint64_t v8;

    v1 = (struct s_140189280_0 *)sub_144f02de0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140aab3c0_1 *)sub_140189280(a1);
        v3 = (struct s_140aab3c0_1 *)(v2 != NULL ? (uint64_t)v2 : a1->f0x8_64 & 0xfffffffffffffff0);
        v4 = (struct s_140aab330_1 *)sub_140189280(v1);
        v5 = v4 != NULL ? v4 : a2;
        v6 = (void *)v3 == v5;
        v7 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)v6;
        if (v6) {
            return v7;
        }
        if (a3 == 0) {
            v8 = sub_140aab3c0(a1, v5);
            if (__builtin_expect(!!((uint8_t)v8 == 0), 1)) {
                return sub_140aab3c0(v1, v3);
            }
            v7 = (v8 & 0xffffffffffffff00) | 1;
        }
    } else {
        v7 = 0;
    }
    return v7;
}

int32_t sub_140aab3c0(struct s_140aab3c0_0 *a1, struct s_140aab3c0_1 *a2)
{
    uint64_t v1;

    v1 = sub_144da6540(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return sub_140e6e3d0(v1 + 1488, a2);
    }
    return sub_144fe0ba0(a1, a2->f0x9c_32);
}
