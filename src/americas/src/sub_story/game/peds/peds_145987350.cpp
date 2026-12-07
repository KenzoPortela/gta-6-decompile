#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145987350.h"
#include "americas/src/sub_story/game/peds/peds_1442f6500.h"

void sub_145987350(uint64_t a1, struct class_1465ca760 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca760 *)(a2))->ctor(); return;
}

struct class_1465ca760 *class_1465ca760::ctor()
{
    this->vt = ((struct class_1465ca760_vtbl *)((void *)&g_1465ca760));
    this->f0x8_64 = 0x40a000003dcccccd;
    return this;
}
