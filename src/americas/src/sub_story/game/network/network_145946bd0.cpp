#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145946bd0.h"
#include "americas/src/sub_story/game/scene/scene_141015ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_14579c0e0.h"

void sub_145946bd0(uint64_t a1, struct class_14647b750 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647b750 *)(a2))->ctor(); return;
}

struct class_14647b750 *class_14647b750::ctor()
{
    this->vt = ((struct class_14647b750_vtbl *)((void *)&g_14647b750));
    this->f0x8_64 = 0;
    return this;
}
