#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145987280.h"
#include "americas/src/sub_story/game/peds/peds_140657000.h"

void sub_145987280(uint64_t a1, struct class_14647d310 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647d310 *)(a2))->ctor(); return;
}

struct class_14647d310 *class_14647d310::ctor()
{
    this->vt = ((struct class_14647d310_vtbl *)((void *)&g_14647d310));
    this->f0x8_32 = 0;
    this->f0xc_16 = 0;
    return this;
}
