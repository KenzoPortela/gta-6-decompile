#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fcce50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144f60150.h"

void sub_141fcce50(struct s_141fcce50_0 *a1)
{
    struct s_141fcce50_32 *v1;
    uint32_t v2, v8, v29;
    struct s_141a1fce0_0 *v3;
    struct s_141fcce50_35 *v4;
    struct s_141fcce50_34 *v5;
    struct s_141fcce50_33 *v6;
    uint64_t v7;
    uint128_t v9, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26;
    void *v10, *v14;
    float v22, v27, v28;
    uint8_t local_108[160];

    v1 = (struct s_141fcce50_32 *)sub_140b961d0(a1->f0x0_32);
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)a1->f0x4_32 < 0) {
        return;
    }
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        if (v1->f0x30_8 != 2) {
            return;
        }
        if ((uint8_t)sub_144f60150(v1) == 0) {
            return;
        }
        v3 = *(ptr_u *)&g_148fe1118;
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_141fcce50_35 *)sub_141a1fce0(v3, v2);
        if (v4 == NULL || v4->f0x19_8 != 1) {
            return;
        }
        v5 = (struct s_141fcce50_34 *)sub_1409672d0(v4);
    } else {
        v6 = (struct s_141fcce50_33 *)v1->f0x20_64;
        if (v6 == NULL) {
            return;
        }
        if ((v6->f0x9a_8 & 0x7f) != 2) {
            return;
        }
        v7 = sub_144e8f430((void *)v6 + 16, *(uint32_u *)&g_149e43fa4);
        if (v7 == 0) {
            return;
        }
        v5 = (struct s_141fcce50_34 *)(v7 + 8);
    }
    memcpy(local_108, a1, 160);
    if (v5->f0x4_32 == 0) {
        return;
    }
    v8 = 0;
    for (;;) {
        if (v8 != a1->f0x4_32) {
            sub_140e77940(local_108, v8, a1->f0x8_32);
            v9 = *(uint128_t *)&local_108[32];
            v10 = (void *)a1 + 32;
            v11 = v_fsub32x4(v9, *(uint128_u *)v10);
            v12 = v_fmul32x4(v11, v11);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) >= 0.09f)) {
                v13 = *(uint128_t *)&local_108[48];
                v14 = (void *)a1 + 48;
                v15 = v_fsub32x4(v13, *(uint128_u *)v14);
                v16 = v_fmul32x4(v15, v15);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) >= 0.09f)) {
                    v17 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)a1 + 64), *(uint128_u *)&local_108[64]), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    if (!(0.9f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) {
                        v19 = *(uint128_t *)&local_108[144];
                        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v21 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v20, v20, 1, 3), v19);
                        v22 = *(float_u *)&local_108[88];
                        v23 = v_shuffle64x2(v21, v21, 1, 2);
                        v24 = *(uint128_t *)((void *)a1 + 144);
                        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v26 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v25, v25, 1, 3), v24);
                        v27 = a1->f0x58_f32;
                        v28 = as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2));
                        if (!(0.5f > as_f32(as_u32(v22 - v28) & 0x7fffffff))) {
                            if (!(0.5f > as_f32((uint32_t)(insert128(v23, as_u32(as_f32((uint32_t)v23) - v27), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto L_b10;
                        }
                        if (v22 > v27) {
                            *(uint128_t *)v14 = v13;
                            sub_140e77c50(a1);
                            a1->f0x10_8 = (a1->f0x10_8 & 0xfe) | (*(uint8_t *)&local_108[16] & 1);
                        }
                        if (v28 > as_f32((uint32_t)v23)) {
                            *(uint128_t *)v10 = v9;
                            sub_140e77c50(a1);
                        }
                    }
                }
            }
        }
    L_b10:
        v29 = v8 + 1;
        if (v29 >= v5->f0x4_32) break;
        v8 = v29;
    }
    return;
}
