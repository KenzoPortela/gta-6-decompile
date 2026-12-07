#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142af8450.h"
#include "americas/src/sub_story/game/script/script_142aeac30.h"

void sub_142af8450(void *a1)
{
    struct s_142af8450_32 *v1;

    v1 = *(ptr_u *)a1;
    sub_142af8480(v1->f0x0_64);
    if (v1->f0x88_8 == 1) {
        v1->f0x88_8 = 0;
    }
    return;
}

void sub_142af8480(struct s_142af8480_0 *a1)
{
    sub_142aeacc0(a1->f0x8_64, a1->f0x12_16);
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}
