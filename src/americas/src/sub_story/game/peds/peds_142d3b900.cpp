#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3b900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/script/script_1419cdaa0.h"
#include "americas/src/sub_story/game/task/ai_142d2f2f0.h"
#include "americas/src/sub_story/game/task/ai_142d2f740.h"
#include "americas/src/sub_story/game/task/ai_142d2fd30.h"
#include "americas/src/sub_story/game/peds/peds_142d3b760.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

uint64_t class_146372830::vf11(struct s_1400016d0_33 *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d3b900_32 *v1;
    uint32_t v2, v17, v18, v19, v21, v22, v23, v24, v25, v37;
    uint128_t v3, v10, v11, v12, v13, v14;
    void *v4, *v9, *v39, *v40;
    uint64_t v5, v6, v27, v28, v30, v32, v33, v34, v35, v38;
    float v7, v15;
    struct s_142d3b900_33 *v8;
    struct s_142d3b900_34 *v16;
    struct s_14194ab90_0 *v20;
    struct s_142d3b900_35 *v26;
    struct s_1400ff2c0_3 *v29;
    struct s_142d3b900_36 *v31;
    bool v36;
    uint128_t local_110;
    uint8_t local_fc[12];
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[44];

    v1 = (struct s_142d3b900_32 *)sub_142d2f2f0(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_d8, &local_e8);
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = local_e8;
    v4 = (void *)v1->f0x20_64;
    *(ptr_u *)&local_fc[4] = this;
    v5 = (uint64_t)v2 << 3;
    v6 = 0;
    v7 = 3.4028235e38f;
    v8 = NULL;
    do {
        v9 = *(ptr_u *)(((char *)(v4)) + v6);
        if (v9 == NULL) goto continue_b7;
        VCALL(v9, 5)(v9, local_c8);
        v10 = *(uint128_t *)local_c8;
        v11 = v_fcmp_oeq32x4(v10, 0);
        if ((~(uint8_t)movemask32x4(v11) & 7) == 0) goto continue_b7;
        v12 = v_fsub32x4(v10, v3);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        if (v7 > v15) {
            v8 = (struct s_142d3b900_33 *)VCALL(v9, 7)(v9, v11);
            v7 = v15;
        }
    continue_b7:
        v6 = v6 + 8;
    } while (v5 != v6);
    if (v8 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v8->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_c8)));
    sub_140fc9250(((struct s_1400ff690_0 *)(local_c8)), v8);
    v16 = ((struct s_140308e40_1 *)(*(ptr_u *)&local_fc[4]));
    v17 = v16->f0x28_32;
    v18 = (uint32_t)sub_142d2fd30(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xcfd9167a, 0xffffffff);
    v19 = v18 < 4 ? v18 : v17;
    v20 = (struct s_14194ab90_0 *)sub_1419cdaa0(v19, a2, ((struct s_1401013c0_1 *)(local_c8)), 1);
    if (v20 == NULL) {
        return 0;
    }
    v21 = v16->f0x2c_32;
    sub_142d2f740(((void *)(a3->f0x0_64)), a3->f0x8_32, local_fc, 0x81a9d57d, 0);
    v22 = *(uint32_u *)local_fc;
    if (v22 != 0) {
        v23 = v22;
    } else {
        sub_142d2f740(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_ec, 0xb2b34906, 0);
        v24 = local_ec;
        *(uint32_u *)local_fc = v24;
        v25 = v24 != 0 ? v24 : v21;
        if (v25 == 0) goto L_b16;
        v23 = v25;
    }
    v26 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
    v27 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v26->f0xb8_64)), v26->f0xc0_16, v23)));
    if (v27 != 0) {
        sub_14194ab90(v20, v27);
    } else {
        v28 = sub_142f87dd0(v19);
        v29 = (struct s_1400ff2c0_3 *)sub_144fa4640(*(uint32_u *)&local_c8[40]);
        local_110 = 0;
        v30 = ((uint64_t)(sub_1418b7e20(v26, a2, v29, v23, (uint32_t)v28, __unset(stack_30), __unset(stack_38))));
        if (v30 != 0) {
            sub_14194ab90(v20, v30);
        }
    }
L_b16:
    v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v32 = v31->f0x20_64;
    for (;;) {
        if ((uint32_t)v32 == 0x1fffe) break;
        v33 = (uint64_t)(uint32_t)v32 << 2;
        v34 = (*(uint32_u *)(v31->f0x28_64 + v33) & 0x1ffff) | (v32 & 0xffffffff00000000);
        v35 = atomic_cas64((uint64_t)&v31->f0x20_64, v32, v34);
        v36 = v32 == v35;
        if (v32 == v35) {
            v37 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
            v38 = v31->f0x28_64 + v33;
            *(uint32_u *)v38 = *(uint32_u *)v38 | v31->f0x30_32;
            v39 = (void *)v31->f0x0_64;
            if (v39 == NULL) break;
            v40 = ((char *)(v39)) + v31->f0x8_32 * (uint32_t)v32;
            if (v31->f0x18_64 != 0) {
                sub_14004c030(v31, v40);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v40))->ctor(8, v20);
            return (uint64_t)v40;
        }
        v32 = v36 ? v32 : v35;
    }
    __trap("bp");
}
