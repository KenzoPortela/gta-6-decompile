#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145886170.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dd07f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dd0800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146380250 *sub_145886170(void)
{
    struct class_146380250 *v1;

    v1 = (struct class_146380250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        ((struct class_146380250 *)(v1))->ctor();
    }
    return v1;
}

struct class_146380250 *class_146380250::ctor()
{
    ((struct class_146380190 *)((struct class_146380190 *)this))->ctor();
    this->vt = ((struct class_146380250_vtbl *)((void *)&g_146380250));
    this->f0x84_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x7f_32 = 0;
    return this;
}
