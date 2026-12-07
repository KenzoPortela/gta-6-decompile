#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456eb7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9a440.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aaba00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_1454662d0.h"

void sub_1456eb7e0(struct s_1456eb7e0_0 *a1, void *a2)
{
    struct s_1456eb7e0_32 *v1, *v3, *v6;
    struct s_1456eb7e0_33 *v2;
    float v4, v7, v8, v10, v11, v12, v16, v17;
    uint128_t v5, v9, v13, v14, v15;
    uint32_t v18;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1456eb7e0_32 *)a1->f0x12d8_64;
    if (v1 == NULL) {
        v1 = (struct s_1456eb7e0_32 *)a1->f0x12d0_64;
    }
    if (v1->f0x1c_8 != 0) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 3888);
        return;
    }
    v2 = (struct s_1456eb7e0_33 *)sub_140a9a440(a1, 0.0f, 1, v1->f0xe8_32);
    if (v2 == NULL || (v2->f0x70_8 & 2) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 3888);
        return;
    }
    v3 = (struct s_1456eb7e0_32 *)a1->f0x12d8_64;
    if (v3 == NULL) {
        v3 = (struct s_1456eb7e0_32 *)a1->f0x12d0_64;
    }
    v4 = v3->f0x58_f32;
    v5 = sub_140ab2370(a1->f0x8_64);
    v6 = (struct s_1456eb7e0_32 *)a1->f0x12d8_64;
    if (v6 == NULL) {
        v6 = (struct s_1456eb7e0_32 *)a1->f0x12d0_64;
    }
    v7 = v6->f0x94_f32;
    v8 = v6->f0x98_f32 - v7;
    if (v8 != 0.0f) {
        v9 = (uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000);
        v10 = f32_min_x86(1.0f, as_f32((uint32_t)v5) / as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v9), v4) < 1e-6f), 0, 32), u128(0x40a0000040a00000, 0x40a0000040a00000), (uint128_t)as_u32(v4)))) - v7;
        if (v10 != 0.0f) {
            v11 = v10 / v8;
            v12 = as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11)));
        } else {
            v12 = 0.0f;
        }
    } else {
        v12 = 0.0f;
    }
    sub_1454662d0(a1, &local_88);
    v13 = *(uint128_t *)((void *)v2 + 96);
    v14 = v_fsub32x4(v13, local_88);
    sub_144f7ac60(&local_98);
    if (v12 != 0.0f) {
        v15 = v_fmul32x4(v14, v14);
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        if (v16 != 0.0f) {
            v17 = v16 / v12;
            v18 = (uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17));
        } else {
            v18 = 0;
        }
    } else {
        v18 = 0;
    }
    *(uint128_t *)a2 = v_fmuladd32x4(v_fsub32x4(local_98, v13), v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0), v13);
    return;
}
