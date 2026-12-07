#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456de3d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456de3d0(struct s_1456de3d0_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = (void *)a1 + 16;
    v2 = (void *)a1->f0x8_64;
    if (((v2 == NULL) | (v1 == v2)) == 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 8;
    if (a2 >= 9) {
        v3 = sub_144d9c140(2, (uint64_t)a2 << 1);
        a1->f0x8_64 = v3;
        if (v3 == 0) {
            a1->f0x8_64 = (uint64_t)v1;
        }
    }
    a1->f0x0_32 = a2;
    return;
}
