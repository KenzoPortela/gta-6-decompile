#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14537a960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc310.h"

uint64_t sub_14537a960(void *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v3, v15, v16, v17, v27, v28, v29, v40, v44, v45, v46, v56, v57, v58;
    uint64_t v2, v4, v7, v8, v20, v32, v34, v37, v49;
    void *v5, *v6, *v9, *v14, *v21, *v26, *v33, *v35, *v36, *v38, *v50, *v55;
    uint32_t v10, v11, v12, v13, v18, v19, v22, v23, v24, v25, v30, v31, v39, v41, v42, v43, v47, v48,
        v51, v52, v53, v54, v59, v60;

    v1 = *(uint128_t *)a2;
    v2 = *(uint64_u *)&g_14ab83ef0 + 31;
    v3 = v_fmul32x4(v1, v1);
    if (__builtin_expect(!!((v2 & 0x1fffffffe0) == 0), 0)) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)&g_14ab83ed8;
        v6 = *(ptr_u *)&g_14ab83ed0;
        v7 = (v2 >> 5) & 0xffffffff;
        if (__builtin_expect(!!(a3 == 0), 0)) {
            v8 = 0;
            v4 = 0;
            do {
                v9 = v5 + (v8 << 2);
                v10 = ctz32(*(uint32_u *)v9);
                if (v10 >= 32) goto continue_b13;
                v11 = (uint32_t)v8 << 5;
                v12 = v10;
                v13 = 0xffffffff;
                for (;;) {
                    v14 = v6 + (uint64_t)(v12 | v11) * 592;
                    if ((*(uint8_t *)(v14 + 292) & 1) != 0) {
                        v15 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)(v14 + 32));
                        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        v4 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? 1 : (uint32_t)(uint8_t)v4;
                    }
                    v18 = v13 & ~((uint32_t)1 << (v12 & 0x1f));
                    v19 = ctz32(*(uint32_u *)v9 & v18);
                    if (v19 > 31) break;
                    v12 = v19;
                    v13 = v18;
                }
            continue_b13:
                v8 = v8 + 1;
            } while (v8 != v7);
        } else {
            v20 = 0;
            v4 = 0;
            do {
                v21 = v5 + (v20 << 2);
                v22 = ctz32(*(uint32_u *)v21);
                if (v22 >= 32) goto continue_b4;
                v23 = (uint32_t)v20 << 5;
                v24 = v22;
                v25 = 0xffffffff;
                for (;;) {
                    v26 = v6 + (uint64_t)(v24 | v23) * 592;
                    if ((*(uint32_u *)(v26 + 292) & 0x401) == 1) {
                        v27 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)(v26 + 32));
                        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        v4 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? 1 : (uint32_t)(uint8_t)v4;
                    }
                    v30 = v25 & ~((uint32_t)1 << (v24 & 0x1f));
                    v31 = ctz32(*(uint32_u *)v21 & v30);
                    if (v31 > 31) break;
                    v24 = v31;
                    v25 = v30;
                }
            continue_b4:
                v20 = v20 + 1;
            } while (v20 != v7);
        }
        if (((uint8_t)v4 & 1) != 0) {
            v4 = (v4 & 0xffffffffffffff00) | 1;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    v32 = *(uint64_u *)&g_14ab83f20 + 31;
    if (__builtin_expect(!!((v32 & 0x1fffffffe0) == 0), 0)) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v33 = *(ptr_u *)&g_14ab83f00;
    v34 = (v32 >> 5) & 0xffffffff;
    v35 = *(ptr_u *)&g_14ab83f08;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v36 = v33 + 32;
        v37 = 0;
        for (;;) {
            v38 = v35 + (v37 << 2);
            v39 = ctz32(*(uint32_u *)v38);
            if (v39 >= 32) goto continue_b29;
            v40 = *(uint128_t *)a1;
            v41 = (uint32_t)v37 << 5;
            v42 = v39;
            v43 = 0xffffffff;
            for (;;) {
                v44 = v_fsub32x4(v40, *(uint128_u *)(v36 + (uint64_t)(v42 | v41) * 304));
                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v4 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? 1 : (uint32_t)(uint8_t)v4;
                v47 = v43 & ~((uint32_t)1 << (v42 & 0x1f));
                v48 = ctz32(*(uint32_u *)v38 & v47);
                if (v48 > 31) break;
                v42 = v48;
                v43 = v47;
            }
        continue_b29:
            v37 = v37 + 1;
            if (v37 == v34) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
    }
    v49 = 0;
    do {
        v50 = v35 + (v49 << 2);
        v51 = ctz32(*(uint32_u *)v50);
        if (v51 >= 32) goto continue_b25;
        v52 = (uint32_t)v49 << 5;
        v53 = v51;
        v54 = 0xffffffff;
        for (;;) {
            v55 = v33 + (uint64_t)(v53 | v52) * 304;
            if ((*(uint8_t *)(v55 + 293) & 4) == 0) {
                v56 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)(v55 + 32));
                v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v4 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? 1 : (uint32_t)(uint8_t)v4;
            }
            v59 = v54 & ~((uint32_t)1 << (v53 & 0x1f));
            v60 = ctz32(*(uint32_u *)v50 & v59);
            if (v60 > 31) break;
            v53 = v60;
            v54 = v59;
        }
    continue_b25:
        v49 = v49 + 1;
    } while (v49 != v34);
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
