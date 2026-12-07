#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141279be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ae40.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/system/system_1451048f0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"
#include "americas/src/sub_story/game/streaming/streaming_145506fb0.h"

uint64_t sub_141279be0(struct s_141279be0_0 *a1, uint8_t a2)
{
    struct s_141279be0_32 *v1;
    struct s_141279be0_33 *v2;
    struct s_141279d30_0 *v3;
    struct s_141279be0_34 *v4;
    uint32_t v5;
    int16_t v6, v8, v10;
    uint128_t v7;
    void *v9;
    uint16_t local_22;

    v1 = (struct s_141279be0_32 *)sub_145310cd0(a1->f0x8_64);
    v2 = (struct s_141279be0_33 *)sub_144ed8740(v1->f0x9c_32);
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144ffea40(v2->f0x54_32) == 0 || a2 == 0), 0)) {
            if ((v2->f0x5c_8 & 2) != 0) {
                sub_145461e90(v1, 1, 0);
            }
        } else {
            sub_140a9ae40(v1, 1, 0, 0);
            v3 = (struct s_141279d30_0 *)sub_1451041e0(v1->f0x9c_32);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                sub_141279d30(v3, __noarg, __noarg);
            }
        }
    }
    v4 = (struct s_141279be0_34 *)a1->f0x40_64;
    v5 = v4->f0x34_32;
    if (__builtin_expect(!!((((v5 & 0x280000) == 0x80000) | (((uint8_t)v5 & 1) == 0)) == 0), 0)) {
        v6 = v4->f0xe4_16;
        __unknown("unlifted vcvtph2ps",   v6,   &v7);
        if (0.0f > as_f32((uint32_t)v7)) {
            v7 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v8 = a1->f0x74_16;
        if (v8 <= 2047) {
            if (!(0.65f > as_f32((uint32_t)v7))) {
                return v6;
            }
            v4 = (struct s_141279be0_34 *)sub_141279d20(v8);
            a1->f0x74_16 = 0xffff;
            return (uint64_t)v4;
        }
        if (0.65f > as_f32((uint32_t)v7)) {
            return v6;
        }
        v9 = (void *)a1 + 116;
    } else {
        if (__builtin_expect(!!(a1->f0x74_16 <= 2047), 1)) {
            return (uint64_t)v4;
        }
        v9 = (void *)a1 + 116;
    }
    sub_145506fb0(&local_22, v1);
    v10 = local_22;
    *(uint16_u *)v9 = v10;
    return v10;
}

int8_t sub_141279d20(uint16_t a1)
{
    return sub_1403375f0(a1);
}

void sub_141279d30(struct s_141279d30_0 *a1, uint64_t a2, uint32_t a3)
{
    sub_141279d40(a1->f0x8_64 & 0xfffffffffffffff0, a1, a3); return;
}

void sub_141279d40(struct s_141279d40_0 *a1, struct s_141279d40_1 *a2, uint64_t a3)
{
    uint32_t v1;
    int32_t v2;

    if (sub_1451042b0(a1->f0x9c_32) != 0) {
        if (__builtin_expect(!!(a2->f0xed_8 == 0), 1)) {
            v1 = *(uint32_u *)&g_14abbef40;
            v2 = v1 - a2->f0x90_32;
            a2->f0x90_32 = v1;
            sub_1451048f0(*(uint64_u *)*(uint64_u *)&g_149975a58, a1, (a3 & 0xffffffffffffff00) | 2, (uint32_t)(v2 < 200 ? -(v2 - 200) : 0)); return;
        }
    }
    return;
}
