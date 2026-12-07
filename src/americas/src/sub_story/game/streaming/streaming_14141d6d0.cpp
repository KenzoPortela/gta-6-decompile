#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14141d6d0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463270e0 *sub_14141d6d0(void)
{
    struct class_1463270e0 *v1;

    v1 = (struct class_1463270e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463270e0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463270e0 *class_1463270e0::ctor()
{
    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = ((struct class_1463270e0_vtbl *)((void *)&g_1463270e0));
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_8 = 0;
    return this;
}
