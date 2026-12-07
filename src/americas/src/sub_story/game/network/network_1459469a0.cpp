#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459469a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141149b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4370.h"

void sub_1459469a0(uint64_t a1, struct class_1463fe960 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463fe960 *)(a2))->ctor_2(); return;
}

struct class_1463fe960 *class_1463fe960::ctor_2()
{
    this->vt = ((struct class_1463fe960_vtbl *)((void *)&g_1463fe960));
    this->f0x8_64 = 0;
    return this;
}
