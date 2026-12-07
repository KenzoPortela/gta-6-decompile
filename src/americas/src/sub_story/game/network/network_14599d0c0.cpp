#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599d0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146630f70 *class_146630f70::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146630f70::dtor()
{
    struct class_146630f70 *self = this;
    void *v1;
    uint128_t v2;
    struct s_14599d0f0_33 *v3;
    struct s_14599d0f0_35 *v4;
    struct s_14599d0f0_32 *v5;

    self->vt = ((struct class_146630f70_vtbl *)((void *)&g_146630f70));
    v1 = (void *)(self->f0x20_64 + 16);
    ((uint64_t (*)(FD_ANYARGS))sub_14515adb0)(v1,   &v2);
    if (__builtin_expect(!!(*(uint64_u *)(self->f0x20_64 + 48) != 0), 0)) {
        v3 = (struct s_14599d0f0_33 *)self->f0x30_64;
        if (v3 != NULL) {
            v3->f0x20_8 = 0;
            v4 = (struct s_14599d0f0_35 *)self->f0x18_64;
            *(ptr_u *)(self->f0x10_64 + 24) = v4;
            v4->f0x10_64 = self->f0x10_64;
            *(uint128_u *)&self->f0x10_64 = v_eq32x4(v2, v2);
        }
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    v5 = (struct s_14599d0f0_32 *)self->f0x20_64;
    if (v5 != NULL) {
        sub_14503e5c0(v5);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor(); return;
}
