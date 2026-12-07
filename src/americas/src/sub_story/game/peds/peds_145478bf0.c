#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145478bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

int32_t sub_145478bf0(struct s_145478bf0_0 *a1, void *a2, float a3, float a4, uint64_t a5)
{
    uint128_t v1, v13, v14, v19, v21, v22, v23, v24, v25, v26;
    uint32_t v2, v5, v6, v10, v12, v15, v16, v18, v28;
    uint64_t v3, v17, v20;
    struct s_145478bf0_33 *v4;
    void *v7, *v11;
    struct s_145478bf0_32 *v8;
    uint32_t v9, v27;
    uint32_t local_c4;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)((void *)a1 + 0x2ad0);
    v2 = a1->f0x2a78_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        local_98 = *(uint128_t *)(v7 + (uint32_t)v3 * v4->f0x8_32 + 112);
                        sub_144dc3790(&local_98, &local_b8);
                        v1 = local_b8;
                    }
                }
            }
        }
    }
    v8 = *(ptr_u *)&g_14a02ceb8;
    v9 = v8->f0xc_32;
    if (__builtin_expect(!!(v9 < 1), 1)) {
        v10 = 0;
    } else {
        v11 = (void *)a5;
        v12 = v8->f0x30_32;
        v13 = (uint128_t)as_u32(a3 * a3);
        v14 = (uint128_t)as_u32(a4 * a4);
        v15 = 0;
        v10 = 0;
        do {
            v16 = v15 & 0x1ffff;
            v17 = (~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v16 << 2)) & v12) != 0 ? 0 : v16 * v8->f0x8_32 + v8->f0x0_64;
            if (((v17 == (uint64_t)a1) | (v17 == 0)) != 0) goto continue_b4;
            v18 = *(uint32_u *)(v17 + 0x2b58);
            local_c4 = v10;
            local_c0 = (uint64_t)a1;
            if (v18 != 1) {
                a1 = (struct s_145478bf0_0 *)local_c0;
                v10 = local_c4;
            } else {
                v19 = *(uint128_t *)(v17 + 0x2ad0);
                v20 = sub_144de7c70(*(uint32_u *)(v17 + 0x2a78));
                if (__builtin_expect(!!(v20 != 0), 1)) {
                    local_a8 = *(uint128_t *)(v20 + 112);
                    sub_144dc3790(&local_a8, &local_b8);
                    v19 = local_b8;
                }
                v21 = v_fsub32x4(*(uint128_t *)a2, v19);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v24 = v_fsub32x4(v1, v19);
                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        a1 = (struct s_145478bf0_0 *)local_c0;
                        v10 = local_c4;
                        goto continue_b4;
                    }
                }
                v27 = local_c4;
                v10 = v27 + 1;
                *(uint64_u *)(v11 + ((int64_t)v27 << 3)) = v17;
                if (v27 >= 14) break;
                a1 = (struct s_145478bf0_0 *)local_c0;
            }
        continue_b4:
            v28 = v15 + 1;
            v15 = v28;
        } while ((uint32_t)v9 != v15);
    }
    return v10;
}
