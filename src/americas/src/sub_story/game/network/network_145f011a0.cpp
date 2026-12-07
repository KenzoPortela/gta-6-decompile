#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f011a0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/renderer/renderer_14529bf60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146632ec0 *class_146632ec0__deleting_dtor(struct class_146632ec0 *self, uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    void *v2;
    struct class_14663bde0 *v3;

    self->vt = ((struct class_146632ec0_vtbl *)((void *)&g_146632ec0));
    v1 = (struct s_14503e5c0_0 *)self->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14503e5c0(v1);
    }
    self->vt = ((struct class_146632ec0_vtbl *)((void *)&g_146632e80));
    v2 = (void *)self->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
        self->f0x20_64 = 0;
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor();
    if (a2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, self);
    }
    return self;
}
