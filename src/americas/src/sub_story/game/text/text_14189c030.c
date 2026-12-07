#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14189c030.h"
#include "americas/src/sub_story/game/physics/physics_1409e4260.h"

void sub_14189c030(uint64_t a1, struct s_14189c040_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14189c040(a2); return;
}

struct s_14189c040_0 *sub_14189c040(struct s_14189c040_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_16 = 1;
    a1->f0x14_32 = 10;
    *(uint128_u *)((void *)a1 + 24) = 0;
    return a1;
}
