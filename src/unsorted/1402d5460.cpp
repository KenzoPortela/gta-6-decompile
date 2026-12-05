#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402d5460.h"
#include "unsorted/140003340.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cc50.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400699b0.h"
#include "unsorted/14006ba10.h"
#include "unsorted/140111aa0.h"
#include "unsorted/140165f30.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140489030.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/14193d300.h"
#include "unsorted/1424ffa90.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e27600.h"
#include "unsorted/144e277c0.h"
#include "unsorted/144e4f2e0.h"
#include "unsorted/145022ec0.h"
#include "unsorted/145022f60.h"
#include "unsorted/14536bbd0.h"
#include "unsorted/1453f8770.h"

void class_1461f8110::vf1(uint128_t a2)
{
    struct s_1402d5460_32 *v1, *v56;
    struct s_1402d5460_33 *v2;
    struct s_1402d5460_34 *v3;
    uint64_t v4, v12, v18, v19, v26, v30;
    int64_t v5, v9, v13;
    void *v6, *v7, *v14, *v15, *v21, *v23, *v24, *v29, *v33, *v41, *v42, *v45, *v51, *v53, *v55;
    int32_t v8;
    float v10, v16, v17, v20, v22, v27, v28, v35, v36, v37, v38, v39, v40, v43, v44, v46, v47, v48, v49,
        v54;
    struct s_1402d1a50_0 *v11;
    uint16_t v25, v34, v52;
    uint32_t v31, v32, v50;
    uint8_t v57;
    struct s_1402d5460_35 *v58;
    struct s_1402d5460_36 *v59;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_168;

    v1 = (struct s_1402d5460_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1402d5460_33 *)sub_144e25990(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1402d5460_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x10_32 == 0) {
        return;
    }
    if ((uint64_t)v3 != v1->f0x38_64) {
        return;
    }
    if ((int16_t)this->f0x18_16 < 1) {
        return;
    }
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = (void *)this->f0x20_64;
        v7 = ((char *)(v6)) + v4;
        v8 = *(uint32_u *)(((char *)(v7)) + 4);
        if (v8 >= 0) {
            if (*(uint8_t *)(((char *)(v7)) + 43) == 1) {
                sub_1424ffa90(((struct s_14002cd70_0 *)(v3)), *(uint16_u *)v7);
                v6 = (void *)this->f0x20_64;
                v9 = *(uint32_u *)(((char *)(v6)) + v4 + 4);
            } else {
                v9 = (uint32_t)v8;
            }
            v10 = this->f0x28_f32 * *(float_u *)(((char *)(v6)) + v4 + 8);
            v11 = (struct s_1402d1a50_0 *)sub_144e25a70(v3, v9);
            v12 = sub_144e25cf0(((struct class_146208640 *)(v11)), *(uint32_u *)(this->f0x20_64 + v4 + 4));
            if ((uint16_t)v12 != 0xffff) {
                v13 = (uint32_t)v12;
                sub_144e25b10(v11, ((struct s_1402c5990_0 *)(&local_188)), *(uint16_u *)(this->f0x20_64 + v4));
                sub_1406a2ab0(((struct s_1406a2840_0 *)(&local_168)), local_188);
                if (local_168 != 0) {
                    sub_14069f1b0(((struct s_14069f1b0_0 *)(&local_168)), *(uint32_u *)(this->f0x20_64 + v4 + 20));
                }
                sub_1406a2840(((struct s_1406a2840_0 *)(&local_168)));
                v14 = (void *)this->f0x20_64;
                v15 = ((char *)(v14)) + v4;
                if (*(uint8_t *)(((char *)(v15)) + 43) != 0) {
                    v1 = NULL;
                } else {
                    if (*(uint8_t *)(((char *)(v15)) + 40) == 1) {
                        v16 = *(float_u *)(((char *)(v15)) + 48) - *(float_u *)(((char *)(v15)) + 52);
                        v17 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000))), v16);
                        v1 = (struct s_1402d5460_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(0.001f >= v17));
                        if (f32_lessgreater(v10, 0.0f) || f32_unordered(v10, 0.0f) || !(0.001f >= v17)) {
                            sub_140489190(((struct class_146208640 *)(v11)), (uint16_t)v12, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 2, 0, 1);
                            v14 = (void *)this->f0x20_64;
                        }
                        v18 = (uint64_t)v14 + v4 + 52;
                        *(float_u *)v18 = f32_fma(v10, as_f32((uint32_t)a2), *(float_u *)v18);
                        v19 = this->f0x20_64 + v4;
                        v20 = *(float_u *)(v19 + 60);
                        v21 = (void *)(v19 + 52);
                        v22 = *(float_u *)v21;
                        *(uint32_u *)v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 < v20), (uint128_t)as_u32(v20), (uint128_t)as_u32(f32_min_x86(*(float_u *)(v19 + 56), v22)));
                        v23 = (void *)this->f0x20_64;
                        v24 = ((char *)(v23)) + v4;
                        v25 = *(uint16_u *)v24;
                        if (v25 == 0xffff) {
                            v26 = 48;
                        } else {
                            sub_1402d5b00(v11, v25, *(uint32_u *)(((char *)(v24)) + 52), *(uint32_u *)(((char *)(v24)) + 8), ((uint64_t)(((char *)(v24)) + 48)), *(uint32_u *)(((char *)(v24)) + 20), *(uint32_u *)(((char *)(v24)) + 24), *(uint32_u *)(((char *)(v24)) + 28), *(uint32_u *)(((char *)(v24)) + 32), *(uint8_t *)(((char *)(v24)) + 64));
                            v23 = (void *)this->f0x20_64;
                            v26 = 48;
                        }
                    } else {
                        v27 = *(float_u *)(((char *)(v15)) + 52) - *(float_u *)(((char *)(v15)) + 56);
                        v28 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v27) ^ u128(0x8000000080000000, 0x8000000080000000))), v27);
                        if (f32_lessgreater(v10, 0.0f) || f32_unordered(v10, 0.0f) || !(0.001f >= v28)) {
                            sub_140489190(((struct class_146208640 *)(v11)), (uint16_t)v12, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 2, 0, 1);
                            v14 = (void *)this->f0x20_64;
                        }
                        v29 = ((char *)(v14)) + v4;
                        if (*(uint8_t *)(((char *)(v29)) + 44) == 1) {
                            sub_144e25b10(v11, ((struct s_1402c5990_0 *)(&local_190)), *(uint16_u *)v29);
                            sub_1406a2ab0(((struct s_1406a2840_0 *)(&local_180)), local_190);
                            if (local_180 != 0) {
                                v30 = this->f0x20_64 + v4;
                                v31 = *(uint32_u *)(v30 + 60);
                                v32 = *(uint32_u *)(v30 + 64);
                                sub_14536c280(((struct s_142685b40_38 *)(&local_168)));
                                sub_1406a2820(((struct s_1406a2820_0 *)(&local_168)), v32, v31, 0.0f);
                                sub_14536cad0(((struct s_14536cad0_0 *)(&local_180)), ((struct s_14536cad0_1 *)(&local_168)));
                            }
                            sub_1406a2840(((struct s_1406a2840_0 *)(&local_180)));
                            v14 = (void *)this->f0x20_64;
                        }
                        v33 = ((char *)(v14)) + v4;
                        if (*(uint8_t *)(((char *)(v33)) + 69) == 1) {
                            v34 = *(uint16_u *)v33;
                            if (v34 != 0xffff) {
                                sub_14193d300(((struct class_1461f8040 *)(this)), v11, v34, *(uint32_u *)(((char *)(v33)) + 56), ((uint64_t)(((char *)(v33)) + 52)));
                                v14 = (void *)this->f0x20_64;
                            }
                            *(uint8_t *)(((char *)(v14)) + v4 + 69) = 0;
                        } else {
                            if (*(uint8_t *)(((char *)(v33)) + 68) != 1) {
                                if (*(uint8_t *)(((char *)(v33)) + 41) == 1) {
                                    v35 = *(float_u *)(((char *)(v33)) + 36);
                                    v36 = *(float_u *)(((char *)(v33)) + 52);
                                    v37 = f32_fma(v10, as_f32((uint32_t)a2), *(float_u *)(((char *)(v33)) + 56));
                                    v38 = v36 - v35;
                                    v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v37 < v38), (uint128_t)as_u32(v38), (uint128_t)as_u32(f32_min_x86(v36 + v35, v37))));
                                    *(float_u *)(((char *)(v33)) + 56) = v39;
                                } else if (*(uint8_t *)(((char *)(v33)) + 42) == 0) {
                                    v40 = f32_fma(v10, as_f32((uint32_t)a2), *(float_u *)(((char *)(v33)) + 56));
                                    *(float_u *)(((char *)(v33)) + 56) = v40;
                                }
                                v41 = (void *)this->f0x20_64;
                                v42 = ((char *)(v41)) + v4;
                                *(uint32_u *)(((char *)(v42)) + 8) = 0;
                                v43 = *(float_u *)(((char *)(v42)) + 60);
                                v44 = *(float_u *)(((char *)(v42)) + 64);
                                v45 = ((char *)(v42)) + 56;
                                v46 = *(float_u *)v45;
                                if (v43 - v44 >= 6.2731853f) {
                                    if (!(v46 > v43)) {
                                        if (v44 > v46) {
                                            v47 = 6.2831855f;
                                            *(float_u *)v45 = v46 + v47;
                                            v41 = (void *)this->f0x20_64;
                                        }
                                    } else {
                                        v48 = -6.2831855f;
                                        *(float_u *)v45 = v46 + v48;
                                        v41 = (void *)this->f0x20_64;
                                    }
                                    v49 = *(float_u *)(((char *)(v41)) + v4 + 56);
                                    v50 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v49 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v49 + 3.1415927f), (uint128_t)as_u32(v49), (uint128_t)as_u32(v49 + 6.2831855f)), (uint128_t)as_u32(v49 + -6.2831855f));
                                } else {
                                    v50 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v46 < v44), (uint128_t)as_u32(v44), (uint128_t)as_u32(f32_min_x86(v43, v46)));
                                }
                                *(uint32_u *)(((char *)(v41)) + v4 + 56) = v50;
                                v14 = (void *)this->f0x20_64;
                            }
                            v51 = ((char *)(v14)) + v4;
                            v52 = *(uint16_u *)v51;
                            if (v52 != 0xffff) {
                                sub_1402d1a50(v11, v52, *(uint32_u *)(((char *)(v51)) + 56), (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), ((uint64_t)(((char *)(v51)) + 52)), *(uint32_u *)(((char *)(v51)) + 20), *(uint32_u *)(((char *)(v51)) + 24), *(uint32_u *)(((char *)(v51)) + 28), *(uint32_u *)(((char *)(v51)) + 32), 0x3d8efa35);
                            }
                        }
                        v23 = (void *)this->f0x20_64;
                        v26 = 52;
                        v1 = (struct s_1402d5460_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(0.001f >= v28));
                    }
                    v53 = ((char *)(v23)) + v4;
                    v54 = *(float_u *)(((char *)(v53)) + v26);
                    v55 = ((char *)(v53)) + 16;
                    *(float_u *)(((char *)(v53)) + 12) = 1.0f / as_f32((uint32_t)a2) * (v54 - *(float_u *)v55);
                    *(float_u *)v55 = v54;
                }
                v56 = (struct s_1402d5460_32 *)this->f0x10_64;
                if (v56 == NULL) {
                    v57 = 0;
                } else {
                    v58 = (struct s_1402d5460_35 *)sub_144e4f2e0(v56->f0x9c_32);
                    if (v58 == NULL) {
                        v57 = 0;
                    } else {
                        v59 = (struct s_1402d5460_36 *)v58->f0x100_64;
                        if (v59 == NULL) {
                            v57 = 0;
                        } else {
                            v57 = v59->f0x88_8;
                            v59->f0x88_8 = 0;
                        }
                    }
                }
                if ((uint8_t)(uint64_t)v1 != 0) {
                    if (v10 == 0.0f) goto L_1402d57bb;
                }
                if (v57 == 0) goto L_b39;
            L_1402d57bb:
                sub_140489190(((struct class_146208640 *)(v11)), (uint16_t)v12, 0, (__clobbered_r9 & 0xffffffffffffff00) | 2, 0, 1);
            }
        }
    L_b39:
        v5 = v5 + 1;
        if (v5 >= (int16_t)this->f0x18_16) break;
        v4 = v4 + 72;
    }
    return;
}

void sub_1402d5b00(struct s_1402d5b00_0 *a1, uint32_t a2, uint128_t a3, float a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10)
{
    struct s_1402d5b00_32 *v1;
    struct s_1402d5b00_33 *v2;
    struct s_1402d5b00_36 *v3;
    uint64_t v4, v6, v13, v15, v26, v28, v36, v41, v45, v47, v51;
    struct s_1402d5b00_48 *v5;
    uint32_t v7, v16, v21, v22, v29;
    uint8_t v8, v17, v30, v35, v40, v49, v53;
    void *v9, *v10, *v18, *v20, *v31, *v33, *v37, *v42, *v46, *v50;
    struct s_1402d5b00_37 *v11;
    struct s_1402d5b00_38 *v12;
    struct s_1402d5b00_50 *v14;
    struct s_1402d5b00_41 *v19;
    float v23, v34, v44;
    struct s_1402d5b00_42 *v24;
    struct s_1402d5b00_43 *v25;
    struct s_1402d5b00_52 *v27;
    struct s_1402d5b00_46 *v32;
    struct s_1402d5b00_53 *v38, *v39;
    struct s_1402d5b00_54 *v43;
    struct s_1402d5b00_55 *v48, *v52;
    uint8_t local_d8[9];
    uint64_t local_c0;
    uint128_t local_b8;
    uint64_t local_a8;
    uint8_t local_a0[56];

    sub_144e25b10(a1, ((struct s_1402c5990_0 *)(&local_c0)), (uint16_t)a2);
    sub_1406a2ab0(((struct s_1406a2840_0 *)(local_d8)), local_c0);
    v1 = ((struct s_1402d5b00_32 *)(*(ptr_u *)local_d8));
    if (v1 == NULL) {
        sub_1406a2840(((struct s_1406a2840_0 *)(local_d8)));
        return;
    }
    v2 = (struct s_1402d5b00_33 *)v1->f0x20_64;
    if (v2 != NULL) {
        if ((v2->f0x26e_8 & 2) == 0) {
            v3 = (struct s_1402d5b00_36 *)((uint64_t)*(uint8_t *)&local_d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_d8 + 48) + 24));
        } else {
            v4 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_d8[8] * 432 + 386));
            v5 = ((struct s_140003340_34 *)(*(ptr_u *)local_d8));
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v7 = v5->f0x10_32;
                v6 = v7 + (v7 == 0);
            }
            v8 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v2)), ((uint64_t)(uint16_t)v4 << 32) | v6 | 0xffff000000000000);
            if (v8 == 255) {
                v3 = (struct s_1402d5b00_36 *)((uint64_t)*(uint8_t *)&local_d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_d8 + 48) + 24));
            } else {
                v9 = *(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v8 << 3) + 1048);
                if (v9 == NULL) {
                    v3 = (struct s_1402d5b00_36 *)((uint64_t)*(uint8_t *)&local_d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_d8 + 48) + 24));
                } else {
                    v3 = ((struct s_14002cc50_32 *)(((char *)(v9)) + 16));
                }
            }
        }
    } else {
        v3 = (struct s_1402d5b00_36 *)((uint64_t)*(uint8_t *)&local_d8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_d8 + 48) + 24));
    }
    if (v3->f0x8c_8 != 2) {
        sub_1406a2840(((struct s_1406a2840_0 *)(local_d8)));
        return;
    }
    v10 = (void *)a5;
    sub_14069f1b0(((struct s_14069f1b0_0 *)(local_d8)), a6);
    v11 = ((struct s_1402d5b00_37 *)(*(ptr_u *)local_d8));
    v12 = (struct s_1402d5b00_38 *)v11->f0x20_64;
    if (v12 != NULL && (v12->f0x26e_8 & 2) != 0) {
        v13 = sub_1401c0010(v11, *(uint16_u *)(*(uint64_u *)(v11->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_d8[8] * 432 + 386));
        v14 = ((struct s_140003340_34 *)(*(ptr_u *)local_d8));
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v16 = v14->f0x10_32;
            v15 = v16 + (v16 == 0);
        }
        v17 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v12)), ((uint64_t)(uint16_t)v13 << 32) | v15 | 0xffff000000000000);
        if (v17 != 255) {
            v18 = *(ptr_u *)(((char *)((void *)v12)) + ((uint64_t)v17 << 3) + 1048);
            if (v18 != NULL) {
                v19 = ((struct s_1402d1a50_40 *)(((char *)(v18)) + 16));
                goto L_b7;
            }
        }
    }
    v20 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_d8 + 48) + 24);
    if (v20 != NULL) {
        v19 = ((struct s_1402d1a50_40 *)(((char *)(v20)) + (uint64_t)*(uint8_t *)&local_d8[8] * 432));
    L_b7:
        v21 = a8;
        v22 = a7;
        v19->f0x188_32 = (uint128_t)a9 ^ u128(0x8000000080000000, 0x8000000080000000);
        v19->f0x18c_32 = v22;
        v19->f0x190_32 = v21;
    }
    sub_144e277c0(((struct s_14036d750_0 *)(local_d8)), &local_a8);
    local_b8 = *(uint128_t *)&local_a0[40];
    v23 = as_f32((uint32_t)sub_144e27600(&local_b8));
    *(float_u *)v10 = v23;
    v24 = ((struct s_1402d5b00_42 *)(*(ptr_u *)local_d8));
    v25 = (struct s_1402d5b00_43 *)v24->f0x20_64;
    if (v25 != NULL && (v25->f0x26e_8 & 2) != 0) {
        v26 = sub_1401c0010(v24, *(uint16_u *)(*(uint64_u *)(v24->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_d8[8] * 432 + 386));
        v27 = ((struct s_140003340_34 *)(*(ptr_u *)local_d8));
        if (v27 == NULL) {
            v28 = 0;
        } else {
            v29 = v27->f0x10_32;
            v28 = v29 + (v29 == 0);
        }
        v30 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v25)), ((uint64_t)(uint16_t)v26 << 32) | v28 | 0xffff000000000000);
        if (v30 != 255) {
            v31 = *(ptr_u *)(((char *)((void *)v25)) + ((uint64_t)v30 << 3) + 1048);
            if (v31 != NULL) {
                v32 = ((struct s_1402d27c0_35 *)(((char *)(v31)) + 16));
                goto L_b11;
            }
        }
    }
    v33 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_d8 + 48) + 24);
    if (v33 == NULL) {
        v34 = 3.4028235e38f;
        goto L_b13;
    }
    v32 = ((struct s_1402d27c0_35 *)(((char *)(v33)) + (uint64_t)*(uint8_t *)&local_d8[8] * 432));
L_b11:
    v35 = v32->f0x8c_8;
    if (v35 != 2 && v35 != 0) {
        v34 = 3.4028235e38f;
    } else {
        v34 = v32->f0x160_f32;
    }
L_b13:
    if (!(as_f32((uint32_t)(insert128(a3, as_u32(as_f32((uint32_t)a3) - v34), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.001f)) {
        sub_1406a2840(((struct s_1406a2840_0 *)(local_d8)));
        return;
    }
    v36 = ((uint64_t)(sub_145022ec0(((struct s_145022ec0_0 *)(local_d8)))));
    if (v36 == 0) {
        v37 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_d8 + 48) + 24);
        if (v37 != NULL) {
            v38 = ((struct s_140166af0_45 *)(((char *)(v37)) + (uint64_t)*(uint8_t *)&local_d8[8] * 432));
            v38->f0x160_32 = a3;
        }
    } else {
        v39 = (struct s_1402d5b00_53 *)(v36 + 16);
        v39->f0x160_32 = a3;
    }
    v40 = a10;
    v41 = ((uint64_t)(sub_145022ec0(((struct s_145022ec0_0 *)(local_d8)))));
    if (v41 == 0) {
        v42 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_d8 + 48) + 24);
        if (v42 == NULL) goto L_b43;
        v43 = ((struct s_1402d1a50_54 *)(((char *)(v42)) + (uint64_t)*(uint8_t *)&local_d8[8] * 432));
    } else {
        v43 = (struct s_1402d5b00_54 *)(v41 + 16);
    }
    v44 = as_f32(as_u32(as_f32((uint32_t)a3) - v23) & 0x7fffffff);
    v43->f0x170_f32 = f32_fma(f32_min_x86(1.0f, v44 + v44), 0.7f, 0.3f) * a4;
L_b43:
    v45 = ((uint64_t)(sub_145022ec0(((struct s_145022ec0_0 *)(local_d8)))));
    if (v40 != 0) {
        if (v45 == 0) {
            v46 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_d8 + 48) + 24);
            if (v46 == NULL) goto L_1402d5f58;
            v47 = (uint64_t)*(uint8_t *)&local_d8[8] * 432;
            v48 = ((struct s_1402d1a50_50 *)(((char *)(v46)) + v47));
        } else {
            v47 = __clobbered_rcx;
            v48 = (struct s_1402d5b00_55 *)(v45 + 16);
        }
        v49 = 1;
        v48->f0x1ac_8 = v49;
    } else {
        if (v45 == 0) {
            v50 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_d8 + 48) + 24);
            if (v50 == NULL) goto L_1402d5f58;
            v51 = (uint64_t)*(uint8_t *)&local_d8[8] * 432;
            v52 = ((struct s_1402d1a50_50 *)(((char *)(v50)) + v51));
        } else {
            v51 = __clobbered_rcx;
            v52 = (struct s_1402d5b00_55 *)(v45 + 16);
        }
        v53 = 4;
        v52->f0x1ac_8 = v53;
    }
L_1402d5f58:
    sub_1406a2840(((struct s_1406a2840_0 *)(local_d8)));
    if (a1->f0x156_8 == 1) {
        return;
    }
    sub_144e25b10(a1, ((struct s_1402c5990_0 *)(local_a0)), (uint16_t)a2);
    local_a8 = 0;
    *(uint16_u *)&local_a0[8] = 11;
    sub_1453f8770(a1, ((struct s_140003c30_33 *)(&local_a8)));
    return;
}
