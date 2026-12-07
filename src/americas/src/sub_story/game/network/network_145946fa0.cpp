#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145946fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1442f6fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14579cb90.h"

void sub_145946fa0(uint64_t a1, struct class_1465ca4e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca4e0 *)(a2))->ctor(); return;
}

struct class_1465ca4e0 *class_1465ca4e0::ctor()
{
    this->vt = ((struct class_1465ca4e0_vtbl *)((void *)&g_1465ca4e0));
    this->f0x8_64 = 0;
    return this;
}
