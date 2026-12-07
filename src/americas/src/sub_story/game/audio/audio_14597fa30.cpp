#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14597fa30.h"
#include "americas/src/sub_story/game/camera/camera_142038250.h"

void sub_14597fa30(uint64_t a1, struct class_146476a70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146476a70 *)(a2))->ctor(); return;
}

struct class_146476a70 *class_146476a70::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146476a70_vtbl *)((void *)&g_146476a70));
    this->f0x10_32 = 0;
    this->f0x14_8 = 1;
    return this;
}
