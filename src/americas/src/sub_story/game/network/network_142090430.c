#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142090430.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

void sub_142090430(struct s_142090430_0 *a1)
{
    uint8_t v1;
    void *v2, *v3, *v13, *v17;
    uint32_t v4, v7, v8, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v51, v53;
    struct s_142090430_32 *v5;
    struct s_142090430_33 *v6;
    uint128_t v14, v18, v24, v25, v26, v27, v29, v30, v32, v33, v35, v36, v37, v38, v39, v40, v41, v45,
        v46, v49, v52;
    struct s_142090430_35 *v23;
    uint64_t v28, v44;
    float v31, v42, v43, v47, v48, v50;
    struct s_142090430_36 *v34;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;

    v1 = 1;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = *(ptr_u *)(v2 + 56);
    if (v3 != NULL && *(uint8_t *)(v3 + 342) != 2 && (*(uint8_t *)(v3 + 26) & 0x40) == 0) {
        v1 = (uint8_t)sub_144dd11b0(*(uint32_u *)(v2 + 156));
    }
    v4 = *(uint32_u *)(v2 + 156);
    v5 = (struct s_142090430_32 *)sub_144ec2d10(v4);
    v6 = (struct s_142090430_33 *)sub_144fe37f0(v4);
    v7 = v6->f0x30_32;
    if (v7 == 0) {
        a1->f0x4d1_8 = a1->f0x4d1_8 & 0xfd;
        return;
    }
    v8 = v7 - 1;
    v9 = *(uint32_u *)(*(uint64_u *)&g_146c3e630 + 104);
    v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
    v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
    v12 = (v11 >> 16) ^ v11;
    v13 = (void *)v6->f0x38_64;
    v14 = (uint8_t)v12 & 0x7f;
    v15 = v12 >> 7;
    for (;;) {
        v16 = v15 & v8;
        v17 = v13 + (uint64_t)v16 * 144;
        v18 = *(uint128_t *)v17;
        v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v19 != 0) {
            v20 = (uint16_t)v19;
            do {
                v21 = ctz32(v20);
                if (*(uint32_u *)(v17 + ((uint64_t)v21 << 3) + 16) != v9) goto continue_14209051f;
                v22 = (v16 << 4) | v21;
                if (v22 == -1) {
                    a1->f0x4d1_8 = a1->f0x4d1_8 & 0xfd;
                    return;
                }
                v23 = *(ptr_u *)(v6->f0x28_64 + ((uint64_t)*(uint32_u *)(v13 + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3));
                a1->f0x4d1_8 = a1->f0x4d1_8 & 0xfd;
                if (v23 == NULL) {
                    return;
                }
                sub_144e409c0(a1, &local_88);
                v24 = v_fmul32x4(local_88, *(uint128_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 80));
                if (v5 == NULL) {
                    v25 = 0;
                } else {
                    v25 = sub_144ec2d60(v5);
                }
                if (v5->f0xf0_8 != 0 || (v5->f0xf1_8 & 1) != 0) {
                    v26 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) == 0.0f), 0, 32) & 0x3f800000);
                    v27 = insert128(v26, as_u32(as_f32((uint32_t)v26) * v5->f0xec_f32), 0, 32);
                } else {
                    v28 = v23->f0x8_64;
                    v29 = (uint32_t)v25;
                    v30 = v_fcmp_olt32x4(0, v_fmul32x4((uint128_t)v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0)));
                    if (((uint8_t)(v30 >> 32) & 1) != 0) {
                        v31 = as_f32((uint32_t)(v28 >> 32));
                    } else {
                        v31 = 0.0f;
                    }
                    local_9c = as_u32(v31);
                    if (((uint8_t)v30 & 1) != 0) {
                        v32 = v28;
                    } else {
                        v32 = 0;
                    }
                    local_a0 = v32;
                    v33 = v30 & ((uint128_t)v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    if (as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 7, 7)) > as_f32((uint32_t)v33)) {
                        sub_144e9ec20(&local_9c, &local_a0);
                        v32 = local_a0;
                        v31 = as_f32(local_9c);
                    }
                    v27 = insert128(v32, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v25 & 0x7fffffff)), as_f32((uint32_t)v32) - v31, v31)), 0, 32);
                }
                v34 = (struct s_142090430_36 *)sub_14000b830(v2);
                if (v34 == NULL) {
                    return;
                }
                if (!(as_f32((uint32_t)v27 & 0x7fffffff) > as_f32((uint32_t)((uint128_t)v34->f0x54_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    return;
                }
                v35 = v_shuffle32x4(v24, 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                if (f32_lessgreater(as_f32((uint32_t)v27), 0.0f) || f32_unordered(as_f32((uint32_t)v27), 0.0f)) {
                    v38 = v23->f0x8_32;
                    v39 = v23->f0xc_32;
                } else {
                    if (v1 != 0) {
                        return;
                    }
                    v38 = v23->f0x8_64;
                    v40 = v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    if (!(f32_max_x86(as_f32((uint32_t)v40), as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 7, 7))) >= as_f32((uint32_t)v37 & 0x7fffffff))) {
                        return;
                    }
                    v39 = v_shuffle32x4(v38, v38, 1, 1, 3, 3);
                }
                v41 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < as_f32((uint32_t)v39)), 0, 32), v39, insert128(v38, as_u32(f32_min_x86(as_f32((uint32_t)v38), as_f32((uint32_t)v27))), 0, 32));
                v42 = v23->f0x18_f32;
                v43 = (as_f32((uint32_t)v41) - as_f32((uint32_t)v37)) / *(float_u *)&g_14abbef4c;
                if (as_f32(as_u32(v43) & 0x7fffffff) > v42) {
                    v43 = as_f32((uint32_t)v_select32x4(insert128(v41, (uint32_t)-(int32_t)(v43 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v41, (uint32_t)-(int32_t)(v43 == 0.0f), 0, 32) & 0x3f800000)) * v42;
                }
                v44 = a1->f0x8_64;
                v45 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((v44 & 0xfffffffffffffff0) + 96), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = f32_fma(1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))), a1->f0x448_f32, v43);
                v48 = *(float_u *)((void *)v23 + ((uint64_t)(as_f32((uint32_t)v41) == 0.0f) << 2) + 16);
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v44,   &v49);
                v50 = v47 * as_f32((uint32_t)v49);
                if (as_f32(as_u32(v50) & 0x7fffffff) > v48) {
                    v51 = as_u32(v48 * as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v50 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(v50 == 0.0f), 0, 32) & 0x3f800000)));
                } else {
                    v51 = as_u32(v50);
                }
                if (as_f32(v51) != 0.0f) {
                    v52 = v51;
                    local_98 = v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 80));
                    sub_1402c9390(a1, &local_98);
                    a1->f0x4d1_8 = a1->f0x4d1_8 | 2;
                }
                return;
            continue_14209051f:
                v53 = (v20 - 1) & v20;
                v20 = v53;
            } while (v20 != 0);
        }
        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
        v15 = v16 + 1;
    }
    a1->f0x4d1_8 = a1->f0x4d1_8 & 0xfd;
    return;
}
