#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1432cd8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d45680.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcf180.h"
#include "americas/src/sub_story/game/streaming/streaming_1432c11c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cd230.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e3630 *class_1463e3630::deleting_dtor(uint32_t a2)
{
    struct class_1463e3630 *self = this;
    struct s_1432cd8b0_32 *v1, *v7, *v8;
    uint64_t v2, v4, v12, v13;
    bool v3;
    struct s_1432cd8b0_33 *v5;
    struct s_1432cd8b0_34 *v6;
    struct s_1432cd8b0_35 *v9, *v10;
    struct s_1432cd8b0_36 *v11;

    self->vt = ((struct class_1463e3630_vtbl *)((void *)&g_1463e3630));
    self->f0x98_64 = (uint64_t)&g_1463e36b0;
    if (self->f0xd0_64 != 0) {
        for (;;) {
            v1 = (struct s_1432cd8b0_32 *)self->f0xc0_64;
            if (v1 == NULL) continue;
            v2 = atomic_cas64((uint64_t)&v1->f0x20_64, (uint64_t)&self->f0xc0_64, 0);
            v3 = (uint64_t)&self->f0xc0_64 == v2;
            if ((uint64_t)&self->f0xc0_64 != (v3 ? (uint64_t)&self->f0xc0_64 : v2)) {
                v4 = self->f0xd0_64;
            } else {
                v5 = (struct s_1432cd8b0_33 *)self->f0xd8_64;
                for (; v5 != NULL; v5 = ((struct s_1432cd8b0_33 *)(v5->f0x0_64))) {
                    v6 = (struct s_1432cd8b0_34 *)v5->f0x8_64;
                    if ((void *)v1 == v6 && (uint64_t)v6 != v5->f0x18_64) {
                        v5->f0x8_64 = v6->f0x10_64;
                        v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                    }
                }
                v7 = (struct s_1432cd8b0_32 *)self->f0xc0_64;
                if (v7 == v1) {
                    self->f0xc0_64 = v7->f0x10_64;
                    v1->f0x10_64 = 0;
                    v8 = (struct s_1432cd8b0_32 *)self->f0xc0_64;
                    if (v8 != NULL) {
                        v8->f0x18_64 = 0;
                    } else {
                        self->f0xc8_64 = 0;
                    }
                } else {
                    v9 = (struct s_1432cd8b0_35 *)self->f0xc8_64;
                    if ((void *)v9 == v1) {
                        self->f0xc8_64 = v9->f0x18_64;
                        v1->f0x18_64 = 0;
                        v10 = (struct s_1432cd8b0_35 *)self->f0xc8_64;
                        if (v10 != NULL) {
                            v10->f0x10_64 = 0;
                        }
                    } else {
                        v11 = (struct s_1432cd8b0_36 *)v1->f0x10_64;
                        *(ptr_u *)(v1->f0x18_64 + 16) = v11;
                        v11->f0x18_64 = v1->f0x18_64;
                        *(uint128_u *)&v1->f0x10_64 = 0;
                    }
                }
                v4 = self->f0xd0_64 - 1;
                self->f0xd0_64 = v4;
            }
            if (v4 == 0) break;
        }
    }
    sub_141dcf180(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 176)));
    v12 = self->f0xb8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    self->f0xb8_64 = 0;
    self->f0xa4_32 = 0;
    v13 = self->f0xa8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    self->f0xa0_32 = 0;
    self->f0xa8_64 = 0;
    ((struct class_146204a50 *)((struct class_146204a50 *)&self->f0x98_64))->dtor();
    ((struct class_1463df050 *)((struct class_1463df050 *)self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 8);
    }
    return self;
}
