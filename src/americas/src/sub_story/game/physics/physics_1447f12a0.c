#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447f12a0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"
#include "americas/src/sub_story/game/physics/physics_1458dce90.h"

uint64_t class_14667dd30__vf8(struct class_14667dd30 *self)
{
    uint32_t v1, v2, v3, v4, v7, v9;
    uint64_t v5, v6, v11, v12, v13, v14, v16, v17;
    struct s_1447f12a0_32 *v8, *v10;
    v256_t v15;

    v1 = self->f0x1c_32;
    v2 = self->f0x18_32;
    v3 = self->f0x3c_32;
    if (((v1 != 0) & (v2 == 0)) == 0) {
        v4 = self->f0x38_32;
        if (((v3 != 0) & (v4 == 0)) == 0) {
            self->f0x18_32 = v4;
            self->f0x38_32 = v2;
            self->f0x1c_32 = v3;
            self->f0x3c_32 = v1;
            v5 = self->f0x20_64;
            self->f0x20_64 = self->f0x40_64;
            self->f0x40_64 = v5;
            return v5;
        }
    }
    if (v1 <= v3) {
        if (v1 >= v3) {
            v6 = v1;
            goto L_b13;
        }
        if (v2 >= v3) {
            v7 = v3;
        } else {
            sub_1458dce90((void *)self + 24, v3);
            v7 = self->f0x3c_32;
        }
        v8 = (void *)self + 24;
        v9 = v1;
        v10 = (void *)self + 56;
    } else if (self->f0x38_32 >= v1) {
        v8 = (void *)self + 56;
        v9 = v3;
        v7 = v1;
        v10 = (void *)self + 24;
    } else {
        sub_1458dce90((void *)self + 56, v1);
        v8 = (void *)self + 56;
        v9 = v3;
        v7 = self->f0x1c_32;
        v10 = (void *)self + 24;
    }
    v6 = v9;
    v11 = v6 << 5;
    memcpy(v8->f0x8_64 + v11, v11 + v10->f0x8_64, (v7 - v6) << 5);
L_b13:
    if ((uint32_t)v6 != 0) {
        v12 = (uint64_t)(uint32_t)v6 << 5;
        v13 = 0;
        do {
            v14 = self->f0x20_64 + v13;
            v15 = *(v256_u *)v14;
            v16 = self->f0x40_64 + v13;
            *(v256_u *)v14 = *(v256_u *)v16;
            *(v256_u *)v16 = v15;
            v13 = v13 + 32;
        } while (v12 != v13);
    }
    v5 = self->f0x38_64;
    v17 = self->f0x18_64;
    self->f0x18_64 = v5;
    self->f0x38_64 = v17;
    return v5;
}
