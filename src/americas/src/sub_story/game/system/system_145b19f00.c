#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b19f00.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_141208150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/animation/animation_145742bb0.h"

void sub_145b19f00(struct s_145b19f00_0 *a1, struct s_145b19f00_1 *a2, struct s_1451d2260_0 *a3, uint32_t a4)
{
    uint64_t v1;
    void *v2;

    v1 = a4;
    a2->f0xe4_32 = a4;
    v2 = (void *)sub_144f97130(v1);
    a2->f0xd8_64 = (uint64_t)v2;
    sub_1451d2260(a3, v2, v1);
    sub_145b19f60(a1, (uint32_t)(((uint64_t)a2 - a1->f0x58_64) >> 3) * 0xbdef7bdf, a2->f0xe4_32); return;
}

int32_t sub_145b19f60(struct s_145b19f60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v5, *v7, *v8;
    uint64_t v4, v6;

    v1 = a1->f0x80_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x78_64;
        v4 = 0;
        v2 = 0;
        do {
            v5 = v3 + (v4 << 3);
            if (*(uint32_u *)v5 == a2) {
                return v2;
            }
            v2 = v2 + *(uint32_u *)(v5 + 4);
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    if (v1 != a1->f0x82_16) {
        v6 = v1;
    } else {
        sub_145742bb0((void *)a1 + 120, (uint64_t)v1 + 16, v1);
        v6 = a1->f0x80_16;
    }
    v7 = (void *)a1->f0x78_64;
    a1->f0x80_16 = v6 + 1;
    v8 = v7 + ((uint64_t)(uint16_t)v6 << 3);
    *(uint32_u *)v8 = a2;
    *(uint32_u *)(v8 + 4) = a3;
    return v2;
}
