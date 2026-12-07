#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de0af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14041f1d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/physics/physics_14525fc10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_14658fce8 *class_14658fce8::deleting_dtor(uint32_t a2)
{
    struct s_14525fc10_0 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_14658fce8_vtbl *)((void *)&g_14658fce8));
    v1 = (struct s_14525fc10_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_14525fc10(v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}
