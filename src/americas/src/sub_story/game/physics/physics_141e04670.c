#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e04670.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e04670(struct s_141e04670_0 *a1)
{
    uint16_t v1;
    void *v2, *v5, *v6, *v8, *v10;
    uint64_t v3, v4, v7, v9, v11;

    v1 = a1->f0xa_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = (uint64_t)((uint32_t)v1 << 5) * 3;
        v4 = 0;
        do {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 76) = 0;
            v6 = v5 + 80;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 72) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 60) = 0;
            v8 = v5 + 64;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v5 + 56) = 0;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(v5 + 28) = 0;
            v10 = v5 + 32;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v5 + 24) = 0;
            *(uint64_u *)v10 = 0;
            v4 = v4 + 96;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
