#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546cdb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140b02ec0.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4fe0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14546cdb0(struct s_14546cdb0_0 *a1, uint64_t a2)
{
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm0;
    struct s_14546cdb0_33 *v1, *v16, *v70;
    struct s_14546cdb0_35 *v2;
    uint8_t v3, v38, v39;
    uint64_t v4, v21, v23, v29, v32, v35, v36, v37, v43, v47;
    struct s_14546cdb0_43 *v5;
    void *v6, *v9, *v18, *v41;
    uint16_t v7, v8, v30, v34, v40;
    v256_t v10, v26, v27, v31;
    uint32_t v11, v13, v17, v19, v20;
    struct s_14546cdb0_38 *v12;
    uint128_t v14, v15, v24, v25, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v72, v73, v74, v75, v76, v77, v78;
    struct s_14546cdb0_39 *v22;
    struct s_14546cdb0_40 *v28;
    struct s_14546cdb0_41 *v33;
    struct s_14546cdb0_42 *v42;
    uint8_t local_1c8[48];
    uint8_t local_198[24];
    uint8_t local_178[144];

    if ((uint32_t)a2 == 0 && a1->f0x2f8_32 != 1) {
        *(uint128_t *)((void *)a1 + 400) = 0;
        xmm0 = 0;
    }
    a1->f0x2f8_32 = 0;
    v1 = (struct s_14546cdb0_33 *)a1->f0x8_64;
    if ((v1->f0x1a_8 & 1) != 0) {
        return;
    }
    v2 = *(ptr_u *)(v1->f0x8_64 + 32);
    v3 = v2->f0x10_8;
    *(ptr_u *)&local_1c8[40] = v2;
    if (v3 != 6) {
        v4 = VCALL(v2, 6)(v2, local_178,   &xmm0);
        v5 = *(ptr_u *)&local_1c8[40];
        if ((uint8_t)v4 != 0) goto L_14546d30a;
        if (v5->f0x10_8 != 6) {
            return;
        }
        a2 = (uint32_t)a2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
        a2 = (uint32_t)a2;
    }
    v6 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&local_1c8[36] = a2;
    if (*(uint64_u *)(*(uint64_u *)v6 + 5192) == 0) {
        *(v256_u *)&local_178[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[16] = v256(0, 0, 0, 0);
        xmm0 = 0;
    }
    sub_144ff4fe0(a1->f0x8_64, local_198);
    v7 = *(uint16_u *)*(uint64_u *)&local_198[16];
    v8 = *(uint16_u *)*(uint64_u *)&local_198[8];
    if ((v8 | v7) != 0) {
        v9 = *(ptr_u *)local_198;
        v10 = v_eq32x8(zext256_128(xmm0), zext256_128(xmm0));
        v11 = v8;
        v12 = *(ptr_u *)&g_14abbf348;
        v13 = v7;
        v14 = trunc128_256(v10);
        v15 = extract128_256(v10, 128);
        do {
            v16 = (struct s_14546cdb0_33 *)a1->f0x8_64;
            v17 = v16->f0x10_32;
            v18 = v9 + (((uint16_t)v11 == 0 ? v13 : v11) & 0xffff) * 144;
            v19 = *(uint32_u *)v18;
            v20 = *(uint32_u *)(v18 + ((uint64_t)(v19 == v17) << 2));
            v21 = v12->f0x28_64 + ((v20 & 0xffff) << 4);
            if (*(uint16_u *)(v21 + 8) == (uint16_t)(v20 >> 16)) {
                v22 = *(ptr_u *)v21;
                if (v22 != NULL && v22->f0x156_8 == 1) {
                    v23 = ((int32_t (*)(FD_ANYARGS))sub_140b02ec0)(v16, v22,   &v24,   &v25);
                    v12 = *(ptr_u *)&g_14abbf348;
                    v26 = concat256_128(v24, v25);
                    v27 = v_eq32x8(v26, v26);
                    if ((uint8_t)v23 == 0) {
                        v14 = trunc128_256(v27);
                        v15 = extract128_256(v27, 128);
                        goto L_b14;
                    }
                    v14 = trunc128_256(v27);
                    v15 = extract128_256(v27, 128);
                }
            }
            v28 = *(ptr_u *)(v18 + 8);
            if (v28 != NULL) {
                v29 = v19 != v17;
                for (;;) {
                    v30 = *(uint16_u *)((void *)v28 + (v29 << 1) + 40);
                    if (v30 == 0xfffe) {
                        v31 = concat256_128(v15, v14);
                        *(v256_u *)&local_178[112] = v31;
                        *(v256_u *)&local_178[80] = v31;
                        *(v256_u *)&local_178[48] = v31;
                        *(v256_u *)&local_178[16] = v31;
                    } else {
                        v32 = (uint64_t)local_1c8 + ((uint64_t)((uint32_t)v30 >> 5) << 2) + 96;
                        *(uint32_u *)v32 = *(uint32_u *)v32 | ((uint32_t)1 << ((uint8_t)v30 & 0x1f));
                    }
                    v28 = (struct s_14546cdb0_40 *)v28->f0x20_64;
                    if (v28 == NULL) break;
                }
            }
        L_b14:
            if ((uint16_t)v11 != 0) {
                v11 = *(uint16_u *)(v9 + ((uint32_t)((uint64_t)(uint16_t)v11 * 9) << 4) + 82);
            } else {
                v11 = 0;
                v13 = *(uint16_u *)(v9 + ((uint32_t)((uint64_t)(uint16_t)v13 * 9) << 4) + 86);
            }
        } while (((uint16_t)v11 | (uint16_t)v13) != 0);
    }
    v33 = *(ptr_u *)&local_1c8[40];
    v34 = v33->f0x9a_16;
    if (v34 == 0) {
        return;
    }
    v35 = *(uint32_u *)&local_1c8[36];
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    v40 = v34;
    do {
        if ((uint32_t)v35 == 0 && !((*(uint32_u *)(local_1c8 + ((uint64_t)((uint32_t)v36 >> 5) << 2) + 96) >> ((uint32_t)v36 & 0x1f)) & 1)) goto continue_b31;
        v41 = (void *)v33->f0x88_64;
        if (v41 != NULL && (*(uint64_u *)(v41 + v37) & *(uint64_u *)(a1->f0x8_64 + 248) & (*(uint8_t *)&g_149dd71e0 != 0 ? (uint64_t)0x1000000080 : 0)) != 0) goto continue_b31;
        v42 = *(ptr_u *)(v33->f0x70_64 + (v36 << 3));
        if (v42 == NULL) {
            v35 = *(uint32_u *)&local_1c8[36];
            v33 = *(ptr_u *)&local_1c8[40];
        } else {
            v43 = VCALL(v42, 6)(v42, local_198, v35, v33);
            v33 = *(ptr_u *)&local_1c8[40];
            if ((uint8_t)v43 == 0) {
                return;
            }
            v44 = *(uint32_u *)local_198;
            v45 = *(uint32_u *)&local_198[4];
            v46 = *(uint32_u *)&local_198[8];
            v47 = v33->f0x78_64 + (v37 << 2);
            v48 = *(uint128_t *)v47;
            v49 = *(uint128_t *)(v47 + 16);
            v50 = *(uint128_t *)(v47 + 32);
            v51 = *(uint128_t *)(v47 + 48);
            v52 = v_fmuladd32x4(v50, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v48)));
            *(uint128_t *)local_198 = v52;
            v53 = v42->f0x50_32;
            v54 = v42->f0x54_32;
            v55 = v42->f0x58_32;
            v56 = v_fmuladd32x4(v50, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v48, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v51)));
            if ((v38 & 1) == 0) {
                *(uint128_t *)local_178 = *(uint128_t *)local_198;
                xmm14 = v56;
                v39 = 1;
            } else {
                v57 = *(uint128_t *)local_178;
                v58 = v_shuffle32x4(v_fmul32x4(v57, v52), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x3f7f069e3f7f069e, 0x3f7f069e3f7f069e), v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    return;
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v57, 0)) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v56), xmm14) & v_fcmp_ole32x4(xmm14, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v56))) & 7) != 0) {
                        return;
                    }
                }
                v60 = v_fsub32x4(xmm14, v56);
                v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                v62 = v_shuffle32x4(v_fmul32x4(v57, v60), 0, 0, 1, 2, 7);
                v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v64 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v65 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v66 = rsqrtps(v65);
                v67 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v68 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v65);
                if ((~(v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v67), v68) & v_fcmp_ole32x4(v68, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v67))) & v_eq32x4(xmm13, xmm13)) != 0) {
                    return;
                }
            }
            v40 = v33->f0x9a_16;
            v35 = *(uint32_u *)&local_1c8[36];
            v38 = 1;
        }
    continue_b31:
        v36 = v36 + 1;
        v37 = v37 + 16;
    } while (v36 < v40);
    if ((v39 & 1) == 0) {
        return;
    }
L_14546d30a:
    v69 = *(uint128_t *)local_178;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v69, 0)) & 7) == 0) {
        a1->f0x2f8_32 = 1;
    } else {
        v70 = (struct s_14546cdb0_33 *)a1->f0x8_64;
        v71 = (uint32_t)v69;
        v72 = *(uint128_t *)((void *)a1 + 160);
        v73 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v70 + 112), 4, 5, 6, 3), v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v70 + 96), 4, 5, 6, 3), v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), *(uint128_u *)((void *)v70 + 80))));
        v74 = *(uint128_t *)((void *)a1 + 176);
        v75 = *(uint128_t *)((void *)a1 + 144);
        v76 = v_shuffle32x4(v72, 0, 0, 4, 1, 5);
        v77 = v_shuffle32x4(v75, v74, 0, 4, 1, 5);
        v78 = (uint32_t)v73;
        *(uint128_t *)((void *)a1 + 400) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v75, v74, 2, 6, 3, 7), v_shuffle32x4(v72, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v77, v76, 2, 6, 3, 7), v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v77, v76, 0, 4, 1, 5), v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
        a1->f0x2f8_32 = 2;
    }
    return;
}
