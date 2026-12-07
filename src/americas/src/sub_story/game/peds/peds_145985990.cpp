#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145985990.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/control/control_142344db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b4cd0 *sub_145985990(void)
{
    struct class_1461b4cd0 *v1;

    v1 = (struct class_1461b4cd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1461b4cd0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b4cd0 *class_1461b4cd0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->f0x48_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    this->f0x40_64 = (uint64_t)&g_146317120;
    this->vt = ((struct class_1461b4cd0_vtbl *)((void *)&g_1461b4cd0));
    this->f0x8_64 = (uint64_t)&g_1461b4d68;
    this->f0x10_64 = (uint64_t)&g_1461b4d78;
    this->f0x18_64 = (uint64_t)&g_1461b4d88;
    this->f0x20_64 = (uint64_t)&g_1461b4d98;
    this->f0x28_64 = (uint64_t)&g_1461b4da8;
    this->f0x60_8 = 0;
    return this;
}
