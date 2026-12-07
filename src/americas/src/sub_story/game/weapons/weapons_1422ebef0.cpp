#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1422ebef0.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct class_1461b1850 *class_1461b1850::vf0(uint32_t a2)
{
    uint64_t v1;
    uint64_t local_20;

    this->vt = ((struct class_1461b1850_vtbl *)((void *)&g_1461b1850));
    sub_1422625b0(((struct s_141f69030_32 *)(((char *)((void *)this)) + 24)));
    v1 = this->f0x20_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
