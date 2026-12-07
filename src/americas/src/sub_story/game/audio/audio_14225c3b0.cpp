#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14225c3b0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_140309520.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/network/network_141b2dd50.h"
#include "americas/src/sub_story/game/audio/audio_14225c580.h"
#include "americas/src/sub_story/game/system/system_144dda0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814240.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98210.h"
#include "americas/src/sub_story/game/audio/audio_145ea94f0.h"

uint64_t sub_14225c3b0(struct s_14225c3b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_144dda200_0 *v2;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint8_t local_158[28];
    uint8_t local_138[266];

    *(uint16_u *)&local_138[8] = 0;
    *(uint8_t *)&local_138[10] = 1;
    *(v256_u *)&local_138[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[48] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[80] = 0;
    *(v256_u *)&local_138[88] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[120] = 0;
    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[234] = v256(0, 0, 0, 0);
    *(ptr_u *)local_138 = (void *)&g_1462f2ed0;
    local_16c = a2;
    *(uint32_u *)&local_158[24] = 0;
    ((struct class_1462f2ed0 *)(local_138))->sub_145c98210();
    sub_145414e30(((struct s_140003730_35 *)(local_158)), local_138);
    ((struct class_14619cd70 *)((struct class_14619cd70 *)local_168))->ctor(a3);
    sub_145414e30(((struct s_140003730_35 *)(local_158)), local_168);
    v1 = ((uint64_t)(sub_14225c4a0(((struct s_1400f1680_0 *)(a1->f0x1448_64)), &local_16c)));
    v2 = ((struct s_1400535c0_34 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = sub_144dda200(v2);
    }
    return v3;
}

void *sub_14225c4a0(struct s_14225c4a0_0 *a1, void *a2)
{
    uint32_t v1, v3, v8, v9, v11;
    uint64_t v2, v4, v10, v13;
    void *v5;
    struct s_14225c4a0_32 *v6, *v7;
    struct s_14225c4a0_33 *v12;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_141922710(a1);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)a2;
    v4 = v3 % (uint32_t)v2;
    v5 = (void *)a1->f0x0_64;
    v6 = ((struct s_14225c4a0_32 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3))));
    v7 = v6;
    while (v7 != NULL) {
        if (v3 == v7->f0x0_32) {
            return ((char *)((void *)v7)) + 8;
        }
        v7 = (struct s_14225c4a0_32 *)v7->f0x20_64;
    }
    v8 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v8;
    if (v8 == (uint32_t)v2) {
        if (a1->f0x17_8 == 0) {
            v9 = v3;
        } else {
            v10 = sub_1400f6200(v2);
            sub_14225c580(a1, (uint32_t)v10);
            v11 = *(uint32_u *)a2;
            v5 = (void *)a1->f0x0_64;
            v4 = v11 % a1->f0x8_32;
            v9 = v11;
            v6 = ((struct s_14225c4a0_32 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3))));
        }
    } else {
        v9 = v3;
    }
    v12 = (struct s_14225c4a0_33 *)sub_144f97130(40);
    if (v12 != NULL) {
        v12->f0x0_32 = v9;
        sub_145814240(((struct s_1400f9e50_32 *)(((char *)((void *)v12)) + 8)));
        v12->f0x20_64 = (uint64_t)v6;
    }
    v13 = v4 << 3;
    *(ptr_u *)(((char *)(v5)) + v13) = v12;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v13) + 8);
}
