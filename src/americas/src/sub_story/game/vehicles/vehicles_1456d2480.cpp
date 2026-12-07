#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d2480.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047c690.h"
#include "americas/src/sub_story/game/frontend/frontend_14047c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c080.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_14656a520 *class_14656a520__vf0(struct class_14656a520 *self, uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    struct s_1456d2480_32 *v2;
    uint64_t v3;
    struct class_14663bde0 *v4;

    v1 = (struct s_14503e5c0_0 *)self->f0x40_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    self->vt = ((struct class_14656a520_vtbl *)((void *)&g_146632e80));
    v2 = (struct s_1456d2480_32 *)self->f0x20_64;
    if (v2 != NULL) {
        v3 = *(uint64_u *)v2->f0x0_64;
        if (v3 != (uint64_t)class_14656a440__vf0) {
            ((fn_t)v3)(v2, 1);
        } else {
            class_14656a440__vf0((struct class_14656a440 *)v2, 1);
        }
        self->f0x20_64 = 0;
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor();
    if (a2 != 0) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, self);
    }
    return self;
}
