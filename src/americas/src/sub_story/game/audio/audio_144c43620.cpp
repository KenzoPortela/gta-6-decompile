#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c43620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_144c43570.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"

void class_146715420::vf19(struct s_144c43620_1 *a2, uint32_t a3)
{
    uint128_t v1, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    struct s_144c43620_32 *v2;
    bool v3, v6;
    uint8_t v5, v24;
    uint64_t v7, v23;
    struct s_144c43620_34 *v21;
    struct s_144c43620_35 *v22;
    struct s_144c43620_36 *v25;
    struct s_144c43620_37 *v26;
    uint8_t local_c8[48];
    uint64_t local_90;
    uint128_t local_88;

    if (a3 != 0) {
        return;
    }
    if (((uint32_t)a2->f0x88_64 & 4) == 0) {
        return;
    }
    v1 = VCALL(a2, 25)(a2);
    v2 = (struct s_144c43620_32 *)this->f0x8_64;
    v3 = (uint8_t)sub_145467f40(v2->f0x1c_32, ((struct s_145467f50_1 *)(v2->f0x20_64)), v1, local_c8) != 0;
    if (v3) {
        v4 = *(uint32_u *)local_c8;
    } else {
        v4 = 0;
    }
    v5 = (uint8_t)sub_145467f40(v2->f0x34_32, ((struct s_145467f50_1 *)(v2->f0x38_64)), v1, local_c8);
    if (v5 != 0) {
        v4 = v_shuffle32x4(v4, (uint128_t)*(uint32_u *)local_c8, 0, 4, 2, 3);
    }
    v6 = (uint8_t)sub_145467f40(v2->f0x4c_32, ((struct s_145467f50_1 *)(v2->f0x50_64)), v1, local_c8) == 0;
    if (!v6) {
        v4 = v_shuffle32x4(v4, (uint128_t)*(uint32_u *)local_c8, 0, 1, 4, 3);
    }
    if (!v3 && v5 == 0 && v6) {
        return;
    }
    if (*(uint8_t *)(this->f0x8_64 + 88) == 0) {
        v7 = this->f0x18_64;
        sub_145100c20(((struct class_1463cda20 *)(*(uint64_u *)(this->f0x20_64 + 72))), &local_90);
        sub_140382200(((void *)(v7)), local_c8, local_90);
        v8 = *(uint128_t *)local_c8;
        v9 = *(uint32_u *)&local_c8[12];
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = *(uint128_t *)&local_c8[32];
        v12 = v_fadd32x4(v8, v8);
        v13 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v14 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v15 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v16 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        v17 = v_fmuladd32x4(v14, v12, v_fmul32x4(v15, v10));
        v18 = v_fmuladd32x4(v_fneg32x4(v10), v16, v_fmul32x4(v13, v12));
        v19 = v_fmuladd32x4(v_fneg32x4(v16), v14, v_fneg32x4(v_fmuladd32x4(v13, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v20 = (uint32_t)v4;
        v4 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v19, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v11), v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3), v11), v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v11, v_shuffle32x4(v18, v_shuffle32x4(v19, v17, 0, 5, 2, 3), 4, 5, 2, 3)), v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a2)) + 80)), local_c8);
    v21 = ((struct s_14023f840_35 *)(*(ptr_u *)local_c8));
    if (v21 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 17))(v21)   == 0) {
        return;
    }
    v22 = (struct s_144c43620_35 *)sub_144dd0bd0(v21->f0x110_32);
    if (v22 == NULL) {
        return;
    }
    v23 = sub_144d9fa40(v22->f0x9c_32);
    if (v23 != 0) {
        v24 = *(uint8_t *)(v23 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 29);
        if (v24 != 30) {
            v25 = ((struct s_144c43620_36 *)(*(ptr_u *)(v23 + ((uint64_t)v24 << 3) + 160)));
            if (v25 != NULL) {
                v26 = (struct s_144c43620_37 *)v25->f0x18_64;
                local_88 = v4;
                sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)((void *)v26)) + (uint64_t)v26->f0x10_32 * 48 + 24)), 0x5eb72378, &local_88);
            }
        }
    }
    return;
}
