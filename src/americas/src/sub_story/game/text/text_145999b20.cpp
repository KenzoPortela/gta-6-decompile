#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145999b20.h"
#include "americas/src/sub_story/game/control/control_142332950.h"
#include "americas/src/sub_story/game/control/control_1423329e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_145999bb0.h"

struct class_1461b99f0 *sub_145999b20(void)
{
    struct class_1461b99f0 *v1;

    v1 = (struct class_1461b99f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        ((struct class_1461b99f0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b99f0 *class_1461b99f0::ctor()
{
    ((struct class_1461b97c0 *)((struct class_1461b97c0 *)this))->ctor();
    this->vt = ((struct class_1461b99f0_vtbl *)((void *)&g_1461b99f0));
    this->f0x8_64 = (uint64_t)&g_1461b9998;
    this->f0x10_64 = (uint64_t)&g_1461b99a8;
    this->f0x18_64 = (uint64_t)&g_1461b99b8;
    this->f0x20_64 = (uint64_t)&g_1461b99c8;
    this->f0x28_64 = (uint64_t)&g_1461b99d8;
    return this;
}
