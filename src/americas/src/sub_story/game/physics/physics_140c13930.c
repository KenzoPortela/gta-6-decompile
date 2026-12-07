#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c13930.h"

void sub_140c13930(uint64_t a1, struct s_140c13940_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140c13940(a2); return;
}

struct s_140c13940_0 *sub_140c13940(struct s_140c13940_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x30_16 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    return a1;
}
