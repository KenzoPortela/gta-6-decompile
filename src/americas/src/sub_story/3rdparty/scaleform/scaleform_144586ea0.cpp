#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144586ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144586e50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/text/text_145f19e70.h"

void class_1466323c0::ctor()
{
    void *v1;
    struct class_14663bde0 *v2;
    struct s_144586ea0_32 *v3, *v5;
    struct class_14663bde0 *v4;

    this->vt = ((struct class_1466323c0_vtbl *)((void *)&g_1466323c0));
    sub_144586e50(this);
    v1 = (void *)this->f0x60_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    sub_145f19e70(((void *)(this->f0x48_64)), this->f0x50_64);
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2->vt->vf12__purecall(v2, this->f0x48_64);
    v3 = (struct s_144586ea0_32 *)this->f0x20_64;
    while (v3 != NULL) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5 = (struct s_144586ea0_32 *)v3->f0x1fc0_64;
        v4->vt->vf12__purecall(v4, v3);
        v3 = v5;
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
