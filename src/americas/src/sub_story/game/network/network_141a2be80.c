#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a2be80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/physics/physics_14032cef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794c30.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/animation/animation_1435f29d0.h"
#include "americas/src/sub_story/game/script/script_1453c6360.h"
#include "americas/src/sub_story/game/audio/audio_14545bd70.h"

void sub_141a2be80(void)
{
    void *v1, *v8;
    float v2;
    uint128_t v3, v4, v5, v6, v7;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = *(float_u *)&g_14a184010 + *(float_u *)&g_14abbef4c;
    *(float_u *)&g_14a184010 = v2;
    if (!(2.0f > v2)) {
        local_28 = *(uint128_t *)(v1 + 112);
        sub_140e7f930(&local_38, &local_28);
        v3 = v_fsub32x4(local_38, *(uint128_u *)&g_14a184020);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        if ((v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6), u128(0x41a0000041a00000, 0x41a0000041a00000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v8 = *(ptr_u *)&g_14a9e88c0;
            local_18 = local_38;
            if ((uint8_t)sub_14545bd70(v8, &local_18, 200.0f) != 0) {
                *(uint32_u *)&g_14a184010 = 0;
                *(uint128_t *)&g_14a184020 = local_38;
                sub_141a2bfa0(&local_38);
            }
        }
    }
    return;
}

void sub_141a2bfa0(void *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_141a2bfa0_32 *v3;
    void *v4;
    uint128_t v5, v6, v7;
    uint8_t local_88[40];

    if (*(uint32_u *)&g_14a1e78c4 == 128) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)&g_14a184b52 + v1 * 3184;
            for (;;) {
                if (v3->f0xce_16 == 0xffff || v3->f0xa_32 != 0) goto continue_b7;
                v4 = (void *)v3 - 2834;
                if ((uint8_t)sub_14032cef0(v4) != 0 || v3->f0x0_8 != 0) goto continue_b7;
                v5 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)((void *)v3 + 238));
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 40000.0f) break;
            continue_b7:
                if (v1 == 127) {
                    if ((v2 & 1) != 0) goto L_b1;
                    return;
                }
                v3 = (void *)v3 + 3184;
                v1 = v1 + 1;
            }
            sub_1453c6360(v4);
            v1 = v1 + 1;
            v2 = 1;
        } while (v1 != 128);
    }
L_b1:
    sub_14014cfb0(local_88);
    *(uint128_t *)&local_88[16] = *(uint128_t *)a1;
    *(uint32_u *)&local_88[8] = 0x43480000;
    *(ptr_u *)local_88 = (void *)sub_1435f29d0;
    *(ptr_u *)&local_88[32] = (void *)&g_14a184010;
    sub_14038d060(local_88);
    return;
}
