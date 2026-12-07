#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142511040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/scene/scene_1407fff00.h"
#include "americas/src/sub_story/game/control/control_140c19100.h"
#include "americas/src/sub_story/game/animation/animation_14136d220.h"
#include "americas/src/sub_story/game/vfx/vfx_1414c0980.h"
#include "americas/src/sub_story/game/vfx/vfx_1414c10d0.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"

void sub_142511040(uint32_t a1, void *a2, void *a3, float a4)
{
    uint32_t v1, v3, v4, v12, v14, v15, v16, v24;
    struct s_142511040_32 *v2;
    void *v5, *v13;
    uint128_t v6;
    struct s_142511040_33 *v7, *v8, *v9;
    struct s_142511040_34 *v10;
    struct s_142511040_35 *v11;
    uint64_t v17, v18, v19, v20;
    struct s_142511040_36 *v21;
    struct s_142511040_37 *v22;
    struct s_1400aec80_0 *v23;
    bool v25;
    uint128_t local_88;
    uint128_t local_78;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)a2;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint128_t *)a3;
    v7 = (struct s_142511040_33 *)sub_140c19100(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    v8 = (void *)v7 + 16;
    v9 = v7 != NULL ? v8 : v7;
    if (v7 == NULL) {
        return;
    }
    v10 = (struct s_142511040_34 *)sub_1414c0ba0(v8);
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_142511040_35 *)sub_142e7cc60(v10->f0x0_32, v10->f0x8_64, 0x8130a6d3);
    if (v11 == NULL) {
        return;
    }
    v12 = v11->f0x0_32;
    v13 = (void *)v11->f0x8_64;
    v14 = v12 << 4;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v15 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) break;
            v16 = v15 + 1;
            if (v14 == v16) {
                v15 = v14;
                break;
            }
            v15 = v16;
        }
    }
    v17 = (uint64_t)(v12 & 0xfffffff) * 272;
    v18 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4);
    if (v18 == v17) {
        return;
    }
    v19 = v17 + 16;
    v20 = v18 + 16;
    do {
        v21 = (struct s_142511040_36 *)sub_1414c10d0(v9->f0x0_32, v9->f0x8_64, *(uint64_u *)(v13 + v20 + 8));
        if (v21 != NULL) {
            v22 = (struct s_142511040_37 *)v21->f0x8_64;
            if ((v22->f0x2a2_8 & 0x20) == 0) {
                v23 = *(ptr_u *)&g_14ab6c900;
                local_78 = v6;
                local_88 = v6;
                sub_1407fff00(v23, v22, &local_88, &local_78, a4, a4, 0, 0);
            }
        }
        if (v15 == v14) {
            v24 = v14;
            goto continue_b27;
        }
        v24 = v15 + 1;
        for (;;) {
            v25 = v24 == v14;
            if (v24 >= v14) {
                if (v25) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) goto continue_b27;
            v24 = v24 + 1;
        }
        v24 = v14;
    continue_b27:
        v20 = (uint64_t)(v24 >> 4) * 272 + (uint8_t)(v24 << 4) + 16;
        v15 = v24;
    } while (v20 != v19);
    return;
}
