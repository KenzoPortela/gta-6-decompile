#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1443491d0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/scene/scene_141c170c0.h"
#include "americas/src/sub_story/game/scene/scene_144349250.h"
#include "americas/src/sub_story/game/scene/scene_144349270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e9140 *sub_1443491d0(void)
{
    struct class_1465e9140 *v1;

    v1 = (struct class_1465e9140 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_1465e9140 *)(v1))->ctor();
    }
    return v1;
}

void sub_144349200(uint64_t a1, struct class_1465e9140 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465e9140 *)(a2))->ctor(); return;
}

struct class_1465e9140 *class_1465e9140::ctor()
{
    ((struct class_1465e78a0 *)((struct class_1465e78a0 *)((uint64_t)this + 8)))->ctor();
    this->vt = ((struct class_1465e9140_vtbl *)((void *)&g_1465e9140));
    ((struct class_1465e8500 *)((struct class_1465e8500 *)((uint64_t)this + 72)))->ctor();
    ((struct class_1465e8510 *)((struct class_1465e8510 *)((uint64_t)this + 88)))->ctor();
    return this;
}
