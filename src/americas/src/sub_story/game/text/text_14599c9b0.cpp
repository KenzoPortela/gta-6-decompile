#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c9b0.h"
#include "americas/src/sub_story/game/text/text_1432e1ad0.h"

void sub_14599c9b0(uint64_t a1, struct class_1463e09a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e09a0 *)(a2))->ctor(); return;
}

struct class_1463e09a0 *class_1463e09a0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e09a0_vtbl *)((void *)&g_1463e09a0));
    this->f0x10_64 = 0;
    return this;
}
