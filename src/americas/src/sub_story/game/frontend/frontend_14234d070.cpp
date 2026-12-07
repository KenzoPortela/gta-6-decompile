#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234d070.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

uint64_t sub_14234d070(uint64_t a1, struct s_14234d070_1 *a2)
{
    struct s_14234d070_32 *v1, *v3;
    void *v2;
    bool v4;
    struct s_1456c99f0_0 *v5;
    struct s_14234d070_33 *v6, *v10;
    struct s_14234d070_34 *v7, *v8;
    struct s_14234d070_35 *v9;
    uint64_t local_20;

    a2->f0xa8_64 = (uint64_t)&g_146316cb0;
    a2->f0x198_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x1a8_64)));
    v1 = (struct s_14234d070_32 *)a2->f0xa0_64;
    if (v1 == NULL) {
        return ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)a2))->dtor();
    }
    v2 = ((char *)((void *)a2)) + 128;
    local_20 = (uint64_t)v2;
    v3 = (struct s_14234d070_32 *)atomic_cas64((uint64_t)&a2->f0xa0_64, (uint64_t)v1, 0);
    v4 = v1 == v3;
    if (__builtin_expect(!!((uint64_t)v1 != (v4 ? (uint64_t)v1 : (uint64_t)v3)), 1)) {
        return ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)a2))->dtor();
    }
    v5 = (struct s_1456c99f0_0 *)v1->f0x18_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1456c99f0(v5, &local_20);
    }
    v6 = (struct s_14234d070_33 *)v1->f0x0_64;
    if (__builtin_expect(!!(v6 != v2), 0)) {
        v7 = (struct s_14234d070_34 *)v1->f0x8_64;
        if (v7 == v2) {
            v1->f0x8_64 = v7->f0x18_64;
            a2->f0x98_64 = 0;
            v8 = (struct s_14234d070_34 *)v1->f0x8_64;
            if (v8 != NULL) {
                v8->f0x10_64 = 0;
            }
        } else {
            v9 = (struct s_14234d070_35 *)a2->f0x90_64;
            *(ptr_u *)(a2->f0x98_64 + 16) = v9;
            v9->f0x18_64 = a2->f0x98_64;
            *(uint128_u *)&a2->f0x90_64 = 0;
        }
    } else {
        v1->f0x0_64 = v6->f0x10_64;
        a2->f0x90_64 = 0;
        v10 = (struct s_14234d070_33 *)v1->f0x0_64;
        if (v10 != NULL) {
            v10->f0x18_64 = 0;
        } else {
            v1->f0x8_64 = 0;
        }
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)a2))->dtor();
}
