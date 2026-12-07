#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145964500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089f50.h"

void sub_145964500(uint64_t a1, struct s_145964510_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_145964510(a2); return;
}

struct s_145964510_0 *sub_145964510(struct s_145964510_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    sub_141089f50((void *)a1 + 56);
    a1->f0x40_32 = 5;
    a1->f0x44_8 = 1;
    return a1;
}
