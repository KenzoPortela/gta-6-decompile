#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7db30.h"
#include "americas/src/sub_story/game/audio/audio_1400946e0.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/frontend/frontend_142f15310.h"
#include "americas/src/sub_story/game/frontend/frontend_142f15320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

struct class_14639d3c0 *class_14639d360::vf1()
{
    struct class_14639d3c0 *v1;

    v1 = (struct class_14639d3c0 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_14639d3c0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639d3c0 *class_14639d3c0::ctor(struct class_14639d360 *a2)
{
    struct class_14639d3c0 *self = this;
    void *v1, *v5, *v6, *v10, *v11, *v15, *v16, *v20, *v21, *v25;
    uint64_t v2, v4, v7, v9, v12, v14, v17, v19, v22, v24;
    uint16_t v3, v8, v13, v18, v23;

    ((struct class_14639c3d0 *)((struct class_14639c3d0 *)self))->ctor(((struct class_14639df10 *)(a2)));
    self->vt = ((struct class_14639d3c0_vtbl *)((void *)&g_14639d3c0));
    self->f0x30_64 = (uint64_t)a2;
    self->f0x80_8 = 0;
    *(v256_u *)&self->f0x38_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 68) = v256(0, 0, 0, 0);
    v1 = (void *)a2->f0x10_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 1)(v1);
        self->f0x38_64 = v2;
        v3 = self->f0x28_16;
        if (v3 != self->f0x2a_16) {
            v4 = v3;
        } else {
            sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)self)) + 32)), (uint64_t)v3 + 16, v3);
            v4 = self->f0x28_16;
            v2 = self->f0x38_64;
        }
        v5 = (void *)self->f0x20_64;
        self->f0x28_16 = v4 + 1;
        *(uint64_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = v2;
    }
    v6 = (void *)a2->f0x18_64;
    if (v6 != NULL) {
        v7 = VCALL(v6, 1)(v6);
        self->f0x40_64 = v7;
        v8 = self->f0x28_16;
        if (v8 == self->f0x2a_16) {
            sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)self)) + 32)), (uint64_t)v8 + 16, v8);
            v9 = self->f0x28_16;
            v7 = self->f0x40_64;
        } else {
            v9 = v8;
        }
        v10 = (void *)self->f0x20_64;
        self->f0x28_16 = v9 + 1;
        *(uint64_u *)(((char *)(v10)) + ((uint64_t)(uint16_t)v9 << 3)) = v7;
    }
    v11 = (void *)a2->f0x20_64;
    if (v11 != NULL) {
        v12 = VCALL(v11, 1)(v11);
        self->f0x48_64 = v12;
        v13 = self->f0x28_16;
        if (v13 == self->f0x2a_16) {
            sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)self)) + 32)), (uint64_t)v13 + 16, v13);
            v14 = self->f0x28_16;
            v12 = self->f0x48_64;
        } else {
            v14 = v13;
        }
        v15 = (void *)self->f0x20_64;
        self->f0x28_16 = v14 + 1;
        *(uint64_u *)(((char *)(v15)) + ((uint64_t)(uint16_t)v14 << 3)) = v12;
    }
    v16 = (void *)a2->f0x28_64;
    if (v16 != NULL) {
        v17 = VCALL(v16, 1)(v16);
        self->f0x50_64 = v17;
        v18 = self->f0x28_16;
        if (v18 != self->f0x2a_16) {
            v19 = v18;
        } else {
            sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)self)) + 32)), (uint64_t)v18 + 16, v18);
            v19 = self->f0x28_16;
            v17 = self->f0x50_64;
        }
        v20 = (void *)self->f0x20_64;
        self->f0x28_16 = v19 + 1;
        *(uint64_u *)(((char *)(v20)) + ((uint64_t)(uint16_t)v19 << 3)) = v17;
    }
    v21 = (void *)a2->f0x30_64;
    if (v21 != NULL) {
        v22 = VCALL(v21, 1)(v21);
        self->f0x58_64 = v22;
        v23 = self->f0x28_16;
        if (v23 == self->f0x2a_16) {
            sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)self)) + 32)), (uint64_t)v23 + 16, v23);
            v24 = self->f0x28_16;
            v22 = self->f0x58_64;
        } else {
            v24 = v23;
        }
        v25 = (void *)self->f0x20_64;
        self->f0x28_16 = v24 + 1;
        *(uint64_u *)(((char *)(v25)) + ((uint64_t)(uint16_t)v24 << 3)) = v22;
    }
    return self;
}
