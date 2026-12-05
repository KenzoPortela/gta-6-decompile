#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14076dd40.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1402eccc0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14082bfe0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14515d8c0.h"
#include "unsorted/1451a56d0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1451b7bf0.h"

void class_1463cd2d0::vf17(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v12, v13, v17, v30;
    struct s_1451b12d0_0 *v2;
    uint64_t v3, v14, v24, v28;
    float v5, v22, v33, v35, v36, v38, v39, v43, v46, v47, v49, v50;
    struct s_14076dd40_33 *v6;
    uint8_t v7, v18;
    int32_t v8, v9, v27;
    void *v10, *v19, *v20, *v23, *v31, *v40, *v41, *v51;
    int64_t v11, v32, v42;
    struct s_14076dd40_34 *v15;
    uint16_t v16;
    uint128_t v21, v29, v34, v37, v45, v48;
    struct s_14076dd40_35 *v25;
    struct s_14076dd40_36 *v26;
    struct s_1451afd90_0 *v44;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[4];
    uint8_t local_7c[4];

    if (this->f0x15f0_32 == 0) {
        return;
    }
    if (this->f0x1640_32 == 1) {
        return;
    }
    this->f0x1610_32 = *(uint32_u *)&g_14abbef44;
    sub_14082bfe0(((struct s_140001440_32 *)(sub_144eb3750(a2->f0x9c_32))), a2, local_7c, local_80);
    v1 = a2->f0x9c_32;
    local_98 = sub_144e24670(v1);
    v2 = (struct s_1451b12d0_0 *)sub_144fe37f0(v1);
    local_90 = ((uint64_t)(sub_1451b1310(((struct s_1451b1310_0 *)(v2)))));
    v3 = sub_1451b12d0(v2);
    v4 = this->f0x1640_32;
    local_88 = v3;
    local_9c = v4;
    v5 = *(float_u *)(sub_144e24670(v1) + 4260);
    v6 = (struct s_14076dd40_33 *)sub_144fe39f0(v1);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = sub_144eb7510(((struct s_14019bd30_0 *)(v6->f0x78_64)), 527) != 0;
    }
    if (local_9c != 0) {
        v5 = *(float_u *)(((char *)(sub_1451a56d0(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144fe39f0(v1) + 120)))))) + 468);
    }
    v8 = this->f0x15f0_32;
    if (v8 < 1) {
        v9 = v8;
    } else {
        v10 = ((char *)((void *)this)) + 116;
        v11 = 0;
        v9 = v8;
        do {
            if (local_9c == 0) {
                *(uint32_u *)(((char *)(v10)) - 8) = 0x7f7fffff;
            }
            v12 = *(uint32_u *)(((char *)(v10)) - 4);
            *(uint32_u *)v10 = v12;
            v13 = *(uint32_u *)(((char *)(v10)) - 12);
            v14 = (uint64_t)v13 & 0xffff;
            if (v14 != 0xffff && (uint32_t)v14 <= 4799) {
                v15 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v14 << 3) + 3120)));
                if (v15 != NULL) {
                    v16 = v15->f0x8_16;
                    v17 = v13 >> 16;
                    v18 = v15->f0x48_16 != 0;
                    if (v17 < v16) {
                        if (((v16 != 0) | v18) != 0) {
                            v19 = (void *)v15->f0x0_64;
                            if (v19 != NULL) {
                                v20 = ((char *)(v19)) + (uint64_t)v17 * 52;
                                sub_1451b7bf0(a2, insert128((uint128_t)v12, *(uint16_u *)(((char *)(v20)) + 36), 0, 16), *(uint8_t *)(((char *)(v20)) + 43),   ((uint64_t)(&v21)));
                                if (*(int8_t *)(((char *)(v20)) + 16) < 0) {
                                    v22 = v5;
                                } else {
                                    v22 = as_f32((uint32_t)v21);
                                }
                                if (v7 == 0) {
                                    v22 = as_f32((uint32_t)v21);
                                }
                                if ((*(uint32_u *)(((char *)(v20)) + 12) >> 17) & 1) {
                                    v22 = 31.2928f;
                                }
                                *(float_u *)(((char *)(v10)) - 8) = v22;
                                v9 = this->f0x15f0_32;
                                goto continue_b22;
                            }
                        }
                    }
                }
            }
            v23 = ((char *)(v10)) - 8;
            *(float_u *)v23 = f32_min_x86(*(float_u *)v23, v5);
        continue_b22:
            v11 = v11 + 1;
            v10 = ((char *)(v10)) + 160;
        } while (v11 < v9);
    }
    if (this->f0x1617_8 != 0) {
        *(uint32_u *)(((char *)((void *)this)) + (int64_t)(v9 - 1) * 160 + 108) = 0;
    }
    v24 = sub_14515d8c0(a2);
    v25 = (struct s_14076dd40_35 *)local_98;
    v26 = (struct s_14076dd40_36 *)local_90;
    if (this->f0x1615_8 != 1) {
        return;
    }
    v27 = this->f0x15f0_32;
    if (v27 < 2) {
        return;
    }
    if (this->f0x1617_8 != 1) {
        v28 = (uint32_t)(v27 - 2);
        v29 = *(uint32_u *)(((char *)((void *)this)) + v28 * 160 + 108);
    } else {
        v29 = 0;
        v28 = (uint32_t)(v27 - 2);
    }
    v30 = local_9c;
    *(uint32_u *)(((char *)((void *)this)) + (uint64_t)(uint32_t)(v27 - 1) * 160 + 108) = v29;
    if (v30 != 0) {
        v31 = ((char *)((void *)this)) + v28 * 160 + 108;
        v32 = v28 + 1;
        for (;;) {
            v33 = *(float_u *)v31;
            if (!(v33 > as_f32((uint32_t)v29))) {
                v29 = (uint128_t)as_u32(v33);
                goto continue_b48;
            }
            ((__regs_t (*)(FD_ANYARGS))sub_1451afee0)(local_88, v33, v29, (uint8_t)v24,   &v34);
            if (2000.0f >= as_f32((uint32_t)v34)) {
                v35 = *(float_u *)(local_98 + 3280);
                v36 = *(float_u *)(((char *)(v31)) + 52);
                if (as_f32((uint32_t)v34) / v35 > v36) {
                    v37 = sub_1451afd90(((struct s_1451afd90_0 *)(local_88)), v29, v36 * v35, (uint8_t)v24);
                    v38 = f32_min_x86(as_f32((uint32_t)v37), v33);
                    v29 = insert128(v37, as_u32(v38), 0, 32);
                    *(float_u *)v31 = v38;
                    v39 = *(float_u *)(((char *)(v31)) + 4);
                    if (v39 != 3.4028235e38f) {
                        v40 = ((char *)(v31)) + 8;
                        *(float_u *)v40 = f32_min_x86(*(float_u *)v40, as_f32((uint32_t)v37));
                    }
                } else {
                    v29 = *(uint32_u *)v31;
                }
            }
        continue_b48:
            if (v32 > 1) {
                v31 = ((char *)(v31)) - 160;
                v32 = v32 - 1;
            } else {
                break;
            }
        }
    } else {
        v41 = ((char *)((void *)this)) + v28 * 160 + 108;
        v42 = v28 + 1;
        for (;;) {
            v43 = *(float_u *)v41;
            if (!(v43 > as_f32((uint32_t)v29))) {
                v29 = (uint128_t)as_u32(v43);
                goto continue_b32;
            }
            v44 = (struct s_1451afd90_0 *)sub_1402eccc0(v26->f0x0_32, ((void *)(v26->f0x8_64)), *(uint32_u *)(((char *)(v41)) + 60));
            ((__regs_t (*)(FD_ANYARGS))sub_1451afee0)(v44, v43, v29, (uint8_t)v24,   &v45);
            if (2000.0f >= as_f32((uint32_t)v45)) {
                v46 = v25->f0xcd0_f32;
                v47 = *(float_u *)(((char *)(v41)) + 52);
                if (as_f32((uint32_t)v45) / v46 > v47) {
                    v48 = sub_1451afd90(v44, v29, v47 * v46, (uint8_t)v24);
                    v49 = f32_min_x86(as_f32((uint32_t)v48), v43);
                    *(float_u *)v41 = v49;
                    v50 = *(float_u *)(((char *)(v41)) + 4);
                    if (v50 != 3.4028235e38f) {
                        v51 = ((char *)(v41)) + 8;
                        *(float_u *)v51 = f32_min_x86(*(float_u *)v51, as_f32((uint32_t)v48));
                    }
                    v29 = insert128(v48, as_u32(v49), 0, 32);
                    v26 = (struct s_14076dd40_36 *)local_90;
                    v25 = (struct s_14076dd40_35 *)local_98;
                } else {
                    v29 = *(uint32_u *)v41;
                }
            }
        continue_b32:
            if (v42 > 1) {
                v41 = ((char *)(v41)) - 160;
                v42 = v42 - 1;
            } else {
                break;
            }
        }
    }
    return;
}
