#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234d7a0.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141095ad0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461bcfd0 *class_1461bcfd0::deleting_dtor(uint32_t a2)
{
    struct class_1461bcfd0 *self = this;
    struct s_14234d7a0_32 *v1, *v3;
    void *v2;
    bool v4;
    struct s_1456c99f0_0 *v5;
    struct s_14234d7a0_33 *v6, *v10;
    struct s_14234d7a0_34 *v7, *v8;
    struct s_14234d7a0_35 *v9;
    uint64_t local_28;

    self->f0xa8_64 = (uint64_t)&g_146316cb0;
    self->f0x198_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(self->f0x1a8_64)));
    v1 = (struct s_14234d7a0_32 *)self->f0xa0_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)self)) + 128;
        local_28 = (uint64_t)v2;
        v3 = (struct s_14234d7a0_32 *)atomic_cas64((uint64_t)&self->f0xa0_64, (uint64_t)v1, 0);
        v4 = v1 == v3;
        if (__builtin_expect(!!((uint64_t)v1 == (v4 ? (uint64_t)v1 : (uint64_t)v3)), 0)) {
            v5 = (struct s_1456c99f0_0 *)v1->f0x18_64;
            if (v5 != NULL) {
                sub_1456c99f0(v5, &local_28);
            }
            v6 = (struct s_14234d7a0_33 *)v1->f0x0_64;
            if (v6 != v2) {
                v7 = (struct s_14234d7a0_34 *)v1->f0x8_64;
                if (v7 == v2) {
                    v1->f0x8_64 = v7->f0x18_64;
                    self->f0x98_64 = 0;
                    v8 = (struct s_14234d7a0_34 *)v1->f0x8_64;
                    if (v8 != NULL) {
                        v8->f0x10_64 = 0;
                    }
                } else {
                    v9 = (struct s_14234d7a0_35 *)self->f0x90_64;
                    *(ptr_u *)(self->f0x98_64 + 16) = v9;
                    v9->f0x18_64 = self->f0x98_64;
                    *(uint128_u *)&self->f0x90_64 = 0;
                }
            } else {
                self->f0x90_64 = 0;
                v1->f0x0_64 = v6->f0x10_64;
                v10 = (struct s_14234d7a0_33 *)v1->f0x0_64;
                if (v10 != NULL) {
                    v10->f0x18_64 = 0;
                } else {
                    v1->f0x8_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 184);
    }
    return self;
}
