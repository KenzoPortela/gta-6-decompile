#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459b7810.h"
#include "americas/src/sub_story/game/text/text_140343b70.h"

void sub_1459b7810(uint64_t a1, struct class_146643af0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146643af0 *)(a2))->ctor(); return;
}

struct class_146643af0 *class_146643af0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146643af0_vtbl *)((void *)&g_146643af0));
    this->f0x10_32 = 0;
    return this;
}
