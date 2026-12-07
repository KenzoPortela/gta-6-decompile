#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e1560.h"

uint64_t sub_1457e1560(void)
{
    void *v1;

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1320);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 28)(v1);
}
