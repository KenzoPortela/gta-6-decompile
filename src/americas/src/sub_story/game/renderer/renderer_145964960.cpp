#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145964960.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c6020.h"

struct class_146690fb0 *class_146690fb0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146690fb0_vtbl *)((void *)&g_146690fb0));
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x4d_64 = 0;
    this->f0x55_16 = 1;
    return this;
}
