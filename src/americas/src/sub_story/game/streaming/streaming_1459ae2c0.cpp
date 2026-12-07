#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae2c0.h"
#include "americas/src/sub_story/game/task/ai_1403d5350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14043adf0.h"

void sub_1459ae2c0(uint64_t a1, struct class_1463fe870 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463fe870 *)(a2))->ctor_2(); return;
}

struct class_1463fe870 *class_1463fe870::ctor_2()
{
    this->vt = ((struct class_1463fe870_vtbl *)((void *)&g_1463fe870));
    this->f0x1c_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x17_32 = 0;
    return this;
}
