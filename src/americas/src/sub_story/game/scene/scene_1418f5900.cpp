#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f5900.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/peds/peds_14143ef20.h"
#include "americas/src/sub_story/game/peds/peds_14143f030.h"
#include "americas/src/sub_story/game/script/script_1416a62e0.h"

struct class_1463537f0 *class_1463537f0::ctor()
{
    ((struct class_146353160 *)((struct class_146353160 *)this))->ctor();
    this->vt = ((struct class_1463537f0_vtbl *)((void *)&g_1463537f0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_64 = 0;
    return this;
}
