#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234c510.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234c020.h"
#include "americas/src/sub_story/game/frontend/frontend_14234c1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461a9ca0 *class_1461bd1c8::ctor(uint32_t a2)
{
    struct class_1461bd1c8 *self = this;
    struct class_1461a9ca0 *v1;
    struct s_14234c510_32 *v2, *v4;
    void *v3;
    bool v5;
    struct s_1456c99f0_0 *v6;
    struct s_14234c510_33 *v7, *v11;
    struct s_14234c510_34 *v8, *v9;
    struct s_14234c510_35 *v10;
    uint64_t local_38;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)self)) - 40));
    self->f0x98_64 = (uint64_t)&g_146316cb0;
    self->f0x188_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(self->f0x198_64)));
    v2 = (struct s_14234c510_32 *)self->f0x90_64;
    if (v2 != NULL) {
        v3 = ((char *)((void *)self)) + 112;
        local_38 = (uint64_t)v3;
        if ((uint64_t)self != 0xffffffffffffff90) {
            v4 = (struct s_14234c510_32 *)atomic_cas64((uint64_t)&self->f0x90_64, (uint64_t)v2, 0);
            v5 = v2 == v4;
            if (__builtin_expect(!!((uint64_t)v2 == (v5 ? (uint64_t)v2 : (uint64_t)v4)), 0)) {
                v6 = (struct s_1456c99f0_0 *)v2->f0x18_64;
                if (v6 != NULL) {
                    sub_1456c99f0(v6, &local_38);
                }
                v7 = (struct s_14234c510_33 *)v2->f0x0_64;
                if (v7 != v3) {
                    v8 = (struct s_14234c510_34 *)v2->f0x8_64;
                    if (v8 == v3) {
                        v2->f0x8_64 = v8->f0x18_64;
                        self->f0x88_64 = 0;
                        v9 = (struct s_14234c510_34 *)v2->f0x8_64;
                        if (v9 != NULL) {
                            v9->f0x10_64 = 0;
                        }
                    } else {
                        v10 = (struct s_14234c510_35 *)self->f0x80_64;
                        *(ptr_u *)(self->f0x88_64 + 16) = v10;
                        v10->f0x18_64 = self->f0x88_64;
                        *(uint128_u *)&self->f0x80_64 = 0;
                    }
                } else {
                    self->f0x80_64 = 0;
                    v2->f0x0_64 = v7->f0x10_64;
                    v11 = (struct s_14234c510_33 *)v2->f0x0_64;
                    if (v11 != NULL) {
                        v11->f0x18_64 = 0;
                    } else {
                        v2->f0x8_64 = 0;
                    }
                }
                v2->f0x10_64 = v2->f0x10_64 - 1;
            }
        }
    }
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bd0f0));
    *(ptr_u *)(((char *)((void *)self)) - 32) = (void *)&g_1461bd188;
    *(ptr_u *)(((char *)((void *)self)) - 24) = (void *)&g_1461bd198;
    *(ptr_u *)(((char *)((void *)self)) - 16) = (void *)&g_1461bd1a8;
    *(ptr_u *)(((char *)((void *)self)) - 8) = (void *)&g_1461bd1b8;
    self->vt = ((struct class_1461bd1c8_vtbl *)((void *)&g_1461bd1c8));
    self->f0x48_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(self->f0x58_64)));
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 208);
    }
    return v1;
}
