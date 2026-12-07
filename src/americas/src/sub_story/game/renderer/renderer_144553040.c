#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144553040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

int8_t sub_144553040(void *a1, void *a2, float a3, float a4)
{
    struct s_144553040_32 *v1;
    uint8_t v2;
    uint32_t v3, v9, v11, v12, v13;
    uint64_t v4, v7, v14;
    void *v5;
    int32_t v6;
    struct s_144553040_33 *v8;
    struct s_144553040_34 *v10;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26;
    float v23;

    v1 = (struct s_144553040_32 *)sub_144dd9c70(VCALL(a1, 44)(a1), 0x791cff45);
    v2 = 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x6c_32;
    if (v3 == 0) {
        return v3 != v1->f0x68_32;
    }
    v4 = *(uint8_t *)&g_149e2ff0c;
    v5 = (void *)v1 + 120;
    v6 = 0xffffffff;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v5 - 8);
        if (v8 == NULL) {
            v6 = *(uint64_u *)v5 == 0 ? (uint32_t)v7 : (uint32_t)v6;
        } else {
            v9 = v8->f0x70_32;
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            v11 = v9 & 0x1ffff;
            v12 = v10->f0x30_32;
            v13 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            v14 = (((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) != 0 ? 0 : v11 * v10->f0x8_32 + v10->f0x0_64;
            v15 = *(uint128_t *)(v14 + 112);
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v16, v16, 1, 3)), 0x4200000042000000, v_fneg32x4(v15)), *(uint128_u *)a2);
            v18 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)(v14 + 64)), 0, 0, 1, 2, 7);
            v19 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)(v14 + 80)), 0, 0, 1, 2, 7);
            v20 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)(v14 + 96)), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v18, v19, 0, 2, 4, 6), v_shuffle32x4(v18, v19, 1, 3, 5, 7));
            v23 = *(float_u *)(g_149e2ff00 + (v4 << 2));
            v24 = v_fsub32x4(*(uint128_t *)((void *)v8 + 64), v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7)));
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if (v23 * v23 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) && v8->f0xd0_f32 >= a3 && v8->f0xd4_f32 >= a4) {
                return 0;
            }
            v2 = 0;
        }
        v7 = v7 + 1;
        v5 = v5 + 24;
    } while (v3 != v7);
    v2 = 1;
    if (v6 > -1) {
        return v2;
    }
    return v3 != v1->f0x68_32;
}
