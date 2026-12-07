#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d948f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144d948f0(uint64_t a1, struct s_144d948f0_1 *a2)
{
    uint16_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = a2->f0xa_16;
    v2 = (void *)a2->f0x0_64;
    if (v1 != 0) {
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            v5 = v2 + v4;
            v6 = v5 + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 24) = 0;
            if (*(uint16_u *)(v5 + 10) == 0) goto continue_b7;
            v8 = *(uint64_u *)v5;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        continue_b7:
            v4 = v4 + 32;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return;
}
