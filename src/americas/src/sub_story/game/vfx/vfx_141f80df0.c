#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f80df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/audio/audio_14076bdc0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f84b90.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"

int8_t sub_141f80df0(struct s_141f80df0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1452eb880_0 *v1;
    struct s_141f80df0_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17;
    void *v11, *v12;
    uint32_t v18;
    uint64_t v19, v20, v22, v23;
    struct s_141f80df0_37 *v21;
    uint32_t local_54;
    uint64_t local_50;

    *(uint64_u *)a4 = 0xffffffff00000000;
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1452eb880_0 *)sub_14515d910(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141f80df0_32 *)sub_1452eb880(v1, a3);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint128_t *)a2;
    v4 = v2->f0x11d0_32;
    v5 = *(uint128_t *)(a2 + 16);
    v6 = v2->f0x11d4_32;
    v7 = *(uint128_t *)(a2 + 32);
    v8 = v2->f0x11d8_32;
    v9 = v2->f0x11e8_32;
    v10 = v2->f0x11f8_32;
    v11 = (void *)a5;
    v12 = (void *)a6;
    v13 = v2->f0x11e0_32;
    v14 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0))));
    v15 = v2->f0x11e4_32;
    v16 = v2->f0x11f0_32;
    v17 = v2->f0x11f4_32;
    *(uint128_t *)v11 = v14;
    *(uint128_t *)(v11 + 16) = v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    *(uint128_t *)(v11 + 32) = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
    *(uint128_t *)v12 = *(uint128_t *)(v2->f0x1180_64 + 16);
    v18 = v2->f0x11a0_32;
    v19 = sub_144f85470(v2->f0x1160_64, (uint16_t)v18);
    if ((uint32_t)v19 == -1) {
        local_54 = 0;
        v20 = v18;
    } else {
        sub_14076bdc0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(sub_144e258f0(a1) + 424) + 24) + 24) + 40), &local_54, (uint32_t)v19);
        v20 = (uint64_t)&local_54;
    }
    v21 = (struct s_141f80df0_37 *)a1->f0x38_64;
    if (v21 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 22))(v21, v20, v7, v14)   != 0) {
            v22 = sub_14010a630(v21, local_54);
            sub_144e25ab0(v21, &local_50, (uint32_t)v22);
            v23 = local_50;
            *(uint64_u *)a4 = v23;
            return 1;
        }
    }
    return 0;
}
