#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140392f90.h"
#include "americas/src/sub_story/game/task/ai_1403d8d90.h"
#include "americas/src/sub_story/game/animation/animation_14522f510.h"

void sub_140392f90(struct s_140392f90_0 *a1, struct s_140393000_0 *a2)
{
    if (__builtin_expect(!!(a1->f0x190_8 != 0), 0)) {
        memcpy(a2, (void *)a1 + 96, 304);
        sub_1403d9110(a2, a1);
        sub_1403d9110((void *)a2 + 96, a1);
        sub_1403d9110((void *)a2 + 192, a1); return;
    }
    sub_140393000(a2); return;
}

void sub_140393000(struct s_140393000_0 *a1)
{
    sub_14522f510(a1);
    sub_14522f510((void *)a1 + 96);
    sub_14522f510((void *)a1 + 192);
    a1->f0x120_64 = 0x3f8000003ca3d70a;
    a1->f0x128_32 = 0x40800000;
    return;
}
