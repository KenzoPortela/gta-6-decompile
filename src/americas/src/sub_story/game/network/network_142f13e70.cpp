#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f13e70.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#include "americas/src/sub_story/game/scene/scene_14159da00.h"

struct class_14639b610 *class_14639b610::ctor_2(void *a2)
{
    uint64_t v1;

    this->vt = ((struct class_14639b610_vtbl *)((void *)&g_14639b610));
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = VCALL(a2, 4)(a2);
    }
    this->f0x8_64 = v1;
    return this;
}
