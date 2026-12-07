#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14047dc50.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/frontend/frontend_14047dee0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454155c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"

int32_t class_1466b0810::vf27(int32_t a2, uint32_t a3)
{
    struct s_14047dca0_1 *v1;
    uint32_t v2;

    v1 = (struct s_14047dca0_1 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if (a2 >= 0) {
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 1) {
            sub_14047dca0(this, v1);
            return 0;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

void sub_14047dca0(struct class_1466b0810 *a1, struct s_14047dca0_1 *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10;
    uint16_t v3;
    struct s_144ec2da0_0 *v11;
    uint8_t local_88[21];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_38);
    VCALL(a2, 142)(a2, local_88, (a1->f0x140_32 >> 10) & 1);
    VCALL(a2, 137)(a2, &local_48, (a1->f0x140_32 >> 10) & 1);
    v1 = local_38;
    v2 = local_48;
    v3 = a1->f0x140_32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, v2)) & 7) == 0) {
        v4 = 0;
    } else {
        v5 = v_fsub32x4(v1, v2);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        local_58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
        local_68 = *(uint128_t *)local_88;
        v4 = sub_14047de40(v3, &local_68, &local_58);
    }
    v10 = a1->f0x1d4_32;
    if ((v3 >> 10) & 1) {
        v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v10 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)local_88 = 0;
    *(uint32_u *)&local_88[16] = 0;
    *(uint8_t *)&local_88[20] = 1;
    sub_1454155c0(((struct s_1400016d0_33 *)(a2)), local_88, v4, v10, 1, 1, 1);
    v11 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    sub_145415720(v11, *(uint32_u *)local_88);
    sub_145415650(v11, *(uint32_u *)&local_88[12], 0);
    sub_145299b70(v11, *(uint32_u *)&local_88[16], 0);
    sub_145299b00(v11, 0);
    sub_144ecf9b0();
    return;
}

uint128_t sub_14047de40(uint16_t a1, void *a2, void *a3)
{
    uint128_t v1, v2, v4, v5;
    float v3;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    v1 = sub_14047dee0(&local_38);
    local_48 = *(uint128_t *)a3;
    v2 = sub_14047dee0(&local_48);
    v3 = as_f32((uint32_t)v2) - as_f32((uint32_t)v1);
    v4 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 <= 3.1415927f), 0, 32), insert128(v2, as_u32(v3), 0, 32), insert128(v2, as_u32(v3 + -6.2831855f), 0, 32));
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v4) + 3.1415927f), v4, insert128(v4, as_u32(as_f32((uint32_t)v4) + 6.2831855f), 0, 32));
    if ((a1 >> 10) & 1) {
        v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return v5;
}
