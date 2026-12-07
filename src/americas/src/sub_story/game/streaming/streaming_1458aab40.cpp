#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458aab40.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1e930.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1e9c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458aab90.h"

void sub_1458aab40(uint64_t a1, struct class_14634a5d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634a5d0 *)(a2))->ctor(); return;
}

struct class_14634a5d0 *class_14634a5d0::ctor()
{
    ((struct class_14634a530 *)((struct class_14634a530 *)this))->ctor();
    this->vt = ((struct class_14634a5d0_vtbl *)((void *)&g_14634a5d0));
    this->f0x18_64 = 0x3f80000000000000;
    this->f0x20_16 = 256;
    this->f0x22_8 = 0;
    this->f0x24_32 = 0;
    return this;
}
