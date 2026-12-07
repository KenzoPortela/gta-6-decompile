#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acdba0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146326e60 *sub_142acdba0(void)
{
    struct class_146326e60 *v1;

    v1 = (struct class_146326e60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146326e60 *)(v1))->ctor();
    }
    return v1;
}

void sub_142acdbd0(uint64_t a1, struct class_146326e60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146326e60 *)(a2))->ctor(); return;
}

struct class_146326e60 *class_146326e60::ctor()
{
    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = ((struct class_146326e60_vtbl *)((void *)&g_146326e60));
    this->f0x10_32 = 0;
    this->f0x14_8 = 1;
    return this;
}
