#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e766b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000dce0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140a69160.h"
#include "unsorted/140e76d60.h"
#include "unsorted/1414c57d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f7b090.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145091b60.h"
#include "unsorted/1450af8d0.h"
#include "unsorted/145155df0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/14529f340.h"

int32_t class_146414080::vf28()
{
    uint32_t v1;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    if (sub_140e766f0(((struct class_1465f5630 *)(this))) == 0) {
        v1 = 1;
    } else {
        ((struct class_14640da50 *)((struct class_14640da50 *)this))->vf28();
        v1 = 0;
    }
    sub_144ecf9b0();
    return v1;
}

void *sub_140e766f0(struct class_1465f5630 *a1)
{
    struct s_140e766f0_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) == 0) {
        return NULL;
    }
    v1 = (struct s_140e766f0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145091b60(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
            if (v3 != NULL) {
                if ((uint8_t)VCALL(v3, 1)(v3, 0xb301fd39)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}

int32_t class_14640da50::vf28()
{
    struct s_140e76760_32 *v1;
    uint32_t v2, v27, v71;
    struct s_140e76760_33 *v3;
    struct s_140e76760_34 *v4;
    struct s_140e76760_37 *v5;
    struct s_140e76760_35 *v6;
    uint8_t v7, v9, v29;
    uint64_t v8, v14, v17, v18, v32, v45;
    struct s_140e76760_36 *v10, *v47;
    int32_t v11, v12, v68;
    void *v13, *v15, *v19, *v34, *v55;
    float v16, v25, v26, v30, v31, v33, v41, v42, v43, v53, v54, v58, v59, v61, v62, v65, v66, v67, v69,
        v70;
    uint128_t v20, v21, v22, v23, v24, v35, v37, v38, v39, v40, v44, v46, v48, v49, v50, v51, v52, v56,
        v57, v60, v63, v64;
    bool v28, v36;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_140e76760_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140e76760_33 *)sub_144fa1860(v2);
    if (v3 != NULL && (v3->f0xe64_8 & 4) != 0) {
        return 0;
    }
    v4 = (struct s_140e76760_34 *)sub_144dd79f0(v2);
    if (v4 == NULL) {
        return 0;
    }
    if (this->f0x2de_8 == 1) {
        v4->f0x14_8 = v4->f0x14_8 | 0x80;
        v5 = (struct s_140e76760_37 *)sub_144e371c0(v1->f0x9c_32);
        if (v5 != NULL) {
            v5->f0x14_8 = v5->f0x14_8 | 4;
        }
    }
    v6 = (struct s_140e76760_35 *)sub_140a69640(((struct s_1403e5eb0_0 *)(v4)));
    if (v6 == NULL) {
        return 0;
    }
    if (this->f0x290_8 != 0 || (this->f0x278_8 & 1) != 0) {
        v7 = 0;
    } else if ((uint8_t)sub_140e76d60(this) != 0) {
        v7 = 0;
    } else {
        v8 = sub_1450b03d0(v1->f0x9c_32);
        v7 = (uint8_t)v8 ^ 1;
    }
    v6->f0x2524_8 = v7;
    v9 = this->f0x290_8;
    if (v9 == 1) {
        if ((uint8_t)sub_1414c6f90(this->f0x278_8, v9, ((struct s_1403e5eb0_0 *)(v4))) != 0) {
            sub_1451ba480(((struct s_1401774e0_36 *)(this)), 2);
        }
    }
    this->vt->vf157(this, v6);
    v10 = (struct s_140e76760_36 *)this->f0x200_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = this->f0x208_32;
    if (v11 < 0) {
        return 0;
    }
    v12 = v10->f0x14_32;
    if (v11 >= v12) {
        return 0;
    }
    v13 = ((char *)((void *)v10)) + 32;
    v14 = (uint64_t)(uint32_t)v11 << 6;
    v15 = ((char *)((void *)v10)) + v14;
    v6->f0x428_32 = *(int8_t *)(((char *)(v15)) + 76);
    v6->f0x430_32 = this->f0xd8_32;
    v6->f0x2b7c_f32 = ((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v15)) + 79) + (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v15)) + 78)) * 0.0625f;
    if (v6->f0x2770_8 == 1) {
        v16 = *(float_u *)&g_14a94ff18;
        local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_f8, &local_108);
        v17 = (uint64_t)(uint32_t)v11 + 1;
        if ((int32_t)v17 < v12 - 1) {
            v18 = v17 << 6;
            v19 = ((char *)(v13)) + v18;
            v20 = *(uint128_t *)v19;
            v21 = v_fsub32x4(v20, local_108);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = as_f32(rsqrtss((uint32_t)v24));
            v26 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v24)), 0, 32) & insert128(v24, as_u32(f32_fma(f32_fma(-0.5f, v25 * v25 * as_f32((uint32_t)v24), 0.5f), v25, v25) * as_f32((uint32_t)v24)), 0, 32)));
            v27 = (uint32_t)*(uint16_u *)(((char *)(v19)) + 40) & 0x400;
            v28 = v27 == 0;
            v29 = v28;
            if (v27 != 0) {
                v30 = v26;
            } else {
                v30 = 0.0f;
            }
            if (!v28) {
                v31 = v16 - v26;
                if (!(0.0f > v31)) {
                    v32 = (uint32_t)(v11 + 2);
                    v33 = v31;
                    while ((uint32_t)((uint32_t)-v12 + v32) != -1) {
                        v34 = ((char *)(v13)) + ((uint64_t)(uint32_t)v32 << 6);
                        v35 = *(uint128_t *)v34;
                        v36 = ((uint32_t)*(uint16_u *)(((char *)(v34)) + 40) & 0x400) == 0;
                        v29 = v29 | v36;
                        v37 = v_fsub32x4(v35, v20);
                        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                        v41 = as_f32(rsqrtss((uint32_t)v40));
                        v42 = as_f32((uint32_t)(insert128(v40, as_u32(f32_fma(f32_fma(-0.5f, v41 * v41 * as_f32((uint32_t)v40), 0.5f), v41, v41) * as_f32((uint32_t)v40)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v40)), 0, 32)));
                        if (!v36) {
                            v30 = v42 + v30;
                        }
                        if (v36) break;
                        v43 = v33 - v42;
                        if (0.0f > v43) break;
                        v32 = (uint32_t)v32 + 1;
                        v20 = v35;
                        v33 = v43;
                    }
                }
            }
            if ((v29 & 1) == 0) {
                v30 = v16;
            }
            v16 = v30;
        }
        v6->f0x164_f32 = v16;
    }
    if (v6->f0x5ec_8 != 1) {
        return 0;
    }
    if (v11 >= v12 - 1) {
        v44 = 0;
    } else {
        v45 = (uint64_t)(uint32_t)v11 + 1;
        v46 = *(uint128_t *)(((char *)(v13)) + v14);
        v47 = (struct s_140e76760_36 *)this->f0x200_64;
        v48 = *(uint128_t *)(((char *)((void *)v10)) + (v45 << 6) + 32);
        local_118 = v46;
        v49 = v_fsub32x4(v48, v46);
        local_11c = (uint32_t)sub_144f7b090(v49, v_shuffle32x4(v49, v49, 1, 1, 3, 3));
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = as_f32(rsqrtss((uint32_t)v52));
        v54 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v52)), 0, 32) & insert128(v52, as_u32(f32_fma(f32_fma(-0.5f, v53 * v53 * as_f32((uint32_t)v52), 0.5f), v53, v53) * as_f32((uint32_t)v52)), 0, 32)));
        if (v54 > 35.0f) {
            v44 = 0;
        } else if ((int32_t)v45 >= (int32_t)(v47->f0x14_32 - 1)) {
            v44 = 0;
        } else {
            v55 = ((char *)((void *)v47)) + ((uint64_t)(uint32_t)(v11 + 2) << 6) + 32;
            v44 = 0;
            do {
                v56 = v_fsub32x4(*(uint128_t *)v55, local_118);
                v57 = sub_144f7b090(v56, v_shuffle32x4(v56, v56, 1, 1, 3, 3));
                v58 = as_f32((uint32_t)v57) - as_f32(local_11c);
                v59 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v58), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v60 = fmodf(v59 + v58, 6.2831855f);
                v61 = as_f32((uint32_t)v60) - v59;
                v62 = as_f32((uint32_t)v44) + as_f32((uint32_t)v_select32x4(insert128(v60, (uint32_t)-(int32_t)(v61 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v60, as_u32(v61), 0, 32)));
                v44 = insert128(v44, as_u32(v62), 0, 32);
                if (f32_max_x86(as_f32(as_u32(v62) ^ 0x80000000), v62) > 1.1f) break;
                v63 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
                v66 = as_f32(rsqrtss(as_u32(v65)));
                v67 = v54 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v65) & as_u32(f32_fma(f32_fma(v66 * v66 * v65, -0.5f, 0.5f), v66, v66) * v65));
                if (v67 > 35.0f) break;
                v68 = (uint32_t)v45 + 1;
                v55 = ((char *)(v55)) + 64;
                v54 = v67;
                v45 = (uint32_t)v68;
            } while (v68 < (int32_t)(v47->f0x14_32 - 1));
        }
    }
    v69 = f32_max_x86(as_f32((uint32_t)(v44 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v44)) + -0.4f;
    if (v69 != 0.0f) {
        v70 = v69 * 1.4285713f;
        v71 = (uint32_t)~(int32_t)-(int32_t)(v70 < 0.0f) & as_u32(f32_min_x86(1.0f, v70));
    } else {
        v71 = 0;
    }
    v6->f0x42c_32 = v71;
    return 0;
}
