#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140053b90.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"

int32_t sub_1439df400(float a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v16, v19, v20;
    struct s_1439df400_36 *v2;
    uint64_t v3, v6, v15, v17;
    struct s_1439df400_32 *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v21, v22, v23, v24, v25, v26, v27;
    struct s_1439df400_34 *v14;
    struct s_1439df400_35 *v18;

    v1 = *(uint32_u *)&g_14a226be4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    if (a3 == 0) {
        v2 = (struct s_1439df400_36 *)&g_14a226bf0;
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (struct s_1439df400_32 *)&g_14a226bf0;
        v6 = 0;
        v4 = v1;
        for (;;) {
            if ((*(uint8_t *)(v5->f0x10_64 + 153) & 0x10) == 0 || (v7 = v_shuffle32x4(*(uint128_t *)((void *)v5 + 112), (uint128_t)as_u32(f32_max_x86(v5->f0xb0_f32, v5->f0xb4_f32) * 0.5f), 0, 1, 2, 4), v8 = *(uint128_t *)a2, v9 = v_fsub32x4(v8, v7), v10 = v_fadd32x4(v7, v8), v11 = v_fmul32x4(v10, v10), v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7), v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_shuffle32x4(v11, v11, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) goto continue_b4;
            v14 = (struct s_1439df400_34 *)v5->f0x0_64;
            if (v14 == NULL) {
                v15 = 0;
            } else {
                v16 = v14->f0x4_32;
                v17 = (uint64_t)v16 & 0x1ffff;
                if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
                    v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
                    if (v18 == NULL) {
                        v15 = 0;
                    } else {
                        v19 = v18->f0x30_32;
                        v20 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                        v15 = (((v16 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0;
                    }
                } else {
                    v15 = 0;
                }
            }
            if (v15 == a3) {
                v5->f0xe4_f32 = f32_max_x86(v5->f0xe4_f32 - a1, 0.0f);
                sub_1439d1740(v5);
                v4 = *(uint32_u *)&g_14a226be4;
            }
        continue_b4:
            v6 = v6 + 1;
            if (__builtin_expect(!!(v6 >= v4), 0)) {
                return v4;
            }
            v5 = (void *)v5 + 656;
        }
    }
    do {
        if (__builtin_expect(!!((*(uint8_t *)(v2->f0x10_64 + 153) & 0x10) != 0 && (v21 = v_shuffle32x4(*(uint128_t *)((void *)v2 + 112), (uint128_t)as_u32(f32_max_x86(v2->f0xb0_f32, v2->f0xb4_f32) * 0.5f), 0, 1, 2, 4), v22 = *(uint128_t *)a2, v23 = v_fsub32x4(v22, v21), v24 = v_fadd32x4(v21, v22), v25 = v_fmul32x4(v24, v24), v26 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7), v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v_shuffle32x4(v25, v25, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)), 0)) {
            v2->f0xe4_f32 = f32_max_x86(v2->f0xe4_f32 - a1, 0.0f);
            sub_1439d1740(v2);
            v4 = *(uint32_u *)&g_14a226be4;
        }
        v3 = v3 + 1;
        v2 = (void *)v2 + 656;
    } while (v3 < v4);
    return v4;
}
