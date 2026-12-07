#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e840.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e800.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

uint64_t class_1461bcc30::dtor()
{
    struct class_1461bcc30 *self = this;
    struct s_14234e840_32 *v1, *v3;
    void *v2;
    bool v4;
    struct s_1456c99f0_0 *v5;
    struct s_14234e840_33 *v6, *v10;
    struct s_14234e840_34 *v7, *v8;
    struct s_14234e840_35 *v9;
    uint64_t local_20;

    self->vt = ((struct class_1461bcc30_vtbl *)((void *)&g_1461bcc30));
    self->f0x8_64 = (uint64_t)&g_14619e6c8;
    self->f0x10_64 = (uint64_t)&g_1461aa920;
    self->f0x18_64 = (uint64_t)&g_1461aa930;
    self->f0x20_64 = (uint64_t)&g_1461aa940;
    self->f0x28_64 = (uint64_t)&g_1461aa950;
    v1 = (struct s_14234e840_32 *)self->f0x180_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((char *)((void *)self)) + 352;
        local_20 = (uint64_t)v2;
        v3 = (struct s_14234e840_32 *)atomic_cas64((uint64_t)&self->f0x180_64, (uint64_t)v1, 0);
        v4 = v1 == v3;
        if (__builtin_expect(!!((uint64_t)v1 == (v4 ? (uint64_t)v1 : (uint64_t)v3)), 0)) {
            v5 = (struct s_1456c99f0_0 *)v1->f0x18_64;
            if (v5 != NULL) {
                ((void (*)(FD_ANYARGS))sub_1456c99f0)(v5, &local_20, 64);
            }
            v6 = (struct s_14234e840_33 *)v1->f0x0_64;
            if (v6 != v2) {
                v7 = (struct s_14234e840_34 *)v1->f0x8_64;
                if (v7 == v2) {
                    self->f0x178_64 = 0;
                    v1->f0x8_64 = v7->f0x18_64;
                    v8 = (struct s_14234e840_34 *)v1->f0x8_64;
                    if (v8 != NULL) {
                        v8->f0x10_64 = 0;
                    }
                } else {
                    v9 = (struct s_14234e840_35 *)self->f0x170_64;
                    *(ptr_u *)(self->f0x178_64 + 16) = v9;
                    v9->f0x18_64 = self->f0x178_64;
                    *(uint128_u *)&self->f0x170_64 = 0;
                }
            } else {
                self->f0x170_64 = 0;
                v1->f0x0_64 = v6->f0x10_64;
                v10 = (struct s_14234e840_33 *)v1->f0x0_64;
                if (v10 != NULL) {
                    v10->f0x18_64 = 0;
                } else {
                    v1->f0x8_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    self->f0x40_64 = (uint64_t)&g_146316cb0;
    self->f0x130_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(self->f0x140_64)));
    return ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)self))->dtor();
}
