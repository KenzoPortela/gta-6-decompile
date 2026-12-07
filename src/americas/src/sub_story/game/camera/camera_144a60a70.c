#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a60a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/camera/camera_1417ebe90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2130.h"
#include "americas/src/sub_story/game/network/network_141df8350.h"
#include "americas/src/sub_story/game/system/system_14208db30.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"

void sub_144a60a70(struct class_1466ccba0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v7, v8;
    struct s_144a60a70_32 *v3;
    struct s_144a60a70_33 *v5;
    uint128_t v6;
    bool v9;
    uint32_t local_78;
    uint8_t local_74[12];
    uint128_t local_68;
    uint128_t local_58;

    local_78 = a3;
    v1 = a1->f0x34_32;
    if (v1 <= a2) {
        return;
    }
    v2 = a2;
    v3 = (void *)a1 + (v2 << 6) + 72;
    v4 = v1;
    do {
        if (v3->f0x4_8 != 0) goto continue_b6;
        if (v3->f0x5_8 != 1) goto continue_b6;
        v5 = (struct s_144a60a70_33 *)sub_1417ebf80(*(uint32_u *)&g_14a9516a8, *(uint64_u *)&g_14a9516b0, v3->f0x0_32);
        if (v5 != NULL) {
            v6 = *(uint128_t *)((void *)v3 + 24);
            v7 = v5->f0x8_64;
            local_68 = *(uint128_t *)((void *)v3 + 40);
            local_58 = v6;
            v8 = sub_144a60b90(v7, &local_58, &local_68);
            sub_14055fef0(local_74);
            v9 = (uint8_t)v8 != 0;
            *(uint32_u *)local_74 = v9 ? (uint32_t)0x3bb36828 : 0x1a4f366e;
            *(uint32_u *)&local_74[4] = v9 ? (uint32_t)0x2e07d75b : 0xa8b51859;
            *(uint32_u *)&local_74[8] = (uint32_t)sub_144a60d10(a1->f0x8_64);
            sub_141df8350(v5, local_74, &local_78, 3);
            v3->f0x4_8 = 1;
            v4 = a1->f0x34_32;
        }
    continue_b6:
        v2 = v2 + 1;
        v3 = (void *)v3 + 64;
    } while (v2 < v4);
    return;
}

int8_t sub_144a60b90(uint64_t a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v9, v16;
    uint128_t v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15;
    struct s_144a60b90_32 *v8;
    uint8_t v17;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = a1 & 0xfffffffffffffff0;
    if (((v2 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a2;
    local_88 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_88, &local_58);
    local_98 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_98, &local_a8);
    v5 = local_a8;
    v6 = v_fsub32x4(local_58, v5);
    v7 = v_fmul32x4(v6, v6);
    if (15625.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
        return 0;
    }
    v8 = (struct s_144a60b90_32 *)sub_144edc640(*(uint32_u *)(v2 + 156));
    if (v8 != NULL) {
        v9 = sub_144dc06c0(v8->f0x20_32);
        v10 = v_fsub32x4(v4, v3);
        v11 = v_fmul32x4(v10, v10);
        v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = rsqrtps(v13);
        v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
        local_68 = local_a8;
        v16 = sub_14208db30(&local_68, v15);
        if ((uint8_t)v16 == 0) {
            v17 = 1;
        } else {
            local_78 = v_shuffle32x4(v5, v15, 0, 1, 2, 4);
            v16 = sub_1453e1030(&local_78);
            v17 = (uint8_t)v16 ^ 1;
        }
        return ((uint32_t)v9 > 9999) & v17;
    }
    return 0;
}

float sub_144a60d10(struct s_1417ec590_0 *a1)
{
    uint128_t v1;
    float v2;
    uint8_t local_9;

    local_9 = 0;
    v1 = sub_1417ec590(a1, &local_9);
    if (local_9 != 0) {
        v2 = 10.0f;
    } else {
        v2 = 1.5f;
    }
    return v2 + as_f32((uint32_t)v1);
}
