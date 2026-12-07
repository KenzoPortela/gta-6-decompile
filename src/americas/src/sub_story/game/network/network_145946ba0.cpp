#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145946ba0.h"
#include "americas/src/sub_story/game/peds/peds_14364f4b0.h"

void sub_145946ba0(uint64_t a1, struct class_14647c090 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647c090 *)(a2))->ctor(); return;
}

struct class_14647c090 *class_14647c090::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647c090_vtbl *)((void *)&g_14647c090));
    this->f0x10_32 = 0;
    return this;
}
