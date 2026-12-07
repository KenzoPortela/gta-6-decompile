#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413a7d20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_14658da80 *class_14658da80::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_146597b40 *)((struct class_146597b40 *)this))->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146597b40::ctor()
{
    struct class_146597b40 *self = this;
    struct s_1413a7d50_32 *v1, *v7;
    struct s_1413a7d50_33 *v2;
    uint64_t v3;
    void *v4, *v5, *v8;
    struct class_14663bde0 *v6;

    self->vt = ((struct class_146597b40_vtbl *)((void *)&g_14658da80));
    v1 = (struct s_1413a7d50_32 *)self->f0x28_64;
    sub_1404333d0(((struct s_1401851d0_1 *)(v1->f0x58_64)));
    v2 = (struct s_1413a7d50_33 *)self->f0x10_64;
    if (v2 != NULL) {
        v3 = self->f0x18_64;
        if (v3 != 0) {
            v2->f0x18_64 = v3;
            *(uint64_u *)(self->f0x18_64 + 16) = self->f0x10_64;
            *(uint128_u *)&self->f0x10_64 = 0;
        }
    }
    if ((self->f0x40_32 & 0xfffffffe) == 2) {
        self->vt->vf12__purecall(self, 1);
    }
    v4 = (void *)self->f0x60_64;
    v5 = ((char *)((void *)v1)) + 56;
    if (((v4 == NULL) | ((uint64_t)v4 == (uint64_t)self + 104)) == 0) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v4);
    }
    sub_1404333e0(((struct class_14663bd90 *)(v5)));
    sub_144e3af50(((char *)((void *)self)) + 120);
    sub_144fefc30(((char *)((void *)self)) + 116);
    self->vt = ((struct class_146597b40_vtbl *)((void *)&g_146597b40));
    v7 = (struct s_1413a7d50_32 *)self->f0x28_64;
    if (v7 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v7)));
    }
    v8 = (void *)self->f0x20_64;
    if (v8 != NULL) {
        VCALL(v8, 2)(v8);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor(); return;
}
