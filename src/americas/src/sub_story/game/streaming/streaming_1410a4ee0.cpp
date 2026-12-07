#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a4ee0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_140215660.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a5100.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/script/script_1421c2490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c4800 *class_1465c4800::vf3(uint32_t a2)
{
    struct s_1410a4ee0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465c4800::ctor()
{
    struct class_1465c4800 *self = this;
    void *v1;
    struct s_1410a4fc0_32 *v2, *v3, *v12;
    bool v4;
    struct s_1421c2490_0 *v5;
    struct s_1410a4fc0_33 *v6, *v10;
    struct s_1410a4fc0_34 *v7, *v8;
    struct s_1410a4fc0_35 *v9;
    struct s_140215660_0 *v11;
    uint64_t local_20;

    v1 = ((char *)((void *)self)) + 56;
    self->vt = ((struct class_1465c4800_vtbl *)((void *)&g_1465c4800));
    self->f0x18_64 = (uint64_t)&g_146477e28;
    v2 = (struct s_1410a4fc0_32 *)self->f0x58_64;
    if (v2 != NULL) {
        local_20 = (uint64_t)v1;
        v3 = (struct s_1410a4fc0_32 *)atomic_cas64((uint64_t)&self->f0x58_64, (uint64_t)v2, 0);
        v4 = v2 == v3;
        if ((uint64_t)v2 == (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
            v5 = (struct s_1421c2490_0 *)v2->f0x18_64;
            if (v5 != NULL) {
                sub_1421c2490(v5, &local_20);
            }
            v6 = (struct s_1410a4fc0_33 *)v2->f0x0_64;
            if (v6 != v1) {
                v7 = (struct s_1410a4fc0_34 *)v2->f0x8_64;
                if (v7 == v1) {
                    v2->f0x8_64 = v7->f0x18_64;
                    self->f0x50_64 = 0;
                    v8 = (struct s_1410a4fc0_34 *)v2->f0x8_64;
                    if (v8 != NULL) {
                        v8->f0x10_64 = 0;
                    }
                } else {
                    v9 = (struct s_1410a4fc0_35 *)self->f0x48_64;
                    *(ptr_u *)(self->f0x50_64 + 16) = v9;
                    v9->f0x18_64 = self->f0x50_64;
                    *(uint128_u *)&self->f0x48_64 = 0;
                }
            } else {
                v2->f0x0_64 = v6->f0x10_64;
                self->f0x48_64 = 0;
                v10 = (struct s_1410a4fc0_33 *)v2->f0x0_64;
                if (v10 != NULL) {
                    v10->f0x18_64 = 0;
                } else {
                    v2->f0x8_64 = 0;
                }
            }
            v2->f0x10_64 = v2->f0x10_64 - 1;
        }
    }
    v11 = (struct s_140215660_0 *)self->f0x70_64;
    if (v11 != NULL) {
        sub_1410a5100(v11);
        sub_140215660(v11);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 128);
    }
    v12 = (struct s_1410a4fc0_32 *)self->f0x58_64;
    if (v12 != NULL) {
        sub_1418b6940(v12, ((struct s_1418b6940_1 *)(v1)));
    }
    ((struct class_14647da00 *)((struct class_14647da00 *)self))->ctor_2(); return;
}
