#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14593b320.h"
#include "americas/src/sub_story/game/script/script_142ae70f0.h"

void sub_14593b320(uint64_t a1, struct class_146323890 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323890 *)(a2))->ctor(); return;
}

struct class_146323890 *class_146323890::ctor()
{
    this->vt = ((struct class_146323890_vtbl *)((void *)&g_146323890));
    this->f0x8_32 = 0;
    return this;
}
