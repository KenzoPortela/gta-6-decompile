#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459464e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142992f20.h"

void sub_1459464e0(uint64_t a1, struct class_14630a880 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14630a880 *)(a2))->ctor(); return;
}

struct class_14630a880 *class_14630a880::ctor()
{
    this->vt = ((struct class_14630a880_vtbl *)((void *)&g_14630a880));
    this->f0x8_64 = 0;
    return this;
}
