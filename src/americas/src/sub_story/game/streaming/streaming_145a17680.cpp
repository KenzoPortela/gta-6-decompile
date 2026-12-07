#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17680.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c5180.h"

void sub_145a17680(uint64_t a1, struct class_1463d7060 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d7060 *)(a2))->ctor(); return;
}

struct class_1463d7060 *class_1463d7060::ctor()
{
    this->vt = ((struct class_1463d7060_vtbl *)((void *)&g_1463d7060));
    this->f0x8_32 = 0;
    this->f0xc_64 = 0x3f0000003e99999a;
    this->f0x14_32 = 0xbf800000;
    return this;
}
