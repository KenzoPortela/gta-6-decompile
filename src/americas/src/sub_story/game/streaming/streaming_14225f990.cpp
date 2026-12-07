#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14225f990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1ee80.h"

struct class_146187b70 *class_146187b70::deleting_dtor(uint32_t a2)
{
    struct class_146187b70 *self = this;
    struct s_14225f990_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_14225f990_33 *v5;
    struct s_14225f990_34 *v6;
    struct s_14225f990_35 *v7, *v11;
    struct s_14225f990_36 *v8, *v10;
    struct s_14225f990_37 *v9;

    self->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    v1 = (struct s_14225f990_32 *)self->f0x40_64;
    if (v1 != NULL) {
        v2 = (struct s_14225f990_32 *)atomic_cas64((uint64_t)&self->f0x40_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 32;
            v5 = (struct s_14225f990_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_14225f990_33 *)(v5->f0x0_64))) {
                v6 = (struct s_14225f990_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_14225f990_35 *)v1->f0x0_64;
            if (v7 != v4) {
                v8 = (struct s_14225f990_36 *)v1->f0x8_64;
                if (v8 != v4) {
                    v9 = (struct s_14225f990_37 *)self->f0x30_64;
                    *(ptr_u *)(self->f0x38_64 + 16) = v9;
                    v9->f0x18_64 = self->f0x38_64;
                    *(uint128_u *)&self->f0x30_64 = 0;
                } else {
                    v1->f0x8_64 = v8->f0x18_64;
                    self->f0x38_64 = 0;
                    v10 = (struct s_14225f990_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                }
            } else {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x30_64 = 0;
                v11 = (struct s_14225f990_35 *)v1->f0x0_64;
                if (v11 != NULL) {
                    v11->f0x18_64 = 0;
                } else {
                    v1->f0x8_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    sub_145b1ee80(((struct s_141ce5350_0 *)(((char *)((void *)self)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 96);
    }
    return self;
}
