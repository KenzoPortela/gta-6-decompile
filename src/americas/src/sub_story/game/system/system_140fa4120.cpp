#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fa4120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/system/system_140f2a1f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void class_1463dbfc0::dtor()
{
    uint64_t r9;
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1463dbfc0_vtbl *)((void *)&g_1463dbfc0));
    this->sub_140f2a6d0(0, 1, r9);
    v1 = (struct s_1450cb0e0_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 24);
    }
    this->f0x18_64 = 0;
    return;
}
