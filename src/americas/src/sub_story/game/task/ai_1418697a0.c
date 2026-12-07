#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1418697a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/script/script_1400c7190.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_14075f820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/system/system_140b09710.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/camera/camera_140f64a30.h"
#include "americas/src/sub_story/game/script/script_141f951c0.h"
#include "americas/src/sub_story/game/script/script_141f95220.h"
#include "americas/src/sub_story/game/script/script_141f95260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aaee0.h"

int8_t sub_1418697a0(void)
{
    sub_1418697b0();
    return 1;
}

void sub_1418697b0(void)
{
    struct s_1418697b0_32 *v1;
    uint32_t v2, v3, v6, v8, v10, v13, v16, v18, v23, v24, v25;
    int32_t v4, v7;
    uint128_t v5, v19, v20, v21, v22;
    struct s_1418697b0_33 *v9;
    void *v11, *v12;
    struct s_1418697b0_34 *v14;
    struct s_1418697b0_35 *v15;
    struct s_1418697b0_36 *v17;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    sub_144f8c5c0(&local_98);
    v1 = *(ptr_u *)&g_1499ab038;
    v2 = v1->f0x10_32;
    v3 = v1->f0xc_32;
    v4 = (int32_t)v2 > 8 ? v2 >> 3 : (uint32_t)(v2 != 0);
    if ((uint8_t)sub_1400c7190() != 0) {
        *(uint32_u *)&g_147c1efb0 = 0;
        v4 = v2;
    }
    if (v4 < 1) {
        return;
    }
    v5 = local_98;
    v6 = *(uint32_u *)&g_147c1efb0;
    v7 = 0;
    v8 = v4 + 1;
    do {
        if (v6 >= v3) {
            *(uint32_u *)&g_147c1efb0 = 0;
            v6 = 0;
        }
        v9 = *(ptr_u *)&g_1499ab038;
        v10 = v6 & 0x1ffff;
        v11 = (void *)v9->f0x0_64;
        if (((v11 == NULL) | ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & v9->f0x30_32) != 0)) != 0) goto continue_b30;
        v12 = (void *)(*(uint64_u *)(v11 + v10 * v9->f0x8_32 + 8) & 0xfffffffffffffff0);
        if (*(uint8_t *)(v12 + 48) != 4 || *(int8_t *)(v12 + 49) < 0) goto continue_b30;
        if ((~*(uint32_u *)(v12 + 164) & 0x7ffe) != 0) {
            v13 = *(uint32_u *)(v12 + 160);
            if ((uint8_t)sub_144d9d7a0((uint16_t)v13, v13 >> 16) != 0) {
                v14 = (struct s_1418697b0_34 *)sub_144f57850(v13);
                if (v14 == NULL) goto L_b25;
                v15 = (struct s_1418697b0_35 *)v14->f0x188_64;
                if ((uint8_t)sub_140006170(v15->f0xec_32) != 0) goto continue_b30;
                if ((uint8_t)sub_142664bc0(v15->f0xb6_8) != 0) goto continue_b30;
                if ((uint8_t)sub_141f951c0(v15) != 0) goto continue_b30;
                if ((uint8_t)sub_141f95220(v15) != 0) goto continue_b30;
                if ((uint8_t)sub_140e00190(v15->f0xb0_16) != 0) goto continue_b30;
                if ((uint8_t)sub_141f95260(v15->f0x8_32) != 0) goto continue_b30;
                if ((uint8_t)sub_142664bc0(v15->f0xb7_8) != 0) goto continue_b30;
                if ((uint8_t)sub_142664bc0(v15->f0xbd_8) != 0) goto continue_b30;
                if ((uint8_t)sub_142664bc0(v15->f0xbe_8) != 0) goto continue_b30;
                if ((uint8_t)sub_142664bc0(v15->f0xbf_8) == 0) goto L_b25;
                goto continue_b30;
            }
        }
        v16 = *(uint32_u *)(v12 + 204);
        if ((uint8_t)sub_1455aaee0(&g_14a024230, v16) != 0) {
            v17 = (struct s_1418697b0_36 *)sub_144ded1e0(&g_14a024230);
            v18 = v16 & 0x3fffff;
            if ((*(uint8_t *)(v17->f0x18_64 + ((uint64_t)(v18 == 0x3fffff ? 0xffffffff : v18) << 1)) & 0x78) != 0) goto continue_b30;
        }
    L_b25:
        local_b8 = *(uint128_t *)(v12 + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v19 = v_fsub32x4(local_a8, v5);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        ((void (*)(FD_ANYARGS))sub_14509c710)(*(uint8_t *)(v12 + 256),   &v22);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > as_f32((uint32_t)v22) * as_f32((uint32_t)v22))) goto continue_b30;
        sub_140b09af0(*(uint64_u *)&g_14ab5d000, v12, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1);
        if ((*(uint8_t *)(v12 + 176) & 1) == 0) {
            sub_140004b40(&g_147c1cc70);
            sub_14509d570(&g_147c1cc48, v12, v22);
            sub_144d9dab0(&g_147c1cc70);
        }
        v23 = *(uint32_u *)&g_147c1efb0;
        if (v7 > 98) {
            *(uint32_u *)&g_147c1efb0 = v23 + 1;
            break;
        }
        v6 = v23;
        v7 = v7 + 1;
    continue_b30:
        v24 = v6 + 1;
        v25 = v8 - 1;
        *(uint32_u *)&g_147c1efb0 = v24;
        v6 = v24;
        v8 = v25;
    } while (v8 > 1);
    return;
}
