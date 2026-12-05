#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140441520.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004330.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002e380.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140049600.h"
#include "unsorted/140052c00.h"
#include "unsorted/14005a070.h"
#include "unsorted/14005b720.h"
#include "unsorted/140064630.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140076200.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140104a00.h"
#include "unsorted/14010e990.h"
#include "unsorted/140128cb0.h"
#include "unsorted/14015aa60.h"
#include "unsorted/140165f30.h"
#include "unsorted/14016a500.h"
#include "unsorted/14017df60.h"
#include "unsorted/140193d70.h"
#include "unsorted/1401bd830.h"
#include "unsorted/1401e84d0.h"
#include "unsorted/140233970.h"
#include "unsorted/140234900.h"
#include "unsorted/14026e850.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/14032bdc0.h"
#include "unsorted/140399380.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140433900.h"
#include "unsorted/14051ab40.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/140734840.h"
#include "unsorted/140735f40.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/140c96470.h"
#include "unsorted/140d95330.h"
#include "unsorted/141235fd0.h"
#include "unsorted/1419246e0.h"
#include "unsorted/141d561c0.h"
#include "unsorted/141f80fd0.h"
#include "unsorted/142089b10.h"
#include "unsorted/142089e70.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/142680800.h"
#include "unsorted/1432058d0.h"
#include "unsorted/14336d9f0.h"
#include "unsorted/143c9ab60.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f809d0.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fb1ad0.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/144fbcfc0.h"
#include "unsorted/144fc6490.h"
#include "unsorted/145022fb0.h"
#include "unsorted/14507cd50.h"
#include "unsorted/14509bd70.h"
#include "unsorted/14509be00.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450ed730.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1451c8750.h"
#include "unsorted/1451d0390.h"
#include "unsorted/1451e1780.h"
#include "unsorted/145274e70.h"
#include "unsorted/14527ac80.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1452e7a00.h"
#include "unsorted/1452e7a40.h"
#include "unsorted/1452e7d70.h"
#include "unsorted/1453ab520.h"
#include "unsorted/145430e70.h"
#include "unsorted/14546b690.h"
#include "unsorted/1454ae990.h"
#include "unsorted/1454e3ba0.h"
#include "unsorted/14558b760.h"
#include "unsorted/14558b850.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_140441520(struct s_140441520_0 *a1, struct s_140441520_1 *a2, uint32_t a3)
{
    v256_t v1;
    uint8_t local_128[30];
    uint8_t local_108[210];

    *(uint64_u *)local_108 = a2->f0x8_64;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 48);
    *(v256_u *)&local_108[16] = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)&local_108[48] = v1;
    *(uint128_t *)&local_108[80] = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint128_t *)&local_108[96] = *(uint128_t *)(((char *)((void *)a2)) + 96);
    *(uint128_t *)&local_108[112] = *(uint128_t *)(((char *)((void *)a2)) + 112);
    *(uint128_t *)&local_108[144] = *(uint128_t *)(((char *)((void *)a2)) + 128);
    *(uint128_t *)&local_108[160] = *(uint128_t *)(((char *)((void *)a2)) + 144);
    *(uint128_t *)&local_108[176] = *(uint128_t *)(((char *)((void *)a2)) + 160);
    *(uint64_u *)&local_108[192] = a2->f0xb8_64;
    *(uint64_u *)&local_108[200] = a2->f0xc0_64;
    *(uint8_t *)&local_108[208] = a2->f0xc8_8;
    *(uint8_t *)&local_108[209] = 1;
    *(uint64_u *)local_128 = 0;
    *(uint64_u *)&local_128[8] = 0xbf80000000000000;
    *(uint64_u *)&local_128[16] = 0;
    *(uint64_u *)&local_128[21] = 0;
    *(uint8_t *)&local_128[29] = 32;
    sub_145275e40(a1->f0x2b4_32, a1->f0x90c_32, ((struct s_1424f2790_1 *)(local_108)));
    sub_145275b30(((struct s_14002cd70_0 *)(a1)), local_108, a1->f0x204_32, ((struct s_145275b30_3 *)(local_128)));
    sub_145276fc0(((struct s_14002cd70_0 *)(a1)), ((struct s_1424f2790_1 *)(local_108)), ((uint64_t)(local_128)));
    *(uint8_t *)&local_108[209] = (uint8_t)sub_1452767d0(((struct s_14002cd70_0 *)(a1)), local_108, local_128);
    sub_140443580(((struct s_14002cd70_0 *)(a1)), a3, ((struct s_140443580_2 *)(local_108)), ((struct s_140443580_3 *)(local_128)));
    return;
}

int32_t sub_140441670(struct s_140441670_0 *a1, uint64_t a2, struct s_140441670_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140441670_33 *v1, *v11;
    uint64_t v2, v8, v13, v15, v20, v24, v27, v29, v31, v33, v39, v41, v44, v45, v48;
    struct s_140441670_34 *v3;
    uint8_t v4, v6, v7, v9, v12, v23, v25, v35, v40;
    bool v5, v10;
    struct s_140441670_35 *v14;
    uint16_t v16, v21, v42, v47;
    uint32_t v17, v43;
    struct s_140441670_36 *v18, *v34;
    void *v19, *v26, *v30, *v32, *v46;
    struct s_140441670_37 *v22;
    struct s_140441670_38 *v28;
    struct s_140441670_39 *v36, *v37;
    struct s_140441670_0 *v38;
    uint8_t local_108[64];
    uint8_t local_c8[45];
    uint64_t local_78;
    uint8_t local_70[48];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if (__builtin_expect(!!(a1->f0x156_8 != 3), 1)) {
        v1 = (struct s_140441670_33 *)a1->f0x20_64;
        if (v1 != NULL) {
            v2 = sub_1451d0390(v1, a1, a2);
            r15 = (r15 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v2 != 0) {
                return r15;
            }
        }
        v3 = (struct s_140441670_34 *)sub_1402c4ea0(a1);
        v4 = v3->f0x1a_8;
        v5 = (v3->f0x1c_8 & 8) == 0;
        if ((v4 & 0x10) == 0 && ((v4 >> 5) & v5) == 0 && v3->f0x28_64 == 0) {
            v6 = v3->f0x156_8;
            if (v6 != 3 && (v3->f0x18_8 & 0x20) == 0) {
                r15 = (r15 & 0xffffffffffffff00) | 1;
                if (v6 == 1) {
                    return r15;
                }
                if ((uint8_t)VCALL(v3, 97)(v3, a3)   != 0) {
                    return r15;
                }
            }
        }
        v7 = v3->f0x156_8;
        if (v7 == 3) {
            r15 = 0;
            v8 = 0;
        } else if ((v3->f0x18_8 & 0x20) != 0) {
            r15 = 0;
            v8 = 0;
        } else {
            if (v7 != 1) {
                if ((uint8_t)VCALL(v3, 97)(v3, a3)   == 0) {
                    r15 = 0;
                    v8 = 0;
                    goto L_b21;
                }
            }
            if (__builtin_expect(!!((uint32_t)a2 == 0), 1)) {
                r15 = (r15 & 0xffffffffffffff00) | 1;
                return r15;
            }
            VCALL(v3, 28)(v3);
            v9 = v3->f0x1a_8;
            v8 = (rsi & 0xffffffffffffff00) | 1;
            v10 = (v3->f0x1c_8 & 8) == 0;
            if (__builtin_expect(!!((v9 & 0x10) != 0 || ((v9 >> 5) & v10) != 0 || v3->f0x28_64 != 0), 0)) {
                if ((uint8_t)VCALL(v3, 27)(v3)   == 0) {
                    r15 = 0;
                } else {
                    r15 = (r15 & 0xffffffffffffff00) | a3->f0x11_8;
                }
            } else {
                r15 = (r15 & 0xffffffffffffff00) | 1;
            }
        }
    L_b21:
        sub_144e43930(v3, ((struct s_14016a100_0 *)(&local_78)));
        if ((a2 & 0xffffffffffff) == (local_78 & 0xffffffffffff)) {
            return r15;
        }
        v11 = (struct s_140441670_33 *)a1->f0x20_64;
        if (v11 == NULL || (v11->f0x26e_8 & 2) == 0) {
            v12 = 0;
        } else {
            v13 = sub_145022fb0(v11, a2);
            v12 = (uint8_t)v13 == 0;
        }
        if (__builtin_expect(!!((v12 | (uint8_t)r15) != 0), 0)) {
            return r15;
        }
        *(uint32_u *)local_70 = 0xffffffff;
        *(uint8_t *)&local_70[4] = 1;
        v14 = ((struct s_140234900_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint32_u *)&local_70[44] = v8;
        if (v14->f0x12e8_16 == 0) {
            v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v16 = *(uint16_u *)v15;
            if (v16 != 0) {
                v17 = v16;
            } else {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                v17 = *(uint16_u *)v15;
            }
            *(uint16_u *)v15 = v17 + 1;
            v8 = *(uint32_u *)&local_70[44];
            v18 = (struct s_140441670_36 *)a1->f0x38_64;
            if (v18 != NULL) {
                v19 = (void *)*(uint64_t __seg_gs *)0x58;
                v20 = *(uint64_u *)v19 + 4842;
                v21 = *(uint16_u *)v20;
                v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v23 = v22->f0x8_8;
                if (v21 != 0) {
                    *(ptr_u *)&local_70[32] = v18;
                    v24 = v18->f0xa8_64;
                    *(ptr_u *)&local_70[24] = a3;
                    if (v23 == 0) {
                        v25 = 0;
                        v26 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v27 = 0;
                        do {
                            if (v25 == 0) {
                                sub_1455db994();
                                v28 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v25 = v28->f0x8_8;
                            }
                            if (*(uint64_u *)v26 == v24) {
                                v8 = *(uint32_u *)&local_70[44];
                                goto L_b52;
                            }
                            v29 = *(uint16_u *)v20;
                            v27 = v27 + 1;
                            v26 = ((char *)(v26)) + 16;
                        } while (v27 < v29);
                        v18 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_70[32]));
                        a3 = ((struct s_140004330_32 *)(*(ptr_u *)&local_70[24]));
                        v8 = *(uint32_u *)&local_70[44];
                        goto L_b48;
                    }
                    v30 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v27 = 0;
                    while (*(uint64_u *)v30 != v24) {
                        v27 = v27 + 1;
                        if (__builtin_expect(!!(v21 == v27), 1)) {
                            a3 = ((struct s_140004330_32 *)(*(ptr_u *)&local_70[24]));
                            v18 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_70[32]));
                            *(uint32_u *)local_70 = v21;
                            *(uint16_u *)v20 = v21 + 1;
                            v29 = v21;
                            goto L_b50;
                        }
                        v30 = ((char *)(v30)) + 16;
                    }
                L_b52:
                    *(uint32_u *)local_70 = (uint16_t)v27;
                    v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v27 << 4) + 4856;
                    *(uint16_u *)v31 = *(uint16_u *)v31 + 1;
                    a3 = ((struct s_140004330_32 *)(*(ptr_u *)&local_70[24]));
                    goto L_b53;
                }
                v29 = 0;
                v25 = v23;
            L_b48:
                *(uint16_u *)v20 = v29 + 1;
                *(uint32_u *)local_70 = (uint16_t)v29;
                if (v25 == 0) {
                    sub_1455db994();
                }
            L_b50:
                v32 = (void *)v18->f0xa8_64;
                v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v29 << 4);
                *(ptr_u *)(v33 + 4848) = v32;
                *(uint16_u *)(v33 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v32)) + 8)));
            }
        }
    L_b53:
        *(ptr_u *)&local_70[8] = a1;
        v34 = (struct s_140441670_36 *)a1->f0x38_64;
        *(ptr_u *)&local_70[16] = v34;
        if (v34 == NULL) {
            v35 = 0;
        } else {
            v36 = ((struct s_140441670_39 *)(*(ptr_u *)v34->f0xa8_64));
            v37 = (*(uint8_t *)(v36->f0x80_64 + 26) & 0x20) != 0 ? NULL : v36;
            if ((void *)v34 == v37) {
                v35 = 0;
                v8 = *(uint32_u *)&local_70[44];
                sub_140735f40(((struct s_1400554e0_0 *)(local_70)));
                r15 = (uint32_t)((v8 & 0xffffffffffffff00) | ((uint8_t)v8 | v35));
                return r15;
            }
            *(ptr_u *)&local_70[24] = a3;
            v38 = a1;
            v39 = (uint64_t)local_108;
            v35 = 0;
            do {
                v40 = v38->f0x156_8;
                if (__builtin_expect(!!(v40 != 3 && (v38->f0x18_8 & 0x20) == 0), 1)) {
                    if (v40 != 1) {
                        if ((uint8_t)VCALL(v38, 97)(v38, *(uint64_u *)&local_70[24])   == 0) goto L_b66;
                    }
                    v35 = 1;
                    if ((v34->f0xce_8 & 4) != 0) {
                        v8 = *(uint32_u *)&local_70[44];
                        sub_140735f40(((struct s_1400554e0_0 *)(local_70)));
                        r15 = (uint32_t)((v8 & 0xffffffffffffff00) | ((uint8_t)v8 | v35));
                        return r15;
                    }
                    if (__builtin_expect(!!(a1->f0x156_8 == 2 && (uint16_t)(a2 >> 32) != 0xfffe), 1)) {
                        v41 = VCALL(v38, 121)(v38);
                        *(uint8_t *)&local_70[32] = v41;
                        if ((uint8_t)sub_1452e7d70(v38, (uint8_t)v41) != 0) {
                            v42 = *(uint16_u *)(*(uint64_u *)(v38->f0x8_64 + 32) + 154);
                            v43 = v42 * (uint32_t)v42;
                            v44 = ((uint32_t)(((uint64_t)*(uint8_t *)&local_70[32] << 3) + 15) & 0xfffffff0) + (uint64_t)((uint32_t)((uint64_t)v42 * 3) << 4) + ((uint32_t)(((uint64_t)(v43 > 255 ? 256 : v43) << 2) + 15) & 0xff0);
                            __chkstk();
                            v39 = v39 - v44;
                            ((struct class_1461ecb50 *)((struct class_1461ecb50 *)local_108))->ctor(v39, v44);
                            sub_1453ab520(((struct s_140734840_0 *)(local_c8)), v38, ((struct class_1461ecb50 *)(local_108)), 0);
                            sub_140734840(((struct s_140734840_0 *)(local_c8)), *(uint8_t *)&local_70[32]);
                            if ((uint32_t)VCALL(v38, 122)(v38, local_c8, 1)   == 0) {
                                if (__builtin_expect(!!((uint32_t)a2 == 0), 1)) {
                                    if ((uint8_t)(*(uint8_t *)&local_c8[44] - 1) > 253) goto L_b65;
                                } else {
                                    v45 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
                                    if (*(uint16_u *)(v45 + 8) != (uint16_t)(a2 >> 16)) goto L_b65;
                                    v46 = *(ptr_u *)v45;
                                    if (v46 == NULL) goto L_b65;
                                    v47 = (uint16_t)sub_1403dc2f0(v46, (uint16_t)(uint32_t)(a2 >> 32));
                                    if (v47 == 0xffff || *(uint8_t *)(*(uint64_u *)&local_c8[32] + ((uint32_t)((uint64_t)v47 * 3) << 4) + 30) == 0) goto L_b65;
                                }
                                sub_1452e7a40(((struct class_1461ecb50 *)(local_108)));
                                ((struct class_146187c20 *)((struct class_146187c20 *)local_108))->dtor();
                                v8 = *(uint32_u *)&local_70[44];
                                sub_140735f40(((struct s_1400554e0_0 *)(local_70)));
                                r15 = (uint32_t)((v8 & 0xffffffffffffff00) | ((uint8_t)v8 | v35));
                                return r15;
                            }
                        L_b65:
                            sub_1452e7a40(((struct class_1461ecb50 *)(local_108)));
                            ((struct class_146187c20 *)((struct class_146187c20 *)local_108))->dtor();
                        }
                    }
                }
            L_b66:
                a2 = v34->f0xb0_64;
                v48 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
                if (*(uint16_u *)(v48 + 8) != (uint16_t)(a2 >> 16)) {
                    v38 = NULL;
                } else {
                    v38 = ((struct s_14002cd70_0 *)(*(ptr_u *)v48));
                }
                v34 = (struct s_140441670_36 *)v34->f0x88_64;
            } while ((void *)v34 != v37);
            v35 = 0;
            v8 = *(uint32_u *)&local_70[44];
        }
        sub_140735f40(((struct s_1400554e0_0 *)(local_70)));
        r15 = (uint32_t)((v8 & 0xffffffffffffff00) | ((uint8_t)v8 | v35));
    } else {
        r15 = 0;
    }
    return r15;
}

float sub_140441ce0(struct s_140441ce0_0 *a1, struct s_140441ce0_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_140441ce0_38 *v1;
    void *v2, *v3, *v5, *v76, *v77;
    struct s_140441ce0_32 *v4;
    bool v6;
    struct s_140441ce0_33 *v7;
    uint64_t v8, v12, v25, v33, v72;
    uint128_t v9, v10, v11, v13, v14, v15, v16, v20, v21, v22, v23, v26, v27, v28, v29, v30, v31, v32,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    struct s_140441ce0_34 *v17;
    struct s_140441ce0_35 *v18;
    struct s_140441ce0_36 *v19;
    uint16_t v24;
    uint32_t v71, v75, v79;
    struct s_1450bb7f0_0 *v73;
    struct s_140441ce0_37 *v74;
    struct s_1452dfd90_0 *v78;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_140441ce0_38 *)a5;
    sub_14518e140(((struct s_140fd1830_0 *)(v1)), a2->f0xc0_64);
    v2 = ((char *)((void *)a2)) + 144;
    *(uint128_t *)(((char *)((void *)v1)) + 48) = *(uint128_t *)v2;
    v3 = ((char *)((void *)v1)) + 128;
    *(uint128_t *)v3 = *(uint128_t *)&a2->f0x60_32;
    *(uint128_t *)(((char *)((void *)v1)) + 112) = *(uint128_t *)v3;
    v1->f0x20_32 = a4;
    *(v256_u *)v1 = *(v256_u *)a3;
    v4 = (struct s_140441ce0_32 *)a1->f0x1160_64;
    v5 = (void *)v4->f0x38_64;
    v6 = v5 == NULL;
    v7 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v8 = a2->f0x0_64;
    v9 = *(uint128_t *)(v6 ? (uint64_t)v4 + 64 : (uint64_t)v5 + 80);
    v10 = *(uint128_t *)(v6 ? (uint64_t)v4 + 96 : (uint64_t)v5 + 112);
    v11 = *(uint128_t *)(v6 ? (uint64_t)v4 + 80 : (uint64_t)v5 + 96);
    v12 = v7->f0x28_64 + ((uint32_t)(uint16_t)v8 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v12 + 8) != (uint16_t)(v8 >> 16)), 0)) {
        v13 = 0;
        v14 = 0x3f80000000000000;
        v15 = 0x3f800000;
        v16 = u128(0x3f800000, 0x0);
    } else {
        v17 = ((struct s_140441ce0_34 *)(*(ptr_u *)v12));
        if (__builtin_expect(!!(v17 == NULL), 0)) {
            v13 = 0;
            v14 = 0x3f80000000000000;
            v15 = 0x3f800000;
            v16 = u128(0x3f800000, 0x0);
        } else {
            v18 = (struct s_140441ce0_35 *)v17->f0x8_64;
            local_e8 = v11;
            local_f8 = v10;
            v19 = (struct s_140441ce0_36 *)v18->f0x20_64;
            if (v19 == NULL) {
                v20 = 0x3f800000;
                v21 = 0x3f80000000000000;
                v22 = u128(0x3f800000, 0x0);
                v23 = 0;
            } else if ((uint16_t)(v8 >> 32) == 0xfffe) {
                v20 = 0x3f800000;
                v21 = 0x3f80000000000000;
                v22 = u128(0x3f800000, 0x0);
                v23 = 0;
            } else if (v19->f0x10_8 != 6) {
                v20 = 0x3f800000;
                v21 = 0x3f80000000000000;
                v22 = u128(0x3f800000, 0x0);
                v23 = 0;
            } else {
                v24 = (uint16_t)sub_1403dc2f0(v17, v8 >> 32);
                if (__builtin_expect(!!(v24 == 0xffff), 0)) {
                    v20 = 0x3f800000;
                    v21 = 0x3f80000000000000;
                    v22 = u128(0x3f800000, 0x0);
                    v23 = 0;
                } else if (v24 >= v19->f0x9a_16) {
                    v20 = 0x3f800000;
                    v21 = 0x3f80000000000000;
                    v22 = u128(0x3f800000, 0x0);
                    v23 = 0;
                } else {
                    v25 = v19->f0x78_64 + ((uint32_t)v24 << 6);
                    v20 = *(uint128_t *)v25;
                    v21 = *(uint128_t *)(v25 + 16);
                    v22 = *(uint128_t *)(v25 + 32);
                    v23 = *(uint128_t *)(v25 + 48);
                }
            }
            v26 = *(uint128_t *)(((char *)((void *)v17)) + 128);
            v27 = *(uint128_t *)(((char *)((void *)v17)) + 80);
            v7 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v26);
            v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v31 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30);
            v32 = v_fround_rtz32x4(v_fmul32x4(v29, v31));
            v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
            v34 = ((uint128_t)v33 << 64) | v33;
            local_108 = v34;
            v35 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v34, 0, 1, 2, 4);
            v36 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            v40 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v17)) + 96), 4, 5, 6, 3);
            v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38);
            v42 = rcpps(v41);
            v43 = v_select32x4(v_fcmp_oeq32x4(v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42));
            v44 = v_fmul32x4(v20, v43);
            v45 = v_fmul32x4(v21, v43);
            v46 = v_fmul32x4(v43, v22);
            v47 = (uint32_t)v44;
            v48 = (uint32_t)v45;
            v49 = (uint32_t)v46;
            v50 = (uint32_t)v23;
            v51 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v17)) + 112), 4, 5, 6, 3);
            v52 = v_fmuladd32x4(v51, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmuladd32x4(v27, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v35)));
            v53 = v_shuffle32x4(v52, (uint128_t)(uint32_t)v33, 0, 1, 2, 4);
            v54 = v_fround_rtz32x4(v_fmul32x4(v53, v31));
            v55 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v54));
            v13 = v_shuffle32x4(v_shuffle32x4(v52, v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), v53), 4, 5, 2, 3), v_add16x8(v35, v_shuffle32x4(v55, v55, 0, 0, 0, 0)), 0, 1, 2, 7);
            v14 = v_shuffle32x4(v_fmuladd32x4(v51, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v27))), 0, 0, 1, 2, 7);
            v15 = v_fmuladd32x4(v51, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v27)));
            v16 = v_shuffle32x4(v_fmuladd32x4(v51, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v27))), 0, 0, 1, 2, 7);
        }
    }
    v56 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
    v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v58 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v57, v57, 1, 3)), 0x4200000042000000, v_fneg32x4(v13)), *(uint128_u *)v2);
    v59 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
    v60 = v_shuffle32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v61 = v_shuffle32x4(v59, v56, 0, 4, 1, 5);
    v62 = v_shuffle32x4(v59, v56, 2, 6, 3, 7);
    v63 = (uint32_t)v58;
    *(uint128_t *)(((char *)((void *)v1)) + 80) = v_fmuladd32x4(v60, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v61)));
    v64 = a2->f0x60_32;
    v65 = a2->f0x64_32;
    v66 = a2->f0x68_32;
    v67 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)v1)) + 96) = v_fmuladd32x4(v60, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v61)));
    v68 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
    v69 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 112), *(uint128_u *)(((char *)((void *)a2)) + 64));
    v70 = (uint32_t)v69;
    *(uint128_t *)(((char *)((void *)v1)) + 64) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v68, v67, 2, 6, 3, 7), v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v68, v67, 0, 4, 1, 5))));
    v71 = a2->f0x0_32;
    v72 = v7->f0x28_64 + ((uint32_t)(uint16_t)v71 << 4);
    if (*(uint16_u *)(v72 + 8) != (uint16_t)(v71 >> 16)) {
        v1->f0x98_64 = a2->f0x0_64;
    } else {
        v73 = ((struct class_146208640 *)(*(ptr_u *)v72));
        if (v73 == NULL) {
            v1->f0x98_64 = a2->f0x0_64;
        } else {
            v74 = (struct s_140441ce0_37 *)sub_1450bb7f0(v73);
            v1->f0x98_64 = a2->f0x0_64;
            if (v74 != NULL) {
                v75 = v74->f0x30_32;
                v76 = (void *)v1->f0x90_64;
                if (__builtin_expect(!!(((uint32_t)28 >> (v75 & 0x1f)) & 1 && (uint64_t)v74 != a1->f0x1160_64), 1)) {
                    if (v76 == v74) goto L_b24;
                    sub_14546b690(((char *)((void *)v1)) + 144, ((struct s_1400016d0_33 *)(v74)));
                    goto L_b24;
                }
                if (v76 == NULL) goto L_b24;
                if (((uint8_t)((uint32_t)1 << ((uint8_t)v75 & 0x1f)) & 0x1c) != 0) goto L_b24;
                v77 = ((char *)((void *)v1)) + 144;
                goto L_b21;
            }
        }
    }
    if (v1->f0x90_64 != 0) {
        v77 = ((char *)((void *)v1)) + 144;
    L_b21:
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v78 = ((struct s_1400016d0_33 *)(*(ptr_u *)v77));
        if (v78 != NULL) {
            sub_1452dfd90(v78, v77);
        }
        *(uint64_u *)v77 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
L_b24:
    v1->f0xb0_32 = a2->f0xcc_32;
    v79 = a2->f0xc8_32;
    v1->f0xb8_32 = v79;
    return as_f32(v79);
}

int8_t sub_140442300(struct s_140442300_0 *a1, struct s_140442300_1 *a2, uint128_t a3, void *a4)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29;
    float v12, v30;

    *(uint32_u *)a4 = 0;
    v1 = a1->f0x1198_64;
    if (__builtin_expect(!!(((((uint8_t)v1 & 4) == 0) | ((v1 & 0x1001) == 0)) == 0), 0)) {
        v2 = *(uint128_t *)(a1->f0x1188_64 + 80);
        v3 = v_fmul32x4(v2, v2);
        if (!(!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))))) {
            v8 = *(uint128_t *)(a1->f0x1160_64 + 80);
        } else {
            v4 = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = rsqrtps(v6);
            v8 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2), 0x3f800000);
        }
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 4624);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)) & 0x7fffffff) > 0.5f), 0)) {
            v12 = a2->f0x68_f32;
            *(uint32_u *)a4 = (uint32_t)as_u128(acosf(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32))));
            return 0;
        }
        v13 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), *(uint128_t *)(a1->f0x1180_64 + 32));
        v19 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 4656)), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))), 0)) {
            v18 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v21 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)(((char *)((void *)a2)) + 96)), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v23))), 0, 32);
    } else {
        v25 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v26 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)(((char *)((void *)a1)) + 4656)), 0, 0, 1, 2, 7);
        v27 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)(a1->f0x1180_64 + 32)), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v30 = f32_min_x86(f32_min_x86(3.4028235e38f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))), f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) + (1.0f - as_f32((uint32_t)as_u128(cosf(a1->f0x12a8_32))))));
        v23 = insert128(0x7f7fffff, as_u32(v30), 0, 32);
        v24 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32);
    }
    *(uint32_u *)a4 = (uint32_t)as_u128(acosf(v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), v24)));
    if (!(as_f32((uint32_t)as_u128(cosf(a3))) >= as_f32((uint32_t)v23))) {
        return 0;
    }
    return 1;
}

void sub_1404425a0(struct s_1404425a0_0 *a1, uint32_t a2, struct s_1404425a0_2 *a3)
{
    v256_t v1, v2;
    struct s_1404425a0_33 *v3;
    uint64_t v4, v5, v21, v23, v31, v32, v42, v44;
    struct s_1404425a0_34 *v6;
    struct s_1404425a0_35 *v7;
    void *v8, *v16, *v29, *v35, *v43;
    struct s_1404425a0_2 *v9;
    int8_t v10, v11, v38, v39, v41;
    float v12;
    struct s_1404425a0_36 *v13;
    bool v14, v40;
    struct s_1404425a0_37 *v15;
    uint32_t v17, v18, v19, v22, v24, v26, v30;
    struct s_1404425a0_39 *v20;
    struct s_1404425a0_40 *v25;
    uint128_t v27, v28, v33, v34, v36, v37;
    uint32_t local_fc;
    uint8_t local_f8[96];
    uint8_t local_98[52];

    v1 = *(v256_u *)a3;
    v2 = *(v256_u *)(((char *)((void *)a3)) + 32);
    v3 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    *(v256_u *)&local_f8[64] = *(v256_u *)(((char *)((void *)a3)) + 64);
    *(v256_u *)&local_f8[32] = v2;
    *(v256_u *)local_f8 = v1;
    v4 = *(uint64_u *)&local_f8[72];
    v5 = v3->f0x28_64 + ((uint32_t)(uint16_t)v4 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)), 0)) {
        v6 = NULL;
        v7 = NULL;
    } else {
        v6 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v5));
        if (v6 == NULL) {
            v7 = NULL;
        } else if ((v6->f0x154_8 & 1) == 0) {
            v7 = NULL;
        } else {
            v7 = (struct s_1404425a0_35 *)v6->f0x48_64;
        }
    }
    v8 = ((char *)((void *)a1)) + (uint64_t)a2 * 160;
    v9 = ((struct s_1404425a0_2 *)(((char *)(v8)) + 1600));
    if (a2 == 0) {
        sub_14509bd70(a1, v4, *(uint64_u *)&local_f8[64]);
        sub_14558b760(((struct s_140dda4f0_34 *)(a1)), *(uint32_u *)&local_f8[8], ((struct class_1462e68f0 *)(v7)));
        sub_1451c8750(((struct s_1400c86f0_32 *)(a1)), v4);
        v10 = *(uint8_t *)&local_f8[89];
        if (v10 == 0) {
            if (*(float_u *)(((char *)(v8)) + 1680) + 0.05f > *(float_u *)&local_f8[80]) {
                sub_142089e70(((struct s_140dda4f0_34 *)(a1)), v4);
            }
        }
        sub_14558b850(((struct s_14558b850_0 *)(a1)), v7, ((struct s_14019bd50_35 *)(v6)), ((struct s_14558b850_3 *)(local_f8)));
        v11 = v10;
    } else {
        v11 = *(uint8_t *)&local_f8[89];
    }
    if (__builtin_expect(!!((v11 & 1) == 0), 0)) {
        if (!(*(float_u *)&local_f8[84] > *(float_u *)(((char *)(v8)) + 1684))) {
            v12 = 0.0f;
        } else {
            sub_142089b10(((struct s_1406e5a30_0 *)(local_f8)), a1, v9, a3);
            v12 = 0.02f;
        }
    } else if (*(uint8_t *)(((char *)(v8)) + 1689) != 0 || *(uint8_t *)(((char *)(v8)) + 1690) != 0) {
        v12 = 0.0f;
    } else if (!(*(float_u *)&local_f8[80] + 0.02f > *(float_u *)(((char *)(v8)) + 1680))) {
        v12 = 0.0f;
    } else if (!(*(float_u *)(((char *)(v8)) + 1684) > a3->f0x54_f32)) {
        v12 = 0.0f;
    } else {
        sub_142089b10(((struct s_1406e5a30_0 *)(local_f8)), a1, a3, v9);
        v12 = 0.02f;
    }
    v13 = (struct s_1404425a0_36 *)sub_1450f21c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v14 = v13 == NULL;
    if (!v14) {
        if ((uint8_t)sub_144ead4e0(v13->f0x8_64, ((void *)(v13->f0x28_64))) != 0) {
            if (v7 == NULL) goto L_b44;
            v15 = (struct s_1404425a0_37 *)sub_144f80af0(v7->f0x9c_32);
            if (v15 == NULL) goto L_b44;
            if (v15->f0x608_8 == 1) {
                if (!(0.75f > v15->f0x5b4_f32)) goto L_b44;
            }
            v16 = ((char *)((void *)v13)) + 16;
            v17 = 512;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v17;
            goto L_b44;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1492dd608 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492dd608);
        if (*(uint32_u *)&g_1492dd608 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1492dd5d0))->ctor(0x983cbda0);
            *(ptr_u *)&g_1492dd5d0 = (void *)&g_146719cd0;
            *(uint16_u *)&g_1492dd600 = 1;
            v18 = *(uint32_u *)&g_1492dd5dc;
            if ((*(uint64_u *)&g_1492dd5f0 | *(uint64_u *)&g_1492dd5e0) == 0) {
                v19 = *(uint32_u *)&g_1492dd5d8;
            } else {
                v19 = (uint32_t)((fn_t)*(uint64_u *)&g_1492dd5f8)(&g_1492dd5e0);
            }
            *(uint8_t *)&g_1492dd600 = (uint8_t)sub_1409d3e70(v19 + v18, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_143c9d800);
            sub_1455db934(&g_1492dd608);
            v11 = v18;
        }
    }
    if (*(uint8_t *)&g_1492dd600 == 1) {
        if (__builtin_expect(!!((uint8_t)sub_1432058d0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0))) != 0), 0)) {
            return;
        }
        if ((uint8_t)sub_145430e70(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 62) != 0) {
            return;
        }
    }
    if ((a1->f0x234_8 & 0x40) != 0) {
        v20 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
        v21 = v20->f0x10_64 & *(uint64_u *)&local_f8[64];
        if (__builtin_expect(!!(v21 >= v20->f0x18_32), 0)) {
            v21 = 0;
        }
        v22 = *(uint32_u *)(v20->f0x20_64 + v20->f0x1c_32 * v21 + 68);
        v23 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v23 == 0) {
            v24 = 0x1ffff;
        } else {
            v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v26 = (uint32_t)((v23 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
            v24 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
        }
        v27 = *(uint128_t *)local_f8;
        v28 = *(uint128_t *)&local_f8[32];
        *(uint32_u *)local_98 = v24;
        *(uint128_t *)&local_98[16] = v27;
        *(uint128_t *)&local_98[32] = v28;
        *(uint32_u *)&local_98[48] = v22;
        sub_143372900(((struct s_140cf3050_35 *)(local_98)));
        if (__builtin_expect(!!((a1->f0xb79_8 & 2) == 0), 0)) {
            return;
        }
    }
    if (v7 != NULL && v7->f0x30_8 == 4) {
        if ((uint8_t)sub_144f40600(v7->f0x9c_32) != 0) {
            if ((uint8_t)sub_144e238f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
                v29 = ((char *)((void *)a1)) + 564;
                v30 = 2048;
                *(uint32_u *)v29 = *(uint32_u *)v29 | v30;
            }
        }
    }
L_b44:
    v31 = *(uint64_u *)&local_f8[72];
    v32 = sub_140c96470(a1, v7, ((struct s_14002cd70_0 *)(v6)), v31, *(uint64_u *)&local_f8[64], 1);
    if ((uint8_t)v32 == 0) {
        return;
    }
    if (a2 == 0) {
        v33 = *(uint32_u *)&local_f8[8];
        *(uint64_u *)local_98 = v31;
        v32 = sub_1454ae990(a1, ((void *)(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56))), local_98, v33);
    }
    v34 = *(uint128_t *)&local_f8[32];
    v35 = ((char *)(v8)) + 1696;
    v36 = *(uint128_t *)v35;
    v37 = v_fcmp_olt32x4(v36, v34);
    *(uint128_t *)v35 = v_select32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v34, v36);
    v38 = *(uint8_t *)&local_f8[88];
    if (*(uint8_t *)(((char *)(v8)) + 1688) != v38) {
        v39 = v38;
    } else {
        v39 = v12 + *(float_u *)(((char *)(v8)) + 1680) >= *(float_u *)&local_f8[80];
    }
    v40 = v7 == NULL;
    if (__builtin_expect(!!(v40 || v7->f0x30_8 != 2), 0)) {
        local_fc = 0;
        v41 = 1;
    } else {
        if ((v7->f0xfa_8 & 0xfe) != 12) {
            v42 = sub_144fc6490(*(uint32_u *)(v7->f0x20_64 + 92));
        } else {
            v42 = (v32 & 0xffffffffffffff00) | 1;
        }
        local_fc = v42;
        v41 = 0;
    }
    if (v39 == 0) {
        return;
    }
    v43 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v43)) + 32) + 612)) == 0 || v14) {
        sub_1412367c0(a1, a2, ((struct s_1412367c0_2 *)(local_f8)));
        return;
    }
    if ((a1->f0x234_32 & 0x20) == 0) {
        sub_1412367c0(a1, a2, ((struct s_1412367c0_2 *)(local_f8)));
        return;
    }
    if ((uint8_t)sub_144ead4e0(v13->f0x8_64, ((void *)(v13->f0x28_64))) != 0) {
        sub_1412367c0(a1, a2, ((struct s_1412367c0_2 *)(local_f8)));
        return;
    }
    v44 = ((uint64_t)(sub_14507deb0(a1->f0x9a0_64)));
    if (v40 || (uint64_t)v6 == v44) {
        sub_1412367c0(a1, a2, ((struct s_1412367c0_2 *)(local_f8)));
        return;
    }
    if (v41 != 0) {
        if (v7->f0x30_8 != 4) {
            sub_1412367c0(a1, a2, ((struct s_1412367c0_2 *)(local_f8)));
            return;
        }
        if ((uint8_t)sub_1450ed730(v7->f0x9c_32) != 0) {
            sub_1412367c0(a1, a2, ((struct s_1412367c0_2 *)(local_f8)));
            return;
        }
    }
    if ((uint8_t)sub_1401e84d0(((struct s_1400016d0_33 *)(v43)), 0) == 0 && ((uint8_t)local_fc | ((v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)a1->f0x234_64 & u128(0x1000000100000, 0x1000000100000), u128(0x1000000100000, 0x1000000100000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0)) == 0) {
        if ((uint8_t)sub_143c9d810(a1, ((struct s_1400044d0_32 *)(local_f8))) == 0) {
            return;
        }
    }
    sub_1412367c0(a1, a2, ((struct s_1412367c0_2 *)(local_f8)));
    return;
}

uint128_t class_146535930__vf7(struct class_146535930 *self, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t rdi;
    uint8_t v1;
    uint64_t v2, v5, v6, v12, v15, v19;
    struct s_140442b90_32 *v3, *v13;
    uint16_t v4, v7, v8, v14;
    float v9, v10, v17;
    void *v11;
    uint32_t v16, v18;
    uint128_t v20;
    uint8_t local_50[18];

    if (__builtin_expect(!!(self->f0x155_8 == 13), 0)) {
        v1 = self->f0x156_8;
        if (v1 != 1) {
            if ((uint8_t)a3 != 0) {
                if (v1 != 2) goto L_b2;
                *(uint64_u *)local_50 = 0;
                *(uint64_u *)&local_50[8] = 0xffffffff00000000;
                *(uint16_u *)&local_50[16] = 1;
                if ((self->f0x18_8 & 0x20) != 0) goto L_b2;
                if ((uint8_t)self->vt->vf97(self, local_50)   == 0) {
                    a3 = (uint32_t)a3;
                    a4 = (uint32_t)a4;
                    goto L_b2;
                }
                rdi = a2;
            }
            if ((a2 & 0xffff00000000) != 0xfffe00000000) {
                v2 = sub_140193d70(((struct class_146208640 *)(self)), a2, 1);
                v3 = (struct s_140442b90_32 *)self->f0x1a8_64;
                if ((uint16_t)v2 == 0xffff) {
                    v4 = 0xffff;
                } else {
                    v4 = *(uint16_u *)(v3->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v2 * 5) << 4) + 72);
                }
                v5 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(self->f0x170_64)), v4) << 2;
                v6 = (int64_t)(int16_t)v4 * 112 + v3->f0x20_64;
                v7 = *(uint16_u *)(v6 + ((int64_t)*(int32_u *)(g_1466c7130 + v5) << 1) + 26);
                v8 = *(uint16_u *)(v6 + ((int64_t)*(int32_u *)(g_146161460 + v5) << 1) + 26);
                if (v7 >= v8) {
                    v9 = 0.0f;
                } else {
                    v10 = 0.0f;
                    v11 = (void *)(((uint32_t)((uint64_t)v7 * 5) << 4) + v3->f0x28_64 + 44);
                    v12 = v8 - (uint64_t)v7;
                    do {
                        v9 = v10 + *(float_u *)v11;
                        v10 = v9;
                        v11 = ((char *)(v11)) + 80;
                        v12 = v12 - 1;
                    } while (v12 != 0);
                }
            } else {
                v13 = (struct s_140442b90_32 *)self->f0x1a8_64;
                v14 = v13->f0x36_16;
                if (__builtin_expect(!!(v14 == 0), 0)) {
                    v15 = 0;
                } else {
                    v15 = 0;
                    for (;;) {
                        if ((uint16_t)self->vt->vf129(self, (uint32_t)v15)   != 0xffff) break;
                        v16 = (uint32_t)v15 + 1;
                        if (v14 == (uint16_t)v16) {
                            v9 = 0.0f;
                            return insert128(0x3a83126f, as_u32(f32_max_x86(0.001f, v9)), 0, 32);
                        }
                        v15 = v16;
                    }
                }
                if ((uint16_t)v15 >= v14) {
                    v9 = 0.0f;
                    return insert128(0x3a83126f, as_u32(f32_max_x86(0.001f, v9)), 0, 32);
                }
                v17 = 0.0f;
                for (;;) {
                    v9 = v17 + *(float_u *)(v13->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v15 * 5) << 4) + 44);
                    do {
                        v18 = v15 + 1;
                        if ((uint16_t)v18 >= v14) {
                            return insert128(0x3a83126f, as_u32(f32_max_x86(0.001f, v9)), 0, 32);
                        }
                        v19 = self->vt->vf129(self, v18);
                        v15 = (uint32_t)v15 + 1;
                    } while ((uint16_t)v19 == 0xffff);
                    v17 = v9;
                }
            }
            return insert128(0x3a83126f, as_u32(f32_max_x86(0.001f, v9)), 0, 32);
        }
    }
L_b2:
    ((__regs_t (*)(FD_ANYARGS))class_146208640__vf7)((struct class_146208640 *)self, a2, a3, a4, a5,   &v20);
    return v20;
}

void *class_14667ad00__vf36(struct class_14667ad00 *self, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v6, v7, v9, v10, v23, v27, v31, v33, v34, v36, v40, v42, v44, v45, v49, v51, v52, v54,
        v58, v60, v62;
    uint128_t v2, v25, v26;
    struct s_140442d70_34 *v3;
    int8_t v4, v14, v24, v38, v56;
    void *v5, *v11, *v22, *v28, *v35, *v46, *v53;
    struct s_140442d70_46 *v8;
    struct s_140442d70_36 *v12, *v32, *v43, *v50, *v61;
    struct s_140442d70_47 *v13;
    struct s_140442d70_48 *v15;
    struct s_140442d70_49 *v16;
    uint16_t v17, v19, v21, v29, v39, v47, v57;
    struct s_140442d70_50 *v18;
    struct s_140442d70_52 *v20;
    struct s_140442d70_41 *v30;
    uint32_t v37, v41, v55, v59;
    struct s_140442d70_55 *v48;
    uint8_t local_59;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a3 >> 16)) {
        v2 = self->f0x28_32;
        *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        return a2;
    }
    v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v1));
    if (v3 == NULL) {
        v2 = self->f0x28_32;
        *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        return a2;
    }
    v4 = a4;
    if (__builtin_expect(!!((a3 & 0xffff00000000) == 0xfffe00000000 && (uint64_t)v3 == self->f0x8_64), 1)) {
        v2 = self->f0x28_32;
        *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        return a2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint64_u *)v5 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (__builtin_expect(!!(*(uint16_u *)v6 == 0), 1)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v7 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
        v8 = (struct s_140442d70_46 *)v3->f0x38_64;
        if (v8 == NULL) {
            v9 = 0xffffffff;
        } else {
            local_50 = (uint64_t)a2;
            local_58 = v6;
            local_59 = a4;
            local_48 = (uint64_t)v8;
            v10 = v8->f0xa8_64;
            v11 = (void *)*(uint64_t __seg_gs *)0x58;
            v12 = ((struct s_140064630_40 *)(*(ptr_u *)v11));
            v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v11)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v14 = v13->f0x8_8;
            v9 = 0;
            v15 = ((struct s_140038110_0 *)(((char *)((void *)v12)) + 4848));
            for (;;) {
                if (v14 == 0) {
                    sub_1455db994();
                    v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v14 = v16->f0x8_8;
                }
                v17 = v12->f0x12ea_16;
                if (v9 >= v17) break;
                if (v14 == 0) {
                    sub_1455db994();
                    v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v14 = v18->f0x8_8;
                }
                if (v15->f0x0_64 == v10) {
                    v15->f0x8_16 = v15->f0x8_16 + 1;
                    v4 = a4;
                    goto L_b11;
                }
                v9 = v9 + 1;
                v15 = ((struct s_140038110_0 *)(((char *)((void *)v15)) + 16));
            }
            if (v14 == 0) {
                sub_1455db994();
                v19 = v12->f0x12ea_16;
                v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v12->f0x12ea_16 = v19 + 1;
                if (v20->f0x8_8 != 0) {
                    v21 = v19;
                } else {
                    sub_1455db994();
                    v21 = v19;
                }
            } else {
                v12->f0x12ea_16 = v17 + 1;
                v21 = v17;
            }
            v22 = (void *)v8->f0xa8_64;
            v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v21 << 4);
            *(ptr_u *)(v23 + 4848) = v22;
            *(uint16_u *)(v23 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v22)) + 8)));
            v4 = a4;
            v9 = v21;
        }
    } else {
        v9 = 0xffffffff;
    }
L_b11:
    v24 = (uint8_t)sub_140167cf0(self, v3, a3);
    if (v24 != 255) {
        if (v4 == 0 || self->f0x518_8 <= v24) {
            v25 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)self)) + ((uint64_t)v24 << 3) + 784) + 284);
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        } else {
            v26 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        }
        *(uint128_t *)a2 = v26;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v6 != 0) {
            return a2;
        }
        if ((int32_t)v9 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v9 << 4);
            v28 = (void *)(v27 + 4856);
            v29 = *(uint16_u *)v28;
            *(uint16_u *)v28 = v29 - 1;
            if (v29 == 1) {
                v30 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v27 + 4848)));
                v31 = v30->f0x20_64;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v32 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v32->f0x1440_8 = 1;
                    v33 = sub_1400063f0();
                    v32->f0x1438_64 = v33;
                } else {
                    v33 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v33 != v31) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v30)) + 8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v34 = *(uint16_u *)v34 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v35 = (void *)*(uint64_t __seg_gs *)0x58;
            v36 = *(uint64_u *)v35 + 4976;
            v37 = (uint32_t)*(uint16_u *)v36 - 1;
            v38 = *(uint8_t *)(*(uint64_u *)(((char *)(v35)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v36 = v37;
            if (v38 != 0) {
                v39 = v37;
            } else {
                sub_1455db994();
                v39 = *(uint16_u *)v36;
            }
        } else {
            v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v41 = (uint32_t)*(uint16_u *)v40 - 1;
            *(uint16_u *)v40 = v41;
            v39 = v41;
        }
        if (v39 != 0) {
            return a2;
        }
        v42 = *(uint64_u *)&g_14a95ded0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            v43 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v43->f0x1440_8 = 1;
            v44 = sub_1400063f0();
            v43->f0x1438_64 = v44;
        } else {
            v44 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v44 == v42) {
            return a2;
        }
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
        return a2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v6 != 0) {
        v2 = self->f0x28_32;
        *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        return a2;
    }
    if ((int32_t)v9 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v9 << 4);
        v46 = (void *)(v45 + 4856);
        v47 = *(uint16_u *)v46;
        *(uint16_u *)v46 = v47 - 1;
        if (v47 == 1) {
            v48 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v45 + 4848)));
            v49 = v48->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v50 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v50->f0x1440_8 = 1;
                v51 = sub_1400063f0();
                v50->f0x1438_64 = v51;
            } else {
                v51 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v51 != v49) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v48)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v52 = *(uint16_u *)v52 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v53 = (void *)*(uint64_t __seg_gs *)0x58;
        v54 = *(uint64_u *)v53 + 4976;
        v55 = (uint32_t)*(uint16_u *)v54 - 1;
        v56 = *(uint8_t *)(*(uint64_u *)(((char *)(v53)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v54 = v55;
        if (v56 != 0) {
            v57 = v55;
        } else {
            sub_1455db994();
            v57 = *(uint16_u *)v54;
        }
    } else {
        v58 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v59 = (uint32_t)*(uint16_u *)v58 - 1;
        *(uint16_u *)v58 = v59;
        v57 = v59;
    }
    if (v57 != 0) {
        v2 = self->f0x28_32;
        *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        return a2;
    }
    v60 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v61 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v61->f0x1440_8 = 1;
        v62 = sub_1400063f0();
        v61->f0x1438_64 = v62;
    } else {
        v62 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v62 != v60) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    }
    v2 = self->f0x28_32;
    *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    return a2;
}

float sub_1404434b0(uint32_t a1)
{
    return (float)(int64_t)(uint64_t)(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408) + 24) - a1) * 0.001f;
}

int8_t sub_1404434e0(struct s_1424f1ef0_0 *a1, uint32_t a2, uint16_t a3)
{
    uint64_t v1, v5, v6;
    struct s_1404434e0_33 *v2;
    struct s_1404434e0_34 *v3;
    struct s_1404434e0_35 *v4;
    uint8_t v7;
    uint8_t local_9;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)), 1)) {
        return 0 & 1;
    }
    v2 = ((struct s_1404434e0_33 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0 & 1;
    }
    if ((v2->f0x154_8 & 1) == 0) {
        return 0 & 1;
    }
    v3 = (struct s_1404434e0_34 *)v2->f0x48_64;
    if (v3 == NULL) {
        return 0 & 1;
    }
    if (v3->f0x30_8 == 4) {
        v4 = ((struct s_140433900_32 *)(*(ptr_u *)&g_14a9b33c0));
        v5 = a3;
        v6 = v4->f0x300_64;
        v7 = ((v3->f0x101_8 & 2) >> 1) | (v5 == v6);
        local_9 = v7;
        if (v5 != v6) {
            return v7 & 1;
        }
        sub_1424f1ef0(a1, ((struct s_1400016d0_33 *)(v3)), &local_9);
        return local_9 & 1;
    }
    return 0 & 1;
}

void sub_140443580(struct s_140443580_0 *a1, uint32_t a2, struct s_140443580_2 *a3, struct s_140443580_3 *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v11, v26;
    uint8_t v2, v9, v10, v13, v14, v18, v23;
    float v8, v24;
    uint64_t v12, v19;
    int32_t v15, v17, v25;
    bool v16;
    void *v20, *v21, *v22;
    uint128_t local_88;
    uint128_t local_78;

    if (a3->f0xd0_8 != 0) {
        return;
    }
    v1 = *(uint128_t *)(((char *)((void *)a3)) + 96);
    v2 = a4->f0x1c_8;
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 4640)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (__builtin_expect(!!((v2 & 4) != 0), 0)) {
        v6 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 4624)), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = v8 > 0.0f;
        v10 = 0.0f > v8;
    } else {
        v9 = 0;
        v10 = 0;
    }
    v11 = *(uint128_t *)(((char *)((void *)a1)) + 4656);
    local_88 = v1;
    local_78 = v11;
    v12 = sub_140443830(&local_78, &local_88);
    if (__builtin_expect(!!((uint8_t)sub_144faca30(a1) != 0), 0)) {
        if (((uint32_t)!(as_f32((uint32_t)v5) > 0.0f) | 2) == a2) {
            return;
        }
    }
    v13 = v9 | v10 | (uint8_t)v12;
    v14 = !(as_f32((uint32_t)v5) > 0.0f) | v13;
    v15 = a1->f0x1198_64;
    v16 = v14 != 0;
    v17 = v16 ? ((uint8_t)v12 == 0 ? (v9 == 0 ? (uint32_t)v10 << 1 : 1) : 4) : 3;
    if (__builtin_expect(!!((v15 >> 17) & 1), 0)) {
        if (__builtin_expect(!!(!(as_f32((uint32_t)v5) > 0.0f) && (v15 & 4) != 0), 0)) {
            if (v13 != 1) {
                return;
            }
        }
        if ((~v14 & (uint8_t)((v15 & 0x20) >> 5)) != 0) {
            return;
        }
    }
    if (__builtin_expect(!!((v2 & 2) == 0 || (a4->f0x1d_8 & 1) == 0), 0)) {
        v18 = 0;
    } else {
        v19 = sub_145276570(((struct class_1462e6510 *)(a1->f0x1160_64)), a1->f0x1190_64, a3->f0x0_32);
        v18 = (uint8_t)v19 ^ 1;
    }
    v20 = ((char *)((void *)a1)) + v17;
    v21 = ((char *)(v20)) + 2037;
    v22 = ((char *)(v20)) + 2032;
    v23 = *(uint8_t *)v22;
    if (__builtin_expect(!!((uint8_t)sub_1404438b0(a3, ((struct s_1404438b0_1 *)(((char *)((void *)a1)) + (uint64_t)v17 * 224 + 912)), *(uint8_t *)v21 ^ 1) != 0 || (((v23 & 2) == 0) | v18) == 0), 1)) {
        sub_140443860(((struct s_140443860_0 *)(a1)), ((struct s_14015ae60_2 *)(a3)), v17);
        if (v16) {
            v24 = 0.0f;
        } else {
            v25 = *(uint32_u *)(a1->f0x1170_64 + 356);
            v26 = sub_14518e0c0(a1);
            v24 = as_f32((uint32_t)sub_144facaf0(*(uint32_u *)(a1->f0x1180_64 + 24), v26, v25));
        }
        *(uint8_t *)v22 = (v18 << 1) | (*(uint8_t *)v22 & 0xfc) | (a4->f0x10_f32 >= f32_max_x86(0.0f, a1->f0xa88_f32 - v24));
    }
    if ((uint8_t)sub_14509be00(a3->f0x0_64) != 0) {
        *(uint8_t *)v21 = 1;
    }
    return;
}

int8_t sub_140443830(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)a1 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) > 0.052335974f;
}

uint64_t sub_140443860(struct s_140443860_0 *a1, struct s_140443860_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)memcpy(((char *)((void *)a1)) + (uint64_t)a3 * 224 + 912, a2, 224);
    if (a3 == 0) {
        v2 = a2->f0xd1_8;
        a1->f0x8e2_8 = v2;
        v1 = (void *)(((uint64_t)v1 & 0xffffffffffffff00) | v2);
    }
    return (uint64_t)v1;
}

uint64_t sub_1404438b0(struct s_1404438b0_0 *a1, struct s_1404438b0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v6, v7, v8, v9;
    int8_t v5;

    v1 = sub_14527ac80(a1->f0x0_64, a1->f0xc0_64);
    v2 = sub_14527ac80(a2->f0x0_64, a2->f0xc0_64);
    v3 = sub_14509be00(a1->f0x0_64);
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v5 = 1;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0), 0)) {
        v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 144), *(uint128_u *)(((char *)((void *)a2)) + 112)), v4), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 144), *(uint128_u *)(((char *)((void *)a1)) + 112)), *(uint128_u *)(((char *)((void *)a1)) + 96)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) * (1.0f - a1->f0xcc_f32) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) * (1.0f - a2->f0xcc_f32))) {
            v5 = (uint8_t)v2 & (uint8_t)v3;
        }
    }
    return ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | ((~(uint8_t)v1 | a3) & v5);
}

float sub_1404439a0(struct s_1404439a0_0 *a1, struct s_1404439a0_1 *a2)
{
    struct s_1404439a0_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8;
    uint64_t v9;
    float v10, v11, v12;
    uint8_t local_38[12];

    if (__builtin_expect(!!((uint8_t)sub_144fbcfc0(a1->f0xa0_32, ((struct s_1400016d0_33 *)(a1->f0x110_64)), 0) == 0), 0)) {
        sub_14051b850(a1, local_38);
        v1 = (struct s_1404439a0_32 *)a1->f0x1180_64;
        v2 = (void *)a1->f0x1160_64;
        v3 = v1->f0x10_32;
        v4 = v1->f0x14_32;
        v5 = v1->f0x18_32;
        v6 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0)), *(uint128_u *)(((char *)(v2)) + 96), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 80), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 64)))));
        v7 = sub_14518e0c0(a1);
        v8 = v_shuffle64x2(v6, v6, 1, 2);
        v9 = a2->f0xc0_64;
        v10 = f32_fma(-as_f32((uint32_t)v7), as_f32((uint32_t)v8), -*(float_u *)&local_38[8]) + a2->f0x98_f32;
        a1->f0x120_64 = v9;
        a1->f0x128_64 = (uint16_t)v9;
        v11 = 0.0f;
    } else {
        v10 = a2->f0x98_f32 - a1->f0xb8_f32;
        v11 = 0.0f;
    }
    v12 = f32_max_x86(v10, v11);
    a1->f0x134_f32 = v12;
    return v12;
}

int32_t sub_140443a80(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t r13;
    struct class_1466228f0 *v1;
    uint32_t v2, v6, v18, v24, v72, v87, v105, v108, v111, v113, v115, v116, v131, v157, v161, v162, v165,
        v182, v183, v192;
    uint64_t v3, v25, v29, v31, v35, v43, v44, v45, v47, v48, v49, v51, v52, v73, v106, v107, v109, v110,
        v112, v117, v132, v134, v135, v141, v144, v145, v152, v155, v164, v166, v167, v168, v172, v173,
        v177, v178, v184, v187;
    struct s_140443a80_33 *v4;
    struct s_140443a80_34 *v5, *v7;
    uint8_t v8, v9, v36, v37, v75, v83, v104, v160, v186, v188, v189, v190, v191;
    struct s_140443a80_36 *v10;
    void *v11, *v12, *v15, *v26, *v27, *v74, *v77, *v118, *v185, *v197;
    uint128_t v13, v16, v17, v20, v21, v32, v33, v34, v38, v39, v55, v57, v58, v59, v60, v61, v62, v63,
        v65, v71, v79, v80, v81, v84, v85, v86, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v102, v119, v120, v121, v122, v123, v124, v125, v143, v156, v193, v194, v198, v199, v200,
        v201, v202;
    struct s_14026e850_1 *v14;
    struct s_140443a80_37 *v19;
    struct s_140443a80_38 *v22;
    struct s_140443a80_39 *v23;
    struct s_140443a80_40 *v28;
    bool v30, v40, v151;
    struct s_140443a80_43 *v41;
    struct s_140443a80_46 *v42;
    struct s_140443a80_47 *v46;
    uint16_t v50, v138, v148, v159, v170, v175, v180;
    struct s_140443a80_57 *v53;
    struct s_140443a80_59 *v54;
    struct s_140443a80_60 *v56;
    struct s_140443a80_61 *v64;
    float v66, v67, v68, v69, v70, v78, v82, v100, v101, v103, v126, v127, v128, v130, v133, v142, v153,
        v154, v195, v196;
    struct s_140443a80_64 *v76;
    struct s_144fbcfc0_1 *v114;
    struct s_140443a80_50 *v129;
    struct s_140443a80_51 *v136;
    struct s_140443a80_53 *v137, *v139;
    struct class_14651c7e0 *v140;
    struct s_140443a80_54 *v146;
    struct s_140443a80_56 *v147, *v149;
    struct class_14651c7e0 *v150;
    struct s_140443a80_66 *v158;
    int32_t v163;
    struct s_140443a80_69 *v169;
    struct class_14651c7e0 *v171;
    struct s_140443a80_71 *v174;
    struct class_14651c7e0 *v176;
    struct s_140443a80_73 *v179;
    struct class_14651c7e0 *v181;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1e0[8];
    uint8_t local_1d8[16];
    uint64_t local_1c0;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint64_t local_190;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint64_t local_150;
    uint8_t local_148[16];
    uint8_t local_130[9];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint64_u *)local_1e0 = a4;
    v1 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
    local_1c0 = (uint64_t)a3;
    v2 = *(uint32_u *)a2;
    local_1e8 = (uint64_t)a2;
    v3 = v1->f0x28_64 + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        v4 = NULL;
        v5 = NULL;
        v6 = 0;
    } else {
        v4 = ((struct class_146208640 *)(*(ptr_u *)v3));
        if (v4 == NULL) {
            v5 = NULL;
            v6 = 0;
        } else {
            if ((v4->f0x154_8 & 1) == 0) {
                v5 = NULL;
            } else {
                v5 = (struct s_140443a80_34 *)v4->f0x48_64;
            }
            v6 = v4->f0x155_8;
        }
    }
    local_1f0 = (uint64_t)a1;
    v7 = (struct s_140443a80_34 *)sub_1450bb7f0(v4);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0x30_8 == 4;
    }
    v9 = v4->f0x155_8;
    if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 == -1) {
            sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
            sub_1455db934(&g_14a01fe48);
        }
    }
    v10 = (struct s_140443a80_36 *)local_1f0;
    *(ptr_u *)local_1d8 = v4;
    v11 = (void *)v10->f0x1188_64;
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        v11 = *(ptr_u *)&g_14a01fe40;
    }
    v12 = (void *)local_1e8;
    v13 = *(uint128_t *)(((char *)(v11)) + 80);
    v14 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
    v15 = ((char *)(v12)) + 144;
    v16 = *(uint128_t *)v15;
    local_190 = (uint64_t)v15;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v17);
    local_108 = v16;
    v18 = (uint32_t)(uint16_t)v17 | 0x10000;
    sub_14026e850(&local_f8, v14, *(uint64_u *)v12, ((uint64_t)(&local_108)), v18);
    v19 = (struct s_140443a80_37 *)local_1f0;
    v20 = *(uint128_t *)(((char *)(v12)) + 96);
    v21 = local_f8;
    if (v19->f0x220_32 == 0) {
        v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
        v23 = NULL;
    } else {
        v24 = v19->f0x298_32;
        v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v24 << 4);
        if (*(uint16_u *)(v25 + 8) != (uint16_t)(v24 >> 16)) {
            v26 = NULL;
        } else {
            v26 = *(ptr_u *)v25;
        }
        v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
        v23 = (struct s_140443a80_39 *)(((uint64_t)&local_f8 & 0xffffffffffffff00) | (uint8_t)(v26 != v22));
        if (v26 != v22 && *(uint8_t *)*(uint64_u *)local_1e0 != 0) {
            v27 = (void *)a6;
            v28 = (struct s_140443a80_40 *)local_1f0;
            v29 = (r13 & 0xffffffffffffff00) | 1;
            *(uint8_t *)v27 = 1;
            goto L_b181;
        }
    }
    if (v9 != 13) {
        v30 = (v6 & 0xfffffffb) != 8;
        if ((v30 & (v8 ^ 1)) != 0) {
            v28 = (struct s_140443a80_40 *)local_1f0;
            v29 = 0;
        } else {
            v28 = (struct s_140443a80_40 *)local_1f0;
            if (v30 || (*(uint8_t *)(v28->f0x1170_64 + 522) & 0x20) == 0) {
                if (((uint64_t)v5 | (uint64_t)v7) == 0) {
                    v31 = 0;
                } else {
                    v31 = *(uint64_u *)(*(uint64_u *)((v5 != NULL ? (uint64_t)v5 : (uint64_t)v7) + 32) + 96);
                }
                v32 = *(uint128_t *)(((char *)((void *)v22)) + 80);
                v33 = *(uint128_t *)(((char *)((void *)v22)) + 96);
                v34 = *(uint128_t *)(((char *)((void *)v22)) + 112);
                v35 = ((uint64_t)(sub_140233a50(v31)));
                v36 = (uint8_t)(uint64_t)v23 ^ 1;
                if (((v35 == 0) | v36) != 0) {
                    v29 = 0;
                } else {
                    v37 = *(uint8_t *)(v35 + 305);
                    if (v37 != 0 || *(uint8_t *)(v35 + 306) == 1) {
                        v38 = v_shuffle32x4(v_fmul32x4(v34, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        v29 = (r13 & 0xffffffffffffff00) | ((as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 0.5f) | v37);
                    } else {
                        v29 = 0;
                    }
                }
                v40 = v5 == NULL;
                if ((v40 | v36) == 0) {
                    v41 = (struct s_140443a80_43 *)sub_144dd11e0(v5->f0x9c_32);
                    if (v41 != NULL) {
                        v29 = (v29 & 0xffffffffffffff00) | ((uint8_t)v29 | ((v41->f0x224_8 & 0x30) != 0));
                    }
                }
                if ((uint8_t)v29 == 0) {
                    v42 = ((struct s_140443a80_46 *)(*(ptr_u *)(v22->f0x8_64 + 32)));
                    if (*(uint8_t *)(*(uint64_u *)local_1e0 + 1) == 1) {
                        v43 = *(uint64_u *)local_1e8;
                        v44 = (uint32_t)(uint16_t)v43 << 4;
                        v45 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v44;
                        if (__builtin_expect(!!(*(uint16_u *)(v45 + 8) == (uint16_t)(v43 >> 16)), 0)) {
                            v46 = ((struct s_140443a80_47 *)(*(ptr_u *)v45));
                            if (v46 != NULL) {
                                if ((uint16_t)(v43 >> 32) != 0xfffe) {
                                    if ((uint16_t)sub_1403dc2f0(v46, (uint16_t)(uint32_t)(v43 >> 32)) == 0xffff) goto L_b99;
                                    v47 = *(uint64_u *)local_1e8;
                                    v48 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v47 << 4);
                                    if (*(uint16_u *)(v48 + 8) != (uint16_t)(v47 >> 16)) {
                                        v42 = NULL;
                                        goto L_b93;
                                    }
                                    v46 = ((struct s_140443a80_47 *)(*(ptr_u *)v48));
                                    if (v46 == NULL) {
                                        v42 = NULL;
                                        goto L_b93;
                                    }
                                    v49 = v47 >> 32;
                                } else {
                                    v49 = (v44 & 0xffffffffffff0000) | 0xfffe;
                                }
                                v42 = ((struct s_140443a80_46 *)(*(ptr_u *)(v46->f0x8_64 + 32)));
                                if (v42 != NULL) {
                                    if ((uint16_t)v49 != 0xfffe && v42->f0x10_8 == 6) {
                                        v50 = (uint16_t)sub_1403dc2f0(v46, v49);
                                        if (v50 == 0xffff) {
                                            v42 = NULL;
                                        } else if (v50 >= v42->f0x9a_16) {
                                            v42 = NULL;
                                        } else {
                                            v42 = ((struct s_140443a80_46 *)(*(ptr_u *)(v42->f0x70_64 + ((uint64_t)v50 << 3))));
                                        }
                                    }
                                }
                            L_b93:
                                v51 = *(uint64_u *)local_1e8;
                                v52 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v51 << 4);
                                if (*(uint16_u *)(v52 + 8) == (uint16_t)(v51 >> 16)) {
                                    v53 = ((struct s_140443a80_57 *)(*(ptr_u *)v52));
                                    if (v53 != NULL) {
                                        v54 = ((struct s_14010e990_37 *)(*(ptr_u *)(v53->f0x8_64 + 32)));
                                        if (v54 != NULL) {
                                            if ((uint16_t)(v51 >> 32) != 0xfffe && v54->f0x10_8 == 6) {
                                                sub_1403dc2f0(v53, v51 >> 32);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b99:
                    v55 = *(uint128_t *)(((char *)((void *)v42)) + 32);
                    v56 = (struct s_140443a80_60 *)v28->f0x1160_64;
                    v57 = v28->f0x1220_32;
                    v58 = v28->f0x1210_32;
                    v59 = v28->f0x1224_32;
                    v60 = v28->f0x1228_32;
                    v61 = v28->f0x1214_32;
                    v62 = v28->f0x1218_32;
                    *(uint128_t *)local_1d8 = v34;
                    *(uint128_t *)local_188 = v33;
                    *(uint128_t *)local_168 = v32;
                    v63 = v_fsub32x4(v55, *(uint128_u *)(((char *)((void *)v42)) + 48));
                    v64 = (struct s_140443a80_61 *)v56->f0x38_64;
                    *(uint128_t *)local_1b8 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                    *(uint128_t *)local_178 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                    *(uint128_t *)local_1a8 = v63;
                    sub_144e43930(v64, ((struct s_14016a100_0 *)(local_148)));
                    v65 = VCALL(v64, 7)(v64, *(uint64_u *)local_148, 1, 0, 0);
                    v66 = *(float_u *)(*(uint64_u *)local_1e0 + 4);
                    v67 = *(float_u *)(local_1c0 + 16);
                    v68 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v66), insert128(v65, as_u32(as_f32((uint32_t)v65) * 0.02631579f / v66 + -0.31578946f), 0, 32), u128(0x7cd794357cd79435, 0x7cd794357cd79435)));
                    v69 = f32_max_x86(0.0f, as_f32((uint32_t)~(int32_t)-(int32_t)(v68 < 0.0f) & as_u32(f32_min_x86(1.0f, v68))));
                    v70 = f32_fma(v69, 2.0f, 1.0f);
                    v71 = sub_14518e0c0(v28);
                    v72 = v28->f0x298_32;
                    v73 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v72 << 4);
                    if (*(uint16_u *)(v73 + 8) != (uint16_t)(v72 >> 16)) {
                        v74 = NULL;
                    } else {
                        v74 = *(ptr_u *)v73;
                    }
                    *(float_u *)local_1e0 = v70 * v28->f0x1298_f32;
                    if (v22 == v74) {
                        sub_144fb1ad0(((struct s_1406a2840_0 *)(local_148)), v28->f0x298_64);
                        sub_144fb1ad0(((struct s_1406a2840_0 *)(local_130)), *(uint64_u *)local_1e8);
                        v75 = (*(uint8_t *)&local_148[8] == *(uint8_t *)&local_130[8]) & (*(uint64_u *)local_148 == *(uint64_u *)local_130);
                        sub_1406a2840(((struct s_1406a2840_0 *)(local_130)));
                        sub_1406a2840(((struct s_1406a2840_0 *)(local_148)));
                    } else {
                        v75 = 0;
                    }
                    if (!v40 && v5->f0x30_8 == 4) {
                        if (v5->f0xc0_16 == 12 || v5->f0xc2_16 == 12) {
                            v76 = (struct s_140443a80_64 *)sub_144fbbe70(v5->f0x9c_32);
                            if (v76 != NULL) {
                                v29 = (v29 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(v76->f0x40_64 + 52) & 0x280000) != 0x80000);
                            }
                        }
                    }
                    v77 = (void *)local_1e8;
                    local_118 = *(uint128_t *)local_190;
                    sub_14026e850(local_148, v22, *(uint64_u *)v77, ((uint64_t)(&local_118)), v18);
                    if (__builtin_expect(!!((!(v67 > as_f32((uint32_t)v71) * 0.03f) | v75) == 0), 0)) {
                        v78 = f32_fma(v69, -0.75f, 1.0f);
                        if (1.0f > v78) {
                            v75 = 1;
                            if (v67 > v78 * v28->f0xa7c_f32) {
                                v29 = (uint8_t)sub_145277910(v28, ((void *)(local_1e8)), ((struct s_145276fc0_39 *)(local_1c0))) == 0 ? (uint32_t)v75 : 1;
                                goto L_b181;
                            }
                        }
                        v79 = *(uint128_t *)local_148;
                        v80 = v_fmul32x4(v79, v79);
                        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        v82 = as_f32(rsqrtss((uint32_t)v81));
                        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v81)), 0, 32) & insert128(v81, as_u32(f32_fma(f32_fma(-0.5f, v82 * v82 * as_f32((uint32_t)v81), 0.5f), v82, v82) * as_f32((uint32_t)v81)), 0, 32))) > 1.0f) {
                            v83 = 1;
                            v29 = (uint8_t)sub_145277910(v28, ((void *)(local_1e8)), ((struct s_145276fc0_39 *)(local_1c0))) == 0 ? (uint32_t)v83 : 1;
                        } else {
                            v84 = *(uint128_t *)local_168;
                            v85 = *(uint128_t *)local_1d8;
                            v86 = *(uint128_t *)local_188;
                            v87 = (uint8_t)v29;
                            v88 = v_shuffle32x4(v84, v85, 0, 4, 1, 5);
                            v89 = v_shuffle32x4(v86, 0, 0, 4, 1, 5);
                            v90 = v_shuffle32x4(v88, v89, 0, 4, 1, 5);
                            v91 = v_shuffle32x4(v88, v89, 2, 6, 3, 7);
                            v92 = v_shuffle32x4(v_shuffle32x4(v84, v85, 2, 6, 3, 7), v_shuffle32x4(v86, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v93 = *(uint128_t *)local_1a8;
                            v94 = v_fmul32x4(v_fmuladd32x4(v92, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v91, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v90, *(uint128_u *)local_1b8))), v93);
                            v95 = v_fmul32x4(v_fmuladd32x4(v92, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v91, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v90, *(uint128_u *)local_178))), v93);
                            v96 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                            v97 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
                            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                            v99 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                            v100 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)));
                            v101 = as_f32(rsqrtss(as_u32(v100)));
                            v102 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                            v103 = as_f32(rsqrtss((uint32_t)v102));
                            v104 = as_f32((uint32_t)(v_shuffle64x2(v79, v79, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.1f ? 1 : (!(v70 * (as_f32((uint32_t)v71) * 4.0f) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v102)), 0, 32) & insert128(v102, as_u32(f32_fma(f32_fma(-0.5f, v103 * v103 * as_f32((uint32_t)v102), 0.5f), v103, v103) * as_f32((uint32_t)v102)), 0, 32)))) ? v87 : (!(*(float_u *)local_1e0 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v100) & as_u32(f32_fma(f32_fma(-0.5f, v101 * v101 * v100, 0.5f), v101, v101) * v100))) ? v87 : 1));
                            v29 = (uint8_t)sub_145277910(v28, ((void *)(local_1e8)), ((struct s_145276fc0_39 *)(local_1c0))) == 0 ? (uint32_t)v104 : 1;
                        }
                    }
                }
            } else {
                v29 = 0;
            }
        }
    } else {
        v105 = v5->f0x9c_32;
        v106 = ((uint64_t)(sub_1450f21c0(v105)));
        v107 = sub_144e63d10(v105);
        v28 = (struct s_140443a80_40 *)local_1f0;
        *(uint64_u *)local_188 = v106;
        if (v106 == 0 || v107 == 0) {
            v29 = 0;
        } else {
            v108 = *(uint32_u *)local_1e8;
            v109 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v108 << 4);
            if (*(uint16_u *)(v109 + 8) != (uint16_t)(v108 >> 16)) {
                *(uint64_u *)local_1e0 = 0;
            } else {
                *(uint64_u *)local_1e0 = *(uint64_u *)v109;
            }
            v110 = *(uint64_u *)local_1e8;
            *(uint64_u *)local_148 = v110;
            v111 = (uint32_t)sub_1419246e0(v110);
            v112 = sub_141f80fd0(local_148);
            v113 = v28->f0x220_32;
            v114 = (struct s_144fbcfc0_1 *)v28->f0x290_64;
            *(uint8_t *)local_1b8 = v112;
            if ((uint8_t)sub_144fbcfc0(v113, v114, 0) == 0) {
                v115 = 0;
            } else {
                v116 = v28->f0x298_32;
                v117 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v116 << 4);
                if (*(uint16_u *)(v117 + 8) != (uint16_t)(v116 >> 16)) {
                    v118 = NULL;
                } else {
                    v118 = *(ptr_u *)v117;
                }
                if (v22 == v118) {
                    v115 = 0;
                } else {
                    v119 = v_shuffle32x4(v_fmul32x4(v20, v13), 0, 0, 1, 2, 7);
                    v120 = v_shuffle32x4(v_fmul32x4(v21, v20), 0, 0, 1, 2, 7);
                    v121 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                    v122 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                    v123 = v_fadd32x4(v_fmuladd32x4(v20, v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)), v_fneg32x4(v13)), v_fmuladd32x4(v_fneg32x4(v20), v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)), v21));
                    v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                    v126 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)));
                    v127 = as_f32(rsqrtss(as_u32(v126)));
                    v128 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v126) & as_u32(f32_fma(f32_fma(v127 * v127 * v126, -0.5f, 0.5f), v127, v127) * v126)) * 0.14285715f;
                    if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                        sub_1455db8cc(&g_14a01fe48);
                        if (*(uint32_u *)&g_14a01fe48 == -1) {
                            sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                            sub_1455db934(&g_14a01fe48);
                        }
                    }
                    v129 = (struct s_140443a80_50 *)v28->f0x1188_64;
                    if (v129 == NULL) {
                        v129 = ((struct s_140399380_35 *)(*(ptr_u *)&g_14a01fe40));
                    }
                    v130 = v129->f0x14_f32;
                    v131 = v110 >> 48;
                    v132 = (uint32_t)(uint16_t)v110 << 4;
                    v133 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v130) ^ u128(0x8000000080000000, 0x8000000080000000))), v130) * 10.0f;
                    v134 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v132;
                    if (*(uint16_u *)(v134 + 8) != (uint16_t)(v110 >> 16)) {
                        v135 = 0;
                    } else {
                        v136 = ((struct s_140443a80_51 *)(*(ptr_u *)v134));
                        if (v136 == NULL) {
                            v135 = 0;
                        } else {
                            v137 = ((struct s_140443a80_53 *)(*(ptr_u *)(v136->f0x8_64 + 32)));
                            if (v137 == NULL) {
                                v135 = 0;
                                v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                            } else {
                                if (__builtin_expect(!!((uint16_t)(v110 >> 32) == 0xfffe), 1)) {
                                    VCALL(v137, 9)(v137, v131 != 0xffff ? v131 : 0,   &v135);
                                } else if (v137->f0x10_8 != 6) {
                                    VCALL(v137, 9)(v137, v131 != 0xffff ? v131 : 0,   &v135);
                                } else {
                                    v138 = (uint16_t)sub_1403dc2f0(v136, (uint16_t)(uint32_t)(v110 >> 32));
                                    if (v138 == 0xffff) {
                                        v135 = 0;
                                        v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                                        goto L_b75;
                                    }
                                    if (v138 >= v137->f0x9a_16) {
                                        v135 = 0;
                                        v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                                        goto L_b75;
                                    }
                                    v139 = ((struct s_140443a80_53 *)(*(ptr_u *)(v137->f0x70_64 + ((uint64_t)v138 << 3))));
                                    if (v139 == NULL) {
                                        v135 = 0;
                                        v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                                        goto L_b75;
                                    }
                                    VCALL(v139, 9)(v139, v131 != 0xffff ? v131 : 0,   &v135);
                                }
                                v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                            }
                        }
                    }
                L_b75:
                    v140 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    v141 = v140->vt->vf13(v140, v135, 0x13d55654);
                    if (v111 == 4 || (uint8_t)v141 != 0) {
                        v142 = 0.0f;
                        v143 = 0xbf800000;
                        v28 = (struct s_140443a80_40 *)local_1f0;
                    } else {
                        v144 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v132;
                        if (__builtin_expect(!!(*(uint16_u *)(v144 + 8) != (uint16_t)(v110 >> 16)), 0)) {
                            v145 = 0;
                            v28 = (struct s_140443a80_40 *)local_1f0;
                        } else {
                            v146 = ((struct s_140443a80_54 *)(*(ptr_u *)v144));
                            if (v146 == NULL) {
                                v145 = 0;
                                v28 = (struct s_140443a80_40 *)local_1f0;
                            } else {
                                v28 = (struct s_140443a80_40 *)local_1f0;
                                v147 = ((struct s_140443a80_39 *)(*(ptr_u *)(v146->f0x8_64 + 32)));
                                if (v147 == NULL) {
                                    v145 = 0;
                                    v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                                } else {
                                    if ((uint16_t)(v110 >> 32) == 0xfffe) {
                                        VCALL(v147, 9)(v147, v131 != 0xffff ? v131 : 0,   &v145);
                                    } else if (v147->f0x10_8 != 6) {
                                        VCALL(v147, 9)(v147, v131 != 0xffff ? v131 : 0,   &v145);
                                    } else {
                                        v148 = (uint16_t)sub_1403dc2f0(v146, (uint16_t)(uint32_t)(v110 >> 32));
                                        if (v148 == 0xffff) {
                                            v145 = 0;
                                            v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                                            goto L_b118;
                                        }
                                        if (v148 >= v147->f0x9a_16) {
                                            v145 = 0;
                                            v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                                            goto L_b118;
                                        }
                                        v149 = ((struct s_140443a80_39 *)(*(ptr_u *)(v147->f0x70_64 + ((uint64_t)v148 << 3))));
                                        if (v149 == NULL) {
                                            v145 = 0;
                                            v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                                            goto L_b118;
                                        }
                                        VCALL(v149, 9)(v149, v131 != 0xffff ? v131 : 0,   &v145);
                                    }
                                    v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                                }
                            }
                        }
                    L_b118:
                        v150 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                        if ((uint8_t)v150->vt->vf13(v150, v145, 0x9f385242)   == 0) {
                            v151 = *(uint8_t *)local_1b8 != 0;
                            if (v151) {
                                v142 = -0.8f;
                            } else {
                                v142 = -0.9f;
                            }
                            if (v151) {
                                v143 = 0xbf19999a;
                            } else {
                                v143 = 0xbf800000;
                            }
                        } else {
                            v142 = -0.9f;
                            v143 = 0xbf800000;
                        }
                    }
                    v152 = *(uint64_u *)&g_146df5b88;
                    v153 = f32_max_x86(0.0f, as_f32((uint32_t)~(int32_t)-(int32_t)(v133 < 0.0f) & as_u32(f32_min_x86(1.0f, v133))));
                    v154 = v142 * v153;
                    v155 = (uint64_t)(uint32_t)v152 * 0x5cdcfaa7 + (v152 >> 32);
                    *(uint64_u *)&g_146df5b88 = v155;
                    v156 = insert128(v143, as_u32(f32_fma(-f32_max_x86(0.0f, as_f32((uint32_t)~(int32_t)-(int32_t)(v128 < 0.0f) & as_u32(f32_min_x86(1.0f, v128)))), f32_fma(-v153, as_f32((uint32_t)v143), v154), v154 + 1.0f)), 0, 32);
                    v157 = v_fcmp_oeq32x4(v156, 0x3f800000) | v_fcmp_olt32x4(insert128(__clobbered_xmm4, as_u32((float)(int32_t)((uint32_t)v155 & 0x7fff) * 3.051851e-5f), 0, 32), v156);
                    v115 = ((uint64_t)v157 & 0xffffffffffffff00) | ((uint8_t)v157 & 1);
                    v23 = (struct s_140443a80_39 *)(uint64_t)((uint32_t)v110 >> 16);
                }
            }
            v158 = ((struct s_140443a80_66 *)(*(ptr_u *)local_1e0));
            *(uint32_u *)local_1a8 = v115;
            v159 = *(uint16_u *)(v158->f0x1a8_64 + 54);
            *(uint16_u *)local_168 = v159;
            if (v159 == 0) {
                v160 = 1;
                v161 = v111;
            } else {
                local_150 = v110;
                *(uint32_u *)local_178 = v111;
                v162 = 0;
                v163 = 0;
                do {
                    sub_14032bdc0(*(uint32_u *)(*(uint64_u *)local_1e0 + 16), ((struct s_1402c5990_0 *)(local_130)), (uint16_t)v162);
                    v164 = *(uint64_u *)local_130;
                    v165 = v164 >> 48;
                    v166 = (uint32_t)(uint16_t)v164 << 4;
                    v167 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v166;
                    if (*(uint16_u *)(v167 + 8) != (uint16_t)(v164 >> 16)) {
                        v168 = 0;
                    } else {
                        v169 = ((struct s_140443a80_69 *)(*(ptr_u *)v167));
                        if (v169 == NULL) {
                            v168 = 0;
                        } else {
                            v23 = ((struct s_140443a80_39 *)(*(ptr_u *)(v169->f0x8_64 + 32)));
                            if (v23 == NULL) {
                                v168 = 0;
                            } else if ((uint16_t)(v164 >> 32) == 0xfffe) {
                                VCALL(v23, 9)(v23, v165 == 0xffff ? 0 : v165,   &v168);
                            } else if (v23->f0x10_8 != 6) {
                                VCALL(v23, 9)(v23, v165 == 0xffff ? 0 : v165,   &v168);
                            } else {
                                v170 = (uint16_t)sub_1403dc2f0(v169, (uint16_t)(uint32_t)(v164 >> 32));
                                if (v170 == 0xffff) {
                                    v168 = 0;
                                } else if (v170 >= v23->f0x9a_16) {
                                    v168 = 0;
                                } else {
                                    v23 = ((struct s_140443a80_39 *)(*(ptr_u *)(v23->f0x70_64 + ((uint64_t)v170 << 3))));
                                    if (v23 == NULL) {
                                        v168 = 0;
                                    } else {
                                        VCALL(v23, 9)(v23, v165 == 0xffff ? 0 : v165,   &v168);
                                    }
                                }
                            }
                        }
                    }
                    v171 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    if ((uint8_t)v171->vt->vf13(v171, v168, 0xdee0669f)   == 0) {
                        v172 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v166;
                        if (*(uint16_u *)(v172 + 8) != (uint16_t)(v164 >> 16)) {
                            v173 = 0;
                        } else {
                            v174 = ((struct s_140443a80_71 *)(*(ptr_u *)v172));
                            if (v174 == NULL) {
                                v173 = 0;
                            } else {
                                v23 = ((struct s_140443a80_39 *)(*(ptr_u *)(v174->f0x8_64 + 32)));
                                if (v23 == NULL) {
                                    v173 = 0;
                                } else if ((uint16_t)(v164 >> 32) == 0xfffe) {
                                    VCALL(v23, 9)(v23, v165 == 0xffff ? 0 : v165,   &v173);
                                } else if (v23->f0x10_8 != 6) {
                                    VCALL(v23, 9)(v23, v165 == 0xffff ? 0 : v165,   &v173);
                                } else {
                                    v175 = (uint16_t)sub_1403dc2f0(v174, (uint16_t)(uint32_t)(v164 >> 32));
                                    if (v175 == 0xffff) {
                                        v173 = 0;
                                    } else if (v175 >= v23->f0x9a_16) {
                                        v173 = 0;
                                    } else {
                                        v23 = ((struct s_140443a80_39 *)(*(ptr_u *)(v23->f0x70_64 + ((uint64_t)v175 << 3))));
                                        if (v23 == NULL) {
                                            v173 = 0;
                                        } else {
                                            VCALL(v23, 9)(v23, v165 == 0xffff ? 0 : v165,   &v173);
                                        }
                                    }
                                }
                            }
                        }
                        v176 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                        if ((uint8_t)v176->vt->vf13(v176, v173, 0x169c62d9)   == 0) {
                            v177 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v166;
                            if (*(uint16_u *)(v177 + 8) != (uint16_t)(v164 >> 16)) {
                                v178 = 0;
                            } else {
                                v179 = ((struct s_140443a80_73 *)(*(ptr_u *)v177));
                                if (v179 == NULL) {
                                    v178 = 0;
                                } else {
                                    v23 = ((struct s_140443a80_39 *)(*(ptr_u *)(v179->f0x8_64 + 32)));
                                    if (__builtin_expect(!!(v23 == NULL), 0)) {
                                        v178 = 0;
                                    } else if ((uint16_t)(v164 >> 32) == 0xfffe) {
                                        VCALL(v23, 9)(v23, v165 == 0xffff ? 0 : v165,   &v178);
                                    } else if (v23->f0x10_8 != 6) {
                                        VCALL(v23, 9)(v23, v165 == 0xffff ? 0 : v165,   &v178);
                                    } else {
                                        v180 = (uint16_t)sub_1403dc2f0(v179, (uint16_t)(uint32_t)(v164 >> 32));
                                        if (v180 == 0xffff) {
                                            v178 = 0;
                                        } else if (v180 >= v23->f0x9a_16) {
                                            v178 = 0;
                                        } else {
                                            v23 = ((struct s_140443a80_39 *)(*(ptr_u *)(v23->f0x70_64 + ((uint64_t)v180 << 3))));
                                            if (v23 == NULL) {
                                                v178 = 0;
                                            } else {
                                                VCALL(v23, 9)(v23, v165 == 0xffff ? 0 : v165,   &v178);
                                            }
                                        }
                                    }
                                }
                            }
                            v181 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            if ((uint8_t)v181->vt->vf13(v181, v178, 0xf5cfb709)   == 0) goto continue_b163;
                        }
                    }
                    v163 = v163 + (uint32_t)((*(uint64_u *)(*(uint64_u *)local_188 + (((v164 >> 38) & 0x3ff) << 3) + 1232) >> ((v164 >> 32) & 0x3f)) & 1);
                continue_b163:
                    v182 = v162 + 1;
                    v162 = v182;
                } while (*(uint16_u *)local_168 != (uint16_t)v162);
                v28 = (struct s_140443a80_40 *)local_1f0;
                v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                v160 = v163 < 2;
                v110 = local_150;
                v161 = *(uint32_u *)local_178;
            }
            v183 = v28->f0x298_32;
            v184 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v183 << 4);
            if (*(uint16_u *)(v184 + 8) != (uint16_t)(v183 >> 16)) {
                v185 = NULL;
            } else {
                v185 = *(ptr_u *)v184;
            }
            if (v22 == v185) {
                v186 = (uint8_t)sub_141f80fd0(((char *)((void *)v28)) + 664);
            } else {
                v186 = 0;
            }
            if (v22->f0x156_8 != 2 && (v187 = *(uint64_u *)local_1e8, !((*(uint64_u *)(*(uint64_u *)local_188 + ((uint64_t)((uint32_t)(v187 >> 38) & 0x3ff) << 3) + 1232) >> ((v187 >> 32) & 0x3f)) & 1))) {
                v188 = *(uint8_t *)local_1b8 ^ 1;
                v189 = v160 | v188;
                v160 = v189;
                if ((((v186 ^ 1) | v188) & v189) == 1) {
                    *(uint32_u *)local_1a8 = (v110 & 0xffffffffffff) == (v28->f0x298_64 & 0xffffffffffff) ? (uint32_t)*(uint8_t *)local_1a8 : 1;
                }
            }
            v190 = *(uint8_t *)local_1a8;
            if (v22 != v185) {
                v191 = 1;
            } else {
                v192 = v161 == (uint32_t)sub_1419246e0(v28->f0x298_64) ? (uint32_t)v190 : 1;
                v191 = *(uint8_t *)local_1b8 == v186 ? (uint32_t)v190 : v192;
            }
            v29 = (uint8_t)sub_145277910(v28, ((void *)(local_1e8)), ((struct s_145276fc0_39 *)(local_1c0))) != 0 ? (uint32_t)v191 : (uint32_t)v190;
            v193 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
            v195 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7)));
            v196 = as_f32(rsqrtss(as_u32(v195)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v195), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v196 * v196 * v195, -0.5f, 0.5f), v196, v196) * v195), 0, 32))) >= 7.0f) {
                v197 = (void *)a5;
                *(uint8_t *)v197 = 1;
            }
        }
    }
L_b181:
    v198 = *(uint128_t *)(((char *)((void *)v28)) + 4672);
    v199 = *(uint128_t *)(v28->f0x1180_64 + 32);
    v200 = *(uint128_t *)local_190;
    if (__builtin_expect(!!((uint8_t)sub_144fbcfc0(v28->f0x220_32, ((struct s_1400016d0_33 *)(v28->f0x290_64)), 0) == 0), 1)) {
        v201 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v200, v198), v199), 0, 0, 1, 2, 7);
        v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7))) >= as_f32((uint32_t)sub_14518e2a0(v28, 0.0f))) {
            v29 = 0;
        }
    }
    return v29;
}

int32_t sub_140444cd0(struct s_140444cd0_0 *a1, struct s_140444cd0_1 *a2)
{
    v256_t v1;
    uint64_t v2, v13, v15, v16, v27;
    uint8_t v3, v4, v5;
    uint128_t v6, v7, v8, v17, v19, v20, v21, v22, v23, v24, v25, v26;
    uint32_t v9, v10;
    void *v11, *v12, *v14, *v18;
    uint8_t local_1a8[30];
    uint64_t local_180;
    uint8_t local_178[210];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    *(uint64_u *)local_178 = a2->f0x8_64;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 48);
    *(v256_u *)&local_178[16] = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)&local_178[48] = v1;
    *(uint128_t *)&local_178[80] = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint128_t *)&local_178[96] = *(uint128_t *)(((char *)((void *)a2)) + 96);
    *(uint128_t *)&local_178[112] = *(uint128_t *)(((char *)((void *)a2)) + 112);
    *(uint128_t *)&local_178[144] = *(uint128_t *)(((char *)((void *)a2)) + 128);
    *(uint128_t *)&local_178[160] = *(uint128_t *)(((char *)((void *)a2)) + 144);
    *(uint128_t *)&local_178[176] = *(uint128_t *)(((char *)((void *)a2)) + 160);
    v2 = a2->f0xb8_64;
    *(uint64_u *)&local_178[192] = v2;
    *(uint64_u *)&local_178[200] = a2->f0xc0_64;
    v3 = a2->f0xc8_8;
    *(uint8_t *)&local_178[208] = v3;
    *(uint8_t *)&local_178[209] = 1;
    if (v3 != 0) {
        return (v2 & 0xffffffffffffff00) | v3;
    }
    *(uint64_u *)local_1a8 = 0;
    *(uint64_u *)&local_1a8[8] = 0xbf80000000000000;
    *(uint64_u *)&local_1a8[16] = 0;
    *(uint64_u *)&local_1a8[21] = 0;
    *(uint8_t *)&local_1a8[29] = 32;
    sub_145275e40(a1->f0x2b4_32, a1->f0x90c_32, ((struct s_1424f2790_1 *)(local_178)));
    sub_145275b30(a1, local_178, *(uint32_u *)(a1->f0x1180_64 + 48), ((struct s_145275b30_3 *)(local_1a8)));
    sub_145276fc0(a1, ((struct s_1424f2790_1 *)(local_178)), ((uint64_t)(local_1a8)));
    v4 = (uint8_t)sub_1452767d0(a1, local_178, local_1a8);
    *(uint8_t *)&local_178[209] = v4;
    v5 = 1;
    if (__builtin_expect(!!(*(uint8_t *)&local_178[208] == 0 && v4 != 0 && (*(uint8_t *)&local_1a8[28] & 1) == 0), 0)) {
        v6 = *(uint32_u *)&local_178[200];
        v7 = a1->f0x1290_32;
        v8 = *(uint32_u *)&local_178[204];
        if ((*(uint8_t *)&local_1a8[29] & 1) != 0) {
            v9 = *(uint32_u *)local_178;
            if (__builtin_expect(!!((uint8_t)sub_145276570(((struct class_1462e6510 *)(a1->f0x1160_64)), a1->f0x1190_64, v9) != 0), 0)) {
                v5 = (uint32_t)(v_fcmp_oeq32x4(v8, 0) & v_fcmp_ole32x4(v7, v6));
            } else {
                v10 = a1->f0x298_32;
                if (v10 != 0) {
                    v11 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    v12 = ((char *)(v11)) + ((uint32_t)(uint16_t)v9 << 4);
                    if (*(uint16_u *)(((char *)(v12)) + 8) != (uint16_t)(v9 >> 16)) {
                        v13 = 0;
                    } else {
                        v13 = *(uint64_u *)v12;
                    }
                    v14 = ((char *)(v11)) + ((uint32_t)(uint16_t)v10 << 4);
                    if (*(uint16_u *)(((char *)(v14)) + 8) != (uint16_t)(v10 >> 16)) {
                        v15 = 0;
                    } else {
                        v15 = *(uint64_u *)v14;
                    }
                    if (v13 == v15) {
                        v5 = (uint32_t)(v_fcmp_oeq32x4(v8, 0) & v_fcmp_ole32x4(v7, v6));
                    }
                }
            }
        } else {
            v5 = (uint32_t)(v_fcmp_oeq32x4(v8, 0) & v_fcmp_ole32x4(v7, v6));
        }
    }
    v16 = sub_1404438b0(((struct s_140443580_2 *)(local_178)), ((struct s_1404438b0_1 *)(((char *)((void *)a1)) + 2048)), a1->f0x8e0_8 ^ 1);
    if (__builtin_expect(!!((v5 & 1) == 0 && (uint8_t)v16 != 0), 0)) {
        memcpy(((char *)((void *)a1)) + 2048, local_178, 224);
        a1->f0x8e1_8 = (*(uint8_t *)&local_1a8[28] >> 2) & 1;
        if (a1->f0xa75_8 == 0) {
            v17 = v_fsub32x4(*(uint128_t *)&local_178[112], *(uint128_u *)&local_178[64]);
            v18 = *(ptr_u *)(a1->f0x1160_64 + 56);
            v19 = *(uint128_t *)(((char *)(v18)) + 96);
            v20 = *(uint128_t *)(((char *)(v18)) + 80);
            v21 = *(uint128_t *)(((char *)(v18)) + 112);
            v22 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
            v23 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
            v24 = (uint32_t)v17;
            local_98 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v20, v21, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v23, 0, 4, 1, 5), v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
            sub_1402c7db0(a1, local_68, &local_98);
            v25 = *(uint128_t *)&local_178[96];
            v26 = *(uint128_t *)&local_178[144];
            local_180 = a1->f0x800_64;
            local_78 = v25;
            local_88 = v26;
            sub_1402c7eb0(a1, local_68, &local_88, &local_78, ((uint64_t)(&local_180)));
        }
    }
    v27 = sub_14509be00(*(uint64_u *)local_178);
    if ((uint8_t)v27 != 0) {
        a1->f0x8e0_8 = 1;
    }
    return v27;
}
