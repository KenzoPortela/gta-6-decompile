#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f72e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbfb40.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t sub_141f72e50(struct s_141f72e50_0 *a1, uint128_t a2, uint32_t a3)
{
    struct s_141f72e50_32 *v1;
    void *v2;
    struct s_141f72e50_33 *v3;
    bool v4, v10;
    struct s_141f72e50_34 *v5;
    uint32_t v6, v8, v9, v28;
    float v7, v21, v22, v26, v27;
    uint64_t v11;
    uint128_t v12, v13, v16, v17, v18, v19, v20, v23, v24, v25, v29, v30;
    struct s_144e40a00_0 *v14;
    struct s_144e40a00_0 *v15;
    uint128_t local_78;

    v1 = *(ptr_u *)((void *)a1 + ((uint64_t)a3 << 8) + 64);
    v2 = (void *)a1 + ((1 - a3) << 8);
    v3 = *(ptr_u *)(v2 + 64);
    v4 = v1 == NULL;
    if (v4) {
        v5 = NULL;
    } else {
        v5 = (struct s_141f72e50_34 *)sub_144e7de50(v1, 0xffffffff);
    }
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)&g_14abbef40;
    v7 = *(float_u *)(v2 + 12);
    v8 = v6 - a1->f0x29c_32;
    v9 = v6 - a1->f0x298_32;
    if (!v4 && v1->f0x30_8 == 3) {
        return 0;
    }
    v10 = v3 == NULL;
    if (v10) {
        if (v8 > 5000) {
            return 0;
        }
    } else if (((v8 > 5000) | (v3->f0x30_8 == 3)) != 0) {
        return 0;
    }
    if (v5->f0x98_f32 > as_f32((uint32_t)a2)) {
        return 0;
    }
    if (v7 > v5->f0x94_f32 || v9 > 60) {
        return 0;
    }
    if (v10) {
        v11 = 0;
    } else {
        if ((uint32_t)sub_140bbfb40(v3) == 0) {
            return 0;
        }
        v11 = __clobbered_rcx;
    }
    if (v4) {
        v12 = 0;
        v13 = 0;
    } else if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
        v14 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
        if (v14 == NULL) {
            v12 = 0;
            v13 = 0;
            v11 = __clobbered_rcx;
        } else {
            sub_144e40a00(v14, &local_78);
            v12 = local_78;
            sub_144fe4920(v14, &local_78);
            v13 = local_78;
            v11 = __clobbered_rcx;
        }
    } else {
        v12 = 0;
        v13 = 0;
        v11 = 28;
    }
    if (v3 != NULL) {
        if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
            v15 = (struct s_144e40a00_0 *)sub_1450bb780(v3->f0x9c_32);
            if (v15 == NULL) {
                v16 = 0;
                v17 = 0;
                v11 = __clobbered_rcx;
            } else {
                sub_144e40a00(v15, &local_78);
                v16 = local_78;
                sub_144fe4920(v15, &local_78);
                v17 = local_78;
                v11 = __clobbered_rcx;
            }
        } else {
            v11 = 28;
            v16 = 0;
            v17 = 0;
        }
    } else {
        v16 = 0;
        v17 = 0;
    }
    if (a1->f0x2ad_8 != 0) {
        return 0;
    }
    v18 = v_fsub32x4(v12, v16);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    v22 = as_f32(rsqrtss(as_u32(v21)));
    if (4.55f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(-0.5f, v22 * v22 * v21, 0.5f), v22, v22) * v21))) {
        v23 = v_fsub32x4(v13, v17);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        v27 = as_f32(rsqrtss(as_u32(v26)));
        if (8.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v26), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26), 0, 32)))) {
            v28 = (v11 & 0xffffffffffffff00) | 1;
            v29 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return v28;
            }
        }
    }
    return 0;
}
