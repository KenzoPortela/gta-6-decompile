#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145988060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/system/system_141b7ea50.h"
#include "americas/src/sub_story/game/camera/camera_142f80860.h"
#include "americas/src/sub_story/game/camera/camera_142fc37b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"

void sub_145988060(struct class_1463b0070 *a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_141b7ea50)(a1,   &v1);
    sub_1459880b0(a1, sub_1412eab00(a1, 1, 1), v1, 1.0f); return;
}

void sub_1459880b0(struct class_1463b0070 *a1, struct s_1459880b0_1 *a2, float a3, float a4)
{
    uint64_t v1, v6, v7;
    struct s_1459880b0_32 *v2;
    struct s_1459880b0_33 *v3;
    int32_t v4, v5;
    int64_t v8, v9;
    void *v10;
    struct s_142f80900_3 *v11;
    uint8_t local_50[44];

    if ((a1->f0x138_8 & 8) == 0) {
        return;
    }
    v1 = a1->f0x158_64;
    if ((v1 >> 17) & 1) {
        return;
    }
    a1->f0x158_64 = v1 | 0x20000;
    v2 = (struct s_1459880b0_32 *)a1->f0x10_64;
    if (v2 != NULL && a2 != NULL && v2->f0x30_8 == 3) {
        *(uint64_u *)local_50 = a2->f0x40_64;
        *(uint64_u *)&local_50[8] = 0xffffffff;
        *(uint64_u *)&local_50[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_50[24] = 0;
        *(float_u *)&local_50[32] = f32_max_x86(0.0f, a3);
        *(float_u *)&local_50[36] = f32_min_x86(1.0f, a4);
        *(uint32_u *)&local_50[40] = 0xea1fa17c;
        sub_144dd6e40(local_50);
        v3 = *(ptr_u *)local_50;
        v4 = *(uint32_u *)&local_50[8];
        v5 = v3->f0x1c_32 & 0x7fffffff;
        if (((v4 >= *(int32_u *)&local_50[16]) & (v4 < v5)) != 0) {
            v6 = v3->f0x20_64;
            v7 = (uint64_t)&v3->f0x20_64 + v6;
            if (((v7 == 0) | (v6 == 1)) == 0) {
                v8 = (int32_t)(v4 + *(uint32_u *)&local_50[12]);
                v9 = v8 / (uint32_t)v5;
                if ((int32_t)v9 != v9) __trap("de");
                v10 = (void *)(v7 + (uint64_t)(uint32_t)(v8 % (uint32_t)v5) * 80);
                v11 = (struct s_142f80900_3 *)sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32);
                sub_142f80900(v2, sub_1416a4a50(a1), v10, v11); return;
            }
        }
    }
    return;
}
