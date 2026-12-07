#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1730.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_1405d1730(struct s_1405d1730_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_130[264];

    v1 = a5;
    memcpy(local_130, a3, 264);
    sub_144ed0120(local_130, a1->f0x20_32, a2);
    return sub_1405d17a0(a1, local_130, a4, v1);
}

uint64_t sub_1405d17a0(struct s_1405d17a0_0 *a1, struct s_1405d1800_1 *a2, void *a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;

    v1 = sub_1405d1800(a1, a2);
    if ((uint8_t)v1 != 0) {
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    }
    v2 = (void *)a1->f0x10_64;
    return VCALL(v2, 1)(v2, (uint32_t)v1, a4, a3);
}

int32_t class_146617db0__vf1(uint64_t a1, uint32_t a2, void *a3)
{
    *(uint8_t *)a3 = 1;
    return a2;
}

int8_t class_146617d90__vf1(uint64_t a1, uint8_t a2, void *a3)
{
    *(uint8_t *)a3 = 0;
    return a2 ^ 1;
}

uint64_t sub_1405d1800(struct s_1405d1800_0 *a1, struct s_1405d1800_1 *a2)
{
    uint8_t local_8f0[2264];

    if (a1->f0x24_8 == 1) {
        if (a2->f0x78_64 != 0) {
            sub_144ed0150(local_8f0);
            a2->f0x78_64 = (uint64_t)local_8f0;
            return sub_14519fae0(a1->f0x18_64, a2);
        }
    }
    a2->f0x78_64 = 0;
    return sub_14519fae0(a1->f0x18_64, a2);
}
