#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a0100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a89e00.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/system/system_140b22650.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6fda0.h"
#include "americas/src/sub_story/game/system/system_144daa490.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453d8fe0.h"

uint64_t class_146726880::vf11(struct class_146696f80 *a2, uint64_t a3, struct s_140b225f0_0 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    uint32_t v6, v19, v39;
    struct s_1411a0100_34 *v18;
    uint8_t v59, v60, v61, v64;
    struct s_1411a0100_32 *v62;
    struct s_1411a0100_33 *v63, *v65, *v68;
    uint32_t v66, v69, v72;
    struct s_140b22650_2 *v67, *v70, *v76, *v77;
    struct s_140b22650_1 *v71, *v73, *v74, *v75, *v78, *v79;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 240);
    v2 = this->f0xfc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)(((char *)((void *)this)) + 176);
    v5 = *(uint128_t *)(((char *)((void *)this)) + 208);
    v6 = this->f0x110_32;
    v7 = v_fadd32x4(v1, v1);
    v8 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v3));
    v13 = v_fmuladd32x4(v_fneg32x4(v3), v11, v_fmul32x4(v8, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v15 = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    v16 = v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    v17 = v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    if (v6 != 0xc3385ca9) {
        if (v6 == 0x68a2e500) {
            v18 = (struct s_1411a0100_34 *)sub_1453d8fb0(((struct s_14072e590_33 *)(this->f0x8_64)), 4);
            if ((v18->f0x12_8 & 0x20) == 0) goto L_b4;
            v19 = v18->f0x18_32;
            v20 = v_shuffle32x4(v15, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
            v21 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v15, 0, 5, 2, 3);
            this->f0x5c_32 = 2;
            v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 4);
            v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 6), v_shuffle32x4(v20, v20, 1, 2, 4, 5));
            this->f0x58_32 = v19;
            *(uint128_t *)(((char *)((void *)this)) + 96) = v4;
            this->f0x7c_32 = 2;
            this->f0x78_32 = v19;
            v24 = v_fadd32x4(v23, v_shuffle32x4(v20, v20, 0, 1, 6, 4));
            v25 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v20, v23), v24, 0, 1, 2, 7));
            v26 = rsqrtps(v25);
            v27 = v_shuffle32x4(v_shuffle32x4(v17, v15, 4, 5, 2, 3), v16, 2, 0, 5, 4);
            v28 = v_fadd32x4(v27, v22);
            v29 = v_fsub32x4(v27, v22);
            v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v31 = v_shuffle32x4(v28, v29, 4, 1, 2, 3);
            v32 = v_shuffle32x4(v28, v29, 0, 5, 2, 3);
            v33 = (uint32_t)v30;
            v34 = (uint32_t)v14;
            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            v36 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
            v37 = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
            v38 = (uint32_t)v_fcmp_olt32x4(0, v24);
            *(uint128_t *)(((char *)((void *)this)) + 128) = v_select32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v_shuffle32x4(v29, v25, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v36, v37) & v_fcmp_olt32x4(v35, v37), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v28, v29, 1, 0, 6, 6), v25, 0, 1, 6, 3), v_shuffle32x4(v30, v30, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v35, v36), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v32, v32, 1, 2), v25, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v31, v31, 0, 2, 5, 4), v25, 4, 1, 2, 3)))));
            this->f0x98_32 = v19;
            this->f0x9c_32 = 2;
            *(uint128_t *)(((char *)((void *)this)) + 160) = v5;
            goto L_b4;
        }
        if (v6 != 0x3c485d8f) goto L_b4;
        v39 = 0;
    } else {
        v39 = 1;
    }
    this->f0x5c_32 = v39;
    *(uint128_t *)(((char *)((void *)this)) + 96) = v4;
    this->f0x7c_32 = v39;
    v40 = v_shuffle32x4(v15, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    v41 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v15, 0, 5, 2, 3);
    v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 4);
    v43 = v_fadd32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 6), v_shuffle32x4(v40, v40, 1, 2, 4, 5));
    v44 = v_fadd32x4(v43, v_shuffle32x4(v40, v40, 0, 1, 6, 4));
    v45 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v40, v43), v44, 0, 1, 2, 7));
    v46 = rsqrtps(v45);
    v47 = v_shuffle32x4(v_shuffle32x4(v17, v15, 4, 5, 2, 3), v16, 2, 0, 5, 4);
    v48 = v_fadd32x4(v47, v42);
    v49 = v_fsub32x4(v47, v42);
    v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v51 = v_shuffle32x4(v48, v49, 4, 1, 2, 3);
    v52 = v_shuffle32x4(v48, v49, 0, 5, 2, 3);
    v53 = (uint32_t)v50;
    v54 = (uint32_t)v14;
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
    v57 = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
    v58 = (uint32_t)v_fcmp_olt32x4(0, v44);
    *(uint128_t *)(((char *)((void *)this)) + 128) = v_select32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v50, v50, 3, 3, 7, 7), v_shuffle32x4(v49, v45, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v56, v57) & v_fcmp_olt32x4(v55, v57), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v48, v49, 1, 0, 6, 6), v45, 0, 1, 6, 3), v_shuffle32x4(v50, v50, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v55, v56), v_fmul32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v52, v52, 1, 2), v45, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v51, v51, 0, 2, 5, 4), v45, 4, 1, 2, 3)))));
    this->f0x9c_32 = v39;
    *(uint128_t *)(((char *)((void *)this)) + 160) = v5;
L_b4:
    sub_140b70830(((struct s_1408fec60_37 *)(((char *)((void *)this)) + 80)), &local_b8, a2);
    sub_140a89e00(((struct s_140a89e00_0 *)(((char *)((void *)this)) + 112)), &local_c8, a2);
    sub_140b70830(((struct s_1408fec60_37 *)(((char *)((void *)this)) + 144)), &local_d8, a2);
    *(uint128_t *)(((char *)((void *)a4)) + 240) = local_b8;
    sub_1411a0800(this, &local_e8, a2);
    *(uint128_t *)(((char *)((void *)a4)) + 256) = local_e8;
    *(uint128_t *)(((char *)((void *)a4)) + 272) = local_d8;
    *(uint128_t *)(((char *)((void *)a4)) + 288) = *(uint128_t *)(((char *)((void *)this)) + 224);
    v59 = (a4->f0x184_8 & 0xf7) | (this->f0x131_8 << 3);
    a4->f0x184_8 = v59;
    a4->f0x180_8 = this->f0x100_32 == 0x42d0a1a6;
    a4->f0x183_8 = (uint8_t)sub_1411a0770(this->f0x10c_32);
    a4->f0x160_32 = this->f0x114_32;
    v60 = (v59 & 0xfd) | (this->f0x12f_8 << 1);
    a4->f0x184_8 = v60;
    v61 = (v60 & 0xfb) | (this->f0x130_8 << 2);
    a4->f0x184_8 = v61;
    a4->f0x420_64 = this->f0x118_64;
    a4->f0x181_8 = (uint8_t)sub_1411a07d0(this->f0x104_32);
    *(uint128_t *)(((char *)((void *)a4)) + 320) = local_c8;
    a4->f0x16c_32 = this->f0x120_32;
    a4->f0x182_8 = (uint8_t)sub_1411a0780(this->f0x108_32);
    a4->f0x184_8 = (v61 & 0xfe) | this->f0x12e_8;
    *(uint64_u *)(((char *)((void *)a4)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)a4)) + 312) = 0x3f800000;
    v62 = (struct s_1411a0100_32 *)sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)));
    if (__builtin_expect(!!(v62 != NULL), 1)) {
        v63 = (struct s_1411a0100_33 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(v62->f0x9c_32))));
        v64 = this->f0x12c_8;
        v65 = ((struct s_1411a0100_33 *)(*(ptr_u *)&g_14abbef18));
        if (__builtin_expect(!!(v65 != v63), 0)) {
            v66 = v63->f0x88_32;
            v67 = (struct s_140b22650_2 *)v63->f0x78_64;
            v68 = v63;
            v69 = 0;
            while (v67 == NULL) {
                v68 = (struct s_1411a0100_33 *)v68->f0x80_64;
                if (((v68 == NULL) | (v69 >= v66)) == 1) {
                    v70 = (struct s_140b22650_2 *)v65->f0x78_64;
                    v67 = v70 != NULL ? v70 : (struct s_140b22650_2 *)&g_14abbeef8;
                    goto L_b14;
                }
                v67 = (struct s_140b22650_2 *)v68->f0x78_64;
                v69 = v69 + 1;
            }
        L_b14:
            v71 = (struct s_140b22650_1 *)v63->f0x70_64;
            if (v71 != NULL) {
                v62 = (struct s_1411a0100_32 *)sub_140b22650(a4, v71, v67, v64);
            } else {
                v72 = 0;
                for (;;) {
                    if (v72 >= v66) break;
                    v63 = (struct s_1411a0100_33 *)v63->f0x80_64;
                    if (v63 == NULL) break;
                    v73 = (struct s_140b22650_1 *)v63->f0x70_64;
                    v72 = v72 + 1;
                    if (v73 != NULL) {
                        v62 = (struct s_1411a0100_32 *)sub_140b22650(a4, v73, v67, v64);
                        goto L_b9;
                    }
                }
                v74 = (struct s_140b22650_1 *)v65->f0x70_64;
                v75 = v74 != NULL ? v74 : (struct s_140b22650_1 *)&g_14abbef60;
                v62 = (struct s_1411a0100_32 *)sub_140b22650(a4, v75, v67, v64);
            }
        } else {
            v76 = (struct s_140b22650_2 *)v63->f0x78_64;
            v77 = v76 != NULL ? v76 : (struct s_140b22650_2 *)&g_14abbeef8;
            v78 = (struct s_140b22650_1 *)v63->f0x70_64;
            v79 = v78 != NULL ? v78 : (struct s_140b22650_1 *)&g_14abbef60;
            v62 = (struct s_1411a0100_32 *)sub_140b22650(a4, v79, v77, v64);
        }
    }
L_b9:
    a4->f0x428_32 = *(uint32_u *)&g_14abbef4c;
    a4->f0x164_32 = this->f0x124_32;
    return (uint64_t)v62;
}

int8_t sub_1411a0770(uint32_t a1)
{
    return a1 == 0xdcf4b09b;
}

int8_t sub_1411a0780(int32_t a1)
{
    if (__builtin_expect(!!(a1 < -1733286751), 0)) {
        if (a1 == -2046897494) {
            return 2;
        }
    } else {
        if (__builtin_expect(!!(a1 == -1733286751), 1)) {
            return 0;
        }
        if (a1 == 2100518044) {
            return 3;
        }
        if (a1 == -1713481359) {
            return 1;
        }
    }
    return (a1 == 1653332269) << 2;
}

uint64_t sub_1411a07d0(uint32_t a1)
{
    uint64_t rax;
    uint64_t v1;

    if (__builtin_expect(!!(a1 == 0x1d632ba1), 0)) {
        v1 = 0;
    } else if (a1 == 0xa2f8048) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v1 = (uint64_t)(a1 == 0x8a662dc8) * 3;
    }
    return v1;
}

uint64_t sub_1411a0800(struct class_146726880 *a1, void *a2, struct s_144f64b10_0 *a3)
{
    uint32_t v1;
    struct s_1411a0800_32 *v2;
    uint64_t v3;
    struct s_1411a0800_33 *v4;

    *(uint128_t *)a2 = 0;
    v1 = a1->f0x100_32;
    if (v1 == 0x91d7dd8c) {
        v2 = (struct s_1411a0800_32 *)a1->f0x8_64;
        v3 = ((uint64_t)a2 & 0xffffffffffff0000) | 3;
    } else {
        if (v1 != 0xeb5fb70e) {
            if (v1 != 0x6d78001c) {
                return v1;
            }
            *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 192);
            return v1;
        }
        v2 = (struct s_1411a0800_32 *)a1->f0x8_64;
        v3 = ((uint64_t)a2 & 0xffffffffffff0000) | 2;
    }
    v4 = (struct s_1411a0800_33 *)sub_1453d8fe0(((void *)(v2->f0x8_64)), v3);
    if (__builtin_expect(!!(v4 == NULL || (v4->f0x12_8 & 0x20) == 0), 1)) {
        return (uint64_t)v4;
    }
    return sub_144daa490(a3, a2, *(uint32_u *)v4->f0x8_64);
}
