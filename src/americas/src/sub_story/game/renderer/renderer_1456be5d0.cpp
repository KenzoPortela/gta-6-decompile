#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be5d0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f4b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void class_146636870::ctor_2()
{
    struct s_14503e5c0_0 *v1;

    this->vt = ((struct class_146636870_vtbl *)((void *)&g_146636870));
    this->f0x10_64 = (uint64_t)&g_146636a90;
    v1 = (struct s_14503e5c0_0 *)this->f0x18_64;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v1, 144);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
