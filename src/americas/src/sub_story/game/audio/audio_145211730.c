#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145211730.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/scene/scene_143cfed30.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/audio/audio_145211ac0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"

void sub_145211730(struct s_145211730_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v28, v38, v46;
    struct s_144e40a00_0 *v2;
    struct s_145211730_32 *v3;
    void *v10, *v14;
    uint128_t v11, v15, v23, v24, v32, v35, v36, v43, v44;
    struct s_145211730_34 *v20;
    struct s_144ec2da0_0 *v21;
    uint8_t v22, v29;
    float v25, v26, v27, v31, v33, v34, v40, v41, v42;
    struct s_145211730_37 *v30;
    int32_t v37, v45;
    struct s_145211730_35 *v39;
    uint128_t local_98;
    uint8_t local_80[8];

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_144e40a00_0 *)sub_144db7a10(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145211730_32 *)sub_144fe37f0(v1);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        return;
    }
    v5 = v4 - 1;
    v6 = *(uint32_u *)(*(uint64_u *)&g_146c3c930 + 104);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)v3->f0x38_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = v10 + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v6) goto continue_145211812;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    return;
                }
                v20 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                if (v20 == NULL) {
                    return;
                }
                v21 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
                if (v21 == NULL) {
                    v22 = 0;
                } else {
                    sub_144ec2da0(v21, local_80, 0xfc185ff800000000);
                    v22 = (uint32_t)sub_1450487d0(*(uint32_u *)local_80, *(uint32_u *)&local_80[4]) != 0;
                }
                sub_144e40a00(v2, &local_98);
                if ((int32_t)a1->f0x64_32 < 1) {
                    return;
                }
                if (v22 == 0) {
                    v23 = local_98;
                    v24 = v_fmul32x4(v23, v23);
                    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                    v26 = as_f32(rsqrtss(as_u32(v25)));
                    v27 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25), 0, 32)));
                    v28 = 0;
                    v29 = 0;
                    do {
                        v30 = (struct s_145211730_37 *)sub_144f2e340(a1->f0x68_64, v28);
                        v31 = *(float_u *)(v30->f0x8_64 + 160);
                        if (!(v31 > 0.0f) || !(v27 >= v20->f0x38_f32)) {
                            if (!(0.0f > v31) || !(v20->f0x38_f32 > v27)) {
                                v32 = 0;
                                goto continue_b21;
                            }
                        }
                        v32 = (uint128_t)as_u32(v31);
                    continue_b21:
                        v33 = v30->f0x4c_f32;
                        v34 = as_f32((uint32_t)v32) - v33;
                        v35 = insert128(v32, as_u32(v34), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v36 = insert128(v35, as_u32(f32_min_x86(as_f32((uint32_t)v35), *(float_u *)&g_14abbef4c * v20->f0x3c_f32)), 0, 32);
                        sub_145211ab0(v30, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v33 < as_f32((uint32_t)v32)), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000))) + v33);
                        v37 = v28 + 1;
                        v29 = v29 | (f32_lessgreater(v34, 0.0f) | f32_unordered(v34, 0.0f));
                        v28 = v37;
                    } while ((int32_t)v28 < (int32_t)a1->f0x64_32);
                } else {
                    v38 = 0;
                    v29 = 0;
                    do {
                        v39 = (struct s_145211730_35 *)sub_144f2e340(a1->f0x68_64, v38);
                        v40 = v39->f0x4c_f32;
                        v41 = f32_max_x86(*(float_u *)(v39->f0x8_64 + 160), 0.0f);
                        v42 = v41 - v40;
                        v43 = (uint128_t)as_u32(v42) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v44 = insert128(v43, as_u32(f32_min_x86(as_f32((uint32_t)v43), *(float_u *)&g_14abbef4c * v20->f0x3c_f32)), 0, 32);
                        sub_145211ab0(v39, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v40 < v41), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000))) + v40);
                        v45 = v38 + 1;
                        v29 = v29 | (f32_lessgreater(v42, 0.0f) | f32_unordered(v42, 0.0f));
                        v38 = v45;
                    } while ((int32_t)v38 < (int32_t)a1->f0x64_32);
                }
                if ((v29 & 1) != 0) {
                    sub_1453f8770(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56), &g_14ab440c8);
                }
                return;
            continue_145211812:
                v46 = (v17 - 1) & v17;
                v17 = v46;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}

void sub_145211ab0(struct s_145211ab0_0 *a1, float a2)
{
    a1->f0x4c_32 = as_u32(a2);
    sub_145211ac0(a1); return;
}
