#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145567b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"

int8_t sub_145567b50(struct s_145567b50_0 *a1, struct s_145567b50_1 *a2)
{
    uint64_t v1, v3, v7;
    struct s_145567b50_32 *v2;
    uint32_t v4, v5, v6, v9, v10, v21;
    struct s_145567b50_33 *v8;
    void *v11;
    uint128_t v12, v13, v14, v15, v16, v17, v18;
    uint8_t v19;
    struct s_145567b50_34 *v20;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x38_64;
    v2 = (struct s_145567b50_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    if (__builtin_expect(!!(v1 != v3), 1)) {
        return 1;
    }
    v4 = a1->f0xb4_32;
    v5 = a1->f0xcc_32;
    if ((uint8_t)sub_144fbbe40(v4, v5) == 0) {
        return 1;
    }
    v6 = a2->f0x4_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 != NULL) {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) == v6 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10)) {
                v11 = (void *)v8->f0x0_64;
                if (v11 != NULL) {
                    local_58 = *(uint128_t *)(v11 + (uint32_t)v7 * v8->f0x8_32 + 112);
                    sub_144dc3790(&local_58, &local_78);
                    v12 = *(uint128_t *)((void *)a2 + 16);
                    v13 = v_fsub32x4(local_78, v12);
                    local_68 = *(uint128_t *)((void *)a1 + 112);
                    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    sub_144dc3790(&local_68, &local_78);
                    v16 = v_fsub32x4(local_78, v12);
                    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) {
                        return 1;
                    }
                }
            }
        }
    }
    v19 = a1->f0x30_8;
    v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3));
    v21 = (uint32_t)(((uint64_t)a1 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
    a2->f0x4_32 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
    return 1;
}
