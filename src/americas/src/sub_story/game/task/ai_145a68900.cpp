#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a68900.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/frontend/frontend_1418cfee0.h"
#include "americas/src/sub_story/game/control/control_142333e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b92c0 *sub_145a68900(void)
{
    struct class_1461b92c0 *v1;

    v1 = (struct class_1461b92c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1461b92c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b92c0 *class_1461b92c0::ctor()
{
    ((struct class_1461b44b0 *)((struct class_1461b44b0 *)this))->ctor();
    this->vt = ((struct class_1461b92c0_vtbl *)((void *)&g_1461b92c0));
    this->f0x8_64 = (uint64_t)&g_1461aa7d8;
    this->f0x10_64 = (uint64_t)&g_1461aa7e8;
    this->f0x18_64 = (uint64_t)&g_1461aa7f8;
    this->f0x20_64 = (uint64_t)&g_1461aa808;
    this->f0x28_64 = (uint64_t)&g_1461aa818;
    this->f0x48_32 = 0;
    return this;
}
