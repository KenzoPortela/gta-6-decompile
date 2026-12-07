#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d7f30.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633efb0 *sub_1416d7f30(void)
{
    struct class_14633efb0 *v1;

    v1 = (struct class_14633efb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14633efb0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633efb0 *class_14633efb0::ctor()
{
    this->vt = ((struct class_14633efb0_vtbl *)((void *)&g_14633efb0));
    this->f0x8_64 = 2;
    this->f0x10_8 = 0;
    return this;
}
