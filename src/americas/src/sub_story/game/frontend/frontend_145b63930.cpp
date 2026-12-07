#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b63930.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/network/network_141223420.h"
#include "americas/src/sub_story/game/frontend/frontend_142a34f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145a89ad0.h"

struct class_14631b7f0 *sub_145b63930(void)
{
    struct class_14631b7f0 *v1;

    v1 = (struct class_14631b7f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(464, 8);
    if (v1 != NULL) {
        ((struct class_14631b7f0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14631b7f0 *class_14631b7f0::ctor()
{
    ((struct class_146310470 *)((struct class_146310470 *)this))->ctor();
    this->f0x1c0_64 = 0;
    this->f0x1c8_32 = 0;
    this->vt = ((struct class_14631b7f0_vtbl *)((void *)&g_14631b7f0));
    this->f0x8_64 = (uint64_t)&g_146310b78;
    this->f0x10_64 = (uint64_t)&g_146310b88;
    this->f0x18_64 = (uint64_t)&g_146310b98;
    this->f0x20_64 = (uint64_t)&g_146310ba8;
    this->f0x28_64 = (uint64_t)&g_146310bb8;
    return this;
}
