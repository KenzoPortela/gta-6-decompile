#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14082ad70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/peds/peds_14526e560.h"

int32_t sub_14082ad70(struct s_14082aeb0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v4;
    float v3;
    struct s_14082ad70_32 *v5;
    uint32_t v6;
    uint8_t local_89;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_89 = 0;
    local_38 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)a2;
    ((__regs_t (*)(FD_ANYARGS))sub_14082aeb0)(a1, &local_48, &local_38, &local_89,   &v1);
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v1)), 0)) {
        local_68 = *(uint128_t *)a2;
        local_58 = *(uint128_t *)a3;
        ((__regs_t (*)(FD_ANYARGS))sub_14082aeb0)(a1, &local_68, &local_58, &local_89,   &v2);
        v3 = as_f32((uint32_t)v2 ^ 0x80000000);
    } else {
        local_78 = *(uint128_t *)a3;
        local_88 = *(uint128_t *)a2;
        ((__regs_t (*)(FD_ANYARGS))sub_14082aeb0)(a1, &local_88, &local_78, &local_89,   &v4);
        v3 = as_f32((uint32_t)v4);
    }
    if (local_89 != 1) {
        return 0x1d632ba1;
    }
    v5 = (struct s_14082ad70_32 *)sub_14082ae90();
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return 0x1d632ba1;
    }
    if (v3 >= v5->f0x4_f32 * 0.017453292f) {
        v6 = 0xc4d49c73;
    } else if (v3 >= v5->f0x0_f32 * 0.017453292f) {
        v6 = 0x78aa6ee2;
    } else {
        v6 = 0x1d632ba1;
    }
    return v6;
}

void *sub_14082ae90(void)
{
    void *v1;

    if ((uint8_t)sub_14526e560() == 0) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)&g_147c32a30;
    }
    return v1;
}

__regs_t sub_14082aeb0(struct s_14082aeb0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v9;
    float v8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == 0) {
        *(uint8_t *)a4 = 0;
        v2 = 0x7f7fffff;
    } else {
        *(uint8_t *)a4 = 1;
        v3 = *(uint128_t *)((void *)a1 + 112);
        local_78 = v3;
        sub_144dc3790(&local_78, &local_58);
        v4 = v_fsub32x4(*(uint128_t *)a2, local_58);
        ((float (*)(FD_ANYARGS))sub_144f7b090)(v4, v_shuffle32x4(v4, v4, 1, 1, 3, 3),   &v5);
        local_88 = v3;
        sub_144dc3790(&local_88, &local_68);
        v6 = v_fsub32x4(*(uint128_t *)a3, local_68);
        ((float (*)(FD_ANYARGS))sub_144f7b090)(v6, v_shuffle32x4(v6, v6, 1, 1, 3, 3),   &v7);
        v8 = as_f32((uint32_t)v5) - as_f32((uint32_t)v7);
        v9 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v8 <= 3.1415927f), 0, 32), insert128(v5, as_u32(v8), 0, 32), insert128(v5, as_u32(v8 + -6.2831855f), 0, 32));
        v1 = __clobbered_rax;
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9) + 3.1415927f), v9, insert128(v9, as_u32(as_f32((uint32_t)v9) + 6.2831855f), 0, 32));
    }
    return __regs(  v1,   v2);
}
