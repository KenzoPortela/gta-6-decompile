#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c06290.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

struct class_146638538 *class_146638538::ctor(void *a2)
{
    struct class_146638538 *self = this;
    uint64_t v1, v3, v5, v7, v9, v11, v13;
    struct s_14503e5c0_0 *v2;
    struct s_14503e5c0_0 *v4;
    struct s_14503e5c0_0 *v6;
    struct s_14503e5c0_0 *v8;
    struct s_14503e5c0_0 *v10;
    struct s_14503e5c0_0 *v12;
    struct s_14503e5c0_0 *v14;
    uint8_t local_48[56];

    self->f0x8_32 = 1;
    self->vt = ((struct class_146638538_vtbl *)((void *)&g_146638538));
    *(v256_u *)&self->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x30_64 = v256(0, 0, 0, 0);
    *(v256_u *)&local_48[24] = v256(0, 0, 0, 0);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    VCALL(a2, 4)(a2, local_48, &g_146638540, 7);
    v1 = *(uint64_u *)local_48;
    v2 = (struct s_14503e5c0_0 *)self->f0x10_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    self->f0x10_64 = v1;
    v3 = *(uint64_u *)&local_48[8];
    v4 = (struct s_14503e5c0_0 *)self->f0x18_64;
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    self->f0x18_64 = v3;
    v5 = *(uint64_u *)&local_48[16];
    v6 = (struct s_14503e5c0_0 *)self->f0x20_64;
    if (v6 != NULL) {
        sub_14503e5c0(v6);
    }
    self->f0x20_64 = v5;
    v7 = *(uint64_u *)&local_48[24];
    v8 = (struct s_14503e5c0_0 *)self->f0x30_64;
    if (v8 != NULL) {
        sub_14503e5c0(v8);
    }
    self->f0x30_64 = v7;
    v9 = *(uint64_u *)&local_48[32];
    v10 = (struct s_14503e5c0_0 *)self->f0x38_64;
    if (v10 != NULL) {
        sub_14503e5c0(v10);
    }
    self->f0x38_64 = v9;
    v11 = *(uint64_u *)&local_48[40];
    v12 = (struct s_14503e5c0_0 *)self->f0x40_64;
    if (v12 != NULL) {
        sub_14503e5c0(v12);
    }
    self->f0x40_64 = v11;
    v13 = *(uint64_u *)&local_48[48];
    v14 = (struct s_14503e5c0_0 *)self->f0x48_64;
    if (v14 != NULL) {
        sub_14503e5c0(v14);
    }
    self->f0x48_64 = v13;
    return self;
}
