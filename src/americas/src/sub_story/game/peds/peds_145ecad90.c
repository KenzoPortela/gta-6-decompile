#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ecad90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_14153bfa0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_145ecad90(struct s_145ecad90_0 *a1)
{
    struct s_1452e2b10_0 *v1;

    sub_14153bfa0(a1);
    v1 = (struct s_1452e2b10_0 *)a1->f0x818_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, a1->f0x810_16);
    }
    a1->f0x818_64 = 0;
    a1->f0x408_64 = 256;
    a1->f0x0_64 = 256;
    return;
}
