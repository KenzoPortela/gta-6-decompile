#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b28d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_1415b28d0(struct s_1415b28d0_0 *a1, struct s_1415b28d0_1 *a2, uint32_t a3)
{
    uint16_t v1, v2;
    void *v3;
    uint64_t v4, v5;

    sub_1415b2960(a1, a2->f0x1c_32, ((uint64_t)a1->f0x1c_32 << 32) | a1->f0x4_32);
    a1->f0x4_32 = a3;
    a1->f0x1c_32 = a2->f0x1c_32;
    v1 = a1->f0x10_16;
    if (((uint8_t)v1 & 0x10) == 0) {
        return;
    }
    v2 = a2->f0x7e_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x58_64;
    v4 = ((uint64_t)(((uint32_t)v1 & 0x40) >> 6) << 40) | ((uint8_t)a3 | ((a3 >> 8) & 0xff00)) | 0xff00000000;
    v5 = 0;
    while (*(uint64_u *)(v3 + (v5 << 3)) != v4) {
        v5 = v5 + 1;
        if (v2 == v5) {
            return;
        }
    }
    a1->f0x12_16 = v5;
    return;
}

void sub_1415b2960(void *a1, uint32_t a2, uint64_t a3)
{
    struct s_1415b2960_32 *v1;
    uint64_t v2, v3, v4, v7;
    void *v5;
    uint32_t v6;
    uint64_t local_28;

    sub_144fc9930(&local_28, 0);
    if ((a2 >> 30) & 1) {
        v1 = (struct s_1415b2960_32 *)sub_1414a2270(a2);
    } else {
        v2 = a2 & 0x3fffffff;
        v1 = (void *)&g_14abc3cb0 + ((v2 << 7) + (v2 << 3));
    }
    v3 = (uint64_t)a1 - v1->f0x28_64;
    v4 = (uint64_t)(v1->f0x1c_32 & 0x3fffffff) << 4;
    v5 = (void *)g_1498c41e0 + v4;
    v6 = (v3 >> 5) + 1;
    v7 = v4 + (uint64_t)g_1498c41e4;
    if (*(uint32_u *)v7 < v6 && *(uint32_u *)v5 < v6) {
        sub_140fdaec0(v5, v6);
    }
    *(uint32_u *)v7 = v6;
    *(uint64_u *)(*(uint64_u *)(g_1498c41e8 + v4) + ((uint64_t)(uint32_t)(v3 >> 5) << 3)) = a3;
    sub_144fd9d80(local_28);
    return;
}
