#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459ae500.h"
#include "americas/src/sub_story/game/script/script_140844220.h"

void sub_1459ae500(uint64_t a1, struct class_146644e40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146644e40 *)(a2))->ctor(); return;
}

struct class_146644e40 *class_146644e40::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146644e40_vtbl *)((void *)&g_146644e40));
    this->f0x10_16 = 0;
    return this;
}
