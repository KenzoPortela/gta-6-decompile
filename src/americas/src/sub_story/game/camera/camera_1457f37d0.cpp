#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1457f37d0.h"
#include "americas/src/sub_story/game/scene/scene_14095c460.h"
#include "americas/src/sub_story/game/vfx/vfx_14199d1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461f8760 *class_1461f8760::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_1461f8760::dtor()
{
    this->vt = ((struct class_1461f8760_vtbl *)((void *)&g_1461f8760));
    sub_1457f3830(this);
    ((struct class_1461f8320 *)((struct class_1461f8320 *)this))->ctor(); return;
}

void sub_1457f3830(struct class_1461f8760 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7;

    v1 = (void *)a1->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x40_64 = 0;
    }
    v2 = (void *)a1->f0x48_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        a1->f0x48_64 = 0;
    }
    v3 = (void *)a1->f0x50_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
        a1->f0x50_64 = 0;
    }
    v4 = (void *)a1->f0x58_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
        a1->f0x58_64 = 0;
    }
    v5 = (void *)a1->f0x60_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
        a1->f0x60_64 = 0;
    }
    v6 = (void *)a1->f0x68_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
        a1->f0x68_64 = 0;
    }
    v7 = (void *)a1->f0x70_64;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1);
        a1->f0x70_64 = 0;
    }
    return;
}
