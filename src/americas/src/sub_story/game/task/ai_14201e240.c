#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201e240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_14201e240(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v4, v12, v13, v14, v22, v23, v25;
    uint64_t v5, v6, v9, v24;
    uint128_t v7, v16, v17, v18, v19, v20;
    struct s_14201e240_32 *v8;
    uint8_t v10, v21;
    void *v11, *v15;
    uint8_t local_99;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint32_u *)g_14875c3d0;
    v2 = v1 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_14875c3d0 + (uint64_t)(v3 >> 4) * 784 + (v3 & 0xf) + 16))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(v1 & 0xfffffff) * 784;
    v6 = (uint64_t)(v3 >> 4) * 784 + (v3 & 0xf) * 48;
    if (v6 == v5) {
        return 0;
    }
    v7 = *(uint128_t *)a1;
    v8 = *(ptr_u *)&g_14abb6918;
    v9 = v5 + 16;
    v10 = a2;
    v11 = (void *)(v6 + 16);
    do {
        if (v10 == 0 || *(uint8_t *)(g_14875c400 + (uint64_t)v11) == 1) {
            v12 = *(uint32_u *)(g_14875c3e0 + (uint64_t)v11);
            if (v12 != 0x1ffff) {
                v13 = v12 & 0x1ffff;
                v14 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v8->f0x30_32) == 0 && (v14 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                    v15 = (void *)v8->f0x0_64;
                    if (v15 != NULL) {
                        local_98 = *(uint128_t *)(v15 + v13 * v8->f0x8_32 + 112);
                        sub_144dc3790(&local_98, &local_88);
                        v16 = v_fsub32x4(local_88, v7);
                        v17 = v_fmul32x4(v16, v16);
                        if (2.89f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
                            v18 = *(uint128_t *)(g_14875c3f0 + (uint64_t)v11);
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v18)) & 7) != 0) {
                                v19 = v_fsub32x4(v18, v7);
                                v20 = v_fmul32x4(v19, v19);
                                if (!(2.89f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) goto L_b14;
                            }
                            v21 = *(uint8_t *)(g_14875c400 + (uint64_t)v11);
                            v22 = *(uint32_u *)(g_14875c404 + (uint64_t)v11);
                            local_99 = v10;
                            v23 = v21 != 0 ? (uint32_t)1000 : 3000;
                            v24 = sub_144dc06c0(v22);
                            v10 = local_99;
                            if ((uint32_t)v24 < v23) {
                                return 1;
                            }
                        }
                    }
                }
            }
        }
    L_b14:
        if (v3 == v2) {
            v25 = v2;
            goto continue_b19;
        }
        v25 = v3 + 1;
        for (;;) {
            if (v25 >= v2) {
                if (v25 == v2) {
                    v25 = v2;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(g_14875c3d0 + (uint64_t)(v25 >> 4) * 784 + (v25 & 0xf) + 16))) break;
            v25 = v25 + 1;
        }
    continue_b19:
        v11 = (void *)((uint64_t)(v25 >> 4) * 784 + (v25 & 0xf) * 48 + 16);
        v3 = v25;
    } while ((uint64_t)v11 != v9);
    return 0;
}
