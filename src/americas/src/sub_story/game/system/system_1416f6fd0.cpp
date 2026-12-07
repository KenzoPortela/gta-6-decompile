#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f6fd0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/system/system_1416f7080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bb740 *sub_1416f6fd0(void)
{
    struct class_1461bb740 *v1;

    v1 = (struct class_1461bb740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1461bb740 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461bb740 *class_1461bb740::ctor()
{
    ((struct class_1461b4dc0 *)((struct class_1461b4dc0 *)this))->ctor();
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x48_64 = (uint64_t)&g_146317120;
    this->vt = ((struct class_1461bb740_vtbl *)((void *)&g_1461bb740));
    this->f0x8_64 = (uint64_t)&g_1461bb6f0;
    this->f0x10_64 = (uint64_t)&g_1461bb700;
    this->f0x18_64 = (uint64_t)&g_1461bb710;
    this->f0x20_64 = (uint64_t)&g_1461bb720;
    this->f0x28_64 = (uint64_t)&g_1461bb730;
    return this;
}
