#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcb30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void class_1466321a0::dtor()
{
    struct class_146632198 *v1;
    struct s_14503e5c0_0 *v2;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v4;

    this->vt = ((struct class_1466321a0_vtbl *)((void *)&g_1466321a0));
    this->f0x10_64 = (uint64_t)&g_1466321b0;
    if (this->f0x20_64 != 0) {
        ((void (*)(FD_ANYARGS))sub_140ddcbd0)(((char *)((void *)this)) + 24, 176);
    }
    v1 = (struct class_146632198 *)this->f0x60_64;
    if (v1 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
    }
    v2 = (struct s_14503e5c0_0 *)this->f0x58_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3->vt->vf12__purecall(v3, this->f0x40_64);
    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4->vt->vf12__purecall(v4, this->f0x28_64);
    this->vt = ((struct class_1466321a0_vtbl *)((void *)&g_146634228));
    this->f0x10_64 = (uint64_t)&g_146634230;
    sub_140ddcbd0(((struct s_140ddcbd0_0 *)(((char *)((void *)this)) + 24)));
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
