#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c3240.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1441c3240(struct s_1441c3240_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3, v4;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = (void *)a1 + 16;
    v2 = (void *)a1->f0x8_64;
    if (((v2 == NULL) | (v1 == v2)) == 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 6;
    if (a2 >= 7) {
        v3 = a2;
        v4 = sub_144d9c140(4, (v3 << 2) + (v3 << 3));
        a1->f0x8_64 = v4;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            a1->f0x8_64 = (uint64_t)v1;
        }
    }
    a1->f0x0_32 = a2;
    return;
}
