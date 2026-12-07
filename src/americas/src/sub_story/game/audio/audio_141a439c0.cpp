#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a439c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146327980 *sub_141a439c0(void)
{
    struct class_146327980 *v1;

    v1 = (struct class_146327980 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_146327980 *)(v1))->ctor();
    }
    return v1;
}

struct class_146327980 *class_146327980::ctor()
{
    this->vt = ((struct class_146327980_vtbl *)((void *)&g_146327980));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_16 = 0;
    this->f0x3a_8 = 0;
    this->f0x3c_64 = 0x6400000000;
    return this;
}
