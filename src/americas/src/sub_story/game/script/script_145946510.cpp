#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145946510.h"
#include "americas/src/sub_story/game/streaming/streaming_142992f20.h"

void sub_145946510(uint64_t a1, struct class_14630a7e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14630a7e0 *)(a2))->ctor(); return;
}

struct class_14630a7e0 *class_14630a7e0::ctor()
{
    this->vt = ((struct class_14630a7e0_vtbl *)((void *)&g_14630a7e0));
    this->f0x8_64 = 0;
    return this;
}
