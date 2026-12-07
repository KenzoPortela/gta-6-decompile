#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fde6e0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_146384140 *class_146384140::ctor(struct class_146385fe0 *a2)
{
    uint64_t v1;

    v1 = a2->f0x8_64;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_64 = v1;
    this->vt = ((struct class_146384140_vtbl *)((void *)&g_146384140));
    return this;
}
