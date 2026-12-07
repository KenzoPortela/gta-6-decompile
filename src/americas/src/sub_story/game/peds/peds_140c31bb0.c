#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c31bb0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_140a0d490.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"

void sub_140c31bb0(struct s_140c31bb0_0 *a1)
{
    uint32_t v1, v3;
    struct s_144db7a60_0 *v2;
    struct s_140c31bb0_33 *v4;
    struct s_140c31bb0_34 *v5;
    uint128_t v6, v11;
    uint64_t v7;
    float v8, v9, v10;
    uint128_t local_38;

    v1 = a1->f0x90_32;
    if (v1 >= a1->f0x44_32) {
        return;
    }
    local_38 = *(uint128_u *)((void *)a1 + 96);
    v2 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v3 = *(uint32_u *)(sub_144db7a60(v2) + 156);
    v4 = (struct s_140c31bb0_33 *)sub_140a1ba40(v3, &local_38);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140c31bb0_34 *)v4->f0x780_64;
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_1450aae20(v5->f0xc4_32) != 0) {
        v6 = sub_1404e89c0(v5);
    } else {
        v6 = 0;
    }
    v7 = a1->f0x48_64 + (uint64_t)v1 * 12;
    v8 = *(float_u *)v7;
    v9 = *(float_u *)(v7 + 4);
    if (!(v9 >= v8)) {
        v10 = f32_fma(1.0f - v8 + v9, as_f32((uint32_t)v6), v8);
        v11 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= v10), 0, 32), insert128(v6, as_u32(v10), 0, 32), insert128(v6, as_u32(v10 + -1.0f), 0, 32));
    } else {
        v11 = insert128(v6, as_u32(f32_fma(v9 - v8, as_f32((uint32_t)v6), v8)), 0, 32);
    }
    sub_140c31cd0(v2, v11);
    sub_140c31ca0(a1->f0x10_64, 0.0);
    a1->f0x7c_32 = *(uint32_u *)&g_14abbef44;
    return;
}

void sub_140c31ca0(void *a1, uint128_t a2)
{
    sub_14042fa70(*(uint64_u *)(sub_14523f890(a1) + 80), 0xee02213d, a2); return;
}

void sub_140c31cd0(void *a1, uint128_t a2)
{
    sub_14042fa70(*(uint64_u *)(sub_14523f890(a1) + 80), 0x7046366a, a2); return;
}
