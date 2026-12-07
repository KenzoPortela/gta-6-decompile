#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f29f00.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_140e0ee90.h"
#include "americas/src/sub_story/game/control/control_14160bca0.h"
#include "americas/src/sub_story/game/physics/physics_145f29e10.h"

uint64_t class_14667d1e0__vf10(struct class_14667d1e0 *self)
{
    uint32_t v1, v2, v3, v4, v7, v9;
    uint64_t v5, v6, v11, v12, v13, v14, v16, v17;
    struct s_145f29f00_32 *v8, *v10;
    uint128_t v15;

    v1 = self->f0x2c_32;
    v2 = self->f0x28_32;
    v3 = self->f0x3c_32;
    if (((v1 != 0) & (v2 == 0)) == 0) {
        v4 = self->f0x38_32;
        if (((v3 != 0) & (v4 == 0)) == 0) {
            self->f0x28_32 = v4;
            self->f0x38_32 = v2;
            self->f0x2c_32 = v3;
            self->f0x3c_32 = v1;
            v5 = self->f0x30_64;
            self->f0x30_64 = self->f0x40_64;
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
            sub_145f29e10((void *)self + 40, v3);
            v7 = self->f0x3c_32;
        }
        v8 = (void *)self + 40;
        v9 = v1;
        v10 = (void *)self + 56;
    } else if (self->f0x38_32 >= v1) {
        v8 = (void *)self + 56;
        v9 = v3;
        v7 = v1;
        v10 = (void *)self + 40;
    } else {
        sub_145f29e10((void *)self + 56, v1);
        v8 = (void *)self + 56;
        v9 = v3;
        v7 = self->f0x2c_32;
        v10 = (void *)self + 40;
    }
    v6 = v9;
    v11 = v6 << 4;
    memcpy(v8->f0x8_64 + v11, v11 + v10->f0x8_64, (v7 - v6) << 4);
L_b13:
    if ((uint32_t)v6 != 0) {
        v12 = (uint64_t)(uint32_t)v6 << 4;
        v13 = 0;
        do {
            v14 = self->f0x30_64 + v13;
            v15 = *(uint128_t *)v14;
            v16 = self->f0x40_64 + v13;
            *(uint128_t *)v14 = *(uint128_t *)v16;
            *(uint128_t *)v16 = v15;
            v13 = v13 + 16;
        } while (v12 != v13);
    }
    v5 = self->f0x38_64;
    v17 = self->f0x28_64;
    self->f0x28_64 = v5;
    self->f0x38_64 = v17;
    return v5;
}
