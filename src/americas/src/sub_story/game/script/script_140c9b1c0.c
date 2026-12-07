#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c9b1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/scene/scene_140c9b460.h"
#include "americas/src/sub_story/game/weapons/weapons_140c9b490.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/script/script_1454b2fc0.h"

int8_t sub_140c9b1c0(void)
{
    sub_1454b2fc0();
    sub_140c9b1f0();
    sub_145044560(&g_14aa56410);
    return 1;
}

void sub_140c9b1f0(void)
{
    uint32_t v1, v4, v15, v21, v23;
    uint128_t v2, v5, v11, v12, v13, v14;
    struct s_1407e7cc0_0 *v3;
    uint64_t v6, v8, v9, v19, v22;
    struct s_140c9b1f0_32 *v7;
    struct s_140c9b1f0_33 *v10;
    float v16, v17, v18, v20;
    uint8_t local_928[88];
    uint32_t local_8d0;
    uint32_t local_8cc;
    uint128_t local_8c8;
    uint128_t local_8b8;
    uint128_t local_8a8;
    uint8_t local_898[2048];

    v1 = *(uint32_u *)&g_14a94378c;
    *(uint32_u *)&g_14aa55bec = 0;
    *(uint8_t *)&g_14aa55ff8 = 0;
    *(uint32_u *)&g_14aa55ff0 = v1;
    sub_144ec37c0(&local_8a8);
    v2 = *(uint32_u *)&g_14aa55ff4;
    v3 = *(ptr_u *)&g_14a9ec940;
    local_8d0 = 256;
    local_8cc = 384;
    v4 = (uint32_t)sub_1453e2820(v3, &local_8a8, v2, local_898, 256, &local_8cc, &local_8d0, 0);
    if (v4 == 0) {
        return;
    }
    v5 = local_8a8;
    v6 = *(uint8_t *)&g_1499fc7ec;
    v7 = *(ptr_u *)&g_14abbe8c8;
    v8 = *(uint32_u *)&g_14aa55bec;
    *(uint64_u *)&local_928[80] = *(uint8_t *)&g_1499fc7cc;
    *(uint64_u *)&local_928[72] = *(uint8_t *)&g_1499fc7dc;
    v9 = 0;
    do {
        v10 = (struct s_140c9b1f0_33 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_928 + (v9 << 3) + 144) - 1780));
        local_8c8 = *(uint128_t *)((void *)v10 + 112);
        sub_144dc3790(&local_8c8, &local_8b8);
        v11 = v_fsub32x4(local_8b8, v5);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (v10->f0xfa_8 == 1) {
            v15 = v10->f0x9c_32;
            v16 = *(float_u *)(g_1499fc7c0 + (*(uint64_u *)&local_928[80] << 2));
            v17 = *(float_u *)(g_1499fc7d0 + (*(uint64_u *)&local_928[72] << 2));
            if ((uint8_t)sub_140c9b490(v15) == 0) {
                if (!(v17 * v17 > as_f32((uint32_t)v14))) {
                    v18 = v16 * v16;
                    v19 = sub_140c9b460(v15);
                    if (!(v18 > as_f32((uint32_t)v14)) || (uint8_t)v19 == 0) goto continue_b5;
                }
            }
        } else {
            v20 = *(float_u *)(g_1499fc7e0 + (v6 << 2));
            if (!(v20 * v20 > as_f32((uint32_t)v14))) goto continue_b5;
        }
        v21 = v8 + 1;
        *(uint32_u *)&g_14aa55bec = v21;
        v22 = ((uint64_t)(uint32_t)v8 << 2) + (uint64_t)g_14aa55bf0;
        *(uint32_u *)v22 = 0x1ffff;
        v23 = (uint32_t)(((uint64_t)v10 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        *(uint32_u *)v22 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
        v8 = v21;
    continue_b5:
        v9 = v9 + 1;
    } while (v4 != v9);
    return;
}
