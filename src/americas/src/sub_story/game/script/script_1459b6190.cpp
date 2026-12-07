#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b6190.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_1437868d0.h"
#include "americas/src/sub_story/game/network/network_145892820.h"

void sub_1459b6190(uint64_t a1, struct class_146509a90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146509a90 *)(a2))->ctor(); return;
}

struct class_146509a90 *class_146509a90::ctor()
{
    ((struct class_146509900 *)((struct class_146509900 *)this))->ctor();
    this->vt = ((struct class_146509a90_vtbl *)((void *)&g_146509a90));
    return this;
}
