#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145a11c00.h"
#include "americas/src/sub_story/game/streaming/streaming_142992f20.h"

void sub_145a11c00(uint64_t a1, struct class_14630a760 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14630a760 *)(a2))->ctor(); return;
}

struct class_14630a760 *class_14630a760::ctor()
{
    this->vt = ((struct class_14630a760_vtbl *)((void *)&g_14630a760));
    this->f0x8_64 = 0;
    this->f0x10_64 = 0x100000100000000;
    this->f0x18_8 = 1;
    return this;
}
