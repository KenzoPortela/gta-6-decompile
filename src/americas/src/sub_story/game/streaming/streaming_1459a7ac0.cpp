#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1d880.h"
#include "americas/src/sub_story/game/streaming/streaming_1457a4d80.h"

void sub_1459a7ac0(uint64_t a1, struct class_14634b190 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634b190 *)(a2))->ctor(); return;
}

struct class_14634b190 *class_14634b190::ctor()
{
    this->vt = ((struct class_14634b190_vtbl *)((void *)&g_14634b190));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
