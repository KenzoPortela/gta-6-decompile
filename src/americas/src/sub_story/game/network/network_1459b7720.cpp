#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459b7720.h"
#include "americas/src/sub_story/game/streaming/streaming_141289f70.h"

void sub_1459b7720(uint64_t a1, struct class_1466440c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466440c0 *)(a2))->ctor(); return;
}

struct class_1466440c0 *class_1466440c0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1466440c0_vtbl *)((void *)&g_1466440c0));
    this->f0x10_32 = 0;
    return this;
}
