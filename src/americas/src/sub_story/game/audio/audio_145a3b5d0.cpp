#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3b5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae8180.h"
#include "americas/src/sub_story/game/scene/scene_1457a4ba0.h"

void sub_145a3b5d0(uint64_t a1, struct class_146323560 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323560 *)(a2))->ctor(); return;
}

struct class_146323560 *class_146323560::ctor()
{
    this->vt = ((struct class_146323560_vtbl *)((void *)&g_146323560));
    this->f0x8_64 = 0x4348000043480000;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_8 = 50;
    return this;
}
