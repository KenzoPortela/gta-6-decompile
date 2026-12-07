#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f94e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cd550 *sub_1418f94e0(void)
{
    struct class_1465cd550 *v1;

    v1 = (struct class_1465cd550 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465cd550 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cd550 *class_1465cd550::ctor()
{
    this->vt = ((struct class_1465cd550_vtbl *)((void *)&g_1465cd550));
    this->f0x8_32 = 0xe4df46d5;
    return this;
}
