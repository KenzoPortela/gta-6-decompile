#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d00290.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d00290(struct s_141d00290_0 *a1)
{
    void *v1, *v2;

    if (__builtin_expect(!!(a1->f0x0_32 == 0), 0)) {
        v1 = (void *)a1 + 16;
        v2 = (void *)a1->f0x8_64;
        if (((v2 == NULL) | (v1 == v2)) == 0) {
            sub_144d9c130(v2);
        }
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = 1;
    }
    return;
}
