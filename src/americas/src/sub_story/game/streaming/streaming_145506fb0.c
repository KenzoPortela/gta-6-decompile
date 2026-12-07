#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145506fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/animation/animation_140681530.h"
#include "americas/src/sub_story/game/animation/animation_1406815b0.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/task/ai_141279dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"

void sub_145506fb0(void *a1, struct s_145506fb0_1 *a2)
{
    struct s_145506fb0_32 *v1;
    uint64_t v2, v3, v4, v17;
    uint8_t v5;
    uint32_t v6, v22, v23;
    void *v7, *v8, *v24;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v18, v19, v21;
    struct s_144fbdf60_0 *v16;
    float v20;
    uint8_t local_e8[44];

    v1 = *(ptr_u *)&g_14924f9a0;
    if (v1->f0x30_32 == 2048) {
        *(uint16_u *)a1 = 0xfffe;
        return;
    }
    v2 = 0x4fe96;
    v3 = 192;
    for (;;) {
        v4 = v1->f0x20_64 + v2;
        v5 = atomic_cas8(v4, 0, 1);
        if ((uint8_t)-v5 == 0) break;
        if (v3 == 2047) {
            *(uint16_u *)a1 = 0xfffe;
            return;
        }
        v2 = v2 + 1696;
        v3 = v3 + 1;
    }
    v6 = atomic_add32((uint64_t)&v1->f0x30_32, 1);
    *(uint16_u *)a1 = v3;
    v7 = (void *)(v1->f0x20_64 + (uint64_t)(uint16_t)v3 * 1696);
    sub_1406815b0(v7);
    v8 = v7 + 672;
    sub_141279dc0(v8, a2->f0x9c_32);
    v9 = a2->f0x40_32;
    v10 = a2->f0x48_32;
    v11 = a2->f0x50_32;
    v12 = a2->f0x54_32;
    v13 = a2->f0x58_32;
    v14 = a2->f0x60_32;
    v15 = a2->f0x68_32;
    v16 = (struct s_144fbdf60_0 *)sub_144fbbe70(a2->f0x9c_32);
    if (v16 != NULL) {
        sub_144fbdf60(v16, local_e8);
        v12 = *(uint32_u *)&local_e8[20];
        v11 = *(uint32_u *)&local_e8[16];
        v14 = *(uint32_u *)&local_e8[32];
        v9 = *(uint32_u *)local_e8;
        v13 = *(uint32_u *)&local_e8[24];
        v15 = *(uint32_u *)&local_e8[40];
        v10 = *(uint32_u *)&local_e8[8];
    }
    v17 = *(uint64_u *)atan2f;
    v18 = ((fn_t)v17)(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v12);
    v19 = ((fn_t)v17)(v14, v9);
    v20 = -1.0f + f32_max_x86(as_f32((uint32_t)v13 ^ 0x80000000), as_f32((uint32_t)v13));
    *(uint32_u *)(v7 + 1280) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), v19, v18);
    v21 = ((fn_t)v17)(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v15);
    if (v20 >= 0.0f) {
        v22 = 0;
    } else {
        v22 = v21;
    }
    *(uint32_u *)(v7 + 1284) = v22;
    if (!(as_f32((uint32_t)v13) > -1.0f)) {
        v23 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v13))) {
        v23 = 0x3fc90fdb;
    } else {
        v23 = (uint32_t)as_u128(asinf(v13));
    }
    *(uint32_u *)(v7 + 1288) = v23;
    *(uint32_u *)(v7 + 1292) = v15;
    sub_1452f1170(v7 + 32, v8);
    sub_1452f1180(v7);
    sub_140e778e0(v7, a2);
    v24 = v7 + 1665;
    *(uint8_t *)v24 = *(uint8_t *)v24 | 1;
    sub_140681530(*(uint64_u *)&g_14924f9a0 + 32, v7);
    return;
}
