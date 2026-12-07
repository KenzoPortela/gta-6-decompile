#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1432cd710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcf180.h"
#include "americas/src/sub_story/game/streaming/streaming_1432c11c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cd230.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463df050 *class_1463e36b0::deleting_dtor(uint32_t a2)
{
    struct class_1463e36b0 *self = this;
    struct class_1463df050 *v1;
    struct s_1432cd710_32 *v2, *v8, *v9;
    uint64_t v3, v5, v13, v14;
    bool v4;
    struct s_1432cd710_33 *v6;
    struct s_1432cd710_34 *v7;
    struct s_1432cd710_35 *v10, *v11;
    struct s_1432cd710_36 *v12;

    v1 = ((struct class_1463df050 *)(((char *)((void *)self)) - 152));
    v1->vt = ((struct class_1463df050_vtbl *)((void *)&g_1463e3630));
    self->vt = ((struct class_1463e36b0_vtbl *)((void *)&g_1463e36b0));
    if (self->f0x38_64 != 0) {
        v2 = (struct s_1432cd710_32 *)self->f0x28_64;
        if (v2 == NULL) {
            for (;;) {
            }
        }
        for (;;) {
            if (v2 == NULL) continue;
            v3 = atomic_cas64((uint64_t)&v2->f0x20_64, (uint64_t)&self->f0x28_64, 0);
            v4 = (uint64_t)&self->f0x28_64 == v3;
            if ((uint64_t)&self->f0x28_64 != (v4 ? (uint64_t)&self->f0x28_64 : v3)) {
                v5 = self->f0x38_64;
            } else {
                v6 = (struct s_1432cd710_33 *)self->f0x40_64;
                for (; v6 != NULL; v6 = ((struct s_1432cd710_33 *)(v6->f0x0_64))) {
                    v7 = (struct s_1432cd710_34 *)v6->f0x8_64;
                    if ((void *)v2 == v7 && (uint64_t)v7 != v6->f0x18_64) {
                        v6->f0x8_64 = v7->f0x10_64;
                        v6->f0x28_8 = v6->f0x28_8 & 0xfe;
                    }
                }
                v8 = (struct s_1432cd710_32 *)self->f0x28_64;
                if (v8 == v2) {
                    self->f0x28_64 = v8->f0x10_64;
                    v2->f0x10_64 = 0;
                    v9 = (struct s_1432cd710_32 *)self->f0x28_64;
                    if (v9 != NULL) {
                        v9->f0x18_64 = 0;
                    } else {
                        self->f0x30_64 = 0;
                    }
                } else {
                    v10 = (struct s_1432cd710_35 *)self->f0x30_64;
                    if ((void *)v10 == v2) {
                        self->f0x30_64 = v10->f0x18_64;
                        v2->f0x18_64 = 0;
                        v11 = (struct s_1432cd710_35 *)self->f0x30_64;
                        if (v11 != NULL) {
                            v11->f0x10_64 = 0;
                        }
                    } else {
                        v12 = (struct s_1432cd710_36 *)v2->f0x10_64;
                        *(ptr_u *)(v2->f0x18_64 + 16) = v12;
                        v12->f0x18_64 = v2->f0x18_64;
                        *(uint128_u *)&v2->f0x10_64 = 0;
                    }
                }
                v5 = self->f0x38_64 - 1;
                self->f0x38_64 = v5;
            }
            if (v5 == 0) break;
            v2 = (struct s_1432cd710_32 *)self->f0x28_64;
        }
    }
    sub_141dcf180(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 24)));
    v13 = self->f0x20_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    self->f0x20_64 = 0;
    self->f0xc_32 = 0;
    v14 = self->f0x10_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    self->f0x8_32 = 0;
    self->f0x10_64 = 0;
    ((struct class_146204a50 *)((struct class_146204a50 *)self))->dtor();
    ((struct class_1463df050 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    }
    return v1;
}
