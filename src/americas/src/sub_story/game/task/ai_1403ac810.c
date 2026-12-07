#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/task/ai_1403acc10.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_14523a420.h"
#include "americas/src/sub_story/game/task/ai_14523a570.h"
#include "americas/src/sub_story/game/renderer/renderer_1453242e0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1403ac810(struct s_1403acb70_1 *a1, struct s_1403ac810_1 *a2, void *a3)
{
    float v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_68, &local_48);
    v1 = *(float_u *)&g_1477af064;
    v2 = v_fsub32x4(local_38, local_48);
    v3 = (uint128_t)as_u32(v1 * v1);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint8_t *)a3 = 1;
    } else {
        *(uint8_t *)a3 = 0;
        if (a2->f0x30_8 == 3) {
            if ((uint8_t)sub_1403ac8e0(a2) != 0) {
                return sub_1403acb70(a2, a1);
            }
        }
    }
    return 0;
}

int8_t sub_1403ac8e0(struct s_1403ac8e0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    struct s_1403ac8e0_32 *v3;
    struct s_1403ac8e0_33 *v4;
    struct s_1403ac8e0_34 *v5;
    uint64_t v6;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e23920(v1) != 0) {
        v2 = 0;
    L_b11:
        return v2;
    }
    v3 = (struct s_1403ac8e0_32 *)sub_144e371c0(v1);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144def740(v3->f0x10_32, 1) != 0) {
        return 0;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144e238f0)(v1, 1)   != 0) {
        return 0;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14523a420)(a1, 1)   == 0) {
        return 0;
    }
    v4 = (struct s_1403ac8e0_33 *)sub_144fdf400(a1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144f984b0(v4->f0x8_64, (uint16_t)v4->f0x6118_32) != 0) {
        if ((uint8_t)sub_1453242e0(v4) == 0) {
            v5 = (struct s_1403ac8e0_34 *)sub_144f01400(a1->f0x9c_32);
            if (v5 != NULL) {
                v6 = sub_1403ac990(v5->f0x68_64);
                v2 = (uint8_t)v6 ^ 1;
                goto L_b11;
            }
        }
    }
    return 0;
}

int32_t sub_1403ac990(struct s_1403ac9a0_0 *a1)
{
    return sub_1403ac9a0(a1);
}

int32_t sub_1403ac9a0(struct s_1403ac9a0_0 *a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return sub_1403accb0(a1->f0x9c_32, 512);
}

int32_t sub_1403ac9f0(struct s_1403ac9f0_0 *a1, struct s_144fc00c0_0 *a2)
{
    uint32_t v1, v6, v12;
    struct s_1403ac9f0_32 *v2;
    struct s_1403ac9f0_33 *v3;
    uint16_t v4;
    void *v5, *v8, *v10, *v14;
    uint64_t v7, v13;
    int64_t v9;
    struct s_1403ac9f0_35 *v11;
    struct s_1403ac9f0_36 *v15;
    struct s_140394a80_0 *v16;
    struct s_1403ac9f0_37 *v17;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1403ac9f0_32 *)sub_144f01400(v1);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_14abb6910;
        sub_1403acf50(&local_3c, v1);
        v4 = v3->f0xc8_16;
        if (v4 == 0) {
            return 0;
        }
        v5 = (void *)v3->f0xc0_64;
        v6 = local_3c;
        v7 = v4;
        v8 = v5;
        v9 = v4;
        do {
            v7 = v7 >> 1;
            v10 = v8 + v7 * 88;
            if (*(uint32_u *)v10 < v6) {
                v7 = ~v7 + v9;
                v8 = v10 + 88;
            }
            v9 = v7;
        } while (v9 > 0);
        if ((uint64_t)v8 == (uint64_t)v5 + (uint64_t)v4 * 88 || *(uint32_u *)v8 != v6) {
            return 0;
        }
        local_38 = *(uint128_u *)(v8 + 64);
        if ((uint8_t)sub_144fdf380(*(uint32_u *)(v2->f0x68_64 + 156), &local_38) != 0) {
            return 0;
        }
    }
    v11 = (struct s_1403ac9f0_35 *)sub_144fc04a0(v1);
    if (v11 != NULL) {
        if ((uint8_t)sub_14062e540(v11->f0x40_64, v11->f0x50_64, a2) != 0) {
            return 0;
        }
        v12 = a1->f0x9c_32;
    } else {
        v12 = v1;
    }
    v13 = sub_144da10f0(v12);
    if (v13 != 0) {
        v14 = (void *)(v13 + 288);
        if ((uint32_t)sub_144e92640(v14, 207) != -1) {
            if ((uint32_t)sub_144e92640(v14, 366) == -1) {
                return 0;
            }
        }
    }
    v15 = (struct s_1403ac9f0_36 *)sub_144dd7510(v12);
    if (v15 == NULL) {
        return sub_144f987b0(v12);
    }
    v16 = (struct s_140394a80_0 *)sub_144eb3780(v15->f0x9c_32);
    if (v16 != NULL) {
        v17 = (struct s_1403ac9f0_37 *)sub_140394a60(v16, a1);
        if (v17 != NULL && (v17->f0x33_8 & 8) != 0) {
            return 0;
        }
    }
    return sub_144f987b0(v12);
}

int32_t sub_1403acb70(struct s_1403acb70_0 *a1, struct s_1403acb70_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    void *v4;
    uint128_t local_28;

    if ((uint8_t)sub_14523a570(a1, a2) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    local_28 = *(uint128_t *)((void *)a1 + 112);
    if ((uint8_t)sub_1403acc30(&local_28, v1, a2, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e52860(a2->f0x9c_32) != 0) {
        v2 = sub_140082c90(a1, 50, a2);
        if ((uint32_t)v2 >= *(uint32_u *)&g_14abbef40) {
            return 0;
        }
    }
    v3 = sub_1403acc10(a1->f0x9c_32);
    if (v3 != 0) {
        v4 = (void *)(v3 + 496);
        v5 = sub_14534c2f0(v4, a2);
        return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
    }
    return 0;
}
