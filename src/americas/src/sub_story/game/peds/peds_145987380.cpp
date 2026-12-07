#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145987380.h"
#include "americas/src/sub_story/game/peds/peds_1442f70a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145987380(uint64_t a1, struct class_1465ca490 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca490 *)(a2))->ctor(); return;
}

struct class_1465ca490 *class_1465ca490::ctor()
{
    this->vt = ((struct class_1465ca490_vtbl *)((void *)&g_1465ca490));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_8 = 0;
    return this;
}
