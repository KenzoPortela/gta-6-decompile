#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141534790.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/system/system_141534680.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d8f70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void class_14663bcf0::dtor()
{
    struct s_1445d8f80_0 *v1;

    this->vt = ((struct class_14663bcf0_vtbl *)((void *)&g_14663bcf0));
    v1 = (struct s_1445d8f80_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1445d8f80(v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
