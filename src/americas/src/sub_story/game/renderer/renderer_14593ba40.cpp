#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593ba40.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c4810.h"

void sub_14593ba40(uint64_t a1, struct class_1463d5740 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d5740 *)(a2))->ctor(); return;
}

struct class_1463d5740 *class_1463d5740::ctor()
{
    this->vt = ((struct class_1463d5740_vtbl *)((void *)&g_1463d5740));
    this->f0x8_32 = 0;
    return this;
}
