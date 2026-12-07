#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/weapons/weapons_141d94e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1413b79e0(struct s_1413b79e0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_1413b79e0_32 *v2;
    void *v3;
    uint32_t local_30;
    uint8_t local_2c[44];

    local_30 = a2;
    v1 = a1->f0x8_16;
    if (v1 > 4799) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120);
    if (v2 != NULL && v2->f0x18_16 > a2) {
        v3 = (void *)v2->f0x10_64;
        if (v3 != NULL) {
            *(uint32_u *)local_2c = *(uint8_t *)(v3 + ((uint64_t)a2 << 5) + 27);
            *(v256_u *)&local_2c[4] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_2c[36] = 0;
            sub_1413b7a60((void *)a1 + 16, &local_30, local_2c);
        }
    }
    return;
}

void sub_1413b7a60(struct s_1413b7a60_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v6, v8;
    uint8_t v3;
    int32_t v4;
    uint64_t v5, v7, v9, v10;
    struct s_1413b7a60_32 *v11;
    v256_t v12;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
        v3 = a1->f0x17_8 == 0;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v4;
        a1->f0x0_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        a1->f0x17_8 = 1;
        v2 = v4;
        v3 = 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 == v2 && v3 == 0) {
        v7 = sub_1400f6200(v2);
        sub_141d94e80(a1, (uint32_t)v7);
        v2 = a1->f0x8_32;
    }
    v8 = *(uint32_u *)a2;
    v9 = a1->f0x0_64 + ((uint64_t)(v8 % v2) << 3);
    v10 = *(uint64_u *)v9;
    v11 = (struct s_1413b7a60_32 *)sub_144f97130(56);
    if (v11 != NULL) {
        v11->f0x0_32 = v8;
        v12 = *(v256_u *)(a3 + 12);
        *(v256_u *)((void *)v11 + 4) = *(v256_u *)a3;
        *(v256_u *)((void *)v11 + 16) = v12;
        v11->f0x30_64 = v10;
    }
    *(ptr_u *)v9 = v11;
    return;
}
