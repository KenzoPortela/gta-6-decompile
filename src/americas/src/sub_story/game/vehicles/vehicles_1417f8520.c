#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"

void *sub_1417f8520(void)
{
    struct s_1417f8520_33 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = v1->f0x11b8_64;
    return (void *)(v2 == 0 ? v2 : (v1->f0x11b4_32 == 0 ? 0 : (v1->f0x11b0_8 == 0 ? 0 : v2)));
}
