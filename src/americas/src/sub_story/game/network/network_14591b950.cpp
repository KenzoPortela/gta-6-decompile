#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14591b950.h"
#include "americas/src/sub_story/game/network/network_1448cf6b0.h"

void sub_14591b950(uint64_t a1, struct class_14668e570 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668e570 *)(a2))->ctor(); return;
}

struct class_14668e570 *class_14668e570::ctor()
{
    this->vt = ((struct class_14668e570_vtbl *)((void *)&g_14668e570));
    this->f0x8_8 = 0;
    return this;
}
