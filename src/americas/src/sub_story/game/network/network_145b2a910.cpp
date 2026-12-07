#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b2a910.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/network/network_143727660.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_1464f2450::vf11(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_145b2a970_1 *v1;
    struct s_145b2a970_0 *v2;

    v1 = (struct s_145b2a970_1 *)sub_144e6ea00(a2, this->f0x20_32);
    if (v1 != NULL) {
        v2 = (struct s_145b2a970_0 *)VCALL(a3, 39)(a3);
        if (v2 != NULL) {
            return sub_145b2a970(v2, v1, this->f0x24_32, (__clobbered_r9 & 0xffffffffffffff00) | this->f0x28_8);
        }
    }
    return 0;
}

int8_t sub_145b2a970(struct s_145b2a970_0 *a1, struct s_145b2a970_1 *a2, uint128_t a3, uint32_t a4)
{
    int32_t v1;
    uint128_t v2, v7, v8, v9, v10, v12;
    uint64_t v3, v4, v14;
    struct s_145b2a970_32 *v5, *v6;
    float v11;
    struct s_1407e7cc0_0 *v13;
    uint32_t local_2100;
    uint32_t local_20fc;
    uint128_t local_20f8;
    uint128_t local_20e8;
    uint128_t local_20d8;
    uint8_t local_20c8[16];
    uint128_t local_20b8;
    uint128_t local_20a8;

    __chkstk();
    v1 = a1->f0xa24_32;
    if (v1 <= 0) {
        return 0;
    }
    local_20d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_20d8, &local_20b8);
    v2 = local_20b8;
    v3 = (int64_t)v1 * 120;
    v4 = 0;
    v5 = NULL;
    do {
        v6 = (struct s_145b2a970_32 *)sub_1450fb340(*(uint32_u *)(((char *)((void *)a1)) + v4 + 2664));
        if (v6 == NULL || v6->f0x30_8 != 3) goto continue_b11;
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v6->f0x20_64 + 612)) == 0) goto continue_b11;
        if ((uint8_t)sub_144e23920(v6->f0x9c_32) == 0) goto continue_b11;
        if ((uint8_t)a4 != 0) {
            if ((uint8_t)sub_1408087c0(a2->f0xa0_32, a2->f0xa4_32, v6->f0xa0_32, v6->f0xa4_32, 1) == 0) goto continue_b11;
        }
        local_20f8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
        sub_144dc3790(&local_20f8, &local_20a8);
        v7 = v_fsub32x4(local_20a8, v2);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32(rsqrtss((uint32_t)v10));
        v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v10), 0.5f), v11, v11) * as_f32((uint32_t)v10)), 0, 32);
        v5 = as_f32((uint32_t)a3) > as_f32((uint32_t)v12) ? v6 : v5;
        a3 = insert128(v12, as_u32(f32_min_x86(as_f32((uint32_t)v12), as_f32((uint32_t)a3))), 0, 32);
    continue_b11:
        v4 = v4 + 120;
    } while (v3 != v4);
    if (v5 != NULL) {
        v13 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
        local_20fc = 208;
        local_2100 = 16;
        local_20e8 = *(uint128_t *)(((char *)((void *)v5)) + 112);
        sub_144dc3790(&local_20e8, local_20c8);
        v14 = sub_1453e2820(v13, local_20c8, a3, ((uint64_t)(&local_20a8)), 10, ((uint64_t)(&local_20fc)), ((uint64_t)(&local_2100)), 0);
        return (int32_t)v14 < 3;
    }
    return 0;
}
