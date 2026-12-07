#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db8750.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0470.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/scene/scene_140577040.h"
#include "americas/src/sub_story/game/physics/physics_1413b86f0.h"
#include "americas/src/sub_story/game/animation/animation_1418f8d40.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eac00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145553b00.h"
#include "americas/src/sub_story/game/script/script_145ec2ab0.h"
#include "americas/src/sub_story/game/animation/animation_145ed3db0.h"

void sub_141db8750(uint32_t a1)
{
    uint32_t v1, v24, v25;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4, v22, v23, v26;
    struct s_141db8750_32 *v21;
    struct s_145ec2ab0_0 *v27;
    uint32_t local_54;
    uint8_t local_50[17];

    if (a1 != 32) {
        return;
    }
    sub_141b37510(12, &g_147f56660, 2);
    *(uint64_u *)&g_14a1e8a10 = 0;
    *(uint8_t *)&g_14a1e8a18 = 1;
    *(uint8_t *)&g_14a1e8a40 = 1;
    *(uint8_t *)&g_14a1e8a68 = 1;
    v1 = *(uint32_u *)&g_14a1e8a90;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a1e8a98;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14a1e8a94 = 0;
    v21 = *(ptr_u *)&g_14a1e89d8;
    if (v21 == NULL) {
        v21 = (struct s_141db8750_32 *)sub_144f97130(16);
        if (v21 != NULL) {
            sub_1430eb020(v21);
        }
        *(ptr_u *)&g_14a1e89d8 = v21;
    }
    if (v21->f0x8_16 != 0) {
        v22 = 0;
        v23 = 0;
        do {
            v24 = *(uint32_u *)(v21->f0x0_64 + v22);
            local_54 = v24;
            sub_1413b86f0(&g_14a1e8a90, local_50, &local_54);
            if (*(uint8_t *)&local_50[16] == 1) {
                v25 = *(uint32_u *)&local_50[12];
                v26 = (uint64_t)(v25 >> 4) * 144 + *(uint64_u *)local_50 + ((uint64_t)(v25 & 0xf) << 3);
                *(uint32_u *)(v26 + 16) = v24;
                *(uint16_u *)(v26 + 20) = v23;
            }
            v21 = *(ptr_u *)&g_14a1e89d8;
            v23 = v23 + 1;
            v22 = v22 + 24;
        } while (v23 < v21->f0x8_16);
    }
    if (*(uint64_u *)&g_14a1efc40 == 0) {
        *(uint64_u *)&g_14a1efc40 = 0;
        sub_145ed3db0();
        v27 = *(ptr_u *)&g_14aae3b70;
        *(ptr_u *)&g_14a1efc38 = (void *)&g_14a1e8958;
        sub_145ec2ab0(v27);
    }
    *(uint8_t *)&g_14a1e8ac1 = 0;
    sub_145553b00();
    sub_1418f8d40(); return;
}
