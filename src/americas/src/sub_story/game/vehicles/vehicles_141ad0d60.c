#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0d60.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_1406b03a0.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0eb0.h"
#include "americas/src/sub_story/game/system/system_141ad0ef0.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141ad0d60(struct s_141ad0d60_0 *a1, uint32_t a2, struct s_141ad0d60_2 *a3)
{
    uint32_t v1, v2, v9, v14;
    uint64_t v3, v6, v7, v8, v10, v11;
    struct s_141ad0eb0_0 *v4, *v5;
    void *v12, *v13;

    a1->f0x20_32 = 1;
    a1->f0x10_32 = a2;
    a1->f0x1c_32 = 0;
    v1 = a3->f0x0_32;
    a1->f0x18_32 = v1;
    v2 = a3->f0x4_32;
    v3 = (uint64_t)(v1 + 1) * 0x6008;
    a1->f0x14_32 = v2;
    v4 = (struct s_141ad0eb0_0 *)sub_144f97130(v3);
    if (v1 != -1 && v4 != NULL) {
        v5 = v4;
        do {
            sub_141ad0eb0(v5);
            v5 = (void *)v5 + 0x6008;
            v3 = v3 - 0x6008;
        } while (v3 != 0);
    }
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_64 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)((uint64_t)v2 << 6, 64);
    a1->f0x30_64 = 0;
    a1->f0x28_64 = a1->f0x30_64;
    if (a1->f0x14_32 == 0) {
        return;
    }
    v6 = 0;
    v7 = 24;
    do {
        v8 = sub_1419ecd00();
        v6 = v6 + 1;
        *(uint64_u *)(a1->f0x0_64 + v7) = v8;
        v9 = a1->f0x14_32;
        v7 = v7 + 64;
    } while (v6 < v9);
    if (v9 == 0) {
        return;
    }
    v10 = 0;
    v11 = 0;
    do {
        v12 = (void *)(a1->f0x0_64 + v10);
        *(uint32_u *)(v12 + 16) = 1;
        *(ptr_u *)(v12 + 8) = a1;
        *(uint32_u *)(v12 + 32) = v11;
        v13 = (void *)a3->f0x10_64;
        if (v13 != NULL) {
            v14 = *(uint32_u *)(v13 + (v11 << 2));
        } else {
            v14 = 0xffffffff;
        }
        *(uint64_u *)v12 = sub_141ad0ef0(sub_14221c1f0, v12, 0x57800, a3->f0x8_32, v14, 0, 0);
        v11 = v11 + 1;
        v10 = v10 + 64;
    } while (v11 < a1->f0x14_32);
    return;
}
