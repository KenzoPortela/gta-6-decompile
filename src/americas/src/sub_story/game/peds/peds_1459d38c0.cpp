#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d38c0.h"
#include "americas/src/sub_story/game/script/script_143645b40.h"

void sub_1459d38c0(uint64_t a1, struct class_14647daf0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647daf0 *)(a2))->ctor(); return;
}

struct class_14647daf0 *class_14647daf0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647daf0_vtbl *)((void *)&g_14647daf0));
    this->f0x10_32 = 0x1000101;
    this->f0x14_16 = 0;
    return this;
}
