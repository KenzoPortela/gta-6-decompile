#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413b8cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/network/network_140306380.h"
#include "americas/src/sub_story/game/system/system_140fac430.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_1413b8cf0(struct s_1413b8cf0_0 *a1, struct s_1413b8cf0_1 *a2)
{
    void *v1;
    uint32_t v2, v6, v16;
    struct s_1413b8cf0_32 *v3;
    uint8_t v4;
    float v5, v10, v11, v13, v14, v17, v19, v20, v21, v22, v23;
    uint128_t v7, v8, v9, v12;
    uint64_t v15;
    bool v18;
    uint128_t local_68;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return;
    }
    v3 = (struct s_1413b8cf0_32 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (v3->f0x10_8 & 0x20) >> 5;
    }
    if ((uint8_t)sub_140217750(v2) == 0) {
        if ((v4 | ((uint8_t)sub_1413b9020(v1) ^ 1)) == 0) {
            v5 = *(float_u *)&g_14abbef4c;
            v6 = *(uint32_u *)&g_14abbef40;
            sub_144e40a00(sub_1450bb780(v2), &local_68);
            v7 = local_68;
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v11 = as_f32(rsqrtss(as_u32(v10)));
            v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
            if (!(v5 > 0.0f)) {
                v13 = 0.0f;
            } else {
                v13 = (as_f32((uint32_t)v12) - a2->f0x42c_f32) / v5;
            }
            a2->f0x430_f32 = v13;
            a2->f0x42c_32 = v12;
            v14 = as_f32((uint32_t)v12 & 0x7fffffff);
            if (v14 >= 0.4f) {
                if (a1->f0x18b0_32 == 0) {
                    a1->f0x18b0_32 = v6;
                    v15 = v6;
                    goto L_b18;
                }
            }
            if (!(0.4f > v14)) {
                v15 = a1->f0x18b0_32;
            } else {
                if (a1->f0x18b4_32 == 0) {
                    a1->f0x18b4_32 = v6;
                }
                v16 = a1->f0x18b0_32;
                if (((v16 == 0) | (v16 + 300 >= v6)) == 0) {
                    a1->f0x18b0_64 = 0;
                    goto L_b19;
                }
                v15 = v16;
            }
        L_b18:
            if ((((uint32_t)v15 == 0) | (v6 <= (uint32_t)(v15 + 1000))) == 0) {
                v17 = f32_max_x86(as_f32((uint32_t)v12 ^ 0x80000000), as_f32((uint32_t)v12));
                v18 = !(v17 > 0.15f);
                if (v18) {
                    v19 = f32_fma(v5, 4.5f, a2->f0x434_f32);
                    a2->f0x434_32 = (uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19));
                } else {
                    v20 = (1000.0f - (float)(int64_t)(uint64_t)v6 + (float)(int64_t)(uint64_t)(uint32_t)v15) * 0.001f;
                    v21 = f32_fma(v17, 0.44444445f, -0.5555556f);
                    a2->f0x434_f32 = f32_fma(-as_f32((uint32_t)v_select32x4(insert128(0x447a0000, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v20)), 0, 32))), as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21))), 1.0f);
                }
                if (v6 > (uint32_t)v15 + 2000 && !v18) {
                    v22 = f32_fma(v13, 0.5f, as_f32((uint32_t)v12));
                    if (f32_max_x86(as_f32((uint32_t)(insert128(v12, as_u32(v22), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v22) > 1.3f) {
                        a2->f0x49b_8 = 1;
                        return;
                    }
                }
                a2->f0x49b_8 = 0;
                return;
            }
        L_b19:
            v23 = f32_fma(v5, 4.5f, a2->f0x434_f32);
            a2->f0x49b_8 = 0;
            a2->f0x434_32 = ~insert128(0x40900000, (uint32_t)-(int32_t)(v23 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23)), 0, 32);
            return;
        }
    }
    a2->f0x42c_64 = 0;
    a2->f0x434_32 = 0x3f800000;
    a2->f0x49b_8 = 0;
    a1->f0x18b0_64 = 0;
    return;
}

int8_t sub_1413b9020(struct s_144efd1d0_0 *a1)
{
    struct s_144f515e0_0 *v1;
    struct s_1413b9020_32 *v2;

    v1 = (struct s_144f515e0_0 *)sub_140fac430(a1);
    if (v1 != NULL) {
        v2 = (struct s_1413b9020_32 *)sub_144f515e0(v1);
        if (v2->f0x30_8 == 2) {
            return v2->f0xfa_8 < 7;
        }
    }
    return 0;
}
