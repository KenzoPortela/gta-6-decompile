#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144efcef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140087a90.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/scene/scene_144efd170.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/scene/scene_144efd320.h"

void sub_144efcef0(struct s_144efcef0_0 *a1)
{
    uint32_t v1, v2, v5;
    void *v3;
    struct s_144efcef0_32 *v4;
    uint64_t v6, v25;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v30, v31, v32, v33;
    uint8_t v17, v24, v26, v28, v29;
    struct s_144efcef0_34 *v23;
    struct s_144efcef0_33 *v27;

    v1 = a1->f0x208_32;
    v2 = (v1 & 0xfffffffb) + ((uint64_t)(v1 & 2) << 1);
    a1->f0x208_32 = v2;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = *(ptr_u *)(v3 + 56);
    if (v4 == NULL) {
        v5 = v2 & 0xffffffed;
        a1->f0x208_32 = v5;
        return;
    }
    if (v4->f0x156_8 != 2) {
        v5 = v2 & 0xffffffed;
        a1->f0x208_32 = v5;
        return;
    }
    if ((v1 & 0x10) != 0) {
        v5 = v2 & 0xffffffed;
        a1->f0x208_32 = v5;
        return;
    }
    v6 = sub_144efd1d0(v3, 0);
    if (v6 != 0) {
        v7 = *(uint128_t *)(v6 + 112);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = *(uint128_t *)(v6 + 64);
        v10 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
        v11 = *(uint128_t *)(v6 + 80);
        v12 = *(uint128_t *)(v6 + 96);
    } else {
        v9 = 0x3f800000;
        v10 = 0;
        v11 = 0x3f80000000000000;
        v12 = u128(0x3f800000, 0x0);
    }
    v13 = a1->f0xe0_32;
    v14 = a1->f0xe4_32;
    v15 = a1->f0xe8_32;
    v16 = *(uint128_t *)(v3 + 112);
    v17 = *(uint8_t *)(v3 + 48);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v16);
    v20 = v_fadd32x4(v19, v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v10)))));
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    if (v17 == 2 && (*(uint8_t *)(v3 + 250) & 0xfe) == 12) {
        v23 = (struct s_144efcef0_34 *)sub_144e2a320(*(uint32_u *)(v3 + 156));
        v24 = (uint8_t)sub_140087a90((uint8_t)v23->f0x14_32, v23->f0x18_8);
    } else {
        v24 = 0;
    }
    v25 = sub_144efd170(*(uint32_u *)(v3 + 156));
    v26 = v4->f0x18_8;
    if (v17 == 3) {
        v27 = (struct s_144efcef0_33 *)sub_144efd320(v4);
        if (v27 == NULL) {
            v28 = 0;
        } else {
            v28 = v27->f0x18_8;
        }
        v25 = (uint32_t)v25;
        v29 = v26 | v28;
    } else {
        v29 = v26;
    }
    if (((((uint8_t)v1 >> 3) | (v24 | ((uint8_t)v25 | v29)) | (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 0.0001f)) & 1) != 0) {
        v30 = v_fsub32x4(v19, v10);
        v31 = v_shuffle32x4(v9, v12, 0, 4, 1, 5);
        v32 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
        v33 = (uint32_t)v30;
        *(uint128_t *)&a1->f0xe0_32 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v9, v12, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v31, v32, 2, 6, 3, 7), v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v31, v32, 0, 4, 1, 5))));
        v5 = (v2 & 0xffffffe5) | 2;
        a1->f0x208_32 = v5;
        return;
    }
    v5 = v2 & 0xffffffed;
    a1->f0x208_32 = v5;
    return;
}
