#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142dfbaa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void *sub_142dfbaa0(struct s_142dfbaa0_0 *a1, struct s_142dfbaa0_1 *a2)
{
    struct s_142dfbaa0_32 *v1;
    struct s_140d1c240_1 *v2;
    struct s_142dfbaa0_33 *v3;
    struct s_142dfbaa0_34 *v4;
    struct s_142dfbaa0_35 *v5;
    uint64_t v6, v10, v11, v25;
    struct s_142dfbaa0_36 *v7;
    uint32_t v8, v14, v16, v17, v26;
    void *v9, *v13, *v18, *v19, *v24;
    float v12, v23;
    struct s_142dfbaa0_37 *v15;
    uint128_t v20, v21, v22;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_142dfbaa0_32 *)sub_1450e1520(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_142dfbaa0_33 *)v1->f0x88_64;
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v4 = (struct s_142dfbaa0_34 *)v3->f0x20_64;
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                v2 = (struct s_140d1c240_1 *)v4->f0x28_64;
            }
        }
    }
    v5 = (struct s_142dfbaa0_35 *)a1->f0x10_64;
    if (v5 == NULL) {
        return NULL;
    }
    VCALL(a1, 15)(a1, &local_88);
    v6 = sub_1408e7d50(v5->f0x184_32);
    if (v6 == 0) {
        return NULL;
    }
    v7 = (struct s_142dfbaa0_36 *)sub_141111d50(v6);
    v8 = v7->f0x4_32;
    if (v8 == 0) {
        return NULL;
    }
    v9 = (void *)v7->f0x8_64;
    v10 = (uint64_t)v8 << 3;
    v11 = 0;
    v12 = 9.0f;
    v13 = NULL;
    do {
        v14 = *(uint32_u *)(v9 + v11);
        if (v14 == 0x1ffff) goto continue_b21;
        v15 = *(ptr_u *)&g_14abb6918;
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) != 0) goto continue_b21;
        if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b21;
        v18 = (void *)v15->f0x0_64;
        if (v18 == NULL) goto continue_b21;
        v19 = v18 + v16 * v15->f0x8_32;
        local_a8 = *(uint128_t *)(v19 + 112);
        sub_144dc3790(&local_a8, &local_98);
        v20 = v_fsub32x4(local_98, local_88);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
        if (v23 > v12) goto continue_b21;
        v24 = v19 + 156;
        v25 = sub_144ef6110(*(uint32_u *)v24);
        if (v25 == 0) goto continue_b21;
        if ((*(uint8_t *)(sub_144ef6100(v25) + 8) & 0x40) == 0) goto continue_b21;
        if ((uint8_t)sub_140d1c240(a2, v2, v19) == 0) goto continue_b21;
        v26 = *(uint32_u *)v24;
        if ((uint8_t)sub_144db7b20(v26) == 0) {
            if ((uint8_t)sub_144eb1320(v26) == 0) {
                v12 = v23;
                v13 = v19;
            }
        }
    continue_b21:
        v11 = v11 + 8;
    } while (v10 != v11);
    return v13;
}
