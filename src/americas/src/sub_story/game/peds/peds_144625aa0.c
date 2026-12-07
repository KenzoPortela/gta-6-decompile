#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144625aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/stats/stats_140b4c020.h"

uint64_t sub_144625aa0(struct s_144625aa0_0 *a1, struct s_140b4c180_0 *a2)
{
    int32_t v1, v17, v23;
    struct s_144625aa0_32 *v2, *v20;
    uint64_t v3, v4, v8, v9, v12;
    struct s_144625aa0_33 *v5;
    uint32_t v6, v7, v22;
    struct s_144625aa0_35 *v10;
    void *v11, *v16;
    struct s_144625aa0_36 *v13;
    int16_t v14;
    struct s_144625aa0_37 *v15;
    uint128_t v18, v19, v21, v24, v25;
    float v26, v27;

    v1 = a1->f0x4_32;
    v2 = (struct s_144625aa0_32 *)a1->f0x30_64;
    if (lshr32(v2->f0x8c_32, (uint32_t)(v1 != 0)) & 1) {
        v3 = 0xffff000000000000;
    } else {
        v3 = (uint64_t)*(uint16_u *)(a1->f0x38_64 + ((int64_t)v1 << 1) + 240) << 48;
    }
    v4 = sub_1401c0010(*(uint64_u *)((void *)a1 + ((int64_t)v1 << 3) + 32), *(uint16_u *)((void *)v2 + ((uint64_t)(uint32_t)v1 << 1) + 40));
    v5 = *(ptr_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x4_32 << 3) + 32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = v5->f0x10_32;
        v6 = v7 + (v7 == 0);
    }
    v8 = v6 >> 16;
    v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
    if (*(uint16_u *)(v9 + 8) == (uint16_t)(v6 >> 16)) {
        v10 = *(ptr_u *)v9;
        if (v10 != NULL) {
            v11 = (void *)v10->f0x0_64;
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v11, 22))(v10, v11, v8)   != 0) {
                v12 = sub_140193d70(v10, v3 | v6 | ((uint64_t)(uint16_t)v4 << 32), 1);
                if ((uint16_t)v12 == 0xffff) {
                    return v12;
                }
                v13 = (struct s_144625aa0_36 *)v10->f0x1a8_64;
                v14 = *(uint16_u *)(v13->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v12 * 5) << 4) + 72);
                if (v14 == -1) {
                    return v14;
                }
                v12 = (int64_t)v14 * 112;
                if (*(uint32_u *)(v13->f0x20_64 + v12 + 8) != 0xb85cc15b) {
                    return v12;
                }
            }
        }
    }
    v15 = (struct s_144625aa0_37 *)sub_140b4c180(a2);
    if (v15 == NULL || v15->f0x18_8 != 1) {
        v16 = (void *)&g_149e39214;
    } else {
        v16 = (void *)v15 + 28;
    }
    v17 = a1->f0x4_32;
    v18 = *(uint128_t *)(a1->f0x38_64 + 64);
    if (v17 != 0) {
        v18 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (!(0.0f > as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2)))) {
        return v17;
    }
    v19 = *(uint32_u *)v16;
    v20 = (struct s_144625aa0_32 *)a1->f0x30_64;
    v21 = v_shuffle32x4(v18, v_fmul32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0)), 0, 1, 6, 3);
    v22 = *(uint32_u *)((void *)v20 + ((int64_t)v17 << 2) + 48);
    v23 = a1->f0x0_32;
    v24 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    v27 = as_f32(rsqrtss(as_u32(v26)));
    *(float_u *)((void *)v20 + ((int64_t)v23 << 2) + 48) = f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27);
    v12 = 1 - v23;
    *(uint32_u *)((void *)v20 + (v12 << 2) + 48) = v22;
    v20->f0x40_8 = 1;
    return v12;
}
