#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14589ce90.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/control/control_14233c340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14589cf30.h"

struct class_1461b6ca0 *sub_14589ce90(void)
{
    struct class_1461b6ca0 *v1;

    v1 = (struct class_1461b6ca0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(432, 16);
    if (v1 != NULL) {
        ((struct class_1461b6ca0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b6ca0 *class_1461b6ca0::ctor()
{
    ((struct class_1461b5c70 *)((struct class_1461b5c70 *)this))->ctor();
    this->vt = ((struct class_1461b6ca0_vtbl *)((void *)&g_1461b6ca0));
    this->f0x8_64 = (uint64_t)&g_1461b6da0;
    this->f0x10_64 = (uint64_t)&g_1461b6db0;
    this->f0x18_64 = (uint64_t)&g_1461b6dc0;
    this->f0x20_64 = (uint64_t)&g_1461b6dd0;
    this->f0x28_64 = (uint64_t)&g_1461b6de0;
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    this->f0x1a0_8 = 1;
    return this;
}
