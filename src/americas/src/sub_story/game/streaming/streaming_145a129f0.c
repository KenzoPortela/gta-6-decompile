#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a129f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/system/system_141b7ea50.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142fc37b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

void sub_145a129f0(struct class_1463b0070 *a1)
{
    uint128_t v1;
    float v2;

    ((void (*)(FD_ANYARGS))sub_141b7ea50)(a1,   &v1);
    v2 = f32_max_x86(0.0f, as_f32((uint32_t)v1));
    sub_145a12a40(a1, sub_1412eab00(a1, 1, 1), v2, 1.0f); return;
}

void sub_145a12a40(struct class_1463b0070 *a1, struct s_145a12a40_1 *a2, float a3, float a4)
{
    uint64_t v1, v2, v7, v8, v14, v15;
    struct s_145a12a40_32 *v3;
    uint32_t v4, v12;
    float v5, v6;
    struct s_145a12a40_33 *v9;
    int32_t v10, v11, v13, v16, v17;
    uint8_t local_88[44];

    v1 = a1->f0x158_64;
    if (((uint8_t)v1 & 0x40) != 0) {
        return;
    }
    v2 = v1 | 0x40;
    a1->f0x158_64 = v2;
    v3 = (struct s_145a12a40_32 *)a1->f0x10_64;
    if (v3 == NULL || a2 == NULL || v3->f0x30_8 != 3) {
        return;
    }
    v4 = a1->f0x3a4_32;
    v5 = f32_max_x86(0.0f, a3);
    v6 = f32_min_x86(1.0f, a4);
    v7 = sub_141778ed0(v2, v4);
    v8 = sub_141778eb0(v2, v4);
    *(uint64_u *)local_88 = a2->f0x40_64;
    *(uint64_u *)&local_88[8] = 0xffffffff;
    *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_88[24] = 0;
    *(float_u *)&local_88[32] = v5;
    *(float_u *)&local_88[36] = v6;
    *(uint32_u *)&local_88[40] = 0x219926c6;
    sub_144dd6e40(local_88);
    v9 = *(ptr_u *)local_88;
    v10 = *(uint32_u *)&local_88[8];
    v11 = v9->f0x1c_32 & 0x7fffffff;
    if (((v10 >= v11) | (v10 < *(int32_u *)&local_88[16])) != 0) {
        return;
    }
    v12 = v10;
    v13 = v11;
    for (;;) {
        v14 = v9->f0x20_64;
        if (((v14 == 0xffffffffffffffe0 - (uint64_t)v9) | (v14 == 1)) != 0) break;
        v15 = v14 + (uint64_t)&v9->f0x20_64;
        if (v15 != 0) {
            sub_142f7b630(v3, v15 + (uint64_t)(uint32_t)((int32_t)(v12 + *(uint32_u *)&local_88[12]) % v13) * 80, v7, v8, 1, 1);
        }
        sub_14549f490(local_88);
        v9 = *(ptr_u *)local_88;
        v16 = *(uint32_u *)&local_88[8];
        v17 = v9->f0x1c_32 & 0x7fffffff;
        if (((v16 >= *(int32_u *)&local_88[16]) & (v16 < v17)) == 0) break;
        v12 = v16;
        v13 = v17;
    }
    return;
}
