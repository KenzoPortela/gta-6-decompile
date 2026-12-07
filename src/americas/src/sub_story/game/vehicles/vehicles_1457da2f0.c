#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457da2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/control/control_1409ebac0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/scene/scene_1418f6ab0.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"

void sub_1457da2f0(struct class_1463b0070 *a1)
{
    void *v1;
    struct s_144efd1d0_0 *v2;
    struct s_144efd1d0_0 *v3;
    struct s_14096b6e0_1 *v4, *v7;
    uint64_t v5, v14;
    bool v6;
    uint128_t v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23;
    struct s_14096b6e0_0 *v15;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 == NULL) {
        return;
    }
    local_68 = 0;
    sub_1418f6ab0(a1, &local_68);
    v2 = (struct s_144efd1d0_0 *)a1->f0x10_64;
    v3 = (struct s_144efd1d0_0 *)sub_1416a4a50(a1);
    if (v2 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_14096b6e0_1 *)sub_1409ebac0(v2);
    }
    v5 = VCALL(v1, 6)(v1);
    v6 = v4 == NULL;
    if (v6 || (void *)v4 != v3 || (uint32_t)v5 != 3) {
        if (v3 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_14096b6e0_1 *)sub_1409ebac0(v3);
        }
        if (((v4 != v7) | v6) != 0) {
            local_58 = local_68;
            sub_1411cb440((void *)a1 + 864, &local_58);
            return;
        }
        v8 = *(uint128_t *)((void *)v7 + 112);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v9, v9, 1, 3)), 0x4200000042000000, v_fneg32x4(v8)), local_68);
        v11 = v_fmul32x4(v10, *(uint128_u *)((void *)v7 + 64));
        v12 = v_fmul32x4(v10, *(uint128_u *)((void *)v7 + 80));
        v13 = v_fmul32x4(v10, *(uint128_u *)((void *)v7 + 96));
        v14 = (uint64_t)local_48;
        v15 = (void *)a1 + 864;
    } else {
        v16 = *(uint128_t *)((void *)v4 + 112);
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v16)), local_68);
        v11 = v_fmul32x4(v18, *(uint128_u *)((void *)v4 + 64));
        v12 = v_fmul32x4(v18, *(uint128_u *)((void *)v4 + 80));
        v13 = v_fmul32x4(v18, *(uint128_u *)((void *)v4 + 96));
        v14 = (uint64_t)local_38;
        v15 = (void *)a1 + 864;
        v7 = v4;
    }
    v19 = v_shuffle32x4(v11, 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v12, 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v13, 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
    *(uint128_t *)v14 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
    sub_1411cb400(v15, v7, v14);
    return;
}
