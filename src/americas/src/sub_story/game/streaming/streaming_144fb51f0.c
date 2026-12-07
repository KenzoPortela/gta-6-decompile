#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb51f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/task/ai_14013edf0.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/physics/physics_1409de5c0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5540.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"

int32_t sub_144fb51f0(uint128_t a1, float a2, void *a3)
{
    void *v1, *v2;
    uint128_t v3;
    float v4;
    bool v5;
    uint32_t v6;
    uint8_t local_49;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint32_t local_18;

    v1 = *(ptr_u *)&g_14765ed18;
    local_49 = 0;
    local_28 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    v2 = *(ptr_u *)v1;
    v3 = *(uint128_t *)v2;
    local_48 = *(uint128_t *)(v2 + 16);
    local_38 = v3;
    sub_144fb52c0(&local_38, &local_48, &local_18, a1, a2, &local_28, &local_49);
    v4 = as_f32(local_18);
    v5 = f32_unordered(v4, -1.0f);
    if (f32_lessgreater(v4, -1.0f) || v5) {
        *(uint8_t *)a3 = 1;
        if (local_49 != 1) {
            v6 = (uint8_t)f32_to_i32_trunc(f32_fma(v4, 255.0f, 0.5f));
        } else {
            v6 = (uint16_t)f32_to_i32_trunc(f32_fma(v4, 65535.0f, 0.5f));
        }
    } else {
        *(uint8_t *)a3 = 0;
        v6 = 0;
    }
    return v6;
}

void sub_144fb52c0(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v4, v5, v6, v8, v9, v12, v20, v21, v22, v23;
    struct s_144fb52c0_32 *v2;
    void *v3, *v15, *v16;
    uint64_t v7, v11, v13, v14;
    int32_t v10;
    uint32_t v17;
    struct s_144fb52c0_33 *v18;
    struct s_144fb52c0_34 *v19;
    uint32_t local_80;
    uint8_t local_7c[4];
    uint128_t local_78;

    v1 = *(uint128_t *)a1;
    v2 = *(ptr_u *)&g_14765ed20;
    v3 = (void *)a7;
    v4 = v_fsub32x4(*(uint128_t *)a2, v1);
    v5 = rcpps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000)), v5, v_fneg32x4(v5)), v_fsub32x4(v1, v_shuffle32x4(a4, (uint128_t)a5, 0, 4, 2, 3)));
    local_78 = *(uint128_t *)a6;
    v7 = *(uint64_u *)(v2->f0x0_64 + 40);
    if (v7 != (uint64_t)class_146202da0__vf5) {
        ((fn_t)v7)(v2, a3, v6, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3))), 0, 32), 0, &local_78, v3);
    } else {
        v8 = *(uint128_t *)((void *)v2 + 16);
        v9 = *(uint128_t *)((void *)v2 + 32);
        *(uint8_t *)v3 = 0;
        v10 = v2->f0x250_32;
        if (v10 == 0) {
            *(uint128_t *)a3 = local_78;
            return;
        }
        v11 = (int64_t)v10 << 2;
        v12 = v_shuffle32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fsub32x4(v9, v8), v6, v8), 4, 5, 2, 3);
        v13 = 0;
        for (;;) {
            v14 = v2->f0x200_64 + ((uint64_t)*(uint32_u *)((void *)v2 + v13 + 528) << 6);
            v15 = (void *)(v14 + 16);
            v16 = (void *)(v14 + 32);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v12, *(uint128_u *)v16) & v_fcmp_ole32x4(*(uint128_t *)v15, v12)) & 7) == 0) {
                if (*(uint8_t *)(v14 + 49) == 0) {
                    sub_144d9edb0(*(uint32_u *)&g_1476b9180, &local_80, *(uint32_u *)v14);
                    v17 = local_80 & 0xfffffff;
                    sub_144da2320(((uint64_t)(v17 != 0xfffffff ? v17 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_7c);
                    if ((uint8_t)sub_144da2360(local_7c) == 0) goto L_b4;
                }
                v18 = *(ptr_u *)sub_144fb5500(&g_1476b9178, *(uint32_u *)v14);
                if (v18 != NULL) {
                    v19 = (struct s_144fb52c0_34 *)v18->f0x10_64;
                    if (v19 != NULL) {
                        *(uint8_t *)v3 = v19->f0x0_8 & 1;
                        v20 = *(uint128_t *)v15;
                        v21 = v_fsub32x4(*(uint128_t *)v16, v20);
                        v22 = rcpps(v21);
                        v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)), v_fsub32x4(v20, v12));
                        sub_144fb5540(v19, a3, v23, 1.0f - as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3)), 0);
                        return;
                    }
                }
            }
        L_b4:
            v13 = v13 + 4;
            if (v11 == v13) break;
        }
        *(uint128_t *)a3 = local_78;
    }
    return;
}
