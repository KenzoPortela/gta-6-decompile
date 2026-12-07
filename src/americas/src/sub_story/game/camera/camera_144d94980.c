#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d94980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144d94980(uint64_t a1, struct s_144d94980_1 *a2)
{
    uint64_t v1, v2;

    v1 = a2->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_64 = 0;
    a2->f0x18_32 = 0;
    if (a2->f0xa_16 != 0) {
        v2 = a2->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
