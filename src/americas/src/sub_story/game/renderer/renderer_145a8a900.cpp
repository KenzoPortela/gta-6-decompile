#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8a900.h"
#include "americas/src/sub_story/game/peds/peds_1427d1900.h"
#include "americas/src/sub_story/game/renderer/renderer_1427e8b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145879170.h"

struct class_1462ecf60 *sub_145a8a900(void)
{
    struct class_1462ecf60 *v1;

    v1 = (struct class_1462ecf60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_1462ecf60 *)(v1))->ctor();
    }
    return v1;
}

struct class_1462ecf60 *class_1462ecf60::ctor()
{
    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->ctor();
    this->vt = ((struct class_1462ecf60_vtbl *)((void *)&g_1462ecf60));
    return this;
}
