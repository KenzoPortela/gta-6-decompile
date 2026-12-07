#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457c2c40.h"
#include "americas/src/sub_story/game/peds/peds_1417b7e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"

void sub_1457c2c40(struct class_146522ee0 *a1)
{
    struct s_1452d2330_0 *v1;

    v1 = (struct s_1452d2330_0 *)a1->f0x130_64;
    if (v1 != NULL) {
        sub_1452d2330(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
        a1->f0x130_64 = 0;
    }
    return;
}
