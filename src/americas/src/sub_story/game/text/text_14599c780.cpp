#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c780.h"
#include "americas/src/sub_story/game/text/text_1431c4a90.h"

void sub_14599c780(uint64_t a1, struct class_1463d5650 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d5650 *)(a2))->ctor(); return;
}

struct class_1463d5650 *class_1463d5650::ctor()
{
    this->vt = ((struct class_1463d5650_vtbl *)((void *)&g_1463d5650));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
