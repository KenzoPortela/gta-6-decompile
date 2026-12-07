#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078f630.h"

uint64_t sub_14078f630(struct s_14078f630_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    return VCALL(v1, 15)(v1, a1->f0x0_64, a1->f0x10_64, a1->f0x18_32, a2);
}
