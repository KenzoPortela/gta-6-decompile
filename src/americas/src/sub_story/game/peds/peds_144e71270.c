#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e71270.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/camera/camera_144e736d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/text/text_145f1af30.h"

void class_1461aaca0__vf2(struct class_1461aaca0 *self)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = atomic_add32((uint64_t)&self->f0x10_32, 0xffffffff);
    if (v1 != 1) {
        return;
    }
    v2 = sub_144de8620();
    v3 = atomic_cas64((uint64_t)&self->f0x8_64, v2, 0xffffffffffffffff);
    v4 = (uint64_t)self->vt->vf8;
    if (v4 == (uint64_t)class_14630f5d0__vf8) {
        ((void (*)(FD_ANYARGS))class_14630f5d0__vf8)((struct class_14630f5d0 *)self, 208); return;
    }
    if (v4 != (uint64_t)sub_144e89130) {
        ((fn_t)v4)(self, sub_144e89130); return;
    }
    return;
}

void class_14630f5d0__vf8(struct class_14630f5d0 *self)
{
    struct class_146568900 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (struct class_146568900 *)self->f0x1328_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v2 == 1) {
        v3 = sub_144de8620();
        v4 = atomic_cas64((uint64_t)&v1->f0x8_64, v3, 0xffffffffffffffff);
        v5 = (uint64_t)v1->vt->vf8;
        if (v5 != (uint64_t)class_146568900__vf8) {
            ((fn_t)v5)(v1); return;
        }
        class_146568900__vf8(v1); return;
    }
    return;
}

void class_146568900__vf8(struct class_146568900 *self)
{
    void *v1;
    uint64_t v2, v4, v5, v6;
    uint32_t v3;

    v1 = (void *)self->f0xc0_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)(*(uint64_u *)v1 + 200);
        if (v2 != (uint64_t)class_146636ac0__vf25) {
            ((fn_t)v2)(v1, 0);
        } else {
            sub_144e736d0(v1 + 0x5330, 0);
        }
    }
    v3 = atomic_add32((uint64_t)&self->f0x28_32, 0xffffffff);
    if (v3 == 1) {
        v4 = sub_144de8620();
        v5 = atomic_cas64((uint64_t)&self->f0x20_64, v4, 0xffffffffffffffff);
        v6 = *(uint64_u *)(self->f0x18_64 + 64);
        if (v6 != (uint64_t)sub_144e89130) {
            ((fn_t)v6)((void *)self + 24); return;
        }
    }
    return;
}
