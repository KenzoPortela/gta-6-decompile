#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fd92d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/peds/peds_1406b78b0.h"
#include "americas/src/sub_story/game/control/control_140786650.h"
#include "americas/src/sub_story/game/script/script_14085a420.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba20.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/peds/peds_143809360.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145038590.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"

void sub_140fd92d0(void *a1)
{
    sub_140fd92e0(a1 + 1952); return;
}

void sub_140fd92e0(struct s_140fd92e0_0 *a1)
{
    struct s_140fd92e0_32 *v1, *v15, *v17;
    struct s_140fd92e0_33 *v2;
    uint64_t v3;
    float v4, v20, v21, v22, v24;
    uint32_t v5, v6, v7, v8, v9, v16;
    uint128_t v10, v11, v19, v23, v26, v27, v28;
    v256_t v12, v25, v29;
    void *v13, *v14;
    struct s_140fd92e0_34 *v18;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (struct s_140fd92e0_32 *)a1->f0x40_64;
    v2 = (struct s_140fd92e0_33 *)sub_144f80af0(v1->f0x9c_32);
    if ((~a1->f0x48_8 & 3) == 0) {
        if (v2 == NULL || (v2->f0x668_8 & 1) == 0) {
            v3 = VCALL(v1, 25)(v1);
            v1 = (struct s_140fd92e0_32 *)a1->f0x40_64;
            if ((uint8_t)v3 == 0 && (v1->f0x36_8 & 6) == 0 && (v1->f0x31_8 & 0x41) == 0) {
                a1->f0x16d_8 = 0;
                if (a1->f0x16c_8 == 1) {
                    if (*(uint8_t *)sub_145038590(v1->f0x9c_32) == 0) {
                        a1->f0x16c_8 = 0;
                    } else {
                        sub_143809360(a1, __noarg, __noarg, __noarg);
                        if (a1->f0x16d_8 != 0) {
                            return;
                        }
                        v1 = (struct s_140fd92e0_32 *)a1->f0x40_64;
                    }
                }
                v4 = a1->f0x140_f32 * 0.0001f;
                v5 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v4), 4.0f, 1.0f)), 0, 32))));
                a1->f0x78_32 = v5;
                v6 = (uint8_t)sub_144ebbed0(v1) != 0 ? v5 : (v5 < 2 ? v5 : 5);
                a1->f0x78_32 = v6;
                v7 = a1->f0x74_32;
                if (v7 < v6) {
                    v8 = v7;
                    v9 = v6;
                } else {
                    v10 = *(uint128_t *)((void *)v1 + 112);
                    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v12 = *(v256_u *)((void *)v1 + 64);
                    a1->f0xa0_64 = v1->f0x60_64;
                    a1->f0xa8_64 = v1->f0x68_64;
                    *(v256_u *)((void *)a1 + 128) = v12;
                    v13 = (void *)a1 + 176;
                    *(uint128_t *)v13 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
                    v14 = (void *)a1 + 192;
                    *(v256_u *)v14 = v12;
                    a1->f0xe0_64 = a1->f0xa0_64;
                    a1->f0xe8_64 = a1->f0xa8_64;
                    *(uint128_u *)((void *)a1 + 240) = *(uint128_u *)v13;
                    sub_1453f82d0(v1, 0, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                    local_9c = 0;
                    v15 = (struct s_140fd92e0_32 *)a1->f0x40_64;
                    v16 = v15->f0x9c_32;
                    local_98 = *(uint128_t *)((void *)v15 + 112);
                    if ((uint8_t)sub_140786d20(&local_98, v16, &local_9c) != 0) {
                        sub_1413dba20(*(uint32_u *)(a1->f0x40_64 + 156), 1, 0);
                        v17 = (struct s_140fd92e0_32 *)a1->f0x40_64;
                        v18 = (struct s_140fd92e0_34 *)sub_144e98ba0(v17->f0x9c_32);
                        if (v18 == NULL) {
                            ((void (*)(FD_ANYARGS))sub_140786ca0)(v17->f0x20_64,   &v19);
                            v17 = (struct s_140fd92e0_32 *)a1->f0x40_64;
                            v20 = as_f32((uint32_t)v19);
                        } else {
                            v21 = v18->f0xe0_f32;
                            v20 = v18->f0xe4_f32;
                            v22 = *(float_u *)&g_14abbef4c;
                            if (!(v21 > v20)) {
                                if (!(v20 > v21)) goto L_b23;
                                v20 = f32_fma(v22, -0.25f, v20);
                                if (!(v21 > v20)) goto L_b23;
                            } else {
                                v20 = f32_fma(v22, 0.25f, v20);
                                if (!(v20 > v21)) goto L_b23;
                            }
                            v20 = v21;
                        L_b23:
                            v18->f0xe4_f32 = v20;
                        }
                        ((void (*)(FD_ANYARGS))sub_140786ce0)(v17->f0x20_64,   &v23);
                        v24 = (float)(int64_t)(uint64_t)a1->f0x78_32 * *(float_u *)&g_14abbef4c;
                        sub_14085a420(local_78, a1->f0x40_64, a1, local_9c, v20, (uint32_t)v23, v24, v24 * 5.0f);
                        v25 = *(v256_u *)local_78;
                        *(v256_u *)&a1->f0xe0_64 = *(v256_u *)&local_78[32];
                        *(v256_u *)v14 = v25;
                    }
                    a1->f0x74_32 = 0;
                    v8 = 0;
                    v9 = a1->f0x78_32;
                }
                v26 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(v8 + 1) / (float)(int64_t)(uint64_t)v9);
                local_88 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                sub_141530b60(&local_88, (void *)a1 + 128, (void *)a1 + 192, (void *)a1 + 256);
                a1->f0x74_32 = a1->f0x74_32 + 1;
                return;
            }
        }
    }
    a1->f0x74_32 = 0xffffffff;
    v27 = *(uint128_t *)((void *)v1 + 112);
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = *(v256_u *)((void *)v1 + 64);
    a1->f0x120_64 = v1->f0x60_64;
    a1->f0x128_64 = v1->f0x68_64;
    *(v256_u *)((void *)a1 + 256) = v29;
    *(uint128_t *)((void *)a1 + 304) = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27);
    return;
}
