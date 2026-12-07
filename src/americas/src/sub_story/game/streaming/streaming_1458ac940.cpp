#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac940.h"
#include "americas/src/sub_story/game/camera/camera_14363d160.h"
#include "americas/src/sub_story/game/camera/camera_14363d240.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac980.h"

void sub_1458ac940(uint64_t a1, struct class_14647ed00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647ed00 *)(a2))->ctor(); return;
}

struct class_14647ed00 *class_14647ed00::ctor()
{
    ((struct class_14647ecd0 *)((struct class_14647ecd0 *)this))->ctor();
    this->vt = ((struct class_14647ed00_vtbl *)((void *)&g_14647ed00));
    this->f0x20_64 = 0;
    return this;
}
