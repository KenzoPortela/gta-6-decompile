#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409a3120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_1409a3120(struct s_1409a3120_0 *a1)
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;

    v1 = (struct s_1452e2b10_0 *)a1->f0x28_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, a1->f0x20_16);
    }
    a1->f0x28_64 = 0;
    v2 = (struct s_1452e2b10_0 *)a1->f0x18_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, a1->f0x10_16);
    }
    a1->f0x18_64 = 0;
    v3 = (struct s_1452e2b10_0 *)a1->f0x8_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, a1->f0x0_16);
    }
    a1->f0x8_64 = 0;
    return;
}
