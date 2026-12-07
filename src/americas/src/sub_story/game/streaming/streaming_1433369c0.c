#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1433369c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1433369c0(struct s_1433369c0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(a1->f0x18_64 + (v2 << 3));
            if (v4 != 0) {
                sub_1433369c0(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v3 = a1->f0x14_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    a1->f0x14_32 = 0;
    v5 = a1->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
