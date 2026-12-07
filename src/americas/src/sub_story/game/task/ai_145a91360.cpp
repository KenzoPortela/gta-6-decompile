#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a91360.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"
#include "americas/src/sub_story/game/task/ai_142c1e690.h"

void sub_145a91360(uint64_t a1, struct class_14634a618 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634a618 *)(a2))->ctor(); return;
}

struct class_14634a618 *class_14634a618::ctor()
{
    ((struct class_146348810 *)((struct class_146348810 *)this))->ctor();
    this->vt = ((struct class_14634a618_vtbl *)((void *)&g_14634a618));
    this->f0x10_8 = 0;
    this->f0x14_64 = 0;
    this->f0x1c_64 = 0x3e0000003e000000;
    this->f0x24_32 = 0x3e000000;
    return this;
}
