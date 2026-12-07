#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452bd410.h"
#include "americas/src/sub_story/game/network/network_14054e3b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1452bd410(struct s_1452bd410_0 *a1)
{
    uint64_t v1;

    if (a1->f0x8_32 != 0) {
        v1 = a1->f0x0_64;
        *(uint128_u *)a1 = 0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
