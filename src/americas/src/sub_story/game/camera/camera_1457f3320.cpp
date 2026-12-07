#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1457f3320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abdfd0.h"
#include "americas/src/sub_story/game/system/system_140abe250.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1457f33a0.h"

void class_1463d9d00::dtor(uint64_t a2)
{
    struct class_146719db0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;

    this->vt = ((struct class_1463d9d00_vtbl *)((void *)&g_1463d9d00));
    v1 = (struct class_146719db0 *)this->f0x330_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        a2 = __clobbered_rdx;
    }
    v2 = (struct s_1450cb0e0_0 *)this->f0x328_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 808);
        a2 = __clobbered_rdx;
    }
    this->f0x328_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x320_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 800);
        a2 = __clobbered_rdx;
    }
    this->f0x320_64 = 0;
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(a2); return;
}
