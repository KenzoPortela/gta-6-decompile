#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ffea50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_14013e810.h"
#include "americas/src/sub_story/game/task/ai_14013e830.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/camera/camera_140e9d660.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/system/system_144ffee30.h"

int32_t class_1466d24d0::vf13(struct s_144ffea50_1 *a2, struct s_140e9d660_2 *a3)
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_144ffeae0_2 *v3;
    uint8_t local_78[80];

    sub_144ffee30(((void *)(a2->f0x0_64)), ((struct class_1466d0d20 *)(a2->f0x8_64)), 0, this->f0x50_32, this->f0x54_32, ((uint64_t)(local_78)));
    v1 = a3->f0x8_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_144ffeae0_2 *)a3->f0x0_64;
        v4 = (int64_t)v1 * 176;
        do {
            v2 = sub_144ffeae0(this, a2, v3, ((uint64_t)(local_78)));
            v3 = ((struct s_14013e810_0 *)(((char *)((void *)v3)) + 176));
            v4 = v4 - 176;
        } while (v4 != 0);
    }
    return v2;
}

int32_t sub_144ffeae0(struct class_1466d24d0 *a1, struct s_144ffeae0_1 *a2, struct s_144ffeae0_2 *a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v6, v10, v13, v14, v15, v17, v21, v34, v35, v36, v41, v42, v43, v45;
    uint64_t v5, v12, v19, v38, v39;
    struct s_144ffeae0_33 *v7;
    uint16_t v8;
    void *v9, *v18, *v20, *v25, *v44;
    struct s_144ffeae0_34 *v11;
    uint32_t v16, v22, v23, v27, v28, v29, v30, v31, v32, v37;
    struct s_144ffeae0_35 *v24;
    struct s_144e4be50_0 *v26;
    float v33, v40;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a3->f0x1c_32;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v3 = a3->f0xa0_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a2->f0x0_64 + 944;
    v6 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v7 = (struct s_144ffeae0_33 *)sub_144e36e50(((struct s_14052fd70_32 *)(*(uint64_u *)(a2->f0x8_64 + 152))));
    v8 = a1->f0x18_16;
    if (v8 == 0) {
        v9 = (void *)a1->f0x28_64;
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = *(uint128_t *)v9;
        }
    } else {
        v11 = (struct s_144ffeae0_34 *)a1->f0x10_64;
        v12 = (uint64_t)v8 - 1;
        v10 = *(uint128_t *)(((char *)((void *)v11)) + ((uint64_t)(uint32_t)v12 << 5) + 16);
        if (v8 != 1) {
            v13 = v11->f0x20_32;
            v14 = *(uint128_t *)&v11->f0x20_32;
            v15 = *(uint128_t *)(((char *)((void *)v11)) + 48);
            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v13, v13, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v16 = *(uint128_t *)v11;
                v17 = v15;
                v15 = *(uint128_t *)(((char *)((void *)v11)) + 16);
            } else {
                v18 = ((char *)((void *)v11)) + 80;
                v16 = v14;
                for (;;) {
                    v19 = v12 - 1;
                    if (v12 == 1) goto L_b9;
                    v20 = ((char *)(v18)) - 16;
                    v21 = *(uint32_u *)v20;
                    v14 = *(uint128_t *)v20;
                    v17 = *(uint128_t *)v18;
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v12 = v19;
                        v18 = ((char *)(v18)) + 32;
                        v16 = v14;
                        v15 = v17;
                    } else {
                        break;
                    }
                }
            }
            v10 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0))), v_fsub32x4(v17, v15), v15);
        }
    }
L_b9:
    if (v7 != NULL) {
        v22 = v7->f0x28_32;
        if (v22 != 0) {
            v23 = a1->f0x30_32;
            v24 = ((struct s_144ffeae0_35 *)(*(ptr_u *)(v7->f0x20_64 + ((uint64_t)(v23 % v22) << 3))));
            v25 = ((char *)((void *)a3)) + 128;
            while (v24 != NULL) {
                if (v23 != v24->f0x0_32) goto continue_144ffec34;
                v26 = (struct s_144e4be50_0 *)v24->f0x8_64;
                if (v26 == NULL) break;
                local_98 = v6;
                local_a8 = v10;
                sub_144e4be50(v26, &local_b8, &local_a8, &local_98, ((uint64_t)(v25)), v5);
                v10 = local_b8;
                break;
            continue_144ffec34:
                v24 = (struct s_144ffeae0_35 *)v24->f0x10_64;
            }
        }
    }
    v27 = (uint32_t)(((uint64_t)a1->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v28 = (a3->f0x8c_32 + v27) * 0x19660d + 0x3c6ef35f;
    v29 = v28 * 0x19660d + v27;
    v30 = ((v29 >> 16) ^ v29) * 0x19660d + ((v28 >> 16) ^ v28);
    v31 = ((v30 >> 9) ^ (v30 >> 25)) | 0x3f800000;
    v32 = -(uint32_t)a1->f0x38_8;
    v33 = as_f32((uint32_t)v_fadd32x4((uint128_t)v31, 0xbf800000));
    v34 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
    v35 = (uint128_t)as_u32(1.0f - v33);
    v36 = v_fmuladd32x4(v_select32x4(v_shuffle32x4((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0)), v_fsub32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v34), v34);
    if ((v_fcmp_une32x4(v36, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v37 = a1->f0x54_32;
        v38 = ((uint64_t)v31 & 0xffffffffffffff00) | a1->f0x58_8;
        local_78 = v_fmul32x4(v_fmul32x4(v4, v2), v36);
        v39 = sub_14013e830(v38, a3, v37, &local_78, a4);
    } else {
        v39 = v32;
    }
    v40 = a1->f0x5c_f32;
    if (v40 >= 0.0f) {
        __unknown("unlifted vcvtph2ps mem=read",   a3,   &v41);
        v42 = v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(v42, v_shuffle32x4(v41, v41, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            local_88 = v42;
            sub_14013e810(a3, &local_88);
        }
    }
    __unknown("unlifted vcvtph2ps mem=read",   a3,   &v43);
    v44 = ((char *)((void *)a3)) + 16;
    v45 = *(uint128_t *)v44;
    *(uint128_t *)v44 = v_shuffle32x4(v_fmuladd32x4(v43, v_fmul32x4(v_fmul32x4(v4, v2), v_shuffle32x4(v43, v43, 3, 3, 7, 7)), v45), v45, 0, 1, 2, 7);
    return v39;
}
