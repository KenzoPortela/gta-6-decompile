#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b4b380.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_141208150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/renderer/renderer_145541720.h"

void sub_141b4b380(struct s_141b4b3d0_0 *a1, struct s_141b4b3d0_1 *a2, struct s_1451d2260_0 *a3)
{
    uint32_t v1;
    uint32_t local_24;

    sub_1451d2260(a3, &local_24, 4);
    v1 = local_24 - 4;
    local_24 = v1;
    sub_141b4b3d0(a1, a2, a3, v1);
    return;
}

void sub_141b4b3d0(struct s_141b4b3d0_0 *a1, struct s_141b4b3d0_1 *a2, struct s_1451d2260_0 *a3, uint32_t a4)
{
    uint64_t v1, v6, v8, v9, v10;
    uint32_t v2, v5;
    void *v3, *v4, *v7;

    a2->f0xb8_64 = sub_144f97130((int64_t)(int32_t)a4);
    sub_1451d2260(a3, (void *)a2 + 192, 4);
    sub_1451d2260(a3, a2->f0xb8_64, a4);
    if (a1->f0xbc_32 - 1 < a1->f0xc4_32) {
        v1 = a1->f0x48_64;
        if (v1 != 0) {
            v2 = *(uint8_t *)&g_14764e4e8 == 0 ? (uint32_t)0 : 0x5b3f458a;
            v3 = (void *)((fn_t)v1)(a2->f0xf2_8 == 0 ? v2 : 0xac9e7e35, v2);
            if ((int32_t)a4 >= 1 && v3 != NULL) {
                sub_145541720(a2->f0xb8_64, -(a4 >> 2), v3);
            }
        }
    }
    v4 = (void *)a2->f0xb8_64;
    a2->f0xc8_64 = (uint64_t)v4;
    v5 = a2->f0xc0_32;
    v6 = (uint64_t)v5 << 2;
    v7 = v4 + v6;
    a2->f0xd0_64 = (uint64_t)v7;
    a2->f0xe8_32 = a4;
    v8 = sub_144f97130(v6);
    a2->f0xa0_64 = v8;
    if (v5 != 0) {
        v9 = 0;
        do {
            v10 = v9 << 2;
            *(uint32_u *)(v8 + v10) = (uint32_t)sub_144fc21d0(v7 + *(uint32_u *)(v4 + v10), 0);
            v9 = v9 + 1;
        } while (v5 != v9);
    }
    return;
}
