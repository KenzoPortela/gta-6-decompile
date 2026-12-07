#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3b9b0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_1437a0070.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

void sub_145a3b9b0(uint64_t a1, struct class_146506250 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146506250 *)(a2))->ctor(); return;
}

struct class_146506250 *class_146506250::ctor()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_32 = 0;
    this->vt = ((struct class_146506250_vtbl *)((void *)&g_146506250));
    this->f0x18_64 = 0;
    return this;
}
