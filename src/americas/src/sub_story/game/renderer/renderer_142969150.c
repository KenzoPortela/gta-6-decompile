#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142969150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14053c220.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/vfx/pedFpsLight.h"
#include "americas/src/sub_story/game/renderer/renderer_142968fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4af0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142969150(struct s_142969150_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v9;
    uint128_t v2, v3, v4, v17;
    uint64_t v5, v10;
    struct s_145302dc0_1 *v6;
    struct s_142969150_34 *v7;
    struct s_142969150_35 *v8;
    void *v11, *v12, *v14;
    float v13, v16, v18;
    bool v15, v19;
    uint32_t local_274;
    uint8_t local_270[17];
    uint8_t local_258[104];

    if (a1->f0x121_8 != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x320_64 != 0 && v1 <= a1->f0x340_32) {
        v2 = v_fsub32x4(*(uint128_t *)((void *)a1 + 816), *(uint128_u *)a2);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 25.0f)) goto L_b18;
    }
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_258[32] = *(uint128_t *)a2;
    *(uint64_u *)&local_258[48] = 0;
    *(uint8_t *)&local_258[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)&g_14ab7716c;
    *(uint32_u *)&local_258[88] = 109;
    *(uint128_u *)&local_258[72] = 0;
    *(uint128_u *)&local_258[60] = 0;
    *(uint32_u *)&local_258[68] = 0x2000000;
    *(uint32_u *)&local_258[92] = 2;
    *(uint64_u *)&local_270[8] = 0;
    *(uint8_t *)&local_270[16] = 1;
    *(ptr_u *)local_270 = (void *)&g_14655d240;
    *(uint64_u *)&local_258[96] = v5;
    sub_145024b40(local_258, local_270);
    v6 = *(ptr_u *)&local_270[8];
    if (a1->f0x320_64 != (uint64_t)v6) {
        sub_145302dc0((void *)a1 + 800, v6);
        v7 = (struct s_142969150_34 *)a1->f0x320_64;
        if (v7 != NULL) {
            v8 = (struct s_142969150_35 *)sub_144f93d60(v7->f0x24_32, v7->f0x28_64, 89);
            if (v8 != NULL) {
                v9 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
                if ((uint8_t)sub_144e72530(v9) == 0) {
                    v10 = sub_142b0a860(v8->f0x10_64);
                } else {
                    v10 = sub_142b0a860(v8->f0x28_64);
                }
                if ((uint8_t)sub_144e72530(v9) == 0) {
                    sub_140019da0(v8->f0x18_32, &local_274);
                    goto L_b16;
                }
                sub_140019da0(v8->f0x30_32, &local_274);
                goto L_b16;
            }
        }
        v10 = sub_1435c4af0();
        local_274 = 0;
    L_b16:
        v11 = (void *)a1 + 296;
        sub_140a22250(v11, v10);
        sub_140864100(v11, local_274);
        v12 = (void *)a1 + 480;
        sub_140a22250(v12, v10);
        sub_140864100(v12, local_274);
    }
    *(uint128_t *)((void *)a1 + 816) = *(uint128_t *)a2;
    a1->f0x340_32 = v1 + 2000;
    a4 = __clobbered_xmm3;
L_b18:
    v13 = a1->f0x1d4_f32;
    v14 = (void *)a1 + 296;
    v15 = f32_unordered(v13, 0.0f);
    if (f32_lessgreater(v13, 0.0f) || v15) {
        v16 = *(float_u *)&g_14abbef4c * 1000.0f / v13;
        v17 = ~(uint128_t)(uint32_t)-(int32_t)(v16 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32);
    } else {
        v18 = *(float_u *)&g_14694b0b0;
        v19 = f32_unordered(v18, 0.0f);
        if (f32_lessgreater(v18, 0.0f) || v19) {
            v17 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c * 1000.0f / v18);
        } else {
            v17 = 0x3f800000;
        }
    }
    sub_140864630(v14, v17, 0, a4);
    return;
}
