#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456172b0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"

void sub_1456172b0(void *a1, void *a2, struct s_1456172b0_2 *a3)
{
    struct s_1456172b0_2 *v1;

    if (a3->f0x19_8 != 0) {
        return;
    }
    do {
        sub_1456172b0(a1, a2, a3->f0x10_64);
        v1 = (struct s_1456172b0_2 *)a3->f0x0_64;
        if (a3->f0x40_64 >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a3->f0x28_64, 0);
        }
        a3->f0x38_64 = 0;
        a3->f0x40_64 = 15;
        a3->f0x28_8 = 0;
        sub_145613720();
        a3 = v1;
    } while (a3->f0x19_8 == 0);
    return;
}
