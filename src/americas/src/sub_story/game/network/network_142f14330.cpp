#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f14330.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#include "americas/src/sub_story/game/scene/scene_14159da00.h"

void class_14639b610::dtor()
{
    void *v1;

    this->vt = ((struct class_14639b610_vtbl *)((void *)&g_14639b610));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
