#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210c150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8dcd0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/audio/audio_14147a440.h"
#include "americas/src/sub_story/game/scene/scene_1414d92f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int32_t sub_14210c150(struct class_1466652d0 *a1, struct s_140217560_1 *a2, struct s_14210c150_2 *a3)
{
    struct s_144e409c0_0 *v1;
    uint128_t v2, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v33, v34, v35;
    uint32_t v3, v4, v26, v43;
    uint8_t v5, v6, v30, v31, v32, v37, v40;
    uint64_t v27, v28, v29, v42, v44, v45, v46;
    float v36;
    struct s_14210c150_32 *v38;
    struct s_14210c150_33 *v39;
    bool v41;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_144e409c0_0 *)sub_144db7a10(a3->f0x9c_32);
    sub_144e409c0(v1, &local_88);
    v2 = local_88;
    v3 = a1->f0x1b8_32;
    v4 = a1->f0x1c4_32 >> 29;
    v5 = v4 & 1;
    v6 = (uint8_t)v3 >> 7;
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = *(uint128_t *)((void *)a3 + 80);
    v12 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v2);
    v13 = *(uint128_t *)((void *)a3 + 64);
    v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v_fmul32x4(v12, v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17))), 0, 0, 1, 2, 7);
    v22 = rsqrtps(v20);
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v_fmul32x4(v12, v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22))), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if ((uint8_t)sub_1417e8240(a3, a2, __noarg) != 0) {
        v26 = a1->f0x1c8_32;
        if (!((v26 >> 10) & 1)) {
            v6 = !((v26 >> 11) & 1) | ((int8_t)v3 < 0);
            v5 = (v26 >> 11) & v4 & 1;
        }
    }
    v27 = sub_140fe1490(a3, 0.1f);
    if ((uint8_t)v27 != 0) {
        v28 = (v27 & 0xffffffffffffff00) | 1;
    } else {
        v28 = sub_1414d92f0(a3, 0.1f);
    }
    if (v6 == 0) {
        v29 = sub_14147a440(a3, a2, 0, (uint32_t)v28, 0);
        v5 = ((uint8_t)v29 ^ 1) | v5;
    }
    v30 = !(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) & v5 & !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & 0x7fffffff) > 0.1f);
    v31 = v30;
    v32 = ~v30;
    sub_144e409c0(v1, &local_98);
    v33 = local_98;
    v34 = v_fmul32x4(v33, v33);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = as_f32(rsqrtss((uint32_t)v35));
    v37 = ((as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v35)), 0, 32) & insert128(v35, as_u32(f32_fma(f32_fma(v36 * v36 * as_f32((uint32_t)v35), -0.5f, 0.5f), v36, v36) * as_f32((uint32_t)v35)), 0, 32))) > 9.0f) & v32) | v6;
    v38 = (struct s_14210c150_32 *)sub_144fe39f0(a3->f0x9c_32);
    if (v38 != NULL) {
        v39 = (struct s_14210c150_33 *)sub_144eb7510(v38->f0x78_64, 524);
        if (v39 != NULL) {
            v40 = v39->f0x268_8;
            v41 = (v40 & 8) == 0;
            if ((((v40 >> 3) | v37) & 1) != 0) {
                sub_141801ff0(a1, 125, 0);
                v42 = 7;
                v43 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                v44 = 1;
                sub_141801ff0(a1, v42, v44);
                return v43;
            }
            v31 = v30 & v41;
            goto L_b8;
        }
    }
    if ((v37 & 1) != 0) {
        sub_141801ff0(a1, 125, 0);
        v42 = 7;
        v43 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        v44 = 1;
        sub_141801ff0(a1, v42, v44);
        return v43;
    }
L_b8:
    if (v31 != 0) {
        if ((uint8_t)sub_140c8dcd0(a2, a3, 0xe6a1a910) != 0) {
            sub_141801ff0(a1, 7, 0);
            v42 = 125;
            v43 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            v44 = 1;
            sub_141801ff0(a1, v42, v44);
            return v43;
        }
        v45 = 7;
        v46 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        v43 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    } else {
        v45 = 7;
        v46 = 0;
        v43 = 0;
    }
    sub_141801ff0(a1, v45, v46);
    v42 = 125;
    v44 = 0;
    sub_141801ff0(a1, v42, v44);
    return v43;
}
