#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145807260.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/frontend/frontend_1458072c0.h"

void sub_145807260(uint64_t a1, struct s_145807270_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_145807270(a2); return;
}

struct s_145807270_0 *sub_145807270(struct s_145807270_0 *a1)
{
    sub_1458072c0(a1);
    sub_1458072c0((void *)a1 + 24);
    *(v256_u *)((void *)a1 + 48) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)((void *)a1 + 80) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0x70_64 = 0x40a0000041200000;
    return a1;
}
