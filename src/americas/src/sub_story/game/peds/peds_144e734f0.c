#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e734f0.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/peds/peds_144e71270.h"
#include "americas/src/sub_story/game/camera/camera_144e73670.h"
#include "americas/src/sub_story/game/camera/camera_144e736d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/text/text_145f1af30.h"

uint64_t class_1461aaca0__vf1(struct class_1461aaca0 *self)
{
    uint64_t v1, v2, v4, v5, v6;
    uint32_t v3;
    bool v7;

    v1 = self->f0x8_64;
    v2 = sub_144de8620();
    if (v2 == v1) {
        v3 = atomic_add32((uint64_t)&self->f0x10_32, 1);
        return v2;
    }
    v4 = (uint64_t)self->vt->vf7;
    if (v4 != (uint64_t)class_14630f5d0__vf7) {
        if (v4 != (uint64_t)sub_144e89130) {
            ((fn_t)v4)(self);
        }
    } else {
        class_14630f5d0__vf7((struct class_14630f5d0 *)self);
    }
    v5 = sub_144de8620();
    v6 = atomic_cas64((uint64_t)&self->f0x8_64, 0xffffffffffffffff, v5);
    v7 = v6 == -1;
    v2 = v7 ? 0xffffffffffffffff : v6;
    v3 = atomic_add32((uint64_t)&self->f0x10_32, 1);
    return v2;
}

void class_14630f5d0__vf7(struct class_14630f5d0 *self)
{
    struct class_146568900 *v1;
    uint64_t v2, v4, v5, v6;
    uint32_t v3;

    v1 = (struct class_146568900 *)self->f0x1328_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    if (sub_144de8620() == v2) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        return;
    }
    v4 = (uint64_t)v1->vt->vf7;
    if (v4 != (uint64_t)class_146568900__vf7) {
        ((fn_t)v4)(v1);
    } else {
        class_146568900__vf7(v1);
    }
    v5 = sub_144de8620();
    v6 = atomic_cas64((uint64_t)&v1->f0x8_64, 0xffffffffffffffff, v5);
    v3 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    return;
}

uint64_t class_146568900__vf7(struct class_146568900 *self)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;
    bool v9;
    uint32_t v10;

    v1 = (void *)self->f0xc0_64;
    if (v1 != NULL) {
        v2 = sub_144e73670();
        v3 = *(uint64_u *)(*(uint64_u *)v1 + 200);
        if (v3 != (uint64_t)class_146636ac0__vf25) {
            ((fn_t)v3)(v1, v2);
        } else {
            sub_144e736d0(v1 + 0x5330, v2);
        }
    }
    v4 = self->f0x20_64;
    v5 = sub_144de8620();
    if (v5 != v4) {
        v6 = *(uint64_u *)(self->f0x18_64 + 56);
        if (v6 != (uint64_t)sub_144e89130) {
            ((fn_t)v6)((void *)self + 24);
        }
        v7 = sub_144de8620();
        v8 = atomic_cas64((uint64_t)&self->f0x20_64, 0xffffffffffffffff, v7);
        v9 = v8 == -1;
        v5 = v9 ? 0xffffffffffffffff : v8;
    }
    v10 = atomic_add32((uint64_t)&self->f0x28_32, 1);
    return v5;
}
