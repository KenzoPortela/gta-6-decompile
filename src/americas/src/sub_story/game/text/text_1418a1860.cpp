#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a1860.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/system/system_141c06290.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1420ffbc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

struct class_146636410 *class_146636410::ctor(struct class_146636410 *a2, void *a3, struct class_146638538 *a4)
{
    struct class_146636410 *self = this;
    struct s_1418a1860_1 *v1;
    struct s_14503e5b0_0 *v2, *v3;
    struct class_14663bde0 *v4;
    void *v5;
    struct class_146638538 *v6, *v7;
    struct s_14503e5b0_0 *v8, *v10;
    bool v9, v12, v15, v18, v21, v24, v27;
    struct s_14503e5b0_0 *v11, *v13;
    struct s_14503e5b0_0 *v14, *v16;
    struct s_14503e5b0_0 *v17, *v19;
    struct s_14503e5b0_0 *v20, *v22;
    struct s_14503e5b0_0 *v23, *v25;
    struct s_14503e5b0_0 *v26, *v28;

    self->f0x8_32 = 1;
    self->vt = ((struct class_146636410_vtbl *)((void *)&g_146636410));
    *(v256_u *)&self->f0x30_64 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 72) = v256(0, 0, 0, 0);
    sub_140ebb920(((char *)((void *)self)) + 104);
    self->f0x70_8 = 0;
    self->f0x88_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 120) = 0;
    if (a2 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(a2)));
    }
    v1 = (struct s_1418a1860_1 *)self->f0x60_64;
    if (v1 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
    }
    self->f0x60_64 = (uint64_t)a2;
    v2 = (struct s_14503e5b0_0 *)a2->f0x28_64;
    if (v2 != NULL) {
        sub_14503e5b0(v2);
    }
    v3 = (struct s_14503e5b0_0 *)self->f0x58_64;
    if (v3 != NULL) {
        sub_14503e5c0(v3);
    }
    self->f0x58_64 = (uint64_t)v2;
    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v5 = (void *)(a3 != NULL ? (uint64_t)a3 : (uint64_t)a2 + 16);
    v6 = (struct class_146638538 *)v4->vt->vf10__purecall(v4, 80, 0);
    if (a4 == NULL) {
        ((struct class_146638538 *)(v6))->ctor(v5);
    } else {
        ((struct class_146638538 *)(v6))->ctor_2(a4);
    }
    v7 = (struct class_146638538 *)self->f0x10_64;
    if (v7 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v7)));
    }
    self->f0x10_64 = (uint64_t)v6;
    v8 = (struct s_14503e5b0_0 *)VCALL(v5, 3)(v5, 16);
    v9 = v8 == NULL;
    if (!v9) {
        sub_14503e5b0(v8);
    }
    v10 = (struct s_14503e5b0_0 *)self->f0x18_64;
    if (v10 != NULL) {
        sub_14503e5c0(v10);
    }
    self->f0x18_64 = (uint64_t)v8;
    if (!v9) {
        sub_14503e5c0(v8);
    }
    v11 = (struct s_14503e5b0_0 *)VCALL(v5, 3)(v5, 17);
    v12 = v11 == NULL;
    if (!v12) {
        sub_14503e5b0(v11);
    }
    v13 = (struct s_14503e5b0_0 *)self->f0x20_64;
    if (v13 != NULL) {
        sub_14503e5c0(v13);
    }
    self->f0x20_64 = (uint64_t)v11;
    if (!v12) {
        sub_14503e5c0(v11);
    }
    v14 = (struct s_14503e5b0_0 *)VCALL(v5, 3)(v5, 24);
    v15 = v14 == NULL;
    if (!v15) {
        sub_14503e5b0(v14);
    }
    v16 = (struct s_14503e5b0_0 *)self->f0x28_64;
    if (v16 != NULL) {
        sub_14503e5c0(v16);
    }
    self->f0x28_64 = (uint64_t)v14;
    if (!v15) {
        sub_14503e5c0(v14);
    }
    v17 = (struct s_14503e5b0_0 *)VCALL(v5, 3)(v5, 15);
    v18 = v17 == NULL;
    if (!v18) {
        sub_14503e5b0(v17);
    }
    v19 = (struct s_14503e5b0_0 *)self->f0x30_64;
    if (v19 != NULL) {
        sub_14503e5c0(v19);
    }
    self->f0x30_64 = (uint64_t)v17;
    if (!v18) {
        sub_14503e5c0(v17);
    }
    v20 = (struct s_14503e5b0_0 *)VCALL(v5, 3)(v5, 29);
    v21 = v20 == NULL;
    if (!v21) {
        sub_14503e5b0(v20);
    }
    v22 = (struct s_14503e5b0_0 *)self->f0x38_64;
    if (v22 != NULL) {
        sub_14503e5c0(v22);
    }
    self->f0x38_64 = (uint64_t)v20;
    if (!v21) {
        sub_14503e5c0(v20);
    }
    v23 = (struct s_14503e5b0_0 *)VCALL(v5, 3)(v5, 30);
    v24 = v23 == NULL;
    if (!v24) {
        sub_14503e5b0(v23);
    }
    v25 = (struct s_14503e5b0_0 *)self->f0x40_64;
    if (v25 != NULL) {
        sub_14503e5c0(v25);
    }
    self->f0x40_64 = (uint64_t)v23;
    if (!v24) {
        sub_14503e5c0(v23);
    }
    v26 = (struct s_14503e5b0_0 *)VCALL(v5, 3)(v5, 41);
    v27 = v26 == NULL;
    if (!v27) {
        sub_14503e5b0(v26);
    }
    v28 = (struct s_14503e5b0_0 *)self->f0x50_64;
    if (v28 != NULL) {
        sub_14503e5c0(v28);
    }
    self->f0x50_64 = (uint64_t)v26;
    if (!v27) {
        sub_14503e5c0(v26);
    }
    return self;
}
