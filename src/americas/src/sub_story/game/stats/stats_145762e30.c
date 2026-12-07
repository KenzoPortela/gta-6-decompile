#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145762e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140e16550.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/camera/camera_1453eec50.h"

void *sub_145762e30(struct s_145762ef0_0 *a1)
{
    struct s_145762e30_32 *v1;
    uint128_t v2;
    int32_t v3, v5;
    struct s_145762e30_33 *v4;
    int64_t v6, v7;
    uint64_t v8;
    uint8_t local_40[44];

    v1 = (struct s_145762e30_32 *)sub_145762f10(a1);
    if (v1 == NULL) {
        v1 = (struct s_145762e30_32 *)sub_145762ef0(a1);
        if (v1 == NULL) {
            return NULL;
        }
    }
    v2 = sub_145762f50(a1);
    *(uint64_u *)local_40 = v1->f0x40_64;
    *(uint64_u *)&local_40[8] = 0xffffffff;
    *(uint64_u *)&local_40[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_40[24] = 0;
    *(uint32_u *)&local_40[32] = v2;
    *(uint32_u *)&local_40[36] = v2;
    *(uint32_u *)&local_40[40] = 0xe2623a6;
    sub_1453eec50(local_40);
    v3 = *(uint32_u *)&local_40[8];
    if (v3 < *(int32_u *)&local_40[16]) {
        return NULL;
    }
    v4 = *(ptr_u *)local_40;
    v5 = v4->f0x1c_32 & 0x7fffffff;
    if (v3 >= v5) {
        return NULL;
    }
    v6 = (int32_t)(v3 + *(uint32_u *)&local_40[12]);
    v7 = v6 / (uint32_t)v5;
    if ((int32_t)v7 != v7) __trap("de");
    v8 = v4->f0x20_64;
    return (void *)((uint64_t)(uint32_t)(v6 % (uint32_t)v5) * 80 + (v8 != 1 ? v8 + (uint64_t)v4 + 32 : 0));
}

uint64_t sub_145762ef0(struct s_145762ef0_0 *a1)
{
    struct s_145762ef0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_145762ef0_32 *)a1->f0x48_64;
        if (v1 != NULL) {
            return sub_145762f10(v1->f0x40_64);
        }
    }
    return 0;
}

uint64_t sub_145762f10(struct s_145762f10_0 *a1)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x8_64;
        if (v1 != NULL) {
            if ((uint8_t)sub_140e16550(v1) != 0) {
                return sub_145229410(a1->f0xa0_64, __noarg, __noarg, __noarg);
            }
        }
    }
    return 0;
}

float sub_145762f50(struct s_145762f50_0 *a1)
{
    uint32_t v1;
    struct s_145762f50_32 *v2;
    struct s_145100b00_0 *v3;
    uint128_t v4, v5, v7, v8;
    float v6;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_145762f50_32 *)a1->f0x48_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_145100b00_0 *)v2->f0x40_64;
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v4 = sub_145100b40(v3);
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v3,   &v5);
                v6 = as_f32((uint32_t)v4) - as_f32((uint32_t)v5);
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v3,   &v7);
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v8);
                v1 = as_u32((as_f32((uint32_t)v8) - as_f32((uint32_t)v7)) / v6);
            }
        }
    }
    return as_f32(v1);
}
