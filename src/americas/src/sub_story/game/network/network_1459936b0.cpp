#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459936b0.h"
#include "americas/src/sub_story/game/task/ai_1442f7e70.h"

void sub_1459936b0(uint64_t a1, struct class_1465ca2c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca2c0 *)(a2))->ctor(); return;
}

struct class_1465ca2c0 *class_1465ca2c0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ca2c0_vtbl *)((void *)&g_1465ca2c0));
    this->f0x10_32 = 0x40400000;
    return this;
}
