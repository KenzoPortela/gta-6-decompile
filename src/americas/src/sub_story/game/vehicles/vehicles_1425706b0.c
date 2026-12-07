#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425706b0.h"

uint64_t sub_1425706b0(void *a1)
{
    struct s_1425706b0_32 *v1;

    v1 = *(ptr_u *)a1;
    VCALL(v1, 1)(v1);
    VCALL(v1, 3)(v1);
    v1->f0xec_16 = 256;
    return VCALL(v1, 2)(v1);
}
