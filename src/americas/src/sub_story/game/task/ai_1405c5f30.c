#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401da1f0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

void sub_1405c5f30(struct s_1405c5f30_0 *a1, struct s_1405c6030_1 *a2, struct s_1405c5f30_2 *a3)
{
    struct s_140e466e0_0 *v1;
    struct s_1405c5f30_32 *v2;
    uint32_t v3, v4;
    int64_t v5;
    uint8_t local_c0[68];

    v1 = (struct s_140e466e0_0 *)sub_14529f360(a1, 0);
    v2 = (struct s_1405c5f30_32 *)sub_140e5d170(a1->f0x8_64, 0);
    if (v2 == NULL) {
        sub_1405c6000(v1, a2, a3);
        return;
    }
    v3 = v2->f0x178_32;
    if ((uint8_t)sub_1451565c0(v3, v2->f0x190_32) == 0) {
        sub_1405c6000(v1, a2, a3);
        return;
    }
    if ((v2->f0xd0_32 & 0x7ff) != 201) {
        sub_1405c6000(v1, a2, a3);
        return;
    }
    v4 = a3->f0x40_32;
    if ((uint8_t)sub_1451565c0(v4, a3->f0x58_32) != 0) {
        v5 = v4;
    } else {
        sub_1408b2e60(v1, local_c0);
        v5 = *(uint32_u *)&local_c0[64];
    }
    if ((uint8_t)sub_1406d3bd0(v5, v3) != 0) {
        sub_1405c6030(v2, a2);
        return;
    }
    sub_1405c6000(v1, a2, a3);
    return;
}

void sub_1405c6000(struct s_140e466e0_0 *a1, struct s_1405c60e0_1 *a2, struct s_140e466e0_1 *a3)
{
    struct s_1405c60e0_0 *v1;

    v1 = (struct s_1405c60e0_0 *)sub_140e466e0(a1, a3);
    if (v1 == NULL) {
        return;
    }
    sub_1405c60e0(v1, a2); return;
}

void sub_1405c6030(struct s_1405c6030_0 *a1, struct s_1405c6030_1 *a2)
{
    struct s_1405c6030_32 *v1;
    void *v2, *v3, *v4;
    v256_t v5, v6;

    v1 = (struct s_1405c6030_32 *)sub_140fc3f00(a1);
    if (v1 != NULL) {
        v2 = (void *)a2 + 32;
        v1->f0x50_32 = a2->f0x10_32;
        sub_140792d60((void *)v1 + 96, v2);
        v3 = (void *)a2 + 144;
        v4 = (void *)a2 + 164;
        v5 = *(v256_u *)v4;
        *(v256_u *)((void *)v1 + 208) = *(v256_u *)v3;
        *(v256_u *)((void *)v1 + 228) = v5;
        a1->f0x230_32 = a2->f0x10_32;
        sub_140792d60((void *)a1 + 576, v2);
        v6 = *(v256_u *)v4;
        *(v256_u *)((void *)a1 + 688) = *(v256_u *)v3;
        *(v256_u *)((void *)a1 + 708) = v6;
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return;
}

void sub_1405c60e0(struct s_1405c60e0_0 *a1, struct s_1405c60e0_1 *a2)
{
    struct s_1405c60e0_32 *v1, *v2;
    v256_t v3;

    if (a1->f0x2f0_32 == 2) {
        v1 = (struct s_1405c60e0_32 *)a1->f0x48_64;
        if (v1 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x8d94c7a6)   != 0) {
                v2 = (struct s_1405c60e0_32 *)a1->f0x48_64;
                v2->f0x50_32 = a2->f0x10_32;
                sub_140792d60((void *)v2 + 96, (void *)a2 + 32);
                v3 = *(v256_u *)((void *)a2 + 164);
                *(v256_u *)((void *)v2 + 208) = *(v256_u *)((void *)a2 + 144);
                *(v256_u *)((void *)v2 + 228) = v3;
            }
        }
    }
    return;
}
