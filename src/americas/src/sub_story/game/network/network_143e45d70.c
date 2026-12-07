#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e45d70.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/audio/audio_144eab7b0.h"

void *sub_143e45d70(struct s_143e45d70_0 *a1, uint32_t a2)
{
    struct s_143e45d70_32 *v1;
    uint16_t v2;
    struct s_143e45d70_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;

    if (a1->f0x0_32 == 0) {
        return NULL;
    }
    v1 = (struct s_143e45d70_32 *)sub_143e45df0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_143e45d70_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_143e45d70_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a2) {
        return (void *)v5->f0x8_64;
    }
    return NULL;
}

void *sub_143e45df0(struct s_144eab7b0_0 *a1)
{
    struct s_143e45df0_32 *v1;
    void *v2;

    v1 = (struct s_143e45df0_32 *)sub_144eab7b0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)(v1->f0x38_16 != 0 ? (uint64_t)v1 + 40 : 0);
    }
    return v2;
}
