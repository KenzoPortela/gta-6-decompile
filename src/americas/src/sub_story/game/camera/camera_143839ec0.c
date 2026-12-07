#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143839ec0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aea910.h"
#include "americas/src/sub_story/game/animation/animation_143685220.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_143839ec0(struct s_143839ec0_0 *a1, void *a2, void *a3)
{
    struct s_143839ec0_32 *v1;
    uint16_t v2;
    struct s_143839ec0_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;
    struct s_143839ec0_34 *v9;
    uint32_t local_124;
    uint8_t local_120[258];

    local_124 = 0xc5c4a414;
    a1->f0x0_64 = 0x800000008;
    *(uint128_u *)((void *)a1 + 12) = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x8_32 = 0;
    *(uint16_u *)local_120 = 0;
    *(uint8_t *)&local_120[2] = 1;
    *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_120[72] = 0;
    *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_120[112] = 0;
    *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_120, 0, a2);
    sub_144ed0120(local_120, 1, a3);
    v1 = *(ptr_u *)&g_14a952388;
    v2 = v1->f0x88_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143839ec0_33 *)v1->f0x80_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 > 0x1a10b2a0 ? v6 : ~v6 + v4;
        v5 = (struct s_143839ec0_33 *)(v8 < 0x1a10b2a1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == 0x1a10b2a1) {
        v9 = (struct s_143839ec0_34 *)v5->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9, 0xb80c9200, v4, v6)   != 0) {
            sub_143685bb0(v9->f0xe8_64, v9->f0xf0_16, a1, local_120, &local_124);
        }
    }
    return;
}
