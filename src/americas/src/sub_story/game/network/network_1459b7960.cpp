#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459b7960.h"
#include "americas/src/sub_story/game/camera/camera_14460d5f0.h"

void sub_1459b7960(uint64_t a1, struct class_146643730 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146643730 *)(a2))->ctor(); return;
}

struct class_146643730 *class_146643730::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146643730_vtbl *)((void *)&g_146643730));
    this->f0x10_32 = 0;
    return this;
}
