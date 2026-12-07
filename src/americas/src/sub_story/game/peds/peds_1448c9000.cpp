#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448c9000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b4da0.h"

struct class_146693d38 *sub_1448c9000(void)
{
    struct class_146693d38 *v1;

    v1 = (struct class_146693d38 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146693d38;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}

void sub_1448c9030(uint64_t a1, struct class_146693d38 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146693d38;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}

struct class_146693d38 *class_146693d38::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_146693d38;
    sub_1457b52e0((void *)this + 8);
    if (a2 != 0) {
        sub_144d9c130(this, 24);
    }
    return this;
}
