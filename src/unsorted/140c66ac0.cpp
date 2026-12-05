#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c66ac0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140005570.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140253860.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140458660.h"
#include "unsorted/14049bb10.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1408d8fa0.h"
#include "unsorted/144843490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dd9bc0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/145503b80.h"

uint64_t class_1466818f0::sub_140c66ac0(struct s_1408d8fa0_1 *a2)
{
    uint64_t rbx;
    struct s_140c66c70_1 *v1;
    struct s_140c672e0_0 *v2;
    uint32_t v3, v6, v9, v10, v13, v14, v15, v16, v21, v26;
    void *v4, *v7, *v11, *v23, *v24;
    uint64_t v5, v17, v18, v19, v20, v25;
    uint128_t v8, v12, v22;
    uint32_t local_54;
    uint8_t local_50[17];
    uint128_t local_38;

    v1 = (struct s_140c66c70_1 *)a2->f0x8_64;
    if (v1 != NULL) {
        return this->sub_140c66c70(v1);
    }
    v2 = (struct s_140c672e0_0 *)a2->f0x0_64;
    v3 = (rbx & 0xffffffffffffff00) | 255;
    if (v2 == NULL) {
        return v3;
    }
    v4 = ((char *)((void *)a2)) + 32;
    local_38 = *(uint128_t *)v4;
    v5 = sub_140c672e0(v2, &local_38);
    v6 = this->f0x28_32;
    if (v6 == 0) {
        return v3;
    }
    v7 = (void *)this->f0x30_64;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = (uint32_t)v5 >> 7;
    for (;;) {
        v10 = v9 & (v6 - 1);
        v11 = ((char *)(v7)) + (uint64_t)v10 * 0x8210;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + 16 + (uint64_t)v15 * 2080) != (uint32_t)v5) goto continue_140c66b77;
                if ((v15 | (v10 << 4)) == -1) {
                    return v3;
                }
                local_54 = v5;
                sub_140c673b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
                v16 = *(uint32_u *)&local_50[12];
                v17 = v16 & 0xf;
                v18 = v16 >> 4;
                if (*(uint8_t *)&local_50[16] == 1) {
                    v19 = v17 * 2080 + (v18 * 0x8210 + *(uint64_u *)local_50);
                    *(uint32_u *)(v19 + 16) = v5;
                    *(uint64_u *)(v19 + 32) = 64;
                    return v3;
                }
                v20 = v17 * 2080 + (v18 * 0x8210 + *(uint64_u *)local_50);
                v21 = *(uint32_u *)(v20 + 36);
                if (v21 == 0) {
                    return v3;
                }
                v22 = *(uint128_t *)v4;
                v23 = (void *)(v20 + 48);
                v24 = v23;
                v25 = 0;
                while ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, *(uint128_u *)v24)) & 7) != 0) {
                    v25 = v25 + 1;
                    if (v21 == v25) {
                        return v3;
                    }
                    v24 = ((char *)(v24)) + 32;
                }
                return (uint32_t)((rbx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v23)) + (v25 << 5) + 16));
            continue_140c66b77:
                v26 = (v14 - 1) & v14;
                v14 = v26;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return v3;
}

uint64_t class_1466818f0::sub_140c66c70(struct s_1408d8fa0_32 *a2)
{
    struct s_140c66c70_32 *v1;
    uint64_t v2, v4, v6, v19, v21;
    uint32_t v3, v7, v9, v10, v13, v14, v15, v16, v18, v20, v22;
    void *v5, *v11, *v17;
    uint128_t v8, v12;
    uint64_t local_38;
    uint8_t local_30[17];

    local_38 = (uint64_t)a2;
    if (a2->f0x30_8 != 4) {
        v1 = (struct s_140c66c70_32 *)VCALL(a2, 44)(a2);
        if (v1 != NULL) {
            v2 = VCALL(v1, 43)(v1);
            return v2;
        }
    } else {
        v1 = (struct s_140c66c70_32 *)sub_144dd9bc0(a2->f0x9c_32);
        if (v1 != NULL) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x20_8;
        }
    }
    v3 = this->f0x18_32;
    v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 255;
    if (v3 == 0) {
        return v2;
    }
    v4 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
    v5 = (void *)this->f0x20_64;
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & (v3 - 1);
        v11 = ((char *)(v5)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v11)) + 16 + (v15 << 4)) == (uint64_t)a2) {
                    if ((v15 | (v10 << 4)) == -1) {
                        return v2;
                    }
                    sub_140c670e0(((struct s_140005570_0 *)(((char *)((void *)this)) + 24)), ((struct s_1400155c0_1 *)(local_30)), &local_38);
                    v16 = *(uint32_u *)&local_30[12];
                    if (*(uint8_t *)&local_30[16] != 0) {
                        v17 = *(ptr_u *)local_30;
                        v18 = v16 & 0xf;
                        v19 = v16 >> 4;
                        *(ptr_u *)(((char *)(v17)) + v19 * 272 + (v18 << 4) + 16) = a2;
                        v20 = v18;
                    } else {
                        v19 = v16 >> 4;
                        v20 = v16 & 0xf;
                        v17 = *(ptr_u *)local_30;
                    }
                    v21 = v20 << 4;
                    return (v21 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v17)) + v19 * 272 + v21 + 24);
                }
                v22 = (v14 - 1) & v14;
                if (v22 == 0) break;
                v14 = v22;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            return v2;
        }
        v9 = v10 + 1;
    }
}

void class_1466818f0::sub_140c66e10(struct s_1408d8fa0_1 *a2, uint32_t a3)
{
    struct s_140c66e10_32 *v1;
    struct s_140c672e0_0 *v2;
    void *v3, *v6, *v10, *v18, *v25, *v29, *v30;
    uint64_t v4, v16, v17, v19, v21, v22, v23, v24, v28, v32;
    uint32_t v5, v8, v9, v12, v13, v14, v15, v20, v26, v27, v31;
    uint128_t v7, v11;
    uint8_t local_68[32];
    uint8_t local_48[9];
    uint128_t local_38;

    v1 = (struct s_140c66e10_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        v2 = (struct s_140c672e0_0 *)a2->f0x0_64;
        if (v2 == NULL) {
            return;
        }
        v3 = ((char *)((void *)a2)) + 32;
        local_38 = *(uint128_t *)v3;
        v4 = sub_140c672e0(v2, &local_38);
        v5 = this->f0x28_32;
        if (v5 != 0) {
            v6 = (void *)this->f0x30_64;
            v7 = (uint8_t)v4 & 0x7f;
            v8 = (uint32_t)v4 >> 7;
            for (;;) {
                v9 = v8 & (v5 - 1);
                v10 = ((char *)(v6)) + (uint64_t)v9 * 0x8210;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v10)) + 16 + (uint64_t)v14 * 2080) != (uint32_t)v4) goto continue_140c66f06;
                        if ((v14 | (v9 << 4)) == -1) goto break_b19;
                        *(uint32_u *)local_48 = v4;
                        sub_140c673b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)), ((struct s_1400155c0_1 *)(local_68)), local_48);
                        v15 = *(uint32_u *)&local_68[12];
                        v16 = v15 & 0xf;
                        v17 = v15 >> 4;
                        if (*(uint8_t *)&local_68[16] != 1) {
                            v18 = *(ptr_u *)local_68;
                            v19 = v16 * 2080 + (v17 * 0x8210 + (uint64_t)v18);
                            v20 = *(uint32_u *)(v19 + 36);
                            if (v20 == *(uint32_u *)(v19 + 32)) {
                                return;
                            }
                            v21 = v20;
                        } else {
                            v18 = *(ptr_u *)local_68;
                            v22 = v16 * 2080 + (v17 * 0x8210 + (uint64_t)v18);
                            *(uint32_u *)(v22 + 16) = v4;
                            *(uint64_u *)(v22 + 32) = 64;
                            v21 = 0;
                        }
                        v23 = v17 * 0x8210 + (uint64_t)v18 + v16 * 2080;
                        *(uint32_u *)(v23 + 36) = v21 + 1;
                        v24 = ((uint64_t)(uint32_t)v21 << 5) + v23;
                        v25 = (void *)(v24 + 48);
                        *(uint128_t *)v25 = 0;
                        *(uint8_t *)(v24 + 64) = a3;
                        *(uint128_t *)v25 = *(uint128_t *)v3;
                        return;
                    continue_140c66f06:
                        v26 = (v13 - 1) & v13;
                        v13 = v26;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                v8 = v9 + 1;
            }
        }
    break_b19:
        *(uint32_u *)local_48 = v4;
        sub_140c673b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)), ((struct s_1400155c0_1 *)(local_68)), local_48);
        if (*(uint8_t *)&local_68[16] == 1) {
            v27 = *(uint32_u *)&local_68[12];
            v28 = (uint64_t)(v27 & 0xf) * 2080 + ((uint64_t)(v27 >> 4) * 0x8210 + *(uint64_u *)local_68);
            *(uint32_u *)(v28 + 16) = v4;
            *(uint64_u *)(v28 + 32) = 0x100000040;
            v29 = (void *)(v28 + 48);
            *(uint128_t *)v29 = 0;
            *(uint8_t *)(v28 + 64) = a3;
            *(uint128_t *)v29 = *(uint128_t *)v3;
        }
    } else if (v1->f0x30_8 != 4) {
        v30 = (void *)VCALL(v1, 45)(v1, 0);
        if (v30 != NULL) {
            VCALL(v30, 42)(v30, a3); return;
        }
        sub_140c670e0(((struct s_140005570_0 *)(((char *)((void *)this)) + 24)), ((struct s_1400155c0_1 *)(local_68)), ((char *)((void *)a2)) + 8);
        if (*(uint8_t *)&local_68[16] == 1) {
            v31 = *(uint32_u *)&local_68[12];
            v32 = ((v31 & 0xf) << 4) + ((uint64_t)(v31 >> 4) * 272 + *(uint64_u *)local_68);
            *(uint64_u *)(v32 + 16) = a2->f0x8_64;
            *(uint8_t *)(v32 + 24) = a3;
        }
    } else {
        *(ptr_u *)local_48 = v1;
        *(ptr_u *)local_68 = local_48;
        *(ptr_u *)&local_68[8] = (void *)sub_144845300;
        *(ptr_u *)&local_68[16] = (void *)sub_1408d04c0;
        *(uint8_t *)&local_48[8] = a3;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
    }
    return;
}

void sub_140c670e0(struct s_140c670e0_0 *a1, struct s_140c670e0_1 *a2, void *a3)
{
    uint32_t v1, v3, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29;
    uint64_t v2, v4, v6;
    void *v5, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint64_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = (void *)a1->f0x8_64;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(((char *)(v10)) + 16 + (v14 << 4)) != v2) goto continue_140c671ef;
                        v15 = v1 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b10;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b10:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v5;
                        return;
                    continue_140c671ef:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b20;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(((char *)(v10)) + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b20:
        sub_140c67710(a1, v23 << 1);
    }
    return;
}

int32_t sub_140c672e0(struct s_140c672e0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_144dd3550_0 *v2;
    struct s_140c672e0_32 *v3;
    float v4;
    uint128_t v5, v6, v7;
    uint8_t local_38[16];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x8_32;
        if ((uint32_t)sub_144e66270(a1->f0x178_32) != 0) {
            v2 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(a1->f0x178_32)), local_38);
            v3 = (struct s_140c672e0_32 *)sub_144dd3550(v2, *(uint32_u *)local_38, 286);
            if (v3 != NULL) {
                sub_144ec37c0(local_38);
                v4 = v3->f0x4_f32;
                v5 = v_fsub32x4(*(uint128_t *)local_38, *(uint128_u *)a2);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) >= v4 * v4) {
                    v1 = (uint32_t)sub_144e66270(a1->f0x178_32);
                }
            }
        }
    }
    return v1;
}

void sub_140c673b0(struct s_140c673b0_0 *a1, struct s_140c673b0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v44, v48;
    void *v2, *v9, *v24, *v38, *v40, *v41, *v46, *v50, *v51, *v52;
    uint8_t v7;
    uint128_t v10, v47;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v42, v45, v49, v53, v54;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 0x8210;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 2080) != v6) goto continue_140c6745c;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 0x8210 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b34;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b34:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_140c6745c:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 0x8210 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 0x8210;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 0x8210;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = ((char *)(v38)) + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b24;
                    v41 = (void *)a1->f0x8_64;
                    v42 = (uint64_t)v38 + 16 + v39 * 2080;
                    v43 = *(uint32_u *)v42;
                    v44 = a1->f0x0_32 - 1;
                    v45 = (v43 >> 7) & v44;
                    for (;;) {
                        v46 = ((char *)(v41)) + v45 * 0x8210;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v45 = ((uint32_t)v45 + 1) & v44;
                    }
                    v49 = ctz32(v48);
                    *(uint8_t *)(((char *)(v46)) + v49) = (uint8_t)v43 & 0x7f;
                    v50 = ((char *)(v46)) + v49 * 2080;
                    *(uint32_u *)(((char *)(v50)) + 16) = *(uint32_u *)v42;
                    v51 = ((char *)(v50)) + 32;
                    *(uint64_u *)v51 = 64;
                    v52 = (void *)(v42 + 16);
                    v53 = *(uint64_u *)v52;
                    if ((((uint32_t)v53 > 64) | ((uint32_t)(v53 >> 32) == 0)) != 0) {
                        v54 = v53;
                    } else {
                        if ((uint32_t)(v53 >> 32) >= 65) {
                            *(uint32_u *)v51 = (uint32_t)(v53 >> 32);
                        }
                        memcpy(((char *)(v50)) + 48, ((void *)(v42 + 32)), (uint64_t)(uint32_t)(v53 >> 32) << 5);
                        v54 = *(uint64_u *)v52;
                    }
                    *(uint64_u *)v51 = v54;
                    *(uint8_t *)v40 = 128;
                    *(uint64_u *)v52 = 64;
                continue_b24:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = ((char *)(v38)) + 0x8210;
            } while ((uint64_t)v38 != (uint64_t)v4 * 0x8210 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_140c67710(struct s_140c67710_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v18;
    uint32_t v2, v3, v13, v16, v20, v22, v23, v24;
    uint64_t v4, v5, v6, v8, v11, v12, v14, v15, v17;
    uint128_t v19, v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + (v8 << 4);
            v12 = *(uint64_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (v16 >> 7) & v13;
            v18 = ((char *)(v10)) + v17 * 272;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v13;
                    v18 = ((char *)(v10)) + v17 * 272;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(((char *)(v18)) + v24) = (uint8_t)v16 & 0x7f;
            *(uint128_u *)(((char *)(v18)) + (v24 << 4) + 16) = *(uint128_u *)v11;
            *(uint8_t *)v9 = 128;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = ((char *)(v7)) + 272;
    } while ((uint64_t)v7 != (uint64_t)v2 * 272 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
