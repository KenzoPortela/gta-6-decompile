#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1418ab9b0.h"
#include "americas/src/sub_story/game/script/script_1418aba10.h"

void sub_1418ab9b0(uint64_t a1, struct s_1418ab9c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1418ab9c0(a2); return;
}

struct s_1418ab9c0_0 *sub_1418ab9c0(struct s_1418ab9c0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_16 = 0;
    a1->f0xc_64 = 0x7d000000000;
    a1->f0x14_8 = 0;
    sub_1418aba10((void *)a1 + 24);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    return a1;
}
