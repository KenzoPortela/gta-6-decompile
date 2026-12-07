#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599d060.h"
#include "americas/src/sub_story/game/script/script_144311b00.h"

void sub_14599d060(uint64_t a1, struct class_1465c6050 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6050 *)(a2))->ctor(); return;
}

struct class_1465c6050 *class_1465c6050::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c6050_vtbl *)((void *)&g_1465c6050));
    this->f0x10_64 = 0;
    return this;
}
