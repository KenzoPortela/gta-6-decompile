#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d4050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"

int32_t class_1465f84d0::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    struct class_1465f84d0 *self = this;
    uint32_t v1, v2, v9, v10, v20;
    uint64_t v3, v6, v8, v15, v18, v19;
    void *v4, *v17;
    int32_t v5, v11, v14;
    uint16_t v7;
    int64_t v12, v13;
    bool v16;
    struct s_1420d4050_32 *v21;
    uint8_t local_4c[4];
    uint32_t local_48;
    uint32_t local_44;

    v1 = (uint32_t)((struct class_1465f9120 *)((struct class_1465f9120 *)self))->vf11(a2, a3, a4);
    if (v1 != 0) {
        v2 = v1;
    } else {
        self->vt->vf23(self, a4);
        self->f0xf9_8 = self->f0xf9_8 | 4;
        v3 = self->f0x18_64 + ((uint32_t)self->f0xfc_16 & 0x1ff);
        v4 = (void *)self->vt->vf9(self, *(uint32_u *)(v3 + 10), 0, 0);
        self->f0x1a8_64 = (uint64_t)v4;
        if (v4 != NULL) {
            v5 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(self)), v4, __noarg, __noarg)));
        } else {
            v5 = *(int16_u *)v3;
        }
        self->f0x1b8_32 = v5;
        if (v5 != -1) {
            v6 = *(uint64_u *)&g_14ab7ef38;
            v7 = *(uint16_u *)(v3 + 2);
            v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            v9 = (uint32_t)v8 & 0x7fffffff;
            if ((self->f0x38_64 & 0x30000000000) == 0x10000000000) {
                v10 = v9 % ((uint32_t)v7 + 1);
            } else {
                v11 = v5 < v7 ? (uint32_t)v5 : (uint32_t)v7;
                v12 = (int32_t)(((uint64_t)(uint32_t)v11 << 1) + 1);
                v13 = v9 / v12;
                if ((int32_t)v13 != v13) __trap("de");
                v10 = (uint32_t)(v9 % v12) - v11;
            }
            v14 = v10 + v5;
            *(uint64_u *)&g_14ab7ef38 = v8;
            self->f0x1b8_32 = v14 < 1024 ? v14 : 1024;
        }
        self->f0x1bc_32 = *(uint16_u *)(v3 + 4);
        sub_144dd3330(((void *)(*(uint32_u *)(v3 + 6))), &local_44);
        self->f0x1b0_32 = local_44;
        sub_144dd3330(((void *)(*(uint32_u *)(v3 + 18))), &local_48);
        self->f0x1b4_32 = local_48;
        v15 = self->f0x38_64;
        self->f0x1c8_8 = (v15 & 0xc000000000) == 0x4000000000;
        v16 = (v15 & 0xc0000000000) == 0x40000000000;
        self->f0x1cb_8 = v16;
        self->f0x1c9_16 = 0;
        if (v16) {
            self->f0xf9_8 = self->f0xf9_8 & 0xf7;
        }
        v17 = (void *)(v3 + 14);
        v18 = a5;
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144e66270)(*(uint32_u *)v17, 0)   != 0) {
            sub_144dd3330(((void *)(*(uint32_u *)v17)), local_4c);
            v19 = (uint64_t)local_4c;
        } else {
            v19 = (uint64_t)&self->f0x1b0_32;
        }
        v20 = *(uint32_u *)v19;
        v21 = (struct s_1420d4050_32 *)sub_14528e0b0(v20, ((struct class_1465f9120 *)(self)), a3, a4, v18);
        if (v21 == NULL) {
            v2 = sub_144dd3390(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v20) != 0 ? (uint32_t)1 : 15;
        } else {
            sub_144ed3190(((struct class_1465f9850 *)(self)), 0, v21);
            if ((v21->f0xf9_8 & 1) != 0 && v21->f0x9e_16 == 0 && v21->f0x8c_16 == 0 && v21->f0x84_32 == 0) {
                sub_144dde560(v21);
                v2 = 0;
            } else {
                v2 = 0;
            }
        }
    }
    return v2;
}
