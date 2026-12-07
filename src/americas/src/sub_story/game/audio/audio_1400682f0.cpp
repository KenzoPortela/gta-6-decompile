#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_1400678d0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/task/ai_1400685d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_144eaee50.h"

int32_t class_1463763a0::vf24(struct s_1400682f0_1 *a2, struct s_1400682f0_2 *a3)
{
    struct s_1400686d0_0 *v1;
    float v2, v8, v9;
    uint128_t v3, v4, v5, v6, v7, v10, v11, v12, v13, v21, v22, v23, v24, v25, v35, v36, v37;
    struct s_1400682f0_32 *v14;
    struct s_140068600_0 *v15;
    uint16_t v16;
    struct s_1400682f0_33 *v17;
    uint32_t v18, v19, v38, v40;
    uint64_t v20, v31, v32, v33, v34;
    int32_t v26, v28;
    bool v27;
    void *v29, *v39;
    struct s_140068600_0 *v30;
    uint8_t local_328[48];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2bc[36];
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[36];

    v1 = (struct s_1400686d0_0 *)a2->f0x0_64;
    sub_144eaee50(this->f0x56_8, &local_2d8, v1);
    v2 = this->f0x3c_f32;
    if (!(v2 > 0.0f)) {
        v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v5 = local_2d8;
        if (this->f0x5b_8 == 1) {
            v6 = v_fsub32x4(v5, *(uint128_u *)(((char *)((void *)v1)) + 0x2a020));
            v7 = v_fmul32x4(v6, v6);
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            v2 = f32_min_x86(v2, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8)) + 15.0f);
        }
        v10 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
        v3 = v_fsub32x4(v5, v10);
        v4 = v_fadd32x4(v10, v5);
    }
    if (this->f0x40_f32 > 0.0f) {
        sub_1400686d0(v1, local_278);
        v11 = *(uint128_t *)local_278;
        v12 = this->f0x40_32;
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v3 = v_fsub32x4(v11, v13);
        v4 = v_fadd32x4(v13, v11);
    }
    v14 = (struct s_1400682f0_32 *)a2->f0x10_64;
    v15 = ((struct s_140068600_0 *)(((char *)((void *)v1)) + 0x29ed0));
    if (v14 != NULL) {
        v16 = v14->f0x30_16;
        *(ptr_u *)&local_328[40] = v15;
        if (v16 != 0) {
            v17 = ((struct s_1400682f0_33 *)(((char *)((void *)v14)) + 32));
            v18 = 0;
            v19 = 0;
            do {
                v20 = v17->f0x8_64 + ((uint64_t)v18 << 6);
                v21 = *(uint32_u *)(v20 + 36);
                v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                v23 = v_shuffle32x4(v22, *(uint128_u *)(v20 + 16), 4, 5, 6, 3);
                v24 = v_fsub32x4(v23, v22);
                v25 = v_fadd32x4(v22, v23);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v4)) & 7) != 0) {
                    v3 = v24;
                    v4 = v25;
                } else {
                    v3 = v_fmin_x86_32x4(v24, v3);
                    v4 = v_fmax_x86_32x4(v25, v4);
                }
                if (v19 != 32) {
                    *(uint128_t *)(&local_278[16] + ((uint64_t)v19 << 4)) = v23;
                    v19 = v19 + 1;
                }
                v26 = v18 + 1;
                v27 = v26 >= v17->f0x10_16;
                v17 = v27 ? NULL : v17;
                v28 = v27 ? 0 : v26;
                v18 = v28;
            } while (v18 != 0 || v17 != NULL);
            if (v19 != 0) {
                v29 = ((char *)((void *)a3)) + 44;
                v30 = ((struct s_140068600_0 *)(*(ptr_u *)&local_328[40]));
                v31 = (uint64_t)v19 << 4;
                v32 = 0;
                v33 = a3->f0x28_32;
                do {
                    v34 = (uint64_t)local_328 + v32;
                    v35 = *(uint128_t *)(v34 + 192);
                    v36 = *(uint32_u *)(v34 + 204);
                    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                    local_2f8 = v_fadd32x4(v37, v35);
                    local_2e8 = v_fsub32x4(v35, v37);
                    sub_1400685d0(v30, ((struct s_140068600_1 *)(local_2bc)), &local_2e8, &local_2f8);
                    v38 = v33 + 1;
                    v32 = v32 + 16;
                    a3->f0x28_32 = v38;
                    v39 = ((char *)(v29)) + (uint64_t)(uint32_t)v33 * 36;
                    *(uint32_u *)(((char *)(v39)) + 32) = *(uint32_u *)&local_2bc[32];
                    *(v256_u *)v39 = *(v256_u *)local_2bc;
                    v33 = v38;
                } while (v31 != v32);
            }
        }
        v15 = ((struct s_140068600_0 *)(*(ptr_u *)&local_328[40]));
    }
    local_298 = v4;
    local_288 = v3;
    sub_1400685d0(v15, ((struct s_140068600_1 *)(local_278)), &local_288, &local_298);
    v40 = *(uint32_u *)&local_278[32];
    a3->f0x20_32 = v40;
    *(v256_u *)a3 = *(v256_u *)local_278;
    return v40;
}
