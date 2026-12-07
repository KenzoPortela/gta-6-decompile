#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14820.h"
#include "americas/src/sub_story/game/streaming/streaming_14579ba20.h"

void sub_145a3e2e0(uint64_t a1, struct class_14647dc10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647dc10 *)(a2))->ctor(); return;
}

struct class_14647dc10 *class_14647dc10::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647dc10_vtbl *)((void *)&g_14647dc10));
    this->f0x10_16 = 0;
    this->f0x14_64 = 0x3f80000000000000;
    this->f0x20_64 = 0;
    return this;
}
