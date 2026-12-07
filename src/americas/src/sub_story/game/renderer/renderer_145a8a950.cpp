#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8a950.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427eb2d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462ec860 *sub_145a8a950(void)
{
    struct class_1462ec860 *v1;

    v1 = (struct class_1462ec860 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1462ec860 *)(v1))->ctor();
    }
    return v1;
}

struct class_1462ec860 *class_1462ec860::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462ec860_vtbl *)((void *)&g_1462ec860));
    return this;
}
