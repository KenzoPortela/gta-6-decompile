#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f29be0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_140e0f220.h"
#include "americas/src/sub_story/game/control/control_14160bca0.h"
#include "americas/src/sub_story/game/system/system_145ba7050.h"

uint64_t class_14667d9c0__vf10(struct class_14667d9c0 *self)
{
    uint64_t v1, v4, v6, v11;
    uint32_t v2, v3, v5, v7, v8, v12;
    struct s_145f29be0_32 *v9, *v10;

    v1 = self->f0x28_64;
    v2 = self->f0x3c_32;
    if ((((uint32_t)(v1 >> 32) != 0) & ((uint32_t)v1 == 0)) == 0) {
        v3 = self->f0x38_32;
        if (((v2 != 0) & (v3 == 0)) == 0) {
            self->f0x28_32 = v3;
            self->f0x2c_32 = v2;
            self->f0x38_64 = v1;
            v4 = self->f0x30_64;
            self->f0x30_64 = self->f0x40_64;
            self->f0x40_64 = v4;
            return v4;
        }
    }
    if ((uint32_t)(v1 >> 32) <= v2) {
        if ((uint32_t)(v1 >> 32) >= v2) {
            v5 = v2;
            v6 = v1;
            goto L_b13;
        }
        if ((uint32_t)v1 >= v2) {
            v7 = v2;
        } else {
            sub_145ba7050((void *)self + 40, v2);
            v7 = self->f0x3c_32;
        }
        v8 = (uint32_t)(v1 >> 32);
        v9 = (void *)self + 40;
        v10 = (void *)self + 56;
    } else if (self->f0x38_32 >= (uint32_t)(v1 >> 32)) {
        v8 = v2;
        v9 = (void *)self + 56;
        v7 = (uint32_t)(v1 >> 32);
        v10 = (void *)self + 40;
    } else {
        sub_145ba7050((void *)self + 56, (uint32_t)(v1 >> 32));
        v8 = v2;
        v9 = (void *)self + 56;
        v7 = self->f0x2c_32;
        v10 = (void *)self + 40;
    }
    v11 = v8;
    memcpy(v9->f0x8_64 + v11, v11 + v10->f0x8_64, v7 - v11);
    v5 = self->f0x3c_32;
    v6 = self->f0x28_64;
L_b13:
    v12 = self->f0x38_32;
    self->f0x28_32 = v12;
    self->f0x2c_32 = v5;
    self->f0x38_64 = v6;
    return v12;
}
