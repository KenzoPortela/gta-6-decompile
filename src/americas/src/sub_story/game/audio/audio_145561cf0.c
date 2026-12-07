#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145561cf0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_141208150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

void sub_145561cf0(struct s_145561cf0_0 *a1, struct s_1451d2260_0 *a2, struct s_145561cf0_2 *a3)
{
    uint32_t v1, v2, v5;
    void *v3, *v4, *v8;
    uint64_t v6, v7;
    uint32_t local_3c;

    if (a1->f0xc8_32 < 4) {
        return;
    }
    v1 = a1->f0x58_64;
    sub_1451d2260(a2, &local_3c, 4);
    v2 = local_3c;
    v3 = (void *)sub_144f97130((uint64_t)v2 << 2);
    sub_1451d2260(a2, v3, v2 << 2);
    if (local_3c != 0) {
        v4 = (void *)a3->f0x10_64;
        v5 = ((a1->f0xac_32 & 0xf) << 20) | ((((uint32_t)(uint64_t)a3 - v1) >> 3) * 0xdf000000);
        v6 = 0;
        for (;;) {
            v7 = v6 + 1;
            v8 = v4 + (*(uint32_u *)(v3 + (v6 << 2)) - 8);
            *(uint32_u *)v8 = (*(uint32_u *)v8 & 0xfffff) | v5;
            if (v7 >= local_3c) {
                sub_144d9c130(v3);
                return;
            }
            v6 = v7;
        }
    }
    if (v3 == NULL) {
        return;
    }
    sub_144d9c130(v3);
    return;
}
