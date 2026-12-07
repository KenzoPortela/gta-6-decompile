#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14554d8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"
#include "americas/src/sub_story/game/frontend/frontend_14120ab50.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_145a3eb90.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3eba0.h"

void sub_14554d8e0(struct s_14554d8e0_0 *a1)
{
    uint64_t v1, v11, v13, v23;
    uint32_t v2, v10, v21;
    struct s_14554d8e0_32 *v3;
    struct s_14554d8e0_33 *v4;
    uint128_t v5, v6, v7, v15, v16, v18, v19, v24, v25, v26, v27;
    struct s_14554d8e0_34 *v8;
    struct s_144f3ea40_0 *v9;
    struct s_14554d8e0_36 *v12;
    struct s_144faf080_0 *v14;
    uint8_t v17, v20;
    struct s_14554d8e0_35 *v22;
    uint128_t local_68;
    uint128_t local_58;

    if ((a1->f0x10_8 & 2) == 0) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_14554d8e0_32 *)sub_144da0df0(v2);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x60_8 != 1) {
        return;
    }
    v4 = (struct s_14554d8e0_33 *)sub_144f80af0(v2);
    if (v4 == NULL || (v4->f0x7e8_8 & 1) == 0) {
        v5 = *(uint128_t *)((void *)v3 + 80);
        v6 = v_fmul32x4(v5, v5);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = (struct s_14554d8e0_34 *)sub_144fe39f0(v2);
        if (v8 != NULL) {
            v9 = (struct s_144f3ea40_0 *)v8->f0x78_64;
            if (sub_144eb7510(v9, 462) != 0) {
                return;
            }
            if (sub_144eb7510(v9, 477) != 0) {
                return;
            }
            if (sub_144eb7510(v9, 466) != 0 && a1->f0x104_16 != 0xffff) {
                return;
            }
            v10 = v8->f0x594_32;
            if (v10 != -1) {
                if ((uint8_t)sub_145a3eb90(v10) != 0) {
                    return;
                }
                v11 = sub_145a3eba0(v10);
                if (0.010000001f > as_f32((uint32_t)v7) && (uint8_t)v11 != 0) {
                    return;
                }
                v12 = (struct s_14554d8e0_36 *)sub_144eb3750(v2);
                if (v12 == NULL) goto L_b23;
                v13 = sub_144da10f0(v12->f0x9c_32);
                if (v13 == 0) goto L_b23;
                if ((uint32_t)sub_144e92640(v13 + 288, 2) == -1) goto L_b23;
            }
        }
        v14 = (struct s_144faf080_0 *)sub_144e72cf0(v2);
        if (v14 != NULL) {
            sub_144faf080(v14, &local_68, 1);
            v15 = local_68;
            v16 = v_fmul32x4(v15, v15);
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.010000001f;
        } else {
            v17 = 0;
        }
        if ((uint8_t)(*(uint8_t *)(v1 + 250) - 7) < 2) {
            v18 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(v1 + 80)), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = (uint32_t)(v_fcmp_olt32x4(0x3e800000, v7) | v_fcmp_olt32x4(0x3e4ccccd, v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))));
        } else {
            v20 = as_f32((uint32_t)v7) > 0.010000001f;
        }
        if (((v17 | v20) & 1) == 0) {
            return;
        }
        v21 = a1->f0x104_32;
        if ((uint16_t)v21 != 0xffff) {
            v22 = (struct s_14554d8e0_35 *)sub_14120ab50(v21);
            if (v22 != NULL) {
                local_58 = *(uint128_t *)(v1 + 112);
                sub_144dc3790(&local_58, &local_68);
                v23 = v22->f0x10_64;
                v24 = v22->f0xc_32;
                v25 = v_fsub32x4(local_68, v_shuffle32x4(v_shuffle32x4(insert128(v24, v23, 64, 64), (uint128_t)v23, 0, 2, 5, 7), v24, 0, 1, 2, 4));
                v26 = v_fmul32x4(v25, v25);
                ((void (*)(FD_ANYARGS))sub_14094fdc0)(v22->f0x0_32,   &v27);
                if (as_f32((uint32_t)v27) * as_f32((uint32_t)v27) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
                    return;
                }
            }
        }
    L_b23:
        sub_140c8c650(a1, 0, 0xffffffff, 0xffffffff, 1, 0, 1);
    }
    return;
}
