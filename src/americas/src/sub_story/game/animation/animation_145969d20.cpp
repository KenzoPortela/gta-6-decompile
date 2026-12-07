#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145969d20.h"
#include "americas/src/sub_story/game/frontend/frontend_142104c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466427e0 *sub_145969d20(void)
{
    struct class_1466427e0 *v1;

    v1 = (struct class_1466427e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1466427e0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1466427e0 *class_1466427e0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1466427e0_vtbl *)((void *)&g_1466427e0));
    this->f0x10_8 = 1;
    return this;
}
