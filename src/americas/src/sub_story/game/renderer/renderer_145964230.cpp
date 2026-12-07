#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145964230.h"
#include "americas/src/sub_story/game/network/network_142e8fb70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462ea3b0 *sub_145964230(void)
{
    struct class_1462ea3b0 *v1;

    v1 = (struct class_1462ea3b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1462ea3b0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1462ea3b0 *class_1462ea3b0::ctor()
{
    this->vt = ((struct class_1462ea3b0_vtbl *)((void *)&g_1462ea3b0));
    this->f0x8_64 = 0xbf80000041c80000;
    this->f0x10_8 = 0;
    return this;
}
