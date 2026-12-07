#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140b44540.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1402f0510.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/renderer/renderer_140b43a90.h"
#include "americas/src/sub_story/game/renderer/renderer_140b44100.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6020.h"

void sub_140b44540(struct s_140b44540_0 *a1)
{
    uint32_t v1, v15, v16, v23, v24;
    uint64_t v2, v17, v27;
    int32_t v3, v26;
    struct s_140b44540_32 *v4;
    uint128_t v5, v6, v7, v9, v11, v12, v13, v18, v19, v20, v28;
    float v8, v14, v21;
    struct s_140b44540_33 *v10;
    bool v22;
    v256_t v25;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_14ab43f08;
    if (v1 == 8) {
        return;
    }
    v2 = a1->f0x40_64;
    if (v2 == 0) {
        v2 = sub_140b44100();
        v3 = *(uint32_u *)&g_14ab43f08;
    } else {
        v3 = v1;
    }
    if ((a1->f0x54_8 & 4) == 0) {
        if (v3 == 0) {
            v4 = *(ptr_u *)&g_14ab43f90;
            if (v4 != NULL) {
                if (v4->f0x40_64 == v2) {
                    v5 = *(uint128_t *)((void *)a1 + 48);
                    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
                    if (v8 != 0.0f) {
                        v9 = v_fcmp_oeq32x4(v5, *(uint128_u *)((void *)v4 + 48));
                        goto L_b14;
                    }
                    return;
                }
            } else {
                v10 = (struct s_140b44540_33 *)sub_144ea6020(*(uint8_t *)&g_14ab75f2c);
                if (v10 != NULL) {
                    v11 = *(uint128_t *)((void *)a1 + 48);
                    sub_144daf0b0(v10, &local_48);
                    if (v10->f0x10a0_64 == v2) {
                        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                        if (v14 != 0.0f) {
                            v9 = v_fcmp_oeq32x4(v11, local_48);
                            goto L_b14;
                        }
                        return;
                    }
                }
            }
            v15 = a1->f0x48_32;
            v16 = a1->f0x4c_32;
            local_58 = *(uint128_t *)((void *)a1 + 80);
            goto L_b16;
        }
        v17 = (int64_t)*(int32_u *)&g_14ab43f00 * 96;
        if (*(uint64_u *)(g_14ab43c40 + v17) != v2) goto L_140b4466e;
        v18 = *(uint128_t *)((void *)a1 + 48);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        v22 = f32_unordered(v21, 0.0f);
        if (!f32_lessgreater(v21, 0.0f) && !v22) {
            return;
        }
        v9 = v_fcmp_oeq32x4(v18, *(uint128_u *)(g_14ab43c30 + v17));
    L_b14:
        if ((~(uint8_t)movemask32x4(v_shl32x4(v9, 31)) & 7) == 0) {
            return;
        }
    }
L_140b4466e:
    v15 = a1->f0x48_32;
    v16 = a1->f0x4c_32;
    local_58 = *(uint128_t *)((void *)a1 + 80);
    if (v3 > 7) {
        return;
    }
L_b16:
    if (*(uint64_u *)&g_14ab43f90 != 0) {
        v23 = 0;
    } else {
        v23 = *(uint32_u *)&g_149f13f40;
    }
    v24 = *(uint32_u *)&g_14ab43f00;
    v25 = *(v256_u *)((void *)a1 + 32);
    v26 = v24 == 7 ? 0 : v24 + 1;
    v27 = (int64_t)v26 * 96;
    *(v256_u *)(g_14ab43c00 + v27) = *(v256_u *)a1;
    v28 = local_58;
    *(v256_u *)(g_14ab43c20 + v27) = v25;
    *(uint64_u *)(g_14ab43c40 + v27) = v2;
    *(uint32_u *)(g_14ab43c48 + v27) = v15;
    *(uint32_u *)(g_14ab43c4c + v27) = (v3 != 0 ? 0 : v23) + v16;
    *(uint128_t *)(g_14ab43c50 + v27) = v28;
    *(uint32_u *)&g_14ab43f00 = v26;
    *(uint32_u *)&g_14ab43f08 = v3 + 1;
    return;
}
