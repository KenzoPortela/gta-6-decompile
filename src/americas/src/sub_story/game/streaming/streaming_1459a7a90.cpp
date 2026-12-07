#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7a90.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1d810.h"
#include "americas/src/sub_story/game/streaming/streaming_1457a4d20.h"

void sub_1459a7a90(uint64_t a1, struct class_14634b1e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634b1e0 *)(a2))->ctor(); return;
}

struct class_14634b1e0 *class_14634b1e0::ctor()
{
    this->vt = ((struct class_14634b1e0_vtbl *)((void *)&g_14634b1e0));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
