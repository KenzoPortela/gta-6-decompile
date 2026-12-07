#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145282310.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_14013e810.h"
#include "americas/src/sub_story/game/task/ai_14013e830.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/system/system_144ffea50.h"
#include "americas/src/sub_story/game/system/system_144ffee30.h"

int32_t class_1466d24d0::vf11(struct s_144ffea50_1 *a2, struct s_14013e810_0 *a3)
{
    struct s_145282310_32 *v1;
    uint128_t v2, v3, v8, v11, v12, v14, v17, v29, v30, v31, v32, v33;
    void *v4, *v7, *v9, *v15, *v21, *v22;
    struct s_145282310_33 *v5;
    uint16_t v6;
    uint64_t v10, v16, v35;
    float v13, v28;
    uint32_t v18, v19, v24, v25, v26, v27, v34;
    struct s_145282310_34 *v20;
    struct s_144e4be50_0 *v23;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_145282310_32 *)a2->f0x8_64;
    v2 = a3->f0x9c_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (void *)a2->f0x0_64;
    v5 = (struct s_145282310_33 *)sub_144e36e50(((struct s_14052fd70_32 *)(v1->f0x98_64)));
    v6 = this->f0x18_16;
    if (v6 == 0) {
        v7 = (void *)this->f0x28_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = *(uint128_t *)v7;
        }
    } else {
        v9 = (void *)this->f0x10_64;
        v10 = (uint64_t)v6 - 1;
        v8 = *(uint128_t *)(((char *)(v9)) + ((uint64_t)(uint32_t)v10 << 5) + 16);
        if (v6 != 1) {
            v11 = *(uint128_t *)(((char *)(v9)) + 32);
            v12 = *(uint128_t *)(((char *)(v9)) + 48);
            if (as_f32((uint32_t)v11) > as_f32((uint32_t)v3)) {
                v13 = as_f32((uint32_t)*(uint128_t *)v9);
                v14 = v12;
                v12 = *(uint128_t *)(((char *)(v9)) + 16);
            } else {
                v13 = as_f32((uint32_t)v11);
                v15 = ((char *)(v9)) + 80;
                for (;;) {
                    v16 = v10 - 1;
                    if (v10 == 1) goto L_b9;
                    v11 = *(uint128_t *)(((char *)(v15)) - 16);
                    v14 = *(uint128_t *)v15;
                    if (!(as_f32((uint32_t)v11) > as_f32((uint32_t)v3))) {
                        v10 = v16;
                        v13 = as_f32((uint32_t)v11);
                        v15 = ((char *)(v15)) + 32;
                        v12 = v14;
                    } else {
                        break;
                    }
                }
            }
            v17 = (uint128_t)as_u32(as_f32((uint32_t)v3) - v13);
            v8 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_fsub32x4(v14, v12), v12);
        }
    }
L_b9:
    if (v5 != NULL) {
        v18 = v5->f0x28_32;
        if (v18 != 0) {
            v19 = this->f0x30_32;
            v20 = ((struct s_145282310_34 *)(*(ptr_u *)(v5->f0x20_64 + ((uint64_t)(v19 % v18) << 3))));
            v21 = ((char *)((void *)a3)) + 128;
            v22 = ((char *)(v4)) + 944;
            while (v20 != NULL) {
                if (v19 != v20->f0x0_32) goto continue_145282415;
                v23 = (struct s_144e4be50_0 *)v20->f0x8_64;
                if (v23 == NULL) break;
                local_98 = v3;
                local_a8 = v8;
                sub_144e4be50(v23, &local_b8, &local_a8, &local_98, ((uint64_t)(v21)), ((uint64_t)(v22)));
                v8 = local_b8;
                break;
            continue_145282415:
                v20 = (struct s_145282310_34 *)v20->f0x10_64;
            }
        }
    }
    v24 = (uint32_t)(((uint64_t)this->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v25 = (a3->f0x8c_32 + v24) * 0x19660d + 0x3c6ef35f;
    v26 = v25 * 0x19660d + v24;
    v27 = ((v26 >> 16) ^ v26) * 0x19660d + ((v25 >> 16) ^ v25);
    v28 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v27 >> 9) ^ (v27 >> 25)) | 0x3f800000), 0xbf800000));
    v29 = -(uint32_t)this->f0x38_8;
    v30 = (uint128_t)as_u32(1.0f - v28);
    v31 = (uint32_t)v8;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = v_fmuladd32x4(v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0)), v_fsub32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v32), v32);
    sub_144ffee30(v4, v1, ((void *)(a2->f0x40_64)), this->f0x48_32, this->f0x4c_32, ((uint64_t)(&local_98)));
    if ((v_fcmp_une32x4(v33, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v34 = this->f0x4c_32;
        v35 = (__clobbered_rcx & 0xffffffffffffff00) | this->f0x58_8;
        local_c8 = v33;
        sub_14013e830(v35, a3, v34, &local_c8, ((uint64_t)(&local_98)));
    }
    return sub_1452825b0(this, a2, a3);
}

int32_t sub_1452825b0(struct class_1466d24d0 *a1, struct s_1452825b0_1 *a2, struct s_144ffeae0_2 *a3)
{
    uint8_t local_78[88];

    sub_144ffee30(((void *)(a2->f0x0_64)), ((struct class_1466d0d20 *)(a2->f0x8_64)), 0, a1->f0x50_32, a1->f0x54_32, ((uint64_t)(local_78)));
    return sub_144ffeae0(a1, a2, a3, ((uint64_t)(local_78)));
}
