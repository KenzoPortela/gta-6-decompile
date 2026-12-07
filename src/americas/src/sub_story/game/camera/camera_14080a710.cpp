#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14080a710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/scene/scene_1407391f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void class_1465b0700::ctor()
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1465b0700_vtbl *)((void *)&g_1465b0700));
    v1 = (struct s_1450cb0e0_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 24);
    }
    this->f0x18_64 = 0;
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->dtor(); return;
}
