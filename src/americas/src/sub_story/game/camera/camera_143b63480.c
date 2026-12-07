#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b63480.h"
#include "americas/src/sub_story/game/peds/peds_140fd44a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b63480(uint64_t a1, struct s_143b63480_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a2->f0x2a_16 != 0) {
        v1 = a2->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x1a_16 != 0) {
        v2 = a2->f0x10_64;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_144d9c130(v2);
        }
    }
    if (__builtin_expect(!!(a2->f0xa_16 != 0), 0)) {
        v3 = a2->f0x0_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}
