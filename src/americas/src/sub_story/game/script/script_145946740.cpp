#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145946740.h"
#include "americas/src/sub_story/game/peds/peds_142002aa0.h"

void sub_145946740(uint64_t a1, struct class_1463d70c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d70c0 *)(a2))->ctor(); return;
}

struct class_1463d70c0 *class_1463d70c0::ctor()
{
    this->vt = ((struct class_1463d70c0_vtbl *)((void *)&g_1463d70c0));
    this->f0x8_64 = 0;
    return this;
}
