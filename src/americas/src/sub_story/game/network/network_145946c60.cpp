#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145946c60.h"
#include "americas/src/sub_story/game/peds/peds_140fca460.h"

void sub_145946c60(uint64_t a1, struct class_146509800 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146509800 *)(a2))->ctor(); return;
}

struct class_146509800 *class_146509800::ctor()
{
    this->vt = ((struct class_146509800_vtbl *)((void *)&g_146509800));
    this->f0x8_64 = 0;
    return this;
}
