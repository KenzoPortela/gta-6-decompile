#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459467d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c6330.h"
#include "americas/src/sub_story/game/streaming/streaming_14579b000.h"

void sub_1459467d0(uint64_t a1, struct class_1463d34a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d34a0 *)(a2))->ctor(); return;
}

struct class_1463d34a0 *class_1463d34a0::ctor()
{
    this->vt = ((struct class_1463d34a0_vtbl *)((void *)&g_1463d34a0));
    this->f0x8_64 = 0;
    return this;
}
