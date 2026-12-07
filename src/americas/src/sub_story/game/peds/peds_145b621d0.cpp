#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b621d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/control/control_14233a810.h"
#include "americas/src/sub_story/game/control/control_14233a830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b7800 *sub_145b621d0(void)
{
    struct class_1461b7800 *v1;

    v1 = (struct class_1461b7800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_1461b7800 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b7800 *class_1461b7800::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b7800_vtbl *)((void *)&g_1461b7800));
    this->f0x8_64 = (uint64_t)&g_1461b7898;
    this->f0x10_64 = (uint64_t)&g_1461b78a8;
    this->f0x18_64 = (uint64_t)&g_1461b78b8;
    this->f0x20_64 = (uint64_t)&g_1461b78c8;
    this->f0x28_64 = (uint64_t)&g_1461b78d8;
    this->f0x40_32 = 0xffffffff;
    this->f0x48_64 = 0;
    this->f0x50_8 = 0;
    return this;
}
