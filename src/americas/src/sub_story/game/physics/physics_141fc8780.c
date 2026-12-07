#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fc8780.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fc8780(struct s_141fc8780_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v6;
    void *v4;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x20_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x1c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    a1->f0x1c_32 = 0;
    v5 = a1->f0x20_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0xc_32 = 0;
    v6 = a1->f0x10_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
