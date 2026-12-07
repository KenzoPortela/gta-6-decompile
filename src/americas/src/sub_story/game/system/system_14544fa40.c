#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14544fa40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/camera/camera_14049ba00.h"
#include "americas/src/sub_story/game/animation/animation_140a1c530.h"
#include "americas/src/sub_story/game/audio/audio_140a2d5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a744f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74a40.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/stats/stats_1412bce40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e5a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1435b8e30.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/physics/physics_1453808f0.h"

void sub_14544fa40(void)
{
    uint64_t v1, v4, v7, v8, v12;
    uint8_t v2, v3, v6, v10, v17, v18, v21;
    struct s_14544fa40_32 *v5;
    uint32_t v9, v15, v16;
    struct s_14544fa40_33 *v11;
    float v13;
    bool v14;
    struct s_145254e00_0 *v19;
    struct s_145254e00_0 *v20;
    uint8_t local_3a;
    uint8_t local_39;
    uint128_t local_38;
    uint128_t local_28;

    sub_140a2d5b0();
    v1 = sub_1453808f0(0);
    v2 = *(uint8_t *)&g_14abbe2e0;
    v3 = 2;
    *(uint32_u *)&g_149588ae0 = v1;
    if (v2 != 0) {
        v4 = v1;
    } else {
        v4 = ((int8_t (*)(FD_ANYARGS))sub_144f7b6a0)(0);
        if ((uint8_t)v4 == 0) {
            v3 = *(uint8_t *)&g_14abbe2e1 << 1;
        }
    }
    v5 = *(ptr_u *)&g_1491884f8;
    v6 = (*(uint8_t *)&g_149588aec & 0xfc) | v3;
    *(uint8_t *)&g_149588aec = v6;
    *(uint32_u *)&g_149588ae8 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = v6;
    do {
        if (!(((uint32_t)v1 >> ((uint32_t)v7 & 0x1f)) & 1)) goto continue_b5;
        v11 = (struct s_14544fa40_33 *)v5->f0x318_64;
        v12 = v11->f0x0_64 + (v7 < v11->f0x8_16 ? v8 : 2160);
        v13 = *(float_u *)(v12 + 76);
        v14 = f32_unordered(v13, 0.0f);
        if (f32_lessgreater(v13, 0.0f)) {
            v15 = (uint32_t)1 << ((uint8_t)v7 & 0x1f);
        } else if (v14) {
            v15 = (uint32_t)1 << ((uint8_t)v7 & 0x1f);
        } else if (*(uint8_t *)(v12 + 72) == 1) {
            if (!(*(float_u *)(v12 + 68) > 0.0f)) {
                v15 = 0;
            } else {
                v15 = (uint32_t)1 << ((uint8_t)v7 & 0x1f);
            }
        } else {
            v15 = 0;
        }
        v16 = v9 | v15;
        *(uint32_u *)&g_149588ae8 = v16;
        if ((v10 & 1) != 0) {
            v17 = 1;
        } else {
            v17 = *(uint8_t *)(v12 + 93);
        }
        v18 = (v10 & 0xfe) | v17;
        *(uint8_t *)&g_149588aec = v18;
        v9 = v16;
        v10 = v18;
    continue_b5:
        v7 = v7 + 1;
        v8 = v8 + 144;
    } while (v7 != 16);
    if ((uint8_t)sub_145220e10() != 0) {
        *(uint32_u *)&g_149588ae4 = 0;
        *(uint32_u *)&g_1497df84c = v1;
        *(uint16_u *)&g_1497df83e = 257;
        *(uint8_t *)&g_1497df840 = 1;
        if (*(uint8_t *)&g_1497df844 == 1) {
            if ((uint8_t)sub_14049ba00() == 0) {
                if ((uint8_t)sub_144f862f0() == 0) {
                    if ((~*(uint64_u *)&g_148d7aa70 & *(uint64_u *)&g_1498e6410) == 0) {
                        v19 = (struct s_145254e00_0 *)sub_144ded1e0(&g_14a024230);
                        local_38 = *(uint128_t *)&g_1497df290;
                        if ((uint8_t)sub_145254e00(v19, &local_38, (__clobbered_r8 & 0xffffffffffff0000) | 8, 0) != 0) {
                            *(uint8_t *)&g_1497df848 = (~*(uint64_u *)&g_148d7aa70 & *(uint64_u *)&g_148d7aa78) == 0;
                        }
                    } else if (*(uint8_t *)&g_1497df846 == 1) {
                        v20 = (struct s_145254e00_0 *)sub_144ded1e0(&g_14a024230);
                        local_28 = *(uint128_t *)&g_1497df290;
                        *(uint8_t *)&g_1497df849 = (uint8_t)sub_145254e00(v20, &local_28, (__clobbered_r8 & 0xffffffffffff0000) | 8, 0);
                    }
                }
            }
        }
        *(uint8_t *)&g_14877dee4 = 1;
        *(uint8_t *)&g_1497df843 = 1;
    }
    *(uint16_u *)&g_1497df898 = 0;
    sub_140a2d5f0();
    if (*(uint8_t *)&g_1497df2f0 != 0) {
        v21 = 1;
    } else if (*(uint8_t *)&g_1497df844 == 1) {
        v21 = *(uint8_t *)&g_1497df846 ^ 1;
    } else {
        v21 = 0;
    }
    *(uint8_t *)&g_14877dee5 = v21;
    sub_140a2d8b0(&local_39, &local_3a);
    *(uint8_t *)&g_149588aec = (local_39 << 3) | ((*(uint8_t *)&g_149588aec & 0xe7) | (local_3a << 4));
    return;
}
