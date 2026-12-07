#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c48a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4bd50.h"

uint64_t sub_144c48a30(void *a1)
{
    struct s_144c48a30_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    v2 = sub_141d4bd50(v1->f0x98_32, 13);
    v1->f0x9c_8 = 0;
    return v2;
}
