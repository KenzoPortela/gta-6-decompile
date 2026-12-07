#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459158a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca33d0.h"
#include "americas/src/sub_story/game/network/network_144ca3690.h"
#include "americas/src/sub_story/game/network/network_1459158d0.h"

struct class_14671d490 *class_14671d490::ctor()
{
    ((struct class_14671d460 *)((struct class_14671d460 *)this))->ctor();
    this->vt = ((struct class_14671d490_vtbl *)((void *)&g_14671d490));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0x3f800000;
    return this;
}
