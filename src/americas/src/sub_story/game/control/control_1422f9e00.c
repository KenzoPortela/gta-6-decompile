#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f9e00.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/control/control_140787b50.h"

void sub_1422f9e00(struct s_1422f9e00_0 *a1, void *a2)
{
    struct s_140787b50_0 *v1;
    uint64_t local_10;
    uint64_t local_8;

    v1 = (struct s_140787b50_0 *)a1->f0x0_64;
    local_8 = a1->f0x8_64;
    local_10 = *(uint64_u *)a2;
    sub_140787b50(v1, &local_10, &local_8);
    return;
}
