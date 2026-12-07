#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1458555a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_141b3d080.h"
#include "americas/src/sub_story/game/system/system_141b7ea50.h"
#include "americas/src/sub_story/game/camera/camera_142f7f7a0.h"
#include "americas/src/sub_story/game/camera/camera_142fc37b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

void sub_1458555a0(struct class_1463b0070 *a1, uint8_t a2)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_141b7ea50)(a1,   &v1);
    sub_1458555f0(a1, sub_1412eab00(a1, 1, 1), v1, 1.0f, a2);
    return;
}

void sub_1458555f0(struct class_1463b0070 *a1, struct s_1458555f0_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    uint64_t v1, v3, v11, v12;
    bool v2;
    struct s_1458555f0_32 *v4;
    struct s_1458555f0_33 *v5;
    struct s_1458555f0_34 *v6;
    int32_t v7, v8, v10, v13, v14;
    uint32_t v9, v20;
    void *v15, *v16, *v19;
    struct s_141290530_0 *v17;
    struct s_1458555f0_35 *v18;
    struct s_141290530_0 *v21;
    uint64_t local_90;
    uint8_t local_88[44];

    v1 = a1->f0x158_64;
    if ((~(uint32_t)v1 & 0xc0000) == 0) {
        return;
    }
    v2 = a5 != 0;
    if (v2) {
        v3 = v1;
    } else {
        v3 = v1 | 0xc0000;
        a1->f0x158_64 = v3;
    }
    v4 = (struct s_1458555f0_32 *)a1->f0x10_64;
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x30_8 != 3) {
        return;
    }
    v5 = (struct s_1458555f0_33 *)sub_141778ed0(v3, a1->f0x3a4_32);
    if (v5 == NULL) {
        return;
    }
    if (a2 != NULL) {
        *(uint64_u *)local_88 = a2->f0x40_64;
        *(uint64_u *)&local_88[8] = 0xffffffff;
        *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_88[24] = 0;
        *(float_u *)&local_88[32] = f32_max_x86(0.0f, as_f32((uint32_t)a3));
        *(float_u *)&local_88[36] = f32_min_x86(1.0f, as_f32((uint32_t)a4));
        *(uint32_u *)&local_88[40] = 0xfd01a3a8;
        sub_144dd6e40(local_88);
        v6 = *(ptr_u *)local_88;
        v7 = *(uint32_u *)&local_88[8];
        v8 = v6->f0x1c_32 & 0x7fffffff;
        if (((v7 >= v8) | (v7 < *(int32_u *)&local_88[16])) == 0) {
            v9 = v7;
            v10 = v8;
            for (;;) {
                v11 = v6->f0x20_64;
                if (((v11 == 0xffffffffffffffe0 - (uint64_t)v6) | (v11 == 1)) != 0) break;
                v12 = v11 + (uint64_t)&v6->f0x20_64;
                if (v12 != 0) {
                    sub_142f7f8a0(v5, v12 + (uint64_t)(uint32_t)((int32_t)(v9 + *(uint32_u *)&local_88[12]) % v10) * 80, 0);
                }
                sub_14549f490(local_88);
                v6 = *(ptr_u *)local_88;
                v13 = *(uint32_u *)&local_88[8];
                v14 = v6->f0x1c_32 & 0x7fffffff;
                if (((v13 >= *(int32_u *)&local_88[16]) & (v13 < v14)) == 0) break;
                v9 = v13;
                v10 = v14;
            }
        }
    }
    *(uint64_u *)local_88 = 0;
    local_90 = 0;
    sub_141778e60(a1, local_88, &local_90);
    v15 = *(ptr_u *)local_88;
    if (v15 != NULL && !v2) {
        v16 = (void *)((a1->f0x138_8 & 8) != 0 ? (uint64_t)v15 + 112 : (uint64_t)v15 + 160);
        if ((*(uint8_t *)(v16 + 40) & 3) == 0) {
            v17 = (struct s_141290530_0 *)VCALL(v5, 94)(v5, 0);
            sub_141b3d080(v5, v4, VCALL(v5, 94)(v5, 1), v17, v16, !((v1 >> 18) & 1), !((v1 >> 19) & 1), 0);
        }
    }
    v18 = (struct s_1458555f0_35 *)local_90;
    if (v18 == NULL) {
        return;
    }
    v19 = (void *)((a1->f0x138_8 & 8) == 0 ? (uint64_t)v18 + 584 : (uint64_t)v18 + 536);
    if ((*(uint8_t *)(v19 + 40) & 3) != 0) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v18, 5))(v18)   != 3) {
        v20 = 0;
    } else {
        v20 = v18->f0x360_32;
    }
    v21 = (struct s_141290530_0 *)VCALL(v5, 94)(v5, 0);
    sub_141b3d080(v5, v4, VCALL(v5, 94)(v5, 1), v21, v19, !((v1 >> 18) & 1), !((v1 >> 19) & 1), v20);
    return;
}
