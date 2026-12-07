#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f3c00.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"

void sub_1453f3c00(struct s_1453f3c00_0 *a1)
{
    struct s_1453f3c00_0 *v1;

    for (;;) {
        v1 = (struct s_1453f3c00_0 *)a1->f0x20_64;
        if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) break;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 141))(v1)   == 0) {
            a1 = v1;
        } else {
            break;
        }
    }
    VCALL(a1, 144)(a1);
    VCALL(a1, 145)(a1); return;
}
