#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1457a3a00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ed660.h"
#include "americas/src/sub_story/game/network/network_141912220.h"
#include "americas/src/sub_story/game/vfx/vfx_141af20b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd99d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1436020d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

struct class_14647a620 *class_14647a620::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14647a620_vtbl *)((void *)&g_14647a620));
    ((struct class_14647d1b0 *)((struct class_14647d1b0 *)((uint64_t)this + 64)))->dtor();
    sub_1457eb740(((void *)(this->f0x30_64)), this->f0x3a_16);
    ((struct class_14647cdb0 *)((struct class_14647cdb0 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_14647d1b0::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_14647d1b0_vtbl *)((void *)&g_14647d1b0));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x30_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x38_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1); return;
    }
    return;
}
