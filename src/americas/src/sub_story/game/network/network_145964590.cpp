#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145964590.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143781030.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

void sub_145964590(uint64_t a1, struct class_146509b70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146509b70 *)(a2))->ctor(); return;
}

struct class_146509b70 *class_146509b70::ctor()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_32 = 0;
    this->vt = ((struct class_146509b70_vtbl *)((void *)&g_146509b70));
    sub_1459645d0(this);
    return this;
}

void sub_1459645d0(struct class_146509b70 *a1)
{
    a1->f0x18_64 = 0x3f80000000000000;
    return;
}
