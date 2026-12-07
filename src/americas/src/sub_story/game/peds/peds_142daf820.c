#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142daf820.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"

void sub_142daf820(struct s_142daf820_0 *a1, float a2, float a3)
{
    uint32_t v1;

    a1->f0x152c_32 = as_u32(a2);
    a1->f0x1530_32 = as_u32(a3);
    v1 = a1->f0x10_32;
    if ((v1 >> 13) & 1) {
        return;
    }
    a1->f0x10_32 = v1 | 0x2000;
    if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
        ((fn_t)a1->f0x30_64)((void *)a1 + 24, 13);
    }
    sub_142dab080(a1, 1); return;
}
