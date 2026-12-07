#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c080.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047c690.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"

struct class_14656a440 *class_14656a440__vf0(struct class_14656a440 *self, uint32_t a2)
{
    struct class_14663bde0 *v1;
    uint64_t v2;

    ((struct class_146590410 *)((struct class_146590410 *)self))->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2 = (uint64_t)v1->vt->vf12__purecall;
        if (v2 != (uint64_t)class_14663bde0__vf12) {
            ((fn_t)v2)(v1, self);
        } else {
            class_14663bde0__vf12(((uint64_t)((struct class_14663bde0 *)__noarg)), ((uint64_t)(self)));
        }
    }
    return self;
}

void class_146590410::ctor()
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;
    void *v3;

    this->vt = ((struct class_146590410_vtbl *)((void *)&g_14656a440));
    v1 = (struct class_146197d60 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_14529c130(v1);
    }
    v2 = (struct class_146197d60 *)this->f0x28_64;
    if (v2 != NULL) {
        sub_14529c130(v2);
    }
    this->vt = ((struct class_146590410_vtbl *)((void *)&g_146590410));
    v3 = (void *)this->f0x8_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3); return;
    }
    return;
}
