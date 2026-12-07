#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dfc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14144ee20.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142dd1870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463801c0 *sub_1457dfc20(void)
{
    struct class_1463801c0 *v1;

    v1 = (struct class_1463801c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        ((struct class_1463801c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463801c0 *class_1463801c0::ctor()
{
    ((struct class_146380190 *)((struct class_146380190 *)this))->ctor();
    this->vt = ((struct class_1463801c0_vtbl *)((void *)&g_1463801c0));
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    this->f0xa0_32 = 0x41400000;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    return this;
}
