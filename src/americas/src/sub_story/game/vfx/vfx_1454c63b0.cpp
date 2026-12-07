#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c63b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"

int32_t class_14647a810::vf11(void *a2)
{
    uint32_t v1, v3, v4, v5, v9, v11, v13, v16, v20, v22, v24, v42, v44, v46;
    struct s_1454c63b0_32 *v2;
    void *v6, *v7, *v8, *v14, *v17, *v25, *v47;
    uint64_t v10, v15, v18, v21, v41, v43;
    struct s_1454c63b0_34 *v12;
    uint128_t v19, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    struct s_1454c63b0_35 *v23;
    struct s_1454c63b0_33 *v45;
    uint32_t local_6c;
    uint8_t local_68[16];

    v1 = this->f0x140_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return 0;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v8 = ((char *)(v7)) + 72;
    v9 = *(uint32_u *)v8;
    if (v9 != 0) {
        v10 = 0;
        do {
            v11 = *(uint32_u *)(((char *)(v7)) + (v10 << 2) + 40);
            if ((v11 & 0x3f8000) != 0x8000) goto continue_1454c6455;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f698));
            v13 = v11 & 0x7fff;
            v14 = (void *)v12->f0x0_64;
            if (((v14 == NULL) | ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0)) != 0) break;
            v15 = v13 * v12->f0x8_32;
            sub_140073530(((struct class_14670d520 *)(local_68)), this->f0x10_32, this->f0x14_32);
            v16 = *(uint32_u *)a2;
            sub_140e55a50(((struct s_140014c20_0 *)(local_68)), &local_6c);
            v17 = ((char *)(v14)) + v15;
            v18 = sub_140e58840(*(uint32_u *)(((char *)(v17)) + 28), ((struct s_140e58840_1 *)(*(uint64_u *)(((char *)(v17)) + 32))), local_6c, v16);
            if ((uint8_t)v18 == 0) break;
            return (v18 & 0xffffffffffffff00) | 1;
        continue_1454c6455:
            v10 = v10 + 1;
        } while (v9 != v10);
    }
    v19 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a2)) + 64), 4, 5, 2, 7);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) == 0) {
        return 0;
    }
    v20 = *(uint32_u *)v8;
    if (v20 != 0) {
        v21 = 0;
        do {
            v22 = *(uint32_u *)(((char *)(v7)) + (v21 << 2) + 40);
            if ((v22 & 0x3f8000) != 0xd8000) goto continue_1454c649d;
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f768));
            v24 = v22 & 0x7fff;
            v25 = (void *)v23->f0x0_64;
            if (((v25 == NULL) | ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & v23->f0x30_32) != 0)) != 0) break;
            v26 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fcmp_olt32x4(0, v28) & v_fmul32x4(rsqrtps(v28), v19);
            v30 = (uint64_t)v29;
            v31 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), 0x3f800000)));
            v32 = v_fmul32x4(v_shuffle64x2(v30, v30, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
            v33 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v34 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v35 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34);
            v36 = rsqrtps(v35);
            v37 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
            v38 = v_fmul32x4(v33, v33);
            v39 = v_fmuladd32x4(v_fmul32x4(v38, v38), v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v40 = v_select32x4(v33, v_fmuladd32x4(v_fneg32x4(v39), v37, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v37, v39));
            v41 = sub_140e54610(((struct s_140e54610_0 *)(((char *)(v25)) + v24 * v23->f0x8_32)), v_select32x4(v_shuffle64x2(v31, v31, 1, 3), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)));
            return v41;
        continue_1454c649d:
            v21 = v21 + 1;
        } while (v20 != v21);
    }
    v42 = *(uint32_u *)v8;
    if (v42 == 0) {
        return 0;
    }
    v43 = 0;
    for (;;) {
        v44 = *(uint32_u *)(((char *)(v7)) + (v43 << 2) + 40);
        if ((v44 & 0x3f8000) == 0xe0000) break;
        v43 = v43 + 1;
        if (v42 == v43) {
            return 0;
        }
    }
    v45 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f770));
    v46 = v44 & 0x7fff;
    if ((~*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) & v45->f0x30_32) != 0) {
        return 0;
    }
    v47 = (void *)v45->f0x0_64;
    if (v47 == NULL) {
        return 0;
    }
    v48 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fcmp_olt32x4(0, v50) & v_fmul32x4(rsqrtps(v50), v19);
    v52 = (uint64_t)v51;
    v53 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), 0x3f800000)));
    v54 = v_fmul32x4(v_shuffle64x2(v52, v52, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v55 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v56 = v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v57 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v56);
    v58 = rsqrtps(v57);
    v59 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57);
    v60 = v_fmul32x4(v55, v55);
    v61 = v_fmuladd32x4(v_fmul32x4(v60, v60), v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v62 = v_select32x4(v55, v_fmuladd32x4(v_fneg32x4(v61), v59, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v59, v61));
    v41 = sub_140e545d0(*(uint32_u *)(((char *)(v47)) + v46 * v45->f0x8_32), v_select32x4(v_shuffle64x2(v53, v53, 1, 3), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000)));
    return v41;
}
