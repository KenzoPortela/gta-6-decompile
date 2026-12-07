#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c2080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1415c2080(uint32_t a1, uint32_t a2)
{
    struct s_1415c2080_33 *v1;

    v1 = (struct s_1415c2080_33 *)sub_144db7b80(a1);
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1415c20e0(v1->f0x20_64, a2, 7); return;
}

float sub_1415c20e0(void *a1, int32_t a2, uint32_t a3)
{
    uint128_t v1, v3;
    void *v2;
    uint128_t local_18;

    if (a2 == -1) {
        v1 = 0;
    } else {
        v2 = a1 + (int64_t)a2 * 344;
        v3 = *(uint32_u *)(v2 + 880);
        local_18 = *(uint64_u *)(v2 + 872);
        v1 = sub_1415c2120(&local_18, v3, a3);
    }
    return as_f32((uint32_t)v1);
}

float sub_1415c2120(void *a1, uint128_t a2, uint32_t a3)
{
    uint128_t v1, v2;

    v1 = a3;
    v2 = v_eq32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0) & u128(0x200000001, 0x200000001), u128(0x200000001, 0x200000001)) & *(uint128_u *)a1;
    if (((uint8_t)a3 & 4) == 0) {
        a2 = 0;
    }
    return as_f32((uint32_t)a2) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
}
