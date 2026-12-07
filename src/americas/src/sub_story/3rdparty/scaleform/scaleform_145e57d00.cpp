#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e57d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/task/ai_1415346c0.h"
#include "americas/src/sub_story/game/system/system_141534720.h"
#include "americas/src/sub_story/game/frontend/frontend_141b935d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5d80.h"

struct class_146638d80 *class_146638d80::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_146638d80_vtbl *)((void *)&g_146638d80));
    sub_1415346c0(((void *)(this->f0x38_64)));
    ((struct class_14663bd90 *)((struct class_14663bd90 *)((uint64_t)this + 16)))->dtor();
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}
