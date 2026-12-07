#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142137db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_14012c540.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"

void sub_142137db0(void *a1, uint32_t a2, struct s_14012d160_0 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    uint32_t v30, v52, v53;
    struct s_142137db0_32 *v51;
    void *v54;

    v1 = *(uint128_t *)(a1 + 96);
    v2 = *(uint128_t *)(a1 + 80);
    v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v4 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v1), u128(0x3f800000, 0x0));
    v10 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v12 = v_fmuladd32x4(v_fneg32x4(v11), v4, v_fmul32x4(v3, v10));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v15) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v16 = v_fmuladd32x4(u128(0x3f800000, 0x0), v11 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v10));
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v20 = rsqrtps(v19);
            v21 = v_fmul32x4(v19, v_fmul32x4(v20, v20));
            v22 = v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v21, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20));
        } else {
            v23 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v4, v_fmul32x4(v3, 0x3f800000));
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v22 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), 0x3f800000);
        }
    } else {
        v28 = rsqrtps(v15);
        v29 = v_fmul32x4(v15, v_fmul32x4(v28, v28));
        v22 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(v29, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
    }
    v30 = a2 & 0x1ffff;
    v31 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7)), v10, v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v11));
    v32 = v_shuffle32x4(v9, v_shuffle32x4(v22, v31, 0, 5, 2, 3), 4, 5, 2, 3);
    v33 = v_shuffle32x4(v_shuffle32x4(v22, v31, 4, 5, 2, 3), v9, 0, 5, 2, 3);
    v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 4);
    v35 = v_fadd32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 6), v_shuffle32x4(v32, v32, 1, 2, 4, 5));
    v36 = v_fadd32x4(v35, v_shuffle32x4(v32, v32, 0, 1, 6, 4));
    v37 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v32, v35), v36, 0, 1, 2, 7));
    v38 = rsqrtps(v37);
    v39 = v_shuffle32x4(v31, v31, 1, 1, 5, 5);
    v40 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
    v41 = v_shuffle32x4(v_shuffle32x4(v31, v9, 4, 5, 2, 3), v22, 2, 0, 5, 4);
    v42 = (uint32_t)v22;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = v_fadd32x4(v41, v34);
    v45 = v_fsub32x4(v41, v34);
    v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v47 = v_shuffle32x4(v44, v45, 4, 1, 2, 3);
    v48 = v_shuffle32x4(v44, v45, 0, 5, 2, 3);
    v49 = (uint32_t)v46;
    v50 = (uint32_t)v_fcmp_olt32x4(0, v36);
    *(uint128_t *)a3 = v_select32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v_shuffle32x4(v45, v37, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v39, v40) & v_fcmp_olt32x4(v43, v40), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v44, v45, 1, 0, 6, 6), v37, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v43, v39), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v48, v48, 1, 2), v37, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 4), v37, 4, 1, 2, 3)))));
    *(uint128_t *)((void *)a3 + 32) = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v2, v_shuffle32x4(v1, v2, 3, 0, 7, 4), 3, 3, 4, 6));
    *(uint128_t *)((void *)a3 + 16) = *(uint128_t *)(a1 + 112);
    if (__builtin_expect(!!(v30 == 0x1ffff), 1)) {
        return;
    }
    v51 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
    if (v51 == NULL) {
        return;
    }
    v52 = *(uint32_u *)(v51->f0x28_64 + ((uint64_t)v30 << 2));
    if (((v52 >> 17) & 0x3ff) == a2 >> 22) {
        v53 = v51->f0x30_32;
        if ((v52 & v53) == v53) {
            v54 = (void *)v51->f0x0_64;
            if (v54 != NULL) {
                sub_14012d160(a3, v54 + v30 * v51->f0x8_32); return;
            }
        }
    }
    return;
}
