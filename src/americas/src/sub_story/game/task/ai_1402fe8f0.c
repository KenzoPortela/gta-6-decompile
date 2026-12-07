#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402fe8f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/stats/stats_141ba9070.h"
#include "americas/src/sub_story/game/peds/peds_141ba91c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/peds/peds_1456b1620.h"
#include "americas/src/sub_story/game/peds/peds_1456b1630.h"
#include "americas/src/sub_story/game/network/network_145857530.h"

int8_t sub_1402fe8f0(struct class_1466cd260 *a1, uint32_t a2)
{
    struct s_1402fe8f0_33 *v1;
    uint32_t v2, v6, v7;
    struct s_1402fe8f0_34 *v3;
    uint64_t v4, v5, v12;
    uint128_t v8, v9, v10, v11;
    struct s_1402fe8f0_35 *v13;
    uint8_t v14;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    sub_145857530(a1);
    v1 = (struct s_1402fe8f0_33 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0) {
        return 0;
    }
    v2 = (int16_t)v1->f0x6e8_16;
    for (;;) {
        if ((int32_t)v2 >= (int32_t)sub_144eb6c10((void *)v1 + 1488)) break;
        v3 = (struct s_1402fe8f0_34 *)sub_144eb7050((void *)v1 + 1488, v2);
        if (v3 == NULL) goto continue_1402fe970;
        if ((v3->f0xe_8 & 0x20) == 0 || v3->f0x14_32 == a2) goto continue_1402fe970;
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        a1->f0xc4_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v5 & 0x7fff) * 0.051879883f) + 800;
        v6 = v1->f0x6ec_32;
        if (v6 == 0) {
            sub_14522a010((void *)v1 + 1488);
            v7 = v1->f0x6ec_32;
        } else {
            v7 = v6;
        }
        a1->f0xc0_32 = v7;
        v8 = *(uint128_u *)v3;
        local_78 = *(uint128_t *)(a1->f0x8_64 + 112);
        sub_144dc3790(&local_78, &local_58);
        v9 = v_fsub32x4(v8, local_58);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (!(6400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) {
            v12 = 0;
        } else {
            v12 = sub_141ba9070(a1);
        }
        a1->f0xbd_8 = v12;
        v13 = (struct s_1402fe8f0_35 *)sub_14509acd0((void *)v1 + 1488, v2);
        if (v13 != NULL && v13->f0x1b_8 != 0) {
            v14 = (v3->f0x10_32 >> 11) & 1;
            sub_1456b1630(a1, local_68, (void *)v1 + 1488, v2);
            ((void (*)(FD_ANYARGS))sub_141ba91c0)(a1, v3, local_68, v14,   &v13);
        }
        sub_1456b1620(a1, 1);
        return 1;
    continue_1402fe970:
        v2 = v2 + 1;
    }
    return 0;
}
