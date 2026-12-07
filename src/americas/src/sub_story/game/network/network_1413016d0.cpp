#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1413016d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_14139b7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc3750.h"
#include "americas/src/sub_story/game/animation/animation_142a488e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1463161f0::vf7(struct s_140505490_0 *a2)
{
    return sub_1413016e0(this->f0x8_32, a2);
}

int32_t sub_1413016e0(uint32_t a1, struct s_142a48960_0 *a2)
{
    struct s_1413016e0_32 *v1;
    struct s_1413016e0_33 *v2;
    uint16_t v3;
    uint32_t v4;

    v1 = (struct s_1413016e0_32 *)sub_140420340(a2);
    sub_1413017a0(v1, a1);
    v2 = (struct s_1413016e0_33 *)v1->f0x20_64;
    if (__builtin_expect(!!((uint8_t)sub_141301750(((struct s_1401774e0_33 *)(v2))) != 0), 0)) {
        sub_142a48950(a2, 1);
    }
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint32_t)(v2->f0x5c_32 != 0) << 12;
    }
    v4 = v3 | (v1->f0x54_32 & 0xffffefff);
    v1->f0x54_16 = v4;
    return v4;
}

int32_t sub_141301750(struct s_141301750_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x60_8);
}

void sub_1413017a0(struct s_1413017a0_0 *a1, uint32_t a2)
{
    struct s_1413017a0_32 *v1, *v2;
    uint128_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    a1->f0x28_64 = 0x3f8000003f800000;
    a1->f0x40_32 = a2;
    v1 = (struct s_1413017a0_32 *)sub_141cc3750(a2);
    a1->f0x20_64 = (uint64_t)v1;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, &local_1c);
        sub_14139b7f0(&local_20);
        if (local_1c != local_20) {
            a1->f0x58_8 = a1->f0x58_8 + 1;
        }
        v2 = (struct s_1413017a0_32 *)a1->f0x20_64;
        v3 = (uint128_t)as_u32(1.0f / f32_max_x86(v2->f0x20_f32, v2->f0x24_f32));
        a1->f0x28_64 = v_fmin_x86_32x4(v_fmul32x4(v_shuffle32x4(*(uint128_u *)&g_14999ab38, (uint128_t)*(uint32_u *)&g_14999ab40, 0, 4, 2, 3), v_shuffle32x4(v3, v3, 0, 0, 0, 0)), v_shuffle32x4(*(uint128_u *)&g_14999ab3c, (uint128_t)*(uint32_u *)&g_14999ab44, 0, 4, 2, 3));
    }
    return;
}
