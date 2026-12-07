#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546e2b0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140065ec0.h"
#include "americas/src/sub_story/game/scene/scene_1400fe7d0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/audio/audio_14027aa70.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/scene/scene_1406e7310.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/physics/physics_141e0bac0.h"
#include "americas/src/sub_story/game/peds/peds_144fe47e0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"

void sub_14546e2b0(void)
{
    float v1, v3, v5, v6, v7, v8, v9, v10, v12;
    uint128_t v2, v4, v11, v13, v14, v15;
    uint32_t v16, v24, v29, v31;
    uint16_t v17;
    struct s_14546e2b0_32 *v18, *v26;
    void *v19, *v20, *v28;
    uint64_t v21, v25, v27, v32;
    struct s_14546e2b0_33 *v22;
    struct s_14546e2b0_34 *v23;
    int32_t v30;

    v1 = *(float_u *)&g_14abbef4c;
    v2 = *(uint64_u *)&g_14ab49eb8;
    v3 = *(float_u *)&g_14ab4620c;
    *(uint32_u *)&g_149feffd0 = *(uint32_u *)&g_14ab49e84;
    v4 = v_fmul32x4(v2, u128(0x3e8e38e43e8e38e4, 0x3e8e38e43e8e38e4));
    *(uint32_u *)&g_149ff0000 = *(uint32_u *)&g_14ab49e88;
    v5 = *(float_u *)&g_149feffe0;
    v6 = v1 * v5;
    v7 = f32_fma(-v1, v5, -0.0f);
    v8 = *(float_u *)&g_149feffd4;
    v9 = f32_fma(v3, as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) - as_f32((uint32_t)v4), as_f32((uint32_t)v4) - v8);
    *(float_u *)&g_149feffd4 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v9 < v7), 0, 32), (uint128_t)as_u32(v7), (uint128_t)as_u32(f32_min_x86(v6, v9)))) + v8;
    v10 = *(float_u *)&g_149feffd8;
    v11 = v_fmul32x4((uint128_t)*(uint64_u *)&g_14ab49ec0, u128(0x3e8e38e43e8e38e4, 0x3e8e38e43e8e38e4));
    v12 = f32_fma(v3, as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)) - as_f32((uint32_t)v11), as_f32((uint32_t)v11) - v10);
    v13 = *(uint128_u *)&g_14ab49eec;
    v14 = *(uint32_u *)&g_14ab49edc;
    *(float_u *)&g_149feffd8 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 < v7), 0, 32), (uint128_t)as_u32(v7), (uint128_t)as_u32(f32_min_x86(v6, v12)))) + v10;
    *(uint32_u *)&g_149feffdc = *(uint32_u *)&g_14ab49ec8;
    v15 = *(uint128_t *)&g_14ab49ee0;
    *(uint32_u *)&g_149ff82ec = (uint32_t)(v15 >> 64);
    *(uint128_u *)&g_149ff82dc = insert128(v_shuffle32x4(v13, v14, 0, 4, 2, 3), (uint64_t)v15, 64, 64);
    v16 = *(uint32_u *)&g_149ff00cc;
    if (v16 != 0) {
        v17 = *(uint16_u *)&g_14764b2d0;
        if (v17 != 0) {
            v18 = *(ptr_u *)&g_14764b2c8;
            v19 = *(ptr_u *)&g_149ff00d0;
            v20 = (void *)v18 + ((uint64_t)v17 << 3);
            v21 = 0;
            do {
                v22 = *(ptr_u *)(v19 + (v21 << 3));
                if (v22 == NULL) goto continue_b12;
                v23 = (struct s_14546e2b0_34 *)sub_14027aa70(v22->f0x8_32);
                if (v23 == NULL) goto continue_b12;
                v24 = v23->f0x4_32;
                if (v24 == 0) goto continue_b12;
                v25 = v17;
                v26 = v18;
                do {
                    v27 = v25 >> 1;
                    v28 = (void *)v26 + (v27 << 3);
                    v29 = *(uint32_u *)v28;
                    v25 = v29 >= v24 ? v27 : ~v27 + v25;
                    v26 = (struct s_14546e2b0_32 *)(v29 < v24 ? (uint64_t)v28 + 8 : (uint64_t)v26);
                } while ((int64_t)v25 > 0);
                if (v26 == v20 || v26->f0x0_32 != v24) goto continue_b12;
                v30 = v26->f0x4_32;
                if (v30 >= 0) {
                    v22->f0xb0_f32 = v23->f0x8_f32 * *(float_u *)(g_14ab48d40 + ((int64_t)v30 << 2));
                }
            continue_b12:
                v21 = v21 + 1;
            } while (v21 != v16);
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_149feffb3 != 0), 0)) {
        *(uint64_u *)&g_149feffd4 = 0;
        *(uint128_t *)&g_149feffc0 = 0;
    }
    v31 = *(uint32_u *)&g_14ab49efc;
    v32 = *(uint64_u *)&g_14ab49ef4;
    *(uint32_u *)&g_14a01ad48 = *(uint32_u *)&g_14ab49ef0;
    *(uint64_u *)&g_14a01ad50 = v32;
    *(uint32_u *)&g_14999f0c0 = v31;
    return;
}
