#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599cc10.h"
#include "americas/src/sub_story/game/task/ai_142049e20.h"

void sub_14599cc10(uint64_t a1, struct class_1464eccf0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464eccf0 *)(a2))->ctor(); return;
}

struct class_1464eccf0 *class_1464eccf0::ctor()
{
    this->vt = ((struct class_1464eccf0_vtbl *)((void *)&g_1464eccf0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
