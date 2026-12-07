#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f198f0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/renderer/renderer_14529bf60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void class_146632e80::ctor()
{
    struct s_14503e5c0_0 *v1;
    void *v2;

    this->vt = ((struct class_146632e80_vtbl *)((void *)&g_146632ec0));
    v1 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    this->vt = ((struct class_146632e80_vtbl *)((void *)&g_146632e80));
    v2 = (void *)this->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        this->f0x20_64 = 0;
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
