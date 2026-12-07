#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e57400.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141726900.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146632ee0 *class_146632ee0::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_146632ee0_vtbl *)((void *)&g_146632ee0));
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}
