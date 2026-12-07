#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a98870.h"
#include "americas/src/sub_story/game/physics/physics_1413c2ed0.h"
#include "americas/src/sub_story/game/physics/physics_1413c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1422eaf50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461c9e70 *sub_145a98870(void)
{
    struct class_1461c9e70 *v1;

    v1 = (struct class_1461c9e70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1461c9e70 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461c9e70 *class_1461c9e70::ctor()
{
    ((struct class_1461ae530 *)((struct class_1461ae530 *)this))->ctor();
    this->vt = ((struct class_1461c9e70_vtbl *)((void *)&g_1461c9e70));
    this->f0x28_8 = 0;
    return this;
}
