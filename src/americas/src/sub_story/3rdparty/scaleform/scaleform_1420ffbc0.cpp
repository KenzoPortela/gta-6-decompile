#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1420ffbc0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/system/system_141c06290.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

struct class_146638538 *class_146638538::ctor_2(struct class_146638538 *a2)
{
    struct class_146638538 *self = this;
    struct s_14503e5b0_0 *v1;
    struct s_14503e5c0_0 *v2;
    struct s_14503e5b0_0 *v3;
    struct s_14503e5c0_0 *v4;
    struct s_14503e5b0_0 *v5;
    struct s_14503e5c0_0 *v6;
    struct s_14503e5b0_0 *v7;
    struct s_14503e5c0_0 *v8;
    struct s_14503e5b0_0 *v9;
    struct s_14503e5c0_0 *v10;
    struct s_14503e5b0_0 *v11;
    struct s_14503e5c0_0 *v12;
    struct s_14503e5b0_0 *v13;
    struct s_14503e5c0_0 *v14;

    self->f0x8_32 = 1;
    self->vt = ((struct class_146638538_vtbl *)((void *)&g_146638538));
    *(v256_u *)&self->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x30_64 = v256(0, 0, 0, 0);
    v1 = (struct s_14503e5b0_0 *)a2->f0x10_64;
    if (v1 != NULL) {
        sub_14503e5b0(v1);
        v2 = (struct s_14503e5c0_0 *)self->f0x10_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_14503e5c0(v2);
        }
    }
    self->f0x10_64 = a2->f0x10_64;
    v3 = (struct s_14503e5b0_0 *)a2->f0x18_64;
    if (v3 != NULL) {
        sub_14503e5b0(v3);
    }
    v4 = (struct s_14503e5c0_0 *)self->f0x18_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14503e5c0(v4);
    }
    self->f0x18_64 = a2->f0x18_64;
    v5 = (struct s_14503e5b0_0 *)a2->f0x20_64;
    if (v5 != NULL) {
        sub_14503e5b0(v5);
    }
    v6 = (struct s_14503e5c0_0 *)self->f0x20_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_14503e5c0(v6);
    }
    self->f0x20_64 = a2->f0x20_64;
    v7 = (struct s_14503e5b0_0 *)a2->f0x30_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_14503e5b0(v7);
    }
    v8 = (struct s_14503e5c0_0 *)self->f0x30_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_14503e5c0(v8);
    }
    self->f0x30_64 = a2->f0x30_64;
    v9 = (struct s_14503e5b0_0 *)a2->f0x38_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_14503e5b0(v9);
    }
    v10 = (struct s_14503e5c0_0 *)self->f0x38_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_14503e5c0(v10);
    }
    self->f0x38_64 = a2->f0x38_64;
    v11 = (struct s_14503e5b0_0 *)a2->f0x40_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        sub_14503e5b0(v11);
    }
    v12 = (struct s_14503e5c0_0 *)self->f0x40_64;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        sub_14503e5c0(v12);
    }
    self->f0x40_64 = a2->f0x40_64;
    v13 = (struct s_14503e5b0_0 *)a2->f0x48_64;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        sub_14503e5b0(v13);
    }
    v14 = (struct s_14503e5c0_0 *)self->f0x48_64;
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        sub_14503e5c0(v14);
    }
    self->f0x48_64 = a2->f0x48_64;
    return self;
}
