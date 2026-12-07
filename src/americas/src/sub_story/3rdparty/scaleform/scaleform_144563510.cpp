#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144563510.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e73670.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void class_146630f80::dtor()
{
    this->vt = ((struct class_146630f80_vtbl *)((void *)&g_146630f80));
    sub_144563540(this);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)((uint64_t)this + 8)))->dtor(); return;
}

void sub_144563540(struct s_144563540_0 *a1)
{
    struct s_144563540_32 *v1;
    void *v2;

    v1 = (struct s_144563540_32 *)a1->f0x28_64;
    v2 = ((char *)((void *)a1)) + 32;
    while (v1 != v2) {
        sub_144563570(((struct s_144563570_0 *)(v1->f0x10_64)));
        v1 = (struct s_144563540_32 *)a1->f0x28_64;
    }
    return;
}

void sub_144563570(struct s_144563570_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(a1->f0x78_64 + 16);
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x30_64;
    if (v2 != sub_144e73670()) {
        a1->f0xa0_8 = 1;
    }
    sub_140186fb0(((struct s_140180f00_0 *)(a1)));
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

struct class_146630f80 *class_146630f80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
