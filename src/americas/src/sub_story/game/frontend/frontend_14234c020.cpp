#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234c020.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

uint64_t sub_14234c020(uint64_t a1, struct class_1461bd0f0 *a2)
{
    void *v1, *v3, *v10, *v12;
    struct s_14234c020_32 *v2, *v4;
    bool v5;
    struct s_1456c99f0_0 *v6;
    struct s_14234c020_33 *v7, *v13;
    struct s_14234c020_34 *v8, *v9;
    struct s_14234c020_35 *v11;
    uint64_t local_28;

    *(ptr_u *)(((char *)((void *)a2)) + 192) = (void *)&g_146316cb0;
    *(ptr_u *)(((char *)((void *)a2)) + 432) = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)(((char *)((void *)a2)) + 448))));
    v1 = ((char *)((void *)a2)) + 184;
    v2 = ((struct s_14234c020_32 *)(*(ptr_u *)v1));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = ((char *)((void *)a2)) + 152;
        local_28 = (uint64_t)v3;
        v4 = (struct s_14234c020_32 *)atomic_cas64((uint64_t)v1, (uint64_t)v2, 0);
        v5 = v2 == v4;
        if ((uint64_t)v2 == (v5 ? (uint64_t)v2 : (uint64_t)v4)) {
            v6 = (struct s_1456c99f0_0 *)v2->f0x18_64;
            if (v6 != NULL) {
                sub_1456c99f0(v6, &local_28);
            }
            v7 = (struct s_14234c020_33 *)v2->f0x0_64;
            if (v7 != v3) {
                v8 = (struct s_14234c020_34 *)v2->f0x8_64;
                if (v8 == v3) {
                    v2->f0x8_64 = v8->f0x18_64;
                    *(uint64_u *)(((char *)((void *)a2)) + 176) = 0;
                    v9 = (struct s_14234c020_34 *)v2->f0x8_64;
                    if (v9 != NULL) {
                        v9->f0x10_64 = 0;
                    }
                } else {
                    v10 = ((char *)((void *)a2)) + 168;
                    v11 = ((struct s_140014c60_34 *)(*(ptr_u *)v10));
                    v12 = ((char *)((void *)a2)) + 176;
                    *(ptr_u *)(*(uint64_u *)v12 + 16) = v11;
                    v11->f0x18_64 = *(uint64_u *)v12;
                    *(uint128_u *)v10 = 0;
                }
            } else {
                v2->f0x0_64 = v7->f0x10_64;
                *(uint64_u *)(((char *)((void *)a2)) + 168) = 0;
                v13 = (struct s_14234c020_33 *)v2->f0x0_64;
                if (v13 != NULL) {
                    v13->f0x18_64 = 0;
                } else {
                    v2->f0x8_64 = 0;
                }
            }
            v2->f0x10_64 = v2->f0x10_64 - 1;
        }
    }
    a2->vt = ((struct class_1461bd0f0_vtbl *)((void *)&g_1461bd0f0));
    a2->f0x8_64 = (uint64_t)&g_1461bd188;
    a2->f0x10_64 = (uint64_t)&g_1461bd198;
    a2->f0x18_64 = (uint64_t)&g_1461bd1a8;
    a2->f0x20_64 = (uint64_t)&g_1461bd1b8;
    a2->f0x28_64 = (uint64_t)&g_1461bd1c8;
    a2->f0x70_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x80_64)));
    return ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)a2))->dtor();
}
