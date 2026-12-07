#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1439c0ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_1419fd580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac8ea0.h"
#include "americas/src/sub_story/game/task/ai_142cfaaa0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_1439c0ad0(uint64_t a1, struct s_1439c0ad0_1 *a2)
{
    uint32_t v1, v7, v9, v11, v12;
    struct s_1419fd6a0_0 *v2;
    uint8_t v3, v5, v19;
    struct s_1439c0ad0_32 *v4;
    struct s_1419fd6a0_1 *v6;
    struct s_1439c0ad0_33 *v8;
    struct s_1439c0ad0_34 *v10;
    void *v13, *v14;
    uint128_t v15, v16, v17, v20, v21, v22, v23, v24, v25;
    struct s_144fe4920_0 *v18;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_1419fd6a0_0 *)sub_144f013e0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x30_8;
    if (v3 == 2) {
        v4 = (struct s_1439c0ad0_32 *)a2->f0x20_64;
        if (v4 == NULL) {
            v5 = 1;
        } else {
            v5 = (v4->f0x417_8 & 0x40) == 0;
        }
        v6 = (struct s_1419fd6a0_1 *)sub_144eb3750(a2->f0x9c_32);
        if (v6 != NULL) {
            sub_1419fd6a0(v2, v6, v5); return;
        }
    } else {
        if (v3 != 3) {
            return;
        }
        v7 = a2->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v7) == 0) {
            v8 = (struct s_1439c0ad0_33 *)sub_144f03110(v7);
            if (v8 == NULL) {
                return;
            }
            v9 = v8->f0x50_32;
            if (v9 == 0x1ffff) {
                return;
            }
            v10 = *(ptr_u *)&g_14abb6918;
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0) {
                return;
            }
            if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                return;
            }
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL) {
                return;
            }
            v14 = v13 + v11 * v10->f0x8_32;
            if ((uint8_t)sub_144e238f0(*(uint32_u *)(v14 + 156)) == 0) {
                return;
            }
            sub_141ac8ea0(sub_144e63d10(v1), &local_68, a2);
            v15 = local_68;
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = (struct s_144fe4920_0 *)sub_1450bb780(a2->f0x9c_32);
            if (v18 == NULL) {
                v19 = 1;
            } else {
                sub_144fe4920(v18, &local_58);
                v20 = local_58;
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v19 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) >= 0.16000001f);
            }
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) >= 0.040000003f || v19 == 0) {
                sub_1419fd6a0(v2, v14, 1);
            }
        } else {
            sub_141ac8ea0(sub_144e63d10(v1), &local_68, a2);
            v23 = local_68;
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) >= 0.010000001f) {
                sub_142cfaaa0(v2, a2); return;
            }
        }
    }
    return;
}
