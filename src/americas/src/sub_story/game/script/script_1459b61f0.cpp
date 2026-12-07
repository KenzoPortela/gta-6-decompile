#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b61f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_1437868d0.h"
#include "americas/src/sub_story/game/network/network_145892820.h"

void sub_1459b61f0(uint64_t a1, struct class_1465099a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465099a0 *)(a2))->ctor(); return;
}

struct class_1465099a0 *class_1465099a0::ctor()
{
    ((struct class_146509900 *)((struct class_146509900 *)this))->ctor();
    this->vt = ((struct class_1465099a0_vtbl *)((void *)&g_1465099a0));
    return this;
}
