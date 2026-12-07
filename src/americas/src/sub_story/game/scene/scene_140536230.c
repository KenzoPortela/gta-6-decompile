#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140536230.h"
#include "americas/src/sub_story/game/scene/scene_1400f03a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/physics/physics_144e76970.h"
#include "americas/src/sub_story/game/scene/scene_144f7c980.h"

void sub_140536230(struct s_140536230_0 *a1)
{
    struct s_140536280_0 *v1;
    uint64_t v2;

    v1 = (struct s_140536280_0 *)a1->f0x60160_64;
    if (v1 != NULL) {
        sub_140536280(v1);
    }
    a1->f0x60114_32 = 0;
    a1->f0x60118_8 = 0;
    v2 = sub_140536360((void *)a1 + 0x60128);
    a1->f0x60160_64 = v2;
    a1->f0x60120_64 = v2;
    return;
}

void sub_140536280(struct s_140536280_0 *a1)
{
    v256_t v1;
    struct s_1400f0530_1 *v2;
    uint64_t v3, v4, v5, v6, v7;
    uint8_t local_58[56];

    v1 = *(v256_u *)((void *)a1 + 216);
    *(v256_u *)&local_58[24] = *(v256_u *)((void *)a1 + 240);
    *(v256_u *)local_58 = v1;
    sub_144f7c980(a1->f0xa0_64);
    v2 = (struct s_1400f0530_1 *)a1->f0x0_64;
    if (v2 != NULL) {
        sub_1400f0530(local_58, v2);
        a1->f0x0_64 = 0;
    }
    v3 = a1->f0xb0_64;
    if (v3 != 0) {
        ((fn_t)*(uint64_u *)&local_58[16])(*(uint64_u *)&local_58[24], v3);
        a1->f0xb0_64 = 0;
    }
    v4 = a1->f0xb8_64;
    v5 = *(uint64_u *)&local_58[16];
    v6 = *(uint64_u *)&local_58[24];
    if (v4 != 0) {
        ((fn_t)v5)(v6, v4);
        a1->f0xb8_64 = 0;
    }
    v7 = a1->f0xc8_64;
    if (v7 != 0) {
        ((fn_t)v5)(v6, v7);
        a1->f0xc8_64 = 0;
    }
    ((fn_t)v5)(v6, a1); return;
}

uint64_t sub_140536360(struct s_140536360_0 *a1)
{
    struct s_140536360_0 *v1;
    struct s_140536360_32 *v2;
    v256_t v3;
    void *v4;
    uint32_t v5;
    uint64_t v6, v7;

    v1 = a1 != NULL ? a1 : (struct s_140536360_0 *)&g_1461fd608;
    v2 = (struct s_140536360_32 *)((fn_t)v1->f0x0_64)(v1->f0x18_64, 272);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(v256_u *)v1;
    *(v256_u *)((void *)v2 + 240) = *(v256_u *)&v1->f0x18_64;
    v4 = (void *)v2 + 216;
    *(v256_u *)v4 = v3;
    if (v2->f0xf8_32 == 0) {
        v2->f0xf8_32 = 16;
    }
    if (v2->f0xfc_32 == 0) {
        v2->f0xfc_32 = 16;
    }
    if (v2->f0x100_32 == 0) {
        v2->f0x100_32 = 8;
    }
    if (v2->f0x104_32 == 0) {
        v2->f0x104_32 = 32;
    }
    v5 = v2->f0x108_32;
    if (v5 != 0) {
        v2->f0x20_64 = 0;
        *(uint128_u *)((void *)v2 + 16) = 0;
        *(v256_u *)((void *)v2 + 88) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 100) = v256(0, 0, 0, 0);
        if ((int32_t)v5 < 16) {
            v6 = 16;
            v2->f0x108_32 = v6;
        } else if (v5 < 4097) {
            v6 = v5;
        } else {
            v6 = 4096;
            v2->f0x108_32 = v6;
        }
    } else {
        v2->f0x108_32 = 16;
        v2->f0x20_64 = 0;
        *(uint128_u *)((void *)v2 + 16) = 0;
        *(v256_u *)((void *)v2 + 88) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 100) = v256(0, 0, 0, 0);
        v6 = 16;
    }
    v7 = sub_144e76d70(v4, "Regions", 40, v6);
    v2->f0xa0_64 = v7;
    if (v7 != 0) {
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v2->f0xc8_64 = 0;
        v2->f0xd0_32 = 0;
        *(uint128_u *)((void *)v2 + 168) = 0;
        *(uint128_u *)((void *)v2 + 180) = 0;
        return (uint64_t)v2;
    }
    return 0;
}
