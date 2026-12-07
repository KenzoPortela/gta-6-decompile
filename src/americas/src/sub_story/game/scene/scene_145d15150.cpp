#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d15150.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/weapons/weapons_142e5f340.h"
#include "americas/src/sub_story/game/weapons/weapons_142e5f370.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_146387440 *class_146387440::ctor(struct class_14638ab50 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_32 = v1;
    this->vt = ((struct class_146387440_vtbl *)((void *)&g_146387440));
    return this;
}
