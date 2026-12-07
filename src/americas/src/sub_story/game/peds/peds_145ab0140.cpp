#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab0140.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1419bd460.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_1466395e0 *class_1466395e0::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

uint64_t class_1466395e0::dtor()
{
    this->vt = ((struct class_1466395e0_vtbl *)((void *)&g_1466395e0));
    if (*(uint64_u *)&g_149e30680 != (uint64_t)this) {
        return ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    }
    *(uint64_u *)&g_149e30680 = 0;
    return ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
}
