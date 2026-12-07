#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12280.h"
#include "americas/src/sub_story/game/frontend/frontend_143e280b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e280f0.h"

void sub_145a12280(uint64_t a1, struct class_146559920 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559920 *)(a2))->ctor(); return;
}

struct class_146559920 *class_146559920::ctor()
{
    this->vt = ((struct class_146559920_vtbl *)((void *)&g_146559920));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    return this;
}
