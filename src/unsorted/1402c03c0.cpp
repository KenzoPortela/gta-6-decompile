#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402c03c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140092750.h"
#include "unsorted/1400c3d00.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/14025ea20.h"
#include "unsorted/140283e20.h"
#include "unsorted/1402bc2a0.h"
#include "unsorted/1402bcb50.h"
#include "unsorted/1405949b0.h"
#include "unsorted/140773210.h"
#include "unsorted/140d45dd0.h"
#include "unsorted/140de9360.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141d65160.h"
#include "unsorted/141d65210.h"
#include "unsorted/141d65280.h"
#include "unsorted/1420ffb60.h"
#include "unsorted/1445636a0.h"
#include "unsorted/1445b0a20.h"
#include "unsorted/14503d800.h"
#include "unsorted/145159190.h"
#include "unsorted/1451889f0.h"
#include "unsorted/14518ae00.h"

void sub_1402c03c0(struct s_1402c03c0_0 *a1)
{
    struct s_1402c03c0_32 *v1, *v7, *v8;
    struct s_1402c03c0_36 *v2;
    uint64_t v3, v4, v9, v12, v13, v15, v67, v68;
    void *v5, *v20, *v32, *v34, *v35, *v63;
    struct class_146638f90 *v6;
    struct s_140de9360_0 *v10;
    struct s_1402c03c0_33 *v11;
    struct s_1402c03c0_34 *v14;
    uint32_t v16, v19, v21;
    struct s_1402c03c0_35 *v17;
    struct s_1402c03c0_37 *v18;
    float v22, v23, v24, v25, v39, v40, v41, v42, v46, v47, v48, v49, v52, v53, v54, v55, v58, v59, v60,
        v61;
    v256_t v26;
    uint128_t v27, v28, v29, v30, v31, v36, v37, v38, v43, v45, v51, v57;
    struct class_14663ef50 *v33;
    struct s_1402c03c0_38 *v44;
    struct s_1402c03c0_39 *v50;
    struct s_1402c03c0_40 *v56;
    struct s_1402c03c0_41 *v62;
    struct class_1466321a0 *v64;
    struct s_1402c03c0_42 *v65, *v66;
    uint64_t local_120;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[48];
    uint8_t local_c8[48];

    if (a1->f0x58_64 == 0) {
        return;
    }
    v1 = (struct s_1402c03c0_32 *)a1->f0x4c98_64;
    if (v1 != NULL) {
        v2 = (struct s_1402c03c0_36 *)sub_145159620(v1);
        v3 = v2->f0x90_64;
        if (v3 == 0) {
            v4 = 0;
        } else if (((uint8_t)v3 & 1) != 0) {
            v4 = *(uint64_u *)((v3 & 0xfffffffffffffffe) + 8);
        } else {
            v4 = 2 - (uint64_t)(v2->f0x98_64 == 0);
        }
        sub_140d466f0(v1, 0, v4);
    } else {
        v5 = (void *)a1->f0x5358_64;
        v6 = (struct class_146638f90 *)VCALL(v5, 10)(v5, 160, 0);
        if (v6 != NULL) {
            v6->f0x8_32 = 0x10002;
            *(v256_u *)&v6->f0x10_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v6)) + 32) = v256(0, 0, 0, 0);
            v6->f0x10_32 = 0x3f800000;
            v6->f0x24_32 = 0x3f800000;
            v6->f0x38_32 = 0x3f800000;
            *(uint128_u *)(((char *)((void *)v6)) + 64) = 0;
            sub_14518ae00(((char *)((void *)v6)) + 80);
            *(v256_u *)(((char *)((void *)v6)) + 112) = v256(0, 0, 0, 0);
            v6->vt = ((struct class_146638f90_vtbl *)((void *)&g_146638f90));
            *(uint128_u *)(((char *)((void *)v6)) + 144) = 0;
        }
        v7 = (struct s_1402c03c0_32 *)sub_140284bd0(((struct s_140180f00_0 *)(((char *)((void *)a1)) + 0x5330)), ((struct class_14663fbb0 *)(v6)));
        v8 = (struct s_1402c03c0_32 *)a1->f0x4c98_64;
        if (v8 != NULL) {
            v9 = v8->f0x18_64;
            v8->f0x18_64 = v9 - 1;
            if (v9 == 1) {
                sub_1402bd1e0(v8);
            }
        }
        a1->f0x4c98_64 = (uint64_t)v7;
        v10 = (struct s_140de9360_0 *)a1->f0x90_64;
        v11 = (struct s_1402c03c0_33 *)sub_145159620(v10);
        v12 = v11->f0x90_64;
        if (v12 != 0) {
            if (((uint8_t)v12 & 1) != 0) {
                v13 = *(uint64_u *)((v12 & 0xfffffffffffffffe) + 8);
            } else {
                v13 = 2 - (uint64_t)(v11->f0x98_64 == 0);
            }
        } else {
            v13 = 0;
        }
        sub_140de9360(v10, v13, v7);
    }
    if (a1->f0x52a0_32 == 0) {
        a1->f0x52b4_8 = 0;
        return;
    }
    v14 = ((struct s_1402c03c0_34 *)(((char *)((void *)a1)) + 0x4ca0));
    v15 = 0;
    v16 = 0;
    do {
        v17 = (struct s_1402c03c0_35 *)v14->f0x28_64;
        if (v17 == NULL) goto continue_b11;
        v18 = (struct s_1402c03c0_37 *)v17->f0x8_64;
        if (v18 == NULL) {
            v19 = v17->f0x0_32;
            v17->f0x0_32 = v19 - 1;
            if (v19 == 1) {
                v20 = *(ptr_u *)&g_14abcc310;
                VCALL(v20, 12)(v20, v17);
            }
            v14->f0x28_64 = 0;
        } else {
            v21 = v18->f0x8_32;
            if (v21 == 0) goto continue_b11;
            v18->f0x8_32 = v21 + 1;
            if (v14->f0x50_8 == 1) {
                if ((uint8_t)VCALL(v18, 90)(v18, v17)   != 0) {
                    VCALL(v18, 95)(v18, local_118);
                    v22 = *(float_u *)&local_118[8];
                    v23 = *(float_u *)local_118;
                    if (v22 == v23) {
                        v24 = *(float_u *)&local_118[12];
                        v25 = *(float_u *)&local_118[4];
                        if (v24 == v25) {
                            sub_145189ef0(v18);
                            return;
                        }
                    }
                    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_f8 = 0x3f800000;
                    *(uint32_u *)&local_f8[20] = 0x3f800000;
                    *(uint32_u *)&local_f8[40] = 0x3f800000;
                    sub_1445b2340(v18, local_f8);
                    v26 = *(v256_u *)local_f8;
                    *(v256_u *)&local_c8[16] = *(v256_u *)&local_f8[16];
                    *(v256_u *)local_c8 = v26;
                    sub_144563780(((struct s_144563780_0 *)(local_c8)), local_f8, ((struct s_1400f8e20_33 *)(local_118)));
                    v27 = *(uint128_t *)local_f8;
                    v28 = (uint128_t)as_u32(20.0f * (float)(int64_t)(uint64_t)(uint32_t)v15);
                    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                    v30 = v_fsub32x4(v27, v29);
                    v31 = v_fadd32x4(v27, v29);
                    *(uint128_t *)local_f8 = v_shuffle32x4(v31, v30, 4, 5, 2, 3);
                    v32 = (void *)a1->f0x5358_64;
                    v33 = (struct class_14663ef50 *)VCALL(v32, 10)(v32, 128, 0);
                    v34 = ((char *)((void *)v33)) + 104;
                    v33->f0x8_32 = 1;
                    v33->f0x10_32 = 0;
                    v35 = ((char *)((void *)v33)) + 24;
                    *(v256_u *)v35 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v33)) + 40) = v256(0, 0, 0, 0);
                    v33->f0x48_64 = (uint64_t)v34;
                    v33->f0x60_32 = 0;
                    *(uint128_u *)(((char *)((void *)v33)) + 80) = 0;
                    v33->vt = ((struct class_14663ef50_vtbl *)((void *)&g_14663ef50));
                    *(uint128_u *)v34 = 0;
                    v33->f0x78_64 = 0;
                    *(uint64_u *)&local_108[8] = 0;
                    *(uint32_u *)local_108 = (v16 & 0xfffff0) ^ 0xffffff00;
                    sub_14025ea20(((struct s_1401ca7b0_38 *)(v35)), ((struct s_14025ea20_1 *)(local_108)));
                    sub_14059a140(v33, 1, 0);
                    v36 = v_shuffle32x4(v30, v30, 1, 1, 3, 3);
                    sub_14059adf0(v33, v30, v36);
                    v37 = v_shuffle64x2(v31, v31, 1, 2);
                    sub_140598eb0(v33, v37, v36);
                    v38 = insert128(0x41a00000, as_u32(20.0f + as_f32((uint32_t)v36)), 0, 32);
                    sub_140598eb0(v33, v37, v38);
                    sub_140598eb0(v33, v30, v38);
                    v39 = v33->f0x5c_f32;
                    v40 = v33->f0x54_f32;
                    v41 = v33->f0x58_f32;
                    if (f32_lessgreater(v39, v40)) {
                        sub_140598eb0(v33, v40, v41);
                    } else if (!f32_unordered(v39, v40)) {
                        v42 = v33->f0x60_f32;
                        if (f32_lessgreater(v42, v41)) {
                            sub_140598eb0(v33, v40, v41);
                        } else if (f32_unordered(v42, v41)) {
                            sub_140598eb0(v33, v40, v41);
                        }
                    } else {
                        sub_140598eb0(v33, v40, v41);
                    }
                    v43 = v_shuffle32x4(v31, v31, 3, 3, 7, 7);
                    sub_140092750(&local_120, v33->f0x48_64);
                    v44 = (struct s_1402c03c0_38 *)local_120;
                    sub_141d65280(v44, v44->f0x8_64 + 1);
                    *(uint8_t *)(v44->f0x0_64 + v44->f0x8_64 - 1) = 6;
                    v33->f0x10_32 = 5;
                    sub_14059a140(v33, 1, 0);
                    sub_14059adf0(v33, v37, v36);
                    sub_140598eb0(v33, v37, v43);
                    v45 = insert128(v37, as_u32(as_f32((uint32_t)v37) + -20.0f), 0, 32);
                    sub_140598eb0(v33, v45, v43);
                    sub_140598eb0(v33, v45, v36);
                    v46 = v33->f0x5c_f32;
                    v47 = v33->f0x54_f32;
                    v48 = v33->f0x58_f32;
                    if (f32_lessgreater(v46, v47)) {
                        sub_140598eb0(v33, v47, v48);
                    } else if (!f32_unordered(v46, v47)) {
                        v49 = v33->f0x60_f32;
                        if (f32_lessgreater(v49, v48)) {
                            sub_140598eb0(v33, v47, v48);
                        } else if (f32_unordered(v49, v48)) {
                            sub_140598eb0(v33, v47, v48);
                        }
                    } else {
                        sub_140598eb0(v33, v47, v48);
                    }
                    sub_140092750(&local_120, v33->f0x48_64);
                    v50 = (struct s_1402c03c0_39 *)local_120;
                    sub_141d65280(v50, v50->f0x8_64 + 1);
                    *(uint8_t *)(v50->f0x0_64 + v50->f0x8_64 - 1) = 6;
                    v33->f0x10_32 = 5;
                    sub_14059a140(v33, 1, 0);
                    sub_14059adf0(v33, v37, v43);
                    sub_140598eb0(v33, v30, v43);
                    v51 = insert128(v43, as_u32(as_f32((uint32_t)v43) + -20.0f), 0, 32);
                    sub_140598eb0(v33, v30, v51);
                    sub_140598eb0(v33, v37, v51);
                    v52 = v33->f0x5c_f32;
                    v53 = v33->f0x54_f32;
                    v54 = v33->f0x58_f32;
                    if (f32_lessgreater(v52, v53)) {
                        sub_140598eb0(v33, v53, v54);
                    } else if (!f32_unordered(v52, v53)) {
                        v55 = v33->f0x60_f32;
                        if (f32_lessgreater(v55, v54)) {
                            sub_140598eb0(v33, v53, v54);
                        } else if (f32_unordered(v55, v54)) {
                            sub_140598eb0(v33, v53, v54);
                        }
                    } else {
                        sub_140598eb0(v33, v53, v54);
                    }
                    sub_140092750(&local_120, v33->f0x48_64);
                    v56 = (struct s_1402c03c0_40 *)local_120;
                    sub_141d65280(v56, v56->f0x8_64 + 1);
                    *(uint8_t *)(v56->f0x0_64 + v56->f0x8_64 - 1) = 6;
                    v33->f0x10_32 = 5;
                    sub_14059a140(v33, 1, 0);
                    sub_14059adf0(v33, v30, v43);
                    sub_140598eb0(v33, v30, v36);
                    v57 = insert128(v30, as_u32(as_f32((uint32_t)v30) + 20.0f), 0, 32);
                    sub_140598eb0(v33, v57, v36);
                    sub_140598eb0(v33, v57, v43);
                    v58 = v33->f0x5c_f32;
                    v59 = v33->f0x54_f32;
                    v60 = v33->f0x58_f32;
                    if (f32_lessgreater(v58, v59)) {
                        sub_140598eb0(v33, v59, v60);
                    } else if (!f32_unordered(v58, v59)) {
                        v61 = v33->f0x60_f32;
                        if (f32_lessgreater(v61, v60)) {
                            sub_140598eb0(v33, v59, v60);
                        } else if (f32_unordered(v61, v60)) {
                            sub_140598eb0(v33, v59, v60);
                        }
                    } else {
                        sub_140598eb0(v33, v59, v60);
                    }
                    sub_140092750(&local_120, v33->f0x48_64);
                    v62 = (struct s_1402c03c0_41 *)local_120;
                    sub_141d65280(v62, v62->f0x8_64 + 1);
                    *(uint8_t *)(v62->f0x0_64 + v62->f0x8_64 - 1) = 6;
                    v33->f0x10_32 = 5;
                    sub_140ebb470(v33);
                    v63 = (void *)a1->f0x5358_64;
                    v64 = (struct class_1466321a0 *)VCALL(v63, 10)(v63, 144, 0);
                    ((struct class_1466321a0 *)(v64))->ctor(((struct class_146568df0 *)(v33)), 0);
                    v65 = (struct s_1402c03c0_42 *)sub_141d65160(((struct s_140180f00_0 *)(((char *)((void *)a1)) + 0x5330)));
                    sub_141d65210(v65, v64);
                    sub_1420ffb60(((struct s_14025e3c0_34 *)(a1->f0x4c98_64)), v65);
                    v65->f0x18_64 = v65->f0x18_64 + 1;
                    v66 = (struct s_1402c03c0_42 *)v14->f0x0_64;
                    if (v66 != NULL) {
                        v67 = v66->f0x18_64;
                        v66->f0x18_64 = v67 - 1;
                        if (v67 == 1) {
                            sub_1402bd1e0(v66);
                        }
                    }
                    v14->f0x0_64 = (uint64_t)v65;
                    v68 = v65->f0x18_64;
                    v65->f0x18_64 = v68 - 1;
                    if (v68 == 1) {
                        sub_1402bd1e0(v65);
                    }
                    VCALL(&v64->f0x10_64, 2)(((char *)((void *)v64)) + 16);
                    sub_14503e5c0(((struct class_146568df0 *)(v33)));
                }
            }
            sub_145189ef0(v18);
        }
    continue_b11:
        v15 = v15 + 1;
        v14 = ((struct s_1402c03c0_34 *)(((char *)((void *)v14)) + 96));
        v16 = v16 + 0x1080d0;
    } while (v15 < a1->f0x52a0_32);
    a1->f0x52b4_8 = 0;
    return;
}
