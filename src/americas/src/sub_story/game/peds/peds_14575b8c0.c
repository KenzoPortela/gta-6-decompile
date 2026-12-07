#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14575b8c0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1456ae4b0.h"

void sub_14575b8c0(struct s_14575b8c0_0 *a1, struct s_14575b8c0_1 *a2, struct s_14575b8c0_2 *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v5;
    struct s_14575b8c0_32 *v2;
    struct s_14575b8c0_33 *v3;
    void *v4;
    struct s_14575b8c0_35 *v6;
    struct s_14575b8c0_36 *v7;
    float v8, v10, v14, v16, v17, v22, v24, v26, v29;
    uint128_t v9, v11, v12, v13, v15, v18, v19, v20, v21, v23, v25, v27, v28, v30;
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14575b8c0_32 *)sub_144db7a10(v1);
    v3 = (struct s_14575b8c0_33 *)sub_144fe37f0(v1);
    v4 = (void *)v3->f0x38_64;
    v5 = (uint32_t)sub_14519e820(v3->f0x30_32, v4, *(uint32_u *)(*(uint64_u *)&g_146c407b0 + 104));
    if (v5 == -1) {
        return;
    }
    v6 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3));
    v7 = (struct s_14575b8c0_36 *)sub_144ec2d10(v1);
    if (v6 == NULL) {
        return;
    }
    if (a4 != 0) {
        if (sub_144eb3750(v1) != 0) {
            sub_144fe4920(v2, local_c8);
            v8 = v6->f0x1c_f32;
            v9 = *(uint128_t *)((void *)a2 + 80);
            v10 = v6->f0x10_f32 * a3->f0x0_f32 * v6->f0x8_f32;
            v11 = (uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000);
            v12 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)local_c8), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < as_f32((uint32_t)v11)), v11, (uint128_t)as_u32(f32_min_x86(v8, v10)))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            sub_140577660(v2->f0x8_64);
            v15 = (uint128_t)as_u32(v14 * as_f32(local_d4) * *(float_u *)&g_14abbef54);
            local_98 = v_fmul32x4(v9, v_shuffle32x4(v15, v15, 0, 0, 0, 0));
            sub_1402c95e0(v2, &local_98);
            v16 = v6->f0x20_f32;
            v17 = v6->f0x14_f32 * a3->f0x0_f32 * v6->f0x8_f32;
            v18 = (uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000);
            v19 = *(uint128_t *)((void *)a2 + 96);
            v20 = v_shuffle32x4(v_fmul32x4(v19, *(uint128_u *)local_c8), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < as_f32((uint32_t)v18)), v18, (uint128_t)as_u32(f32_min_x86(v16, v17)))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
            sub_140577660(v2->f0x8_64);
            v23 = (uint128_t)as_u32(v22 * as_f32(local_d0) * *(float_u *)&g_14abbef54);
            local_a8 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v19);
            sub_1402c95e0(v2, &local_a8);
        }
    }
    if (a2->f0xfa_8 == 7) {
        v24 = a3->f0x0_f32;
        if (0.01f > f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24)) {
            v25 = (uint128_t)as_u32(v6->f0x28_f32 * v6->f0x8_f32);
            sub_1456ae4b0(v2, v25, v25, 0.0, 0, 0, 1, 1);
        }
        v26 = a3->f0x4_f32;
        if (!(0.25f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v26) ^ u128(0x8000000080000000, 0x8000000080000000))), v26))) {
            a1->f0x960_32 = 0;
        } else {
            a1->f0x960_f32 = a1->f0x960_f32 + *(float_u *)&g_14abbef4c;
            v27 = (uint128_t)as_u32(v6->f0x24_f32 * v6->f0x8_f32);
            sub_1456ae4b0(v2, v27, v27, 0.0, 0, 1, 0, 0);
        }
    }
    if ((v7->f0xfc_8 & 0x10) == 0) {
        v28 = *(uint128_t *)((void *)a2 + 96);
        v29 = as_f32(a5) * a3->f0x0_f32 * v6->f0x8_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_140577660)(v2->f0x8_64, local_c8);
        v30 = (uint128_t)as_u32(v29 * *(float_u *)&local_c8[8]);
        local_b8 = v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v28);
        sub_1402c95e0(v2, &local_b8);
    }
    return;
}
