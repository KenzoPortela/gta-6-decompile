#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141914660.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/stats/stats_1404f4bb0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/frontend/frontend_143238de0.h"
#include "americas/src/sub_story/game/frontend/frontend_143238e00.h"
#include "americas/src/sub_story/game/stats/stats_143ddc350.h"
#include "americas/src/sub_story/game/network/network_143ddc4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"

int8_t sub_141914660(uint64_t a1, uint8_t a2, uint128_t a3)
{
    sub_141914670(__noarg, a2, a3);
    return 1;
}

void sub_141914670(uint64_t a1, uint64_t a2, uint128_t a3)
{
    uint64_t rax;
    uint8_t v1, v3, v4, v11, v12, v23, v26;
    void *v2;
    uint32_t v5, v9, v10, v15, v16, v17, v19;
    uint64_t v6;
    bool v7;
    int16_t v8;
    float v13, v14, v18, v22, v28;
    int32_t v20;
    uint128_t v21, v24, v25, v27, v29, v30;

    v1 = *(uint8_t *)&g_148012a2a;
    v2 = *(ptr_u *)&g_14a02d000;
    v3 = *(uint8_t *)&g_14abbe2e0;
    v4 = 1;
    *(uint8_t *)&g_148d7aa90 = v1;
    v5 = *(uint32_u *)v2;
    if (v3 != 0) {
        v6 = (rax & 0xffffffffffffff00) | v1;
    } else {
        v6 = sub_144f7b6a0();
        if ((uint8_t)v6 == 0) {
            v4 = *(uint8_t *)&g_14abbe2e1;
        }
    }
    v7 = v5 == 2;
    if (!v7 && v4 != 0) {
        return;
    }
    v8 = *(uint16_u *)&g_1498c16c8;
    *(uint8_t *)&g_148012a2a = 0;
    if (*(uint16_u *)&g_148d7aa94 != (uint16_t)v8) {
        v9 = *(uint32_u *)&g_1498c16cc;
        v10 = *(uint32_u *)&g_1498c16d0;
        *(uint32_u *)&g_148012a38 = 0;
        *(uint32_u *)&g_148012a3c = 0;
        *(uint32_u *)&g_148012a20 = v9;
        *(uint32_u *)&g_148012a24 = v10;
        v6 = 0;
    }
    v11 = *(uint8_t *)&g_1498c16ca;
    v12 = v11;
    if (v11 != 1) {
        if (*(uint8_t *)&g_148d7aa96 != 1) {
            v13 = 0.0f;
        } else {
            v14 = *(float_u *)&g_1498c16cc;
            *(uint32_u *)&g_148012a40 = *(uint32_u *)&g_146ada8b4;
            if (!(v14 > 0.999999f)) {
                v13 = 0.0f;
            } else {
                *(uint32_u *)&g_148012a34 = 0;
                v13 = 0.0f;
            }
        }
    } else {
        v15 = *(uint32_u *)&g_148012a34;
        *(uint32_u *)&g_148012a40 = *(uint32_u *)&g_146ada8b4;
        if (((v8 == 0) & (v15 != 0)) != 0) {
            v16 = v15;
            v17 = *(uint32_u *)((v7 ? (uint64_t)&g_14a958380 : (uint64_t)&g_14a958358) + 16);
            v13 = 1.0f;
            goto L_b16;
        }
        v13 = 1.0f;
    }
    v16 = *(uint32_u *)&g_148012a34;
    v17 = *(uint32_u *)((v7 ? (uint64_t)&g_14a958380 : (uint64_t)&g_14a958358) + 16);
    if (v8 >= 1) {
        v18 = 1.0f;
        goto L_b17;
    }
L_b16:
    if (*(int32_u *)&g_148012a38 >= (int32_t)v16) {
        v18 = 0.0f;
    } else {
        v18 = 0.0f;
    L_b17:
        if (v16 != 0) {
            v19 = *(uint32_u *)&g_148012a2c;
            v20 = *(uint32_u *)&g_148012a38 + v17;
            *(uint32_u *)&g_148012a38 = v20;
            ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(v19, insert128(a3, as_u32((float)v20 / (float)(int64_t)(uint64_t)v16), 0, 32),   &v21);
            v22 = *(float_u *)&g_148012a20;
            v12 = *(uint8_t *)&g_1498c16ca;
            v18 = f32_fma(as_f32((uint32_t)v21), v18 - v22, v22);
        }
    }
    if ((v12 & 1) == 0) {
        v13 = 0.0f;
    }
    v23 = *(uint8_t *)&g_148012a29;
    *(float_u *)&g_1498c16cc = f32_max_x86(v18, v13);
    if (v23 == 1) {
        *(uint32_u *)&g_1498c16cc = 0;
        *(uint8_t *)&g_148012a29 = 0;
    }
    v24 = sub_14073c0d0();
    v25 = sub_143ddc350(v24);
    v26 = ~(uint8_t)sub_143ddc4f0(v24);
    ((uint64_t (*)(FD_ANYARGS))sub_143238de0)(  &v27);
    v28 = *(float_u *)&g_1498c16cc;
    *(uint8_t *)&g_1498c16d5 = ((as_f32((uint32_t)v27) > 0.0f) | v26) & (v28 > 0.0f);
    *(uint8_t *)&g_1498c16e1 = 1;
    sub_143238e00(v17, v28);
    if (*(uint8_t *)&g_1498c16d5 == 1) {
        v29 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(1.7777778f > as_f32((uint32_t)v25))), (uint8_t)!(as_f32((uint32_t)v27) > 0.0f), 32, 8), 31), v_shuffle32x4(v25, 0x3fe38e3900000000, 0, 5, 6, 7), v_shuffle32x4(u128(0x3fe38e393fe38e39, 0x3fe38e393fe38e39), v27, 0, 4, 2, 3));
        v30 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fdiv32x4(v29, v_shuffle32x4(v_shuffle32x4(v29, v29, 1, 1, 3, 3), v24, 0, 4, 2, 3)));
        *(uint64_u *)&g_1498c16d8 = v_fmul32x4((uint128_t)*(uint64_u *)&g_1498c16cc, v_fcmp_uge32x4(v30, 0) & v_fmul32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    }
    *(uint8_t *)&g_1498c16d4 = 255;
    return;
}
