#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8460.h"
#include "americas/src/sub_story/game/streaming/streaming_144604df0.h"

void sub_1459a8460(uint64_t a1, struct class_146645640 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645640 *)(a2))->ctor(); return;
}

struct class_146645640 *class_146645640::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146645640_vtbl *)((void *)&g_146645640));
    this->f0x18_32 = 0;
    return this;
}
