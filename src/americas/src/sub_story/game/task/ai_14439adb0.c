#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14439adb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456f42e0.h"

void sub_14439adb0(struct s_14439adb0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8, v24;
    struct s_14439adb0_32 *v3;
    void *v6, *v15;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x80_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = *(uint128_t *)a2;
                        v8 = (uint32_t)v2 * v3->f0x8_32;
                        if ((a1->f0x86_8 & 2) != 0) {
                            v9 = v_fsub32x4(v7, *(uint128_u *)((void *)a1 + 112));
                            v10 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
                            v11 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
                            v12 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)((void *)a1 + 96)), 0, 0, 1, 2, 7);
                            v13 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
                            v14 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
                            v7 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
                        }
                        v15 = v6 + v8;
                        v16 = *(uint128_t *)(v15 + 112);
                        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v18 = v_fadd32x4(v7, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v16)));
                        v19 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)(v15 + 64)), 0, 0, 1, 2, 7);
                        v20 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)(v15 + 80)), 0, 0, 1, 2, 7);
                        v21 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)(v15 + 96)), 0, 0, 1, 2, 7);
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
                        v23 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
                        local_18 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
                        v24 = (uint64_t)&local_18;
                        sub_1456f42e0(a1, v24);
                        return;
                    }
                }
            }
        }
    }
    local_28 = *(uint128_t *)a2;
    v24 = (uint64_t)&local_28;
    sub_1456f42e0(a1, v24);
    return;
}
