#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c890.h"
#include "americas/src/sub_story/game/text/text_1432df530.h"

void sub_14599c890(uint64_t a1, struct class_1463e1500 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1500 *)(a2))->ctor(); return;
}

struct class_1463e1500 *class_1463e1500::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1500_vtbl *)((void *)&g_1463e1500));
    this->f0x10_64 = 0;
    return this;
}
