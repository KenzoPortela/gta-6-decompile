#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142761450.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/network/network_14068d920.h"
#include "americas/src/sub_story/game/network/network_14068d940.h"
#include "americas/src/sub_story/game/animation/animation_140a1c530.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/renderer/renderer_14326eb30.h"
#include "americas/src/sub_story/game/audio/audio_143bfbaf0.h"
#include "americas/src/sub_story/game/camera/camera_143e57e20.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145038660.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"

int8_t sub_142761450(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14abbef44;
    v2 = (uint32_t)sub_1427614a0();
    if (v2 > 8) {
        if (*(uint32_u *)&g_149dd7dd8 != 0) {
            return v2 == 10;
        }
    } else {
        *(uint32_u *)&g_149dd7ddc = (uint32_t)sub_144e4ba80();
        v1 = 0;
    }
    *(uint32_u *)&g_149dd7dd8 = v1;
    return v2 == 10;
}

int32_t sub_1427614a0(void)
{
    uint128_t v1, v2, v3, v4, v16;
    struct s_145254e00_0 *v5;
    struct s_1427614a0_32 *v6;
    uint32_t v7, v10, v11, v12, v14, v18, v19, v20, v21, v23;
    uint64_t v8, v13, v22;
    void *v9;
    uint8_t v15;
    struct s_1427614a0_34 *v17;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_144f2b0e0(&local_68);
    sub_144f8c5c0(&local_78);
    v1 = local_78;
    v2 = v_fsub32x4(local_68, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) >= 900.0f) {
        return 0;
    }
    v5 = (struct s_145254e00_0 *)sub_144ded1e0(&g_14a024230);
    local_88 = v1;
    if ((uint8_t)sub_145254e00(v5, &local_88, (__clobbered_r8 & 0xffffffffffff0000) | 120, 0) == 0) {
        return 1;
    }
    local_98 = v1;
    if ((uint8_t)sub_142663d00(&local_98) == 0) {
        return 2;
    }
    if ((uint8_t)sub_143e57e20() == 0) {
        if ((uint8_t)sub_14068d920() != 0) {
            if ((uint8_t)sub_14068d940() != 0) {
                return 3;
            }
        }
    }
    v6 = *(ptr_u *)&g_14abbe8c8;
    v7 = v6->f0xc_32;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = (void *)v6->f0x28_64;
        v10 = v6->f0x30_32;
        v8 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v9 + ((uint64_t)((uint32_t)v8 & 0x1ffff) << 2)) & v10) == 0) break;
            v11 = (uint32_t)v8 + 1;
            if (v7 == v11) goto L_b26;
            v8 = v11;
        }
    }
    v12 = v7;
    while ((uint32_t)v8 != v7) {
        v13 = v6->f0x0_64 + v6->f0x8_32 * (uint32_t)v8;
        v14 = *(uint32_u *)(v13 + 156);
        v15 = *(uint8_t *)(v13 + 48);
        if ((uint8_t)sub_144dd12a0(v15, v14, &local_9c) == 0) {
            v16 = 0;
        } else {
            v16 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v15 << 3)) + 8) + ((uint64_t)local_9c << 4));
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, 0)) & 7) == 0) {
            v17 = (struct s_1427614a0_34 *)sub_144e34680(v14);
            if (v17 != NULL) {
                if ((uint8_t)sub_145038660(v17->f0x10_64) == 0) {
                    return 4;
                }
                v12 = v6->f0xc_32;
            }
        }
        v18 = v8 + 1;
        v19 = v12 > v18 ? v12 : v18;
        v20 = v19 - 1;
        for (;;) {
            if (v20 == (uint32_t)v8) {
                v8 = v19;
                break;
            }
            v21 = (uint32_t)v8 + 1;
            if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v21 & 0x1ffff) << 2)) & v6->f0x30_32) == 0) {
                v8 = v21;
                break;
            }
            v8 = v21;
        }
    }
L_b26:
    v22 = ~*(uint64_u *)&g_148d7aa70;
    if ((v22 & *(uint64_u *)&g_1498e6410) != 0 || (v22 & *(uint64_u *)&g_1498e6420) != 0) {
        return 5;
    }
    if ((v22 & *(uint64_u *)&g_1498e6418) != 0) {
        return 5;
    }
    if ((v22 & *(uint64_u *)&g_148fdc4e8) != 0) {
        return 5;
    }
    if ((uint8_t)sub_14326eb30() == 0) {
        v23 = 6;
    } else if (*(uint8_t *)&g_147c1efb8 != 0) {
        v23 = 7;
    } else if ((uint8_t)sub_143bfbaf0() != 0) {
        v23 = 8;
    } else {
        v23 = (uint32_t)(*(int32_u *)&g_1498d7828 < 3) + 9;
    }
    return v23;
}
