#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1429619f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/stats/stats_141fb7030.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb70f0.h"
#include "americas/src/sub_story/game/scene/scene_142961d60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_14525f2c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"
#include "americas/src/sub_story/game/stats/stats_1453c38d0.h"

void sub_1429619f0(struct s_1429619f0_0 *a1)
{
    uint32_t v1, v4, v5, v8, v10, v12, v13, v15, v16, v18, v20, v22, v24;
    uint64_t v2, v26, v27;
    struct s_1429619f0_32 *v3;
    void *v6, *v7, *v11, *v14, *v19;
    struct s_1429619f0_33 *v9;
    struct s_1429619f0_34 *v17;
    struct s_1429619f0_35 *v21;
    struct s_1429619f0_36 *v23;
    struct s_1429619f0_37 *v25;
    float v28;
    uint128_t v29, v30, v31;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = a1->f0x150_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(v7 + 48) != 3) {
        return;
    }
    v8 = a1->f0x154_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = *(ptr_u *)&g_14abbe2e8;
    v10 = v8 & 0x1ffff;
    v11 = (void *)v9->f0x28_64;
    v12 = v9->f0x30_32;
    v13 = *(uint32_u *)(v11 + ((uint64_t)v10 << 2));
    if ((~v13 & v12) != 0) {
        return;
    }
    if ((v13 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        return;
    }
    v14 = (void *)v9->f0x0_64;
    if (v14 == NULL) {
        return;
    }
    v15 = a1->f0x158_32;
    if (v15 == 0x1ffff) {
        return;
    }
    v16 = *(uint32_u *)(v11 + ((uint64_t)(v15 & 0x1ffff) << 2));
    if ((~v16 & v12) != 0) {
        return;
    }
    if ((v16 & 0x7fe0000) != (v15 & 0xfffe0000)) {
        return;
    }
    v17 = (struct s_1429619f0_34 *)a1->f0x160_64;
    if ((uint8_t)sub_144f680e0(*(uint32_u *)(v14 + v10 * v9->f0x8_32 + 156)) == 0) {
        return;
    }
    if (a1->f0x139_8 != 1) {
        return;
    }
    v18 = a1->f0x104_32;
    if (v18 != 0) {
        if ((uint32_t)sub_144dc06c0(v18) < 3001) {
            return;
        }
    }
    v19 = v7 + 156;
    v20 = *(uint32_u *)v19;
    v21 = (struct s_1429619f0_35 *)sub_144fa1860(v20);
    if (v21 == NULL || (v21->f0xe59_8 & 0x10) == 0) {
        v22 = v20;
    } else {
        v23 = (struct s_1429619f0_36 *)sub_144da10f0(v20);
        if (v23 == NULL) {
            v24 = v20;
        } else {
            v25 = (struct s_1429619f0_37 *)sub_1452e3580(v23->f0x650_64);
            if (v25 == NULL) {
                v24 = v20;
            } else {
                v26 = v25->f0x10_64;
                if (v26 == 0) {
                    v24 = v20;
                } else {
                    if ((*(uint8_t *)(sub_14525f2c0(v25, v26) + 249) & 1) != 0) {
                        return;
                    }
                    v24 = *(uint32_u *)v19;
                }
            }
        }
        v27 = sub_144d9f7c0(v24);
        if (v27 == 0) {
            return;
        }
        if (as_f32((uint32_t)sub_144e2d5a0(sub_144edcaf0(v27), v7, local_a8, 0, 0)) > 1.25f) {
            return;
        }
        v22 = *(uint32_u *)v19;
    }
    if ((uint8_t)sub_144f12450(v22) != 0) {
        return;
    }
    if ((uint8_t)sub_144f12450(v17->f0x9c_32) != 0) {
        return;
    }
    if ((uint8_t)sub_141fb7030(v17, v7) == 0) {
        if ((uint8_t)sub_141fb70f0(a1) != 0) {
            sub_1453c38d0(v17, &local_ac, &local_b0);
            v28 = f32_fma(as_f32(local_ac), 0.5f, as_f32(local_b0) + 1.5f);
            local_78 = *(uint128_t *)((void *)v17 + 112);
            sub_144dc3790(&local_78, local_a8);
            local_88 = *(uint128_t *)(v7 + 112);
            sub_144dc3790(&local_88, &local_68);
            v29 = v_fsub32x4(*(uint128_t *)local_a8, local_68);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            if (v28 * v28 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))) {
                *(ptr_u *)local_a8 = local_58;
                *(ptr_u *)&local_a8[8] = (void *)sub_142961d60;
                *(ptr_u *)local_58 = a1;
                *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_58[8] = v7;
                *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_a8);
            }
        }
    }
    return;
}
