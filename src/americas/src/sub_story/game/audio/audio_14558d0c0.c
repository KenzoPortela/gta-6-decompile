#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558d0c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/system/system_14011d5b0.h"
#include "americas/src/sub_story/game/script/script_140882250.h"
#include "americas/src/sub_story/game/animation/animation_14147e170.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void sub_14558d0c0(struct s_14558d0c0_0 *a1, struct s_14011d5b0_0 *a2, struct s_14558d0c0_2 *a3, struct s_144ec2da0_0 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v27, v32, v37;
    void *v7, *v11, *v36;
    uint128_t v8, v12, v18, v19, v20, v22, v23, v26;
    struct s_14558d0c0_33 *v17;
    float v21, v25, v28, v34, v35;
    uint8_t v24, v29, v30;
    struct s_14558d0c0_34 *v31;
    struct s_14558d0c0_35 *v33;
    uint8_t local_70[8];
    uint128_t local_68;

    if (((a3 == NULL) | (a2 == NULL)) != 0) {
        return;
    }
    v1 = a3->f0x30_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = *(uint32_u *)(*(uint64_u *)&g_146c4ea38 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a3->f0x38_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v2;
        v11 = v7 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_14558d18f;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = *(ptr_u *)(a3->f0x28_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                if (v17 == NULL) {
                    return;
                }
                if (a4 == NULL) {
                    v18 = 0;
                } else {
                    sub_144ec2da0(a4, local_70, 0xe83633c00000000);
                    v18 = sub_144ec2d90(*(uint32_u *)local_70, *(uint32_u *)&local_70[4]);
                }
                v19 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 80);
                sub_144e40a00(a1, &local_68);
                v20 = v_shuffle32x4(v_fmul32x4(v19, local_68), 0, 0, 1, 2, 7);
                v21 = v17->f0x18_f32;
                v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                if (!(v21 >= 0.0f)) {
                    v24 = 0;
                } else {
                    v25 = v17->f0x20_f32;
                    v24 = (as_f32((uint32_t)v23) >= v25) & (uint8_t)((uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v21), v18) & (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v25)));
                }
                v26 = v17->f0x1c_32;
                v27 = (uint32_t)v_fcmp_ole32x4(0, v26) & (uint32_t)v_fcmp_ole32x4(v26, v23);
                v28 = v17->f0x24_f32;
                v29 = (uint8_t)v27 | v24;
                if (!(v28 >= 0.0f)) {
                    v30 = v29;
                } else {
                    v30 = as_f32((uint32_t)v23) >= v28;
                }
                v31 = (struct s_14558d0c0_34 *)sub_14011d5b0(a2, v17->f0xc_32);
                v32 = v17->f0x8_32;
                v33 = (struct s_14558d0c0_35 *)sub_14011d5b0(a2, v32);
                if (v31 != NULL) {
                    v34 = v33->f0x8_f32;
                    if (0.0f > v34) {
                        VCALL(v31, 9)(v31, v32, v17->f0x14_32, 1);
                    } else if (0.01f >= f32_min_x86(1.0f, v34)) {
                        VCALL(v31, 9)(v31, v32, v17->f0x14_32, 1);
                    }
                    v35 = v31->f0x8_f32;
                    if (0.0f > v35) {
                        return;
                    }
                    if (!(f32_min_x86(1.0f, v35) >= 0.99f)) {
                        return;
                    }
                } else if (v33 == NULL) {
                    return;
                }
                v36 = (void *)v33->f0x0_64;
                VTCALL(v36, 9)(v33, v36, v17->f0x10_32, 1);
                return;
            continue_14558d18f:
                v37 = (v14 - 1) & v14;
                v14 = v37;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
