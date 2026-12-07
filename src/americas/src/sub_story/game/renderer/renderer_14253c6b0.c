#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14253c6b0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbd90.h"
#include "americas/src/sub_story/game/vfx/vfx_142516c90.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int8_t sub_14253c6b0(struct s_14253c6b0_0 *a1, struct s_14253c6b0_1 *a2, struct s_14253c6b0_2 *a3)
{
    uint64_t v1, v3, v4, v7, v9, v19;
    struct s_14253c6b0_33 *v2;
    struct s_14253c6b0_34 *v5;
    struct s_14253c6b0_36 *v6;
    uint16_t v8, v18;
    uint32_t v10, v14;
    struct s_14253c6b0_37 *v11;
    struct s_14253c6b0_38 *v12;
    struct s_14253c6b0_40 *v13;
    struct s_14253c6b0_41 *v15;
    struct s_14253c6b0_42 *v16;
    struct s_14253c6b0_44 *v17;
    int16_t v20;
    void *v21;
    uint8_t v22;
    uint128_t v23, v24, v25, v26, v27;
    uint128_t local_48;

    v1 = a2->f0x20_64;
    v2 = *(ptr_u *)&g_14a9b33c0;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = *(ptr_u *)(v5->f0x8_64 + 32);
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v7 = v1 >> 32;
                if ((uint16_t)(v1 >> 32) != 0xfffe && v6->f0x10_8 == 6) {
                    v8 = (uint16_t)sub_1403dc2f0(v5, v7);
                    if (v8 == 0xffff) {
                        v4 = 0;
                        goto L_b10;
                    }
                    if (v8 >= v6->f0x9a_16) {
                        v4 = 0;
                        goto L_b10;
                    }
                    v6 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)v8 << 3));
                    if (v6 == NULL) {
                        v4 = 0;
                        goto L_b10;
                    }
                }
                v9 = v1 >> 48;
                v4 = VCALL(v6, 9)(v6, v9 == 0xffff ? 0 : (uint32_t)v9)   & 0xffff;
            }
        }
    }
L_b10:
    if (v4 != v2->f0x148_64 && v4 != v2->f0x150_64 && v4 != v2->f0x158_64 && v4 != v2->f0x160_64 && v4 != v2->f0x168_64 && v4 != v2->f0x170_64) {
        return 0;
    }
    v10 = a3->f0x9c_32;
    v11 = (struct s_14253c6b0_37 *)sub_144e25990(v10);
    v12 = (struct s_14253c6b0_38 *)sub_144db7a10(v10);
    if (((v12 == NULL) | (v11 == NULL)) != 0) {
        return 0;
    }
    v13 = *(ptr_u *)(a1->f0x60_64 + 40);
    if (v13 == NULL) {
        return 0;
    }
    v14 = a1->f0xf0_32;
    if (v14 == -1) {
        return 0;
    }
    if (v14 >= v13->f0x118_16) {
        return 0;
    }
    v15 = *(ptr_u *)(v13->f0x110_64 + ((uint64_t)v14 << 3));
    if (v15 == NULL) {
        return 0;
    }
    v16 = (struct s_14253c6b0_42 *)v15->f0x28_64;
    if (v16 == NULL || *(uint32_u *)(v16->f0x10_64 + 8) != 0x7ee6caa1) {
        return 0;
    }
    v17 = (struct s_14253c6b0_44 *)v11->f0x18_64;
    v18 = (uint16_t)sub_140193d70(v17, v1, 1);
    if (v18 == 0xffff) {
        return 0;
    }
    v19 = (uint32_t)((uint64_t)v18 * 5) << 4;
    v20 = *(uint16_u *)(*(uint64_u *)(v17->f0x1a8_64 + 40) + v19 + 72);
    if (v20 != -1) {
        v21 = (void *)v12->f0x128_64;
        v22 = 1;
        if (v21 == NULL || !((*(uint32_u *)(v21 + ((uint64_t)((uint32_t)v20 >> 5) << 2)) >> ((uint32_t)(uint16_t)v20 & 0x1f)) & 1)) {
            return v22;
        }
        sub_140cdbd90(&local_48, a3, (uint16_t)v20, 0);
        v23 = local_48;
        v24 = v_fsub32x4(v23, *(uint128_u *)a2);
        v25 = v_fmul32x4(v23, v23);
        v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        return (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v_shuffle32x4(v25, v25, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    return 0;
}
