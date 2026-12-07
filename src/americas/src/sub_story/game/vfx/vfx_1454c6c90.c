#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6c90.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140155640.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void *sub_1454c6c90(void *a1, uint32_t a2, float a3, uint8_t a4)
{
    uint128_t v1, v13, v14, v15, v20, v21, v22, v27, v28, v29;
    struct s_1454c6c90_32 *v2;
    uint32_t v3, v5, v7, v9, v10, v16, v17, v18, v23, v24, v25, v30;
    void *v4, *v6, *v11, *v12, *v19, *v26;
    float v8;
    uint8_t local_bd;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499aaf70;
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = (void *)v2->f0x0_64;
    v7 = v2->f0x8_32;
    v8 = a3 * a3;
    local_bd = a4;
    local_bc = v7;
    if (a2 != 0) {
        if (local_bd == 0) {
            v9 = 0;
            do {
                v10 = v9 & 0x1ffff;
                if ((((~*(uint32_u *)(v4 + ((uint64_t)v10 << 2)) & v5) != 0) | (v6 == NULL)) != 0) goto continue_b24;
                v11 = v6 + v10 * local_bc;
                if (*(uint32_u *)(*(uint64_u *)(v11 + 24) + 32) != a2) goto continue_b24;
                v12 = (void *)(*(uint64_u *)(v11 + 8) & 0xfffffffffffffff0);
                local_88 = *(uint128_t *)(v12 + 112);
                sub_144dc3790(&local_88, &local_b8);
                v13 = v_fsub32x4(local_b8, v1);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                if (v8 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                    return v12;
                }
            continue_b24:
                v16 = v9 + 1;
                v9 = v16;
            } while (v9 < v3);
            return NULL;
        }
        v17 = 0;
        do {
            v18 = v17 & 0x1ffff;
            if ((((~*(uint32_u *)(v4 + ((uint64_t)v18 << 2)) & v5) != 0) | (v6 == NULL)) != 0) goto continue_b16;
            v19 = v6 + v18 * local_bc;
            if (*(uint32_u *)(*(uint64_u *)(v19 + 24) + 32) != a2) goto continue_b16;
            v12 = (void *)(*(uint64_u *)(v19 + 8) & 0xfffffffffffffff0);
            local_98 = *(uint128_t *)(v12 + 112);
            sub_144dc3790(&local_98, &local_b8);
            v20 = v_fsub32x4(local_b8, v1);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if (v8 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) && (*(uint8_t *)(v19 + 32) & 1) != 0) {
                return v12;
            }
        continue_b16:
            v23 = v17 + 1;
            v17 = v23;
        } while (v17 < v3);
        return NULL;
    }
    v24 = 0;
    do {
        v25 = v24 & 0x1ffff;
        if ((((~*(uint32_u *)(v4 + ((uint64_t)v25 << 2)) & v5) != 0) | (v6 == NULL)) != 0) goto continue_b5;
        v26 = v6 + v25 * local_bc;
        v12 = (void *)(*(uint64_u *)(v26 + 8) & 0xfffffffffffffff0);
        local_a8 = *(uint128_t *)(v12 + 112);
        sub_144dc3790(&local_a8, &local_b8);
        v27 = v_fsub32x4(local_b8, v1);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (v8 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) && (local_bd == 0 || (*(uint8_t *)(v26 + 32) & 1) != 0)) {
            return v12;
        }
    continue_b5:
        v30 = v24 + 1;
        v24 = v30;
    } while (v24 < v3);
    return NULL;
}
