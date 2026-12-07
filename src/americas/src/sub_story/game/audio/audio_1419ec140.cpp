#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419ec140.h"
#include "americas/src/sub_story/game/scene/scene_141333de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cb2a0 *sub_1419ec140(void)
{
    struct class_1465cb2a0 *v1;

    v1 = (struct class_1465cb2a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1465cb2a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cb2a0 *class_1465cb2a0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cb2a0_vtbl *)((void *)&g_1465cb2a0));
    this->f0x10_8 = 0;
    this->f0x14_32 = 0xbf800000;
    this->f0x24_32 = 0;
    this->f0x20_8 = 0;
    this->f0x18_64 = 0;
    this->f0x28_8 = 1;
    return this;
}
