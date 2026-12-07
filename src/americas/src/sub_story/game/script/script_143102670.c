#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143102670.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

uint64_t sub_143102670(void *a1, void *a2, uint128_t a3)
{
    uint64_t v1;
    uint128_t v2;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a1;
        local_48 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_48, &local_38);
        local_68 = local_38;
        local_58 = v2;
        v1 = sub_143102730(&local_58, &local_68, a3);
    }
    return v1;
}

float sub_1431026f0(void)
{
    uint128_t v1, v2;

    ((void (*)(FD_ANYARGS))sub_1410f6e90)(0, 1,   &v1);
    ((void (*)(FD_ANYARGS))sub_145288d00)(0,   &v2);
    return as_f32((uint32_t)v2) * as_f32((uint32_t)v1);
}

void sub_143102720(void)
{
    sub_145288d00(); return;
}

uint64_t sub_143102730(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v6, v7;
    uint64_t v5;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = v_fsub32x4(v1, v2);
    v4 = v_fmul32x4(v3, v3);
    if (__builtin_expect(!!(!(a3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))), 0)) {
        v5 = 0;
    } else {
        v6 = v_shuffle64x2(v1, v1, 1, 2);
        v7 = v_shuffle64x2(v2, v2, 1, 2);
        v5 = (uint32_t)(v_fcmp_uge32x4(v7, insert128(v6, as_u32(as_f32((uint32_t)v6) + -50.0f), 0, 32)) & v_fcmp_uge32x4(insert128(v6, as_u32(as_f32((uint32_t)v6) + 50.0f), 0, 32), v7));
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
