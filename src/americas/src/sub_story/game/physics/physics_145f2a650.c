#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f2a650.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"
#include "americas/src/sub_story/game/control/control_14160bca0.h"
#include "americas/src/sub_story/game/physics/physics_14211a9e0.h"

uint64_t class_14667dae0__vf10(struct class_14667dae0 *self)
{
    uint32_t v1, v2, v3, v4, v7, v9;
    uint64_t v5, v6, v11, v12, v13, v14, v18, v21;
    struct s_145f2a650_32 *v8, *v10;
    v256_t v15, v17, v19;
    void *v16, *v20;

    v1 = self->f0x24_32;
    v2 = self->f0x20_32;
    v3 = self->f0x34_32;
    if (((v1 != 0) & (v2 == 0)) == 0) {
        v4 = self->f0x30_32;
        if (((v3 != 0) & (v4 == 0)) == 0) {
            self->f0x20_32 = v4;
            self->f0x30_32 = v2;
            self->f0x24_32 = v3;
            self->f0x34_32 = v1;
            v5 = self->f0x28_64;
            self->f0x28_64 = self->f0x38_64;
            self->f0x38_64 = v5;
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
            sub_14211a9e0((void *)self + 32, v3);
            v7 = self->f0x34_32;
        }
        v8 = (void *)self + 32;
        v9 = v1;
        v10 = (void *)self + 48;
    } else if (self->f0x30_32 >= v1) {
        v8 = (void *)self + 48;
        v9 = v3;
        v7 = v1;
        v10 = (void *)self + 32;
    } else {
        sub_14211a9e0((void *)self + 48, v1);
        v8 = (void *)self + 48;
        v9 = v3;
        v7 = self->f0x24_32;
        v10 = (void *)self + 32;
    }
    v6 = v9;
    v11 = v6 << 6;
    memcpy(v8->f0x8_64 + v11, v11 + v10->f0x8_64, (v7 - v6) << 6);
L_b13:
    if ((uint32_t)v6 != 0) {
        v12 = (uint64_t)(uint32_t)v6 << 6;
        v13 = 0;
        do {
            v14 = self->f0x28_64 + v13;
            v15 = *(v256_u *)v14;
            v16 = (void *)(v14 + 32);
            v17 = *(v256_u *)v16;
            v18 = self->f0x38_64 + v13;
            v19 = *(v256_u *)v18;
            v20 = (void *)(v18 + 32);
            *(v256_u *)v16 = *(v256_u *)v20;
            *(v256_u *)v14 = v19;
            *(v256_u *)v20 = v17;
            *(v256_u *)v18 = v15;
            v13 = v13 + 64;
        } while (v12 != v13);
    }
    v5 = self->f0x30_64;
    v21 = self->f0x20_64;
    self->f0x20_64 = v5;
    self->f0x30_64 = v21;
    return v5;
}
