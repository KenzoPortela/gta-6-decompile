#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8270.h"
#include "americas/src/sub_story/game/scene/scene_1413c8dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14579c6e0.h"

void sub_1459a8270(uint64_t a1, struct class_146542890 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146542890 *)(a2))->ctor(); return;
}

struct class_146542890 *class_146542890::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146542890_vtbl *)((void *)&g_146542890));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return this;
}
