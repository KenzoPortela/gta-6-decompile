#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459e620.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144583380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

struct class_146635ee0 *class_146635ee0::ctor(struct class_146568df0 *a2, struct class_146568df0 *a3, void *a4, uint32_t a5, uint32_t a6, uint16_t a7, uint64_t a8)
{
    uint32_t v1;
    uint16_t v2;

    v1 = a5;
    v2 = a7;
    ((struct class_146632b40 *)((struct class_146632b40 *)this))->ctor(a3, a6, a8);
    this->vt = ((struct class_146635ee0_vtbl *)((void *)&g_146635ee0));
    sub_14503e5b0(a2);
    this->f0x38_64 = (uint64_t)a2;
    this->f0x40_16 = v2;
    this->f0x44_32 = v1;
    this->f0x14_64 = *(uint64_u *)a4;
    return this;
}

struct class_146635ee0 *class_146635ee0::deleting_dtor(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_146635ee0_vtbl *)((void *)&g_146635ee0));
    v1 = (struct s_14503e5c0_0 *)this->f0x38_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    ((struct class_146632b40 *)((struct class_146632b40 *)this))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}
