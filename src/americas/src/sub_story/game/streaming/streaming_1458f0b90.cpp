#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0b90.h"
#include "americas/src/sub_story/game/streaming/streaming_142cca5f0.h"

void sub_1458f0b90(uint64_t a1, struct class_146350280 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146350280 *)(a2))->ctor(); return;
}

struct class_146350280 *class_146350280::ctor()
{
    this->vt = ((struct class_146350280_vtbl *)((void *)&g_146350280));
    return this;
}
