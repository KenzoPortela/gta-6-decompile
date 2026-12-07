#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145765180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140bc5950.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451c15c0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

int8_t sub_145765180(struct s_145765180_0 *a1)
{
    struct s_145765180_32 *v1;
    uint32_t v2, v5, v7, v8;
    struct s_145765180_33 *v3;
    void *v4;
    struct s_145765180_35 *v6;
    float v9;
    struct s_145765180_34 *v10;
    uint128_t v11, v12, v13;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (struct s_145765180_32 *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_145765180_33 *)sub_144fa1860(v2);
    if (v3 != NULL && (v3->f0xe59_8 & 0x10) != 0) {
        return 0;
    }
    if (a1->f0x108_32 == -1 || a1->f0x128_32 == -1) {
        return 0;
    }
    if (a1->f0x210_8 != 1) {
        return 0;
    }
    v4 = (void *)a1 + 304;
    if ((uint8_t)sub_1451c15c0(v4) == 0) {
        return 0;
    }
    local_48 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_48, &local_58);
    sub_1451bc7b0(v4, local_38, &local_58, &local_68);
    v5 = a1->f0x1a4_32;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)&g_14abbe8c8;
        v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
        if ((~v7 & v6->f0x30_32) == 0) {
            if ((v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0) {
                v8 = a1->f0x1a0_32 - 3;
                if (v8 <= 1) {
                    v9 = 1.0f;
                    v10 = (struct s_145765180_34 *)(uint64_t)v8;
                    v11 = v_fsub32x4(local_58, local_68);
                    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    if (!(v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))) {
                        return 0;
                    }
                    return 1;
                }
            }
        }
    }
    v10 = (struct s_145765180_34 *)sub_145238d70(v2);
    if (v10 == NULL || v10->f0x58_32 == -1 || v10->f0x5c_32 == 0xffff) {
        v9 = 9.0f;
    } else {
        v9 = *(float_u *)(g_146168478 + ((uint64_t)((v10->f0x74_8 & 0x20) == 0) << 2));
        v10 = (struct s_145765180_34 *)g_146168478;
    }
    v11 = v_fsub32x4(local_58, local_68);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
        return 1;
    }
    return 0;
}
