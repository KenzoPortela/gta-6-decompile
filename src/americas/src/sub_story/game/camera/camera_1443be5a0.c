#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1443be5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/network/network_1412e9b20.h"
#include "americas/src/sub_story/game/network/network_1412e9b30.h"
#include "americas/src/sub_story/game/network/network_1412e9b50.h"
#include "americas/src/sub_story/game/network/network_1412e9b80.h"
#include "americas/src/sub_story/game/vfx/vfx_14174b230.h"
#include "americas/src/sub_story/game/camera/camera_1434018c0.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144faa1d0.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"

uint64_t sub_1443be5a0(struct s_1443be5a0_0 *a1, struct s_1443be5a0_1 *a2)
{
    struct s_140315fb0_0 *v1;
    void *v2;
    v256_t v3;
    uint128_t v4;
    uint16_t v5;
    uint8_t local_148[64];
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b8[64];
    uint8_t local_78[48];

    v1 = (struct s_140315fb0_0 *)sub_14531ddb0(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)sub_1406becf0();
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    sub_1443be780(a1, a2);
    sub_1451d3090(v1, a1);
    *(uint64_u *)local_148 = 0x3f800000;
    *(uint64_u *)&local_148[8] = 0;
    *(uint64_u *)&local_148[16] = 0x3f80000000000000;
    *(uint64_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[32] = 0;
    *(uint64_u *)&local_148[40] = 0x3f800000;
    *(uint128_t *)&local_148[48] = 0;
    if ((uint8_t)sub_144dd11b0(a2->f0x9c_32) != 0) {
        if ((uint8_t)sub_144faa1d0(a2, local_148, 1) != 0) goto L_b5;
    }
    v3 = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)&local_148[32] = *(v256_u *)((void *)a2 + 96);
    *(v256_u *)local_148 = v3;
L_b5:
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_b8 = 0x3f800000;
    *(uint32_u *)&local_b8[20] = 0x3f800000;
    *(uint32_u *)&local_b8[40] = 0x3f800000;
    VCALL(v2, 17)(v2, local_148, local_b8);
    v4 = *(uint128_t *)&local_b8[48];
    if ((uint8_t)sub_144a1ea50(a2, 0xa78f21ea, local_f8, 0) != 0) {
        v4 = *(uint128_t *)&local_f8[48];
    }
    v5 = (uint32_t)(a1->f0x108_32 - 1 < 2) + 2;
    local_108 = v_fadd32x4(v4, *(uint128_u *)&local_b8[16]);
    sub_1434018c0(local_78, &local_108, v5);
    v1 = (struct s_140315fb0_0 *)sub_1451d3090(v1, local_78);
    return (uint64_t)v1;
}

struct s_1443be730_0 *sub_1443be730(struct s_1443be730_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = 16;
    sub_140a18990((void *)a1 + 16);
    a1->f0x108_32 = a2;
    a1->f0x10c_8 = 1;
    a1->f0x100_64 = 0x3e8000003ecccccd;
    return a1;
}

void sub_1443be780(struct s_1443be780_0 *a1, struct s_1443be780_1 *a2)
{
    uint32_t v1, v4, v5;
    void *v2, *v7;
    struct s_1443be780_32 *v3;
    uint64_t v6;
    struct s_1443be780_33 *v8;
    struct s_1443be780_34 *v9;
    struct s_1443be780_36 *v10;
    struct s_1443be780_37 *v11;

    *(uint128_u *)((void *)a1 + 152) = insert128(0x41200000447a0000, a1->f0x100_64, 64, 64);
    v1 = a1->f0x108_32;
    if (v1 > 2) {
        return;
    }
    v2 = (void *)a1 + 16;
    v3 = *(ptr_u *)(g_14674bf78 + ((uint64_t)v1 << 3));
    sub_1412e9b20(v2, 0.017453292f * v3->f0x4_f32, 0.017453292f * v3->f0x8_f32);
    sub_1412e9b50(v2, v3->f0xc_32, v3->f0x10_32);
    sub_1412e9b30(v2, 0.017453292f * v3->f0x14_f32, 0.017453292f * v3->f0x18_f32);
    sub_1412e9b80(v2, v3->f0x1c_32, v3->f0x20_32);
    if (a1->f0x108_32 - 1 > 1) {
        a1->f0x94_32 = v3->f0x0_32;
        return;
    }
    *(uint64_u *)((void *)a1 + 204) = 0x3f8000003ecccccd;
    *(uint64_u *)((void *)a1 + 212) = 0x3f800000;
    if (a1->f0x10c_8 != 1) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = ((void * (*)(FD_ANYARGS))sub_144f3a1d0)(a2->f0x9c_32, 120);
        if (v6 == 0) {
            v4 = 0x3f666666;
            v5 = 0x3f666666;
        } else {
            v7 = (void *)(v6 + 5136);
            v8 = (struct s_1443be780_33 *)sub_14174b620(v7, 1);
            if (v8 == NULL) {
                v4 = 0x3f666666;
            } else {
                v9 = (struct s_1443be780_34 *)sub_1450976f0(v8->f0x20_64, v8->f0x70_64);
                if (v9 == NULL) {
                    v4 = 0x3f666666;
                } else if (*(int8_t *)(v9->f0x10_64 + 849) > -1) {
                    v4 = 0;
                } else {
                    v4 = 0x3f666666;
                }
            }
            v10 = (struct s_1443be780_36 *)sub_14174b620(v7, 0);
            if (v10 == NULL) {
                v5 = 0x3f666666;
            } else {
                v11 = (struct s_1443be780_37 *)sub_1450976f0(v10->f0x20_64, v10->f0x70_64);
                if (v11 == NULL) {
                    v5 = 0x3f666666;
                } else if (*(int8_t *)(v11->f0x10_64 + 849) > -1) {
                    v5 = 0;
                } else {
                    v5 = 0x3f666666;
                }
            }
        }
    }
    a1->f0xe4_32 = v4;
    a1->f0xe8_32 = v5;
    a1->f0x94_32 = v3->f0x0_32;
    return;
}
