#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1459bf7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/system/system_141b7ea50.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142fc37b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

uint64_t sub_1459bf7e0(struct class_1463b0070 *a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_141b7ea50)(a1,   &v1);
    return sub_1459bf830(a1, sub_1412eab00(a1, 1, 1), v1, 1.0f);
}

uint64_t sub_1459bf830(struct class_1463b0070 *a1, struct s_1459bf830_1 *a2, float a3, float a4)
{
    struct s_1459bf830_32 *v1;
    struct s_1459bf830_33 *v2;
    uint64_t v3, v7, v9, v10;
    struct s_1459bf830_34 *v4;
    int32_t v5, v6, v8, v11, v12;
    uint8_t local_68[44];

    v1 = (struct s_1459bf830_32 *)a1->f0x10_64;
    v2 = (struct s_1459bf830_33 *)sub_1416a4a50(a1);
    if (v1 == NULL || v2 == NULL) {
        return (uint64_t)v2;
    }
    if (v1->f0x30_8 != 3 || a2 == NULL || v2->f0x30_8 != 2) {
        return (uint64_t)v2;
    }
    v3 = sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v3 == 0) {
        return v3;
    }
    *(uint64_u *)local_68 = a2->f0x40_64;
    *(uint64_u *)&local_68[8] = 0xffffffff;
    *(uint64_u *)&local_68[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_68[24] = 0;
    *(float_u *)&local_68[32] = f32_max_x86(0.0f, a3);
    *(float_u *)&local_68[36] = f32_min_x86(1.0f, a4);
    *(uint32_u *)&local_68[40] = 0x7a5e4819;
    sub_144dd6e40(local_68);
    v4 = *(ptr_u *)local_68;
    v5 = *(uint32_u *)&local_68[8];
    v6 = v4->f0x1c_32 & 0x7fffffff;
    if (((v5 >= v6) | (v5 < *(int32_u *)&local_68[16])) != 0) {
        return (uint32_t)v5;
    }
    v7 = (uint32_t)v5;
    v8 = v6;
    do {
        v9 = v4->f0x20_64;
        if (v9 == 1) {
            return v7;
        }
        if (v9 == 0xffffffffffffffe0 - (uint64_t)v4) {
            return v7;
        }
        v10 = v9 + (uint64_t)&v4->f0x20_64;
        if (v10 != 0) {
            sub_142f7a610(v10 + (uint64_t)(uint32_t)((int32_t)((uint32_t)v7 + *(uint32_u *)&local_68[12]) % v8) * 80, v2);
        }
        sub_14549f490(local_68);
        v11 = *(uint32_u *)&local_68[8];
        if (v11 < *(int32_u *)&local_68[16]) {
            return (uint32_t)v11;
        }
        v4 = *(ptr_u *)local_68;
        v12 = v4->f0x1c_32 & 0x7fffffff;
        v7 = (uint32_t)v11;
        v8 = v12;
    } while (v11 < v8);
    return (uint32_t)v11;
}
