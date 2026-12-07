#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7a60.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1d700.h"
#include "americas/src/sub_story/game/streaming/streaming_1457a4cc0.h"

void sub_1459a7a60(uint64_t a1, struct class_14634b230 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634b230 *)(a2))->ctor(); return;
}

struct class_14634b230 *class_14634b230::ctor()
{
    this->vt = ((struct class_14634b230_vtbl *)((void *)&g_14634b230));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
