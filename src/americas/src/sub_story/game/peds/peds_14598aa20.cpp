#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598aa20.h"
#include "americas/src/sub_story/game/weapons/weapons_144216e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146641540 *sub_14598aa20(void)
{
    struct class_146641540 *v1;

    v1 = (struct class_146641540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146641540 *)(v1))->ctor();
    }
    return v1;
}

struct class_146641540 *class_146641540::ctor()
{
    this->vt = ((struct class_146641540_vtbl *)((void *)&g_146641540));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0x3f800000;
    this->f0x20_32 = 0;
    return this;
}
