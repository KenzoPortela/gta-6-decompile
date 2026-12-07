#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fc670.h"

void sub_1458fc670(uint64_t a1, struct s_1458fc680_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1458fc680(a2); return;
}

struct s_1458fc680_0 *sub_1458fc680(struct s_1458fc680_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 60) = v256(0, 0, 0, 0);
    return a1;
}
