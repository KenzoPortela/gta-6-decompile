#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14107d130.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007c20.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140013790.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140034470.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14005a070.h"
#include "unsorted/14006feb0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140076c60.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14010a620.h"
#include "unsorted/140111840.h"
#include "unsorted/14011f640.h"
#include "unsorted/14017d6c0.h"
#include "unsorted/140193d70.h"
#include "unsorted/1402357a0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140323c20.h"
#include "unsorted/14048ec90.h"
#include "unsorted/1407348f0.h"
#include "unsorted/140735f40.h"
#include "unsorted/14095e9b0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a85660.h"
#include "unsorted/141362d70.h"
#include "unsorted/14159ee60.h"
#include "unsorted/141800040.h"
#include "unsorted/141ce9610.h"
#include "unsorted/141f963f0.h"
#include "unsorted/142680540.h"
#include "unsorted/1426806d0.h"
#include "unsorted/142680800.h"
#include "unsorted/144438c00.h"
#include "unsorted/1447cd2d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da6330.h"
#include "unsorted/144e2b9f0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f97130.h"
#include "unsorted/145034960.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1451e1780.h"
#include "unsorted/1452e7a00.h"
#include "unsorted/1452e7a40.h"
#include "unsorted/14532beb0.h"
#include "unsorted/1454357e0.h"
#include "unsorted/1454f12c0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145caf5c0.h"

void sub_14107d130(struct s_14107d160_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994;
    *(uint16_u *)v1 = *(uint16_u *)v1 + 1;
    sub_14107d160(a1);
    *(uint16_u *)v1 = *(uint16_u *)v1 - 1;
    return;
}

void sub_14107d160(struct s_14107d160_0 *a1)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v4, v6, v7, v9, v15, v17, v25;
    uint64_t v2, v5, v12, v13, v16, v19;
    void *v8, *v10, *v20, *v24;
    uint8_t v11;
    struct s_14107d160_34 *v14;
    bool v18;
    v256_t v21, v22, v23;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = a1->f0x2024_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        __chkstk();
        v2 = (uint64_t)local_38 - ((((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0);
    }
    *(uint32_u *)&local_38[4] = 0;
    *(uint64_u *)&local_38[8] = v2;
    *(uint32_u *)local_38 = v1;
    v3 = a1->f0x2020_32;
    a1->f0x2020_32 = v3 + 1;
    v4 = a1->f0x1c_32;
    if (v3 >= v4) {
        v5 = 0;
        sub_14107d4e0(v5, v2);
        return;
    }
    v6 = v3;
    v7 = v4;
    do {
        v8 = ((char *)((void *)a1)) + ((uint64_t)v6 << 3);
        v9 = *(uint32_u *)(((char *)(v8)) + 32);
        v10 = ((char *)(v8)) + 36;
        if (v9 >= *(uint32_u *)v10) goto continue_b13;
        v11 = 1;
        v12 = v9;
        for (;;) {
            if (__builtin_expect(!!((v11 & 1) == 0), 0)) {
                if (*(uint8_t *)(*(uint64_u *)&g_14a95dee0 + 0x20e03) != 1) {
                    sub_14107d2e0((uint32_t)v12, a1, ((struct s_1400095e0_32 *)(local_38)));
                } else {
                    v13 = *(uint64_u *)(a1->f0x0_64 + 8) + (v12 << 7);
                    if ((*(uint8_t *)(v13 + 124) & 0x10) != 0) {
                        sub_14107d2e0((uint32_t)v12, a1, ((struct s_1400095e0_32 *)(local_38)));
                    } else {
                        v14 = (struct s_14107d160_34 *)a1->f0x8_64;
                        v15 = v14->f0x0_32;
                        if (v14->f0x4_32 != v15) {
                            v16 = v14->f0x4_32;
                            for (;;) {
                                if ((uint32_t)v16 == v15) break;
                                v17 = v14->f0x4_32;
                                v18 = (uint32_t)v16 == v17;
                                v14->f0x4_32 = v18 ? (uint32_t)(v16 + 1) : v17;
                                v19 = v18 ? v16 : (uint64_t)v17;
                                if ((uint32_t)v16 == v17) {
                                    v20 = (void *)v14->f0x8_64;
                                    if (v20 == NULL) break;
                                    v21 = *(v256_u *)v13;
                                    v22 = *(v256_u *)(v13 + 32);
                                    v23 = *(v256_u *)(v13 + 64);
                                    v24 = ((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 7);
                                    *(v256_u *)(((char *)(v24)) + 96) = *(v256_u *)(v13 + 96);
                                    *(v256_u *)(((char *)(v24)) + 64) = v23;
                                    *(v256_u *)(((char *)(v24)) + 32) = v22;
                                    *(v256_u *)v24 = v21;
                                    break;
                                }
                                v16 = v19;
                            }
                        }
                    }
                }
            } else {
                sub_14107d2e0((uint32_t)v12, a1, ((struct s_1400095e0_32 *)(local_38)));
            }
            v12 = v12 + 1;
            if (v12 >= *(uint32_u *)v10) break;
            v11 = 0;
        }
        v7 = a1->f0x1c_32;
    continue_b13:
        v25 = a1->f0x2020_32;
        a1->f0x2020_32 = v25 + 1;
        v6 = v25;
    } while (v6 < v7);
    v5 = *(uint32_u *)&local_38[4];
    v2 = *(uint64_u *)&local_38[8];
    sub_14107d4e0(v5, v2);
    return;
}

void sub_14107d2e0(uint32_t a1, struct s_14107d2e0_1 *a2, struct s_14107d9d0_2 *a3)
{
    void *v1;
    uint32_t v2, v8, v11, v13;
    uint64_t v3, v9, v12, v14;
    struct s_14107d2e0_35 *v4;
    uint8_t v5, v7;
    struct s_14107d2e0_36 *v6;
    struct s_14107d2e0_38 *v10;
    struct s_14107d2e0_40 *v15;
    struct s_144438f00_0 *v16;
    uint8_t local_4e78[32];
    uint8_t local_4e58[19480];

    __chkstk();
    v1 = (void *)(*(uint64_u *)(a2->f0x0_64 + 8) + ((uint64_t)a1 << 7));
    v2 = *(uint32_u *)(((char *)(v1)) + 48);
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)), 1)) {
        return;
    }
    v4 = ((struct s_140323c20_32 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return;
    }
    *(uint64_u *)local_4e58 = 128;
    *(uint64_u *)&local_4e58[13320] = 64;
    *(uint64_u *)&local_4e58[19472] = 64;
    if (__builtin_expect(!!(a2->f0x10_64 != 0), 0)) {
        *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4984) = local_4e58;
    }
    v5 = v4->f0x156_8;
    sub_14107d9d0(((struct s_14002cd70_0 *)(v4)), v1, a3);
    if (a2->f0x10_64 == 0) {
        return;
    }
    v6 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v7 = 1;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4984) = 0;
    v8 = *(uint32_u *)(((char *)(v1)) + 56);
    v9 = v6->f0x28_64 + ((uint32_t)(uint16_t)v8 << 4);
    if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
        v10 = NULL;
    } else {
        v10 = ((struct s_14002cd70_0 *)(*(ptr_u *)v9));
        if (v10 != NULL) {
            v7 = v10->f0x156_8 != 1;
        }
    }
    v11 = *(uint32_u *)&local_4e58[19476];
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = 0;
        for (;;) {
            v13 = *(uint32_u *)(local_4e78 + v12 + 0x4c38);
            v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
            if (*(uint16_u *)(v14 + 8) == (uint16_t)(v13 >> 16)) {
                v15 = ((struct s_14002cd70_0 *)(*(ptr_u *)v14));
                if (v15 != NULL) {
                    sub_1454f12c0(((struct s_140076200_36 *)(a2->f0x10_64)), v13);
                    v16 = ((struct s_144438f00_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20)));
                    if (__builtin_expect(!!(((v16 == NULL) | v7) == 0 && v15->f0x10_32 != 0), 0)) {
                        sub_144438c00(v16, v10, v15);
                    }
                }
            }
            v12 = v12 + 8;
            if ((uint64_t)v11 << 3 == v12) break;
        }
    }
    *(uint32_u *)&local_4e58[13324] = 0;
    *(uint32_u *)&local_4e58[4] = 0;
    *(uint32_u *)&local_4e58[19476] = 0;
    if (v5 != 1 && v4->f0x156_8 == 1) {
        sub_1454f12c0(((struct s_140076200_36 *)(a2->f0x10_64)), v4->f0x10_32);
    }
    return;
}

void sub_14107d4e0(uint32_t a1, uint64_t a2)
{
    uint64_t rsi;
    uint64_t rbp;
    void *v1, *v4, *v17, *v21, *v23, *v25;
    uint64_t v2, v6, v30;
    struct s_14107d4e0_33 *v3, *v19, *v29;
    uint32_t v5;
    uint16_t v7, v9, v18, v28, v31;
    struct s_14107d4e0_34 *v8;
    bool v10, v16;
    struct s_14107d4e0_37 *v11;
    uint8_t v12, v14, v20;
    struct s_14107d4e0_39 *v13;
    struct s_14107d4e0_40 *v15;
    struct s_140004b40_0 *v22, *v24;
    struct s_140004b40_0 *v26, *v27;
    uint64_t local_78;
    uint8_t local_70[48];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_70[40] = a2;
    v2 = *(uint64_u *)v1 + 5000;
    *(uint64_u *)&local_70[16] = v2;
    *(uint8_t *)v2 = 1;
    if (a1 == 0) {
        *(uint8_t *)*(uint64_u *)&local_70[16] = 0;
        return;
    }
    v3 = ((struct s_14107d4e0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint64_u *)&local_70[24] = (uint64_t)a1 << 3;
    v4 = ((char *)((void *)v3)) + 5026;
    v5 = v3->f0x13a4_16;
    *(ptr_u *)&local_70[32] = v4;
    v6 = 0;
    v7 = v5 + 1;
    for (;;) {
        v8 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)&local_70[40] + v6)));
        v3->f0x13a4_16 = v7;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v4 != 0) {
            *(uint64_u *)local_70 = 0;
            *(uint8_t *)&local_70[8] = 0;
            rbp = (rbp & 0xffffffffffffff00) | 1;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = v3->f0x13a4_16;
            *(uint64_u *)local_70 = 0;
            v10 = v9 == 0;
            *(uint8_t *)&local_70[8] = v10;
            if (__builtin_expect(!!(v10), 1)) {
                *(ptr_u *)local_70 = (void *)&g_14aad4568;
                sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                rbp = 0;
            } else {
                rbp = (rbp & 0xffffffffffffff00) | 1;
            }
        }
        v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v12 = v11->f0x8_8;
        if (v12 == 0) {
            sub_1455db994();
            v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v14 = v13->f0x8_8;
        } else {
            v14 = v12;
        }
        if (*(uint16_u *)v4 != 0) {
            rsi = 0;
        } else {
            if (v14 == 0) {
                sub_1455db994();
                v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v14 = v15->f0x8_8;
            }
            rsi = (rsi & 0xffffffffffffff00) | (uint8_t)(v3->f0x13a4_16 != 0);
        }
        if (v14 == 0) {
            sub_1455db994();
        }
        v16 = (uint8_t)rsi == 0;
        if (v16) {
            local_78 = 0;
            v17 = NULL;
        } else {
            v17 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024);
            v18 = *(uint16_u *)v17;
            *(uint16_u *)v17 = v18 + 1;
            if (v18 != 0) {
                local_78 = (uint64_t)&g_14aad4568;
            } else {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                v19 = ((struct s_14107d4e0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                local_78 = (uint64_t)&g_14aad4568;
                v17 = ((char *)((void *)v19)) + 5024;
            }
        }
        v20 = v8->f0x1c_8;
        v21 = (void *)sub_1402c4ea0(v8);
        if ((v20 & 8) == 0) {
            v22 = NULL;
        } else {
            v23 = (void *)VCALL(v21, 3)(v21);
            v22 = (struct s_140004b40_0 *)VCALL(v23, 133)(v23);
            if (v22 != NULL) {
                sub_140004b40(v22);
            }
            v24 = (struct s_140004b40_0 *)VCALL(v21, 133)(v21);
            if (v24 != NULL && v24 != v22) {
                sub_144d9dab0(v22);
                sub_140004b40(v24);
                v22 = v24;
            }
        }
        v25 = (void *)VCALL(v8, 3)(v8);
        v26 = (struct s_140004b40_0 *)VCALL(v25, 133)(v25);
        if (v26 != NULL) {
            sub_140004b40(v26);
        }
        v27 = (struct s_140004b40_0 *)VCALL(v8, 133)(v8);
        if (v27 != NULL && v27 != v26) {
            sub_144d9dab0(v26);
            sub_140004b40(v27);
            v26 = v27;
        }
        VCALL(v8, 38)(v8);
        if (v26 != NULL) {
            sub_144d9dab0(v26);
        }
        if (v22 != NULL) {
            sub_144d9dab0(v22);
        }
        v4 = *(ptr_u *)&local_70[32];
        if (__builtin_expect(!!(!v16), 0)) {
            v28 = *(uint16_u *)v17;
            *(uint16_u *)v17 = v28 - 1;
            if (v28 == 1) {
                v29 = ((struct s_14107d4e0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                rsi = *(uint64_u *)(local_78 + 24);
                if (v29->f0x1440_8 != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v30 = sub_1400063f0();
                    v29->f0x1438_64 = v30;
                } else {
                    v30 = v29->f0x1438_64;
                }
                if (v30 != rsi) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(local_78)));
                }
            }
        }
        if ((uint8_t)rbp == 0) {
            sub_14098cf70(local_70);
        }
        v31 = v3->f0x13a4_16;
        v6 = v6 + 8;
        v3->f0x13a4_16 = v31 - 1;
        if (*(uint64_u *)&local_70[24] == v6) break;
        v7 = v31;
    }
    *(uint8_t *)*(uint64_u *)&local_70[16] = 0;
    return;
}

void class_146208640::vf38()
{
    struct s_14107d8f0_0 *v1;

    this->f0x1b9_8 = this->f0x1b9_8 & 0xbf;
    v1 = (struct s_14107d8f0_0 *)this->f0x170_64;
    if (v1 != NULL) {
        sub_14107d8f0(v1); return;
    }
    return;
}

uint64_t sub_14107d8f0(struct s_14107d8f0_0 *a1)
{
    uint64_t v1;
    uint8_t local_10b8[4250];

    __chkstk();
    if (__builtin_expect(!!((a1->f0x51a_8 & 4) == 0), 1)) {
        return 4296;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_10b8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10b8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10b8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_10b8 = v256(0, 0, 0, 0);
    }
    *(uint64_u *)&local_10b8[128] = 1024;
    *(uint8_t *)&local_10b8[4232] = 0;
    *(uint64_u *)&local_10b8[4240] = 0;
    *(uint16_u *)&local_10b8[4248] = 256;
    sub_14107e240(a1, ((struct s_1400cacd0_33 *)(local_10b8)));
    sub_14107e1c0(a1);
    v1 = sub_14107e2e0(a1, ((struct s_14107e2e0_1 *)(local_10b8)));
    return v1;
}

void sub_14107d9d0(struct s_14107d9d0_0 *a1, void *a2, struct s_14107d9d0_2 *a3)
{
    uint64_t rbp;
    void *v1, *v3, *v16, *v18, *v20, *v23, *v28, *v31, *v34, *v41, *v45, *v52, *v74;
    struct s_14107d9d0_33 *v2, *v56, *v62, *v77;
    uint64_t v4, v13, v25, v29, v32, v35, v39, v42, v44, v46, v48, v50, v51, v55, v57, v58, v59, v61,
        v63, v66, v67, v69, v71, v76, v78;
    int16_t v5, v14, v33, v36, v53, v60, v75;
    uint32_t v6, v12, v24, v26, v30;
    struct s_14107d9d0_36 *v7;
    int8_t v8, v9, v15, v38, v40, v68, v70, v73;
    struct s_14107d9d0_37 *v10;
    struct s_14107d9d0_38 *v11;
    struct s_140004b40_0 *v17, *v19;
    struct s_140004b40_0 *v21, *v22;
    struct s_14107d9d0_39 *v27, *v49;
    struct s_14107d9d0_40 *v37;
    struct s_14107d9d0_41 *v43;
    struct s_14107d9d0_42 *v47;
    struct s_14107d9d0_44 *v54;
    struct s_14107d9d0_45 *v64;
    struct s_14107d9d0_46 *v65;
    struct s_144d9dab0_0 *v72;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_ac;
    uint8_t local_a8[40];
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = ((struct s_14107d9d0_33 *)(*(ptr_u *)v1));
    v2->f0x1388_8 = 1;
    v2->f0x13a4_16 = v2->f0x13a4_16 + 1;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_a8[24] = v2;
    v4 = *(uint64_u *)v3 + 5026;
    if (*(uint16_u *)v4 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = v2->f0x13a4_16;
        *(uint64_u *)local_a8 = 0;
        *(uint8_t *)&local_a8[8] = v5 == 0;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (rbp & 0xffffffffffffff00) | 1;
        } else {
            *(ptr_u *)local_a8 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v6 = 0;
        }
    } else {
        *(uint64_u *)local_a8 = 0;
        *(uint8_t *)&local_a8[8] = 0;
        v6 = (rbp & 0xffffffffffffff00) | 1;
    }
    v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v8 = v7->f0x8_8;
    if (v8 != 0) {
        v9 = v8;
    } else {
        sub_1455db994();
        v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v9 = v10->f0x8_8;
    }
    if (*(uint16_u *)v4 == 0) {
        if (v9 == 0) {
            sub_1455db994();
            v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v9 = v11->f0x8_8;
        }
        v12 = (v4 & 0xffffffffffffff00) | (uint8_t)(v2->f0x13a4_16 != 0);
    } else {
        v12 = 0;
    }
    if (v9 == 0) {
        sub_1455db994();
    }
    local_ac = v12;
    if ((uint8_t)v12 == 0) {
        local_d0 = 0;
        local_b8 = 0;
    } else {
        v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v14 = *(uint16_u *)v13;
        *(uint16_u *)v13 = v14 + 1;
        if (v14 == 0) {
            local_d0 = (uint64_t)&g_14aad4568;
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            local_b8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            local_b8 = v13;
            local_d0 = (uint64_t)&g_14aad4568;
        }
    }
    v15 = a1->f0x1c_8;
    v16 = (void *)sub_1402c4ea0(a1);
    if ((v15 & 8) == 0) {
        v17 = NULL;
    } else {
        v18 = (void *)VCALL(v16, 3)(v16);
        v17 = (struct s_140004b40_0 *)VCALL(v18, 133)(v18);
        if (v17 != NULL) {
            sub_140004b40(v17);
        }
        v19 = (struct s_140004b40_0 *)VCALL(v16, 133)(v16);
        if (v19 != NULL && v19 != v17) {
            sub_144d9dab0(v17);
            sub_140004b40(v19);
            v17 = v19;
        }
    }
    v20 = (void *)VCALL(a1, 3)(a1);
    v21 = (struct s_140004b40_0 *)VCALL(v20, 133)(v20);
    if (v21 != NULL) {
        sub_140004b40(v21);
    }
    v22 = (struct s_140004b40_0 *)VCALL(a1, 133)(a1);
    *(ptr_u *)&local_a8[32] = a2;
    if (__builtin_expect(!!(v22 != NULL && v22 != v21), 0)) {
        sub_144d9dab0(v21);
        sub_140004b40(v22);
        v21 = v22;
    }
    v23 = (void *)a3->f0x8_64;
    v24 = a3->f0x4_32;
    if (__builtin_expect(!!(v24 != 0), 1)) {
        v25 = 0;
        do {
            if (*(uint64_u *)(((char *)(v23)) + v25) == (uint64_t)a1) goto L_b36;
            v25 = v25 + 8;
        } while ((uint64_t)v24 << 3 != v25);
    }
    v26 = v24 + 1;
    a3->f0x4_32 = v26;
    *(ptr_u *)(((char *)(v23)) + ((uint64_t)v24 << 3)) = a1;
    VCALL(a1, 37)(a1, v26);
L_b36:
    v27 = (struct s_14107d9d0_39 *)a1->f0x38_64;
    *(ptr_u *)&local_a8[16] = v17;
    if (v27 == NULL) {
        v28 = ((char *)((void *)v2)) + 5028;
    } else {
        v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        if (*(uint16_u *)v29 != 0) {
            v30 = 0xffffffff;
            v28 = ((char *)((void *)v2)) + 5028;
        } else {
            v31 = (void *)*(uint64_t __seg_gs *)0x58;
            local_d4 = v6;
            v32 = *(uint64_u *)v31 + 4976;
            v33 = *(uint16_u *)v32;
            if (v33 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                v27 = (struct s_14107d9d0_39 *)a1->f0x38_64;
                *(uint16_u *)v32 = *(uint16_u *)v32 + 1;
                if (v27 == NULL) {
                    v6 = local_d4;
                    if (*(uint16_u *)v29 == 0) {
                        v28 = ((char *)((void *)v2)) + 5028;
                        goto L_b70;
                    }
                    v28 = ((char *)((void *)v2)) + 5028;
                    goto L_b76;
                }
            } else {
                *(uint16_u *)v32 = v33 + 1;
            }
            v34 = (void *)*(uint64_t __seg_gs *)0x58;
            v35 = *(uint64_u *)v34 + 4842;
            v36 = *(uint16_u *)v35;
            v37 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v34)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v38 = v37->f0x8_8;
            if (v36 != 0) {
                local_c8 = v29;
                v39 = v27->f0xa8_64;
                local_c0 = (uint64_t)&v2->f0x13a4_16;
                if (v38 == 0) {
                    v40 = 0;
                    v41 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v42 = 0;
                    for (;;) {
                        if (__builtin_expect(!!(v40 == 0), 0)) {
                            sub_1455db994();
                            v43 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v40 = v43->f0x8_8;
                        }
                        if (*(uint64_u *)v41 == v39) break;
                        v44 = *(uint16_u *)v35;
                        v42 = v42 + 1;
                        if (v42 >= v44) {
                            v29 = local_c8;
                            v28 = (void *)local_c0;
                            goto L_b54;
                        }
                        v41 = ((char *)(v41)) + 16;
                    }
                } else {
                    v45 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v42 = 0;
                    while (*(uint64_u *)v45 != v39) {
                        v42 = v42 + 1;
                        if (__builtin_expect(!!(v36 == v42), 1)) {
                            v28 = (void *)local_c0;
                            v29 = local_c8;
                            *(uint16_u *)v35 = v36 + 1;
                            v44 = v36;
                            goto L_b56;
                        }
                        v45 = ((char *)(v45)) + 16;
                    }
                }
                v6 = local_d4;
                v29 = local_c8;
                v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v42 << 4) + 4856;
                *(uint16_u *)v46 = *(uint16_u *)v46 + 1;
                v30 = (uint16_t)v42;
                v28 = (void *)local_c0;
                goto L_b58;
            }
            v44 = 0;
            v40 = v38;
            v28 = ((char *)((void *)v2)) + 5028;
        L_b54:
            *(uint16_u *)v35 = v44 + 1;
            if (v40 == 0) {
                sub_1455db994();
            }
        L_b56:
            v6 = local_d4;
            v47 = (struct s_14107d9d0_42 *)v27->f0xa8_64;
            v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v44 << 4);
            *(ptr_u *)(v48 + 4848) = v47;
            *(uint16_u *)(v48 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v47)) + 8)));
            v30 = (uint16_t)v44;
        }
    L_b58:
        v49 = (struct s_14107d9d0_39 *)a1->f0x38_64;
        if (v49 != NULL) {
            v50 = v49->f0xa8_64 + 83;
            *(uint8_t *)v50 = *(uint8_t *)v50 & 0xfd;
        }
        if (*(uint16_u *)v29 != 0) goto L_b76;
        if ((int32_t)v30 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v30 << 4);
            v52 = (void *)(v51 + 4856);
            v53 = *(uint16_u *)v52;
            *(uint16_u *)v52 = v53 - 1;
            if (v53 == 1) {
                v54 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v51 + 4848)));
                v55 = v54->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v56 = ((struct s_14107d9d0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v56->f0x1440_8 = 1;
                    v57 = sub_1400063f0();
                    v56->f0x1438_64 = v57;
                } else {
                    v57 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v57 != v55) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v54)) + 8)));
                }
                v58 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v58 = *(uint16_u *)v58 - 1;
            }
        }
    L_b70:
        v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v60 = *(uint16_u *)v59;
        *(uint16_u *)v59 = v60 - 1;
        if (v60 == 1) {
            v61 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v62 = ((struct s_14107d9d0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v62->f0x1440_8 = 1;
                v63 = sub_1400063f0();
                v62->f0x1438_64 = v63;
            } else {
                v63 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v63 != v61) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            }
        }
    }
L_b76:
    a1->f0x1e_8 = a1->f0x1e_8 & 0xf7;
    v64 = (struct s_14107d9d0_45 *)a1->f0x40_64;
    if (v64 != NULL) {
        v64->f0x95_8 = 1;
    }
    v65 = ((struct s_14107d9d0_46 *)(*(ptr_u *)&local_a8[32]));
    a1->f0x40_64 = 0;
    v66 = *(uint64_u *)&local_a8[24] + 5000;
    if ((v65->f0x7c_8 & 8) != 0) {
        v67 = v65->f0x28_64;
        if (v67 != 0) {
            if ((uint8_t)((fn_t)v67)(v65, 1)   == 0) goto L_b84;
        }
        v68 = v65->f0x7f_8;
        local_58 = *(uint128_t *)(((char *)((void *)v65)) + 96);
        v69 = v65->f0x38_64;
        v70 = v65->f0x7e_8 & 1;
        local_68 = *(uint128_t *)(((char *)((void *)v65)) + 80);
        local_78 = *(uint128_t *)(((char *)((void *)v65)) + 64);
        sub_14159ee60(v65->f0x30_64, &local_78, ((struct s_140295220_2 *)(v65)), &local_68, v70, v69, ((uint64_t)(&local_58)), v68, 0);
        v71 = v65->f0x28_64;
        if (v71 != 0) {
            ((fn_t)v71)(v65, 0);
        }
    } else {
        local_80 = 0;
        VCALL(a1, 105)(a1, v65, &local_80);
    }
L_b84:
    *(uint8_t *)v66 = 0;
    if (v21 != NULL) {
        sub_144d9dab0(v21);
    }
    v72 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_a8[16]));
    v73 = local_ac;
    if (v72 != NULL) {
        sub_144d9dab0(v72);
    }
    if (v73 != 0) {
        v74 = (void *)local_b8;
        v75 = *(uint16_u *)v74;
        *(uint16_u *)v74 = v75 - 1;
        if (v75 == 1) {
            v76 = *(uint64_u *)(local_d0 + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v77 = ((struct s_14107d9d0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v77->f0x1440_8 = 1;
                v78 = sub_1400063f0();
                v77->f0x1438_64 = v78;
            } else {
                v78 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v78 != v76) {
                sub_1402c59f0(((struct s_140007c20_0 *)(local_d0)));
            }
        }
    }
    if ((uint8_t)v6 == 0) {
        sub_14098cf70(local_a8);
    }
    *(uint16_u *)v28 = *(uint16_u *)v28 - 1;
    return;
}

void sub_14107e1c0(struct s_14107e1c0_0 *a1)
{
    void *v1, *v3, *v6, *v7;
    uint32_t v2;
    uint64_t v4, v8;
    uint16_t v5;

    v1 = (void *)(a1->f0x158_64 + 8);
    a1->f0x514_16 = *(uint16_u *)v1;
    v2 = a1->f0x154_32;
    if ((int16_t)v2 >= 1) {
        v3 = (void *)a1->f0x180_64;
        v4 = 0;
        do {
            *(uint16_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)*(int16_u *)v1 << 1)) = v4;
            v4 = v4 + 1;
            v1 = ((char *)(v1)) + 24;
        } while ((v2 & 0x7fff) != v4);
    }
    v5 = a1->f0x164_16;
    if (v5 != 0) {
        v6 = (void *)a1->f0x170_64;
        v7 = (void *)a1->f0x168_64;
        v8 = 0;
        do {
            *(uint16_u *)(((char *)(v6)) + ((uint64_t)*(uint16_u *)v7 << 1)) = v8;
            v8 = v8 + 1;
            v7 = ((char *)(v7)) + 6;
        } while (v5 != v8);
    }
    return;
}

void sub_14107e240(struct s_14107e240_0 *a1, struct s_14107e240_1 *a2)
{
    int16_t v1, v4;
    void *v2, *v5, *v6;
    uint64_t v3;

    a2->f0x84_32 = (int16_t)a1->f0x188_16;
    v1 = *(uint16_u *)(*(uint64_u *)(a1->f0x100_64 + 424) + 52);
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x180_64;
    v3 = 0;
    do {
        v4 = *(uint16_u *)(((char *)(v2)) + (v3 << 1));
        v5 = (void *)a1->f0x158_64;
        if (!(((v5 == NULL) | (v4 == -1)) != 0)) {
            *(uint32_u *)(((char *)((void *)a2)) + (v3 << 2) + 136) = *(uint32_u *)(((char *)(v5)) + (uint64_t)(uint32_t)v4 * 24);
        } else {
            *(uint32_u *)(((char *)((void *)a2)) + (v3 << 2) + 136) = 0x7f7fffff;
            v6 = ((char *)((void *)a2)) + ((uint64_t)((uint32_t)v3 >> 5) << 2);
            *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
        }
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return;
}

uint64_t sub_14107e2e0(struct s_14107e2e0_0 *a1, struct s_14107e2e0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_14107e2e0_33 *v1, *v5;
    uint64_t v2, v6, v9, v11, v22, v26, v28, v32, v34, v45, v47, v48, v54, v58, v60, v61, v63, v67, v69,
        v71, v72, v75, v76, v135, v136, v142, v143, v154, v158, v161, v162, v163, v169, v170, v171, v174,
        v175, v176, v181, v182, v183, v187, v188, v189, v194, v195, v196, v202, v206, v207, v211, v212,
        v213, v216, v221;
    struct s_14107e2e0_34 *v3;
    void *v4, *v10, *v21, *v55, *v62, *v145, *v151, *v157, *v159, *v164, *v166, *v168, *v173, *v180, *v186,
        *v193, *v199, *v208, *v218, *v219;
    uint16_t v7, v17, v19, v29, v35, v56, v66, v152, v155, v156, v160, v165, v210, v214;
    struct s_14107e2e0_63 *v8;
    struct s_14107e2e0_35 *v12, *v59, *v70;
    struct s_14107e2e0_64 *v13;
    uint8_t v14, v65, v139, v141, v146, v148, v203, v224;
    struct s_14107e2e0_65 *v15;
    struct s_14107e2e0_66 *v16;
    struct s_14107e2e0_67 *v18;
    struct s_14107e2e0_80 *v20;
    struct s_14107e2e0_37 *v23;
    struct s_14107e2e0_38 *v24, *v33;
    struct s_14107e2e0_39 *v25;
    uint32_t v27, v36, v37, v41, v50, v51, v52, v53, v64, v68, v74, v153, v167, v172, v179, v185, v192,
        v198, v200, v205, v215;
    struct s_14107e2e0_41 *v30;
    struct s_14107e2e0_42 *v31;
    struct s_14107e2e0_43 *v38, *v39;
    struct s_14107e2e0_44 *v40;
    int32_t v42, v43;
    struct s_14107e2e0_46 *v44;
    struct s_14107e2e0_48 *v46;
    struct s_14107e2e0_53 *v49;
    struct s_14107e2e0_58 *v57;
    struct s_14107e2e0_69 *v73;
    v256_t v77, v78, v79, v80, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130;
    struct s_14107e2e0_70 *v81, *v133, *v134;
    uint128_t v131, v132;
    struct s_14107e2e0_72 *v137;
    struct s_14107e2e0_73 *v138;
    struct s_14107e2e0_81 *v140;
    struct s_14107e2e0_85 *v144;
    struct s_14107e2e0_74 *v147;
    struct s_14107e2e0_75 *v149, *v177, *v178, *v190, *v191, *v197;
    int64_t v150;
    bool v184;
    struct s_14107e2e0_76 *v201;
    struct s_14107e2e0_77 *v204;
    struct s_14107e2e0_79 *v209;
    struct class_14667b360 *v217;
    struct class_146209270 *v220;
    int8_t v222;
    struct s_14107e2e0_71 *v223;
    uint8_t local_11a8[4281];
    uint8_t local_e8[88];
    uint8_t local_8c[36];
    uint128_t local_68;
    uint128_t local_58;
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
    __chkstk();
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = (struct s_14107e2e0_33 *)a1->f0x100_64;
    if ((v1->f0x1b9_8 & 0x40) != 0 && v1->f0x155_8 != 3) {
        v2 = sub_142680540(a1, a2, local_11a8, local_e8);
        if (*(uint8_t *)local_e8 == 0 && a2->f0x1088_8 == 0) {
            if (*(uint8_t *)local_11a8 != 1) {
                return v2;
            }
            a1->f0x51a_8 = a1->f0x51a_8 | 4;
            return v2;
        }
        sub_14107e1c0(a1);
    }
    a1->f0x51a_8 = a1->f0x51a_8 & 0xfb;
    v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(ptr_u *)&local_8c[28] = a1;
    if (v3->f0x8_8 == 0) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = (struct s_14107e2e0_33 *)a1->f0x100_64;
        v6 = *(uint64_u *)v4 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        v5 = (struct s_14107e2e0_33 *)a1->f0x100_64;
    }
    v7 = *(uint16_u *)v6;
    *(ptr_u *)&local_8c[12] = a2;
    if (v7 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1 = (struct s_14107e2e0_0 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976);
        if (*(uint16_u *)a1 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)a1 = *(uint16_u *)a1 + 1;
        v8 = (struct s_14107e2e0_63 *)v5->f0x38_64;
        if (v8 == NULL) {
            v9 = 0xffffffff;
        } else {
            v10 = (void *)*(uint64_t __seg_gs *)0x58;
            v11 = v8->f0xa8_64;
            v12 = ((struct s_14107e2e0_35 *)(*(ptr_u *)v10));
            v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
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
                if (v15->f0x0_64 == v11) {
                    v15->f0x8_16 = v15->f0x8_16 + 1;
                    a1 = (struct s_14107e2e0_0 *)(uint64_t)v17;
                    a2 = ((struct s_14107e2e0_1 *)(*(ptr_u *)&local_8c[12]));
                    goto L_b10;
                }
                v9 = v9 + 1;
                v15 = ((struct s_140038110_0 *)(((char *)((void *)v15)) + 16));
            }
            if (v14 == 0) {
                sub_1455db994();
                v19 = v12->f0x12ea_16;
                a2 = ((struct s_14107e2e0_1 *)(*(ptr_u *)&local_8c[12]));
                v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v12->f0x12ea_16 = v19 + 1;
                if (v20->f0x8_8 != 0) {
                    a1 = (struct s_14107e2e0_0 *)(uint64_t)v19;
                } else {
                    sub_1455db994();
                    a1 = (struct s_14107e2e0_0 *)(uint64_t)v19;
                }
            } else {
                a2 = ((struct s_14107e2e0_1 *)(*(ptr_u *)&local_8c[12]));
                v12->f0x12ea_16 = v17 + 1;
                a1 = (struct s_14107e2e0_0 *)(uint64_t)v17;
            }
            v21 = (void *)v8->f0xa8_64;
            v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)(uint64_t)a1 << 4);
            *(ptr_u *)(v22 + 4848) = v21;
            *(uint16_u *)(v22 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v21)) + 8)));
            v9 = (uint16_t)(uint64_t)a1;
        }
    } else {
        v9 = 0xffffffff;
    }
L_b10:
    v23 = ((struct s_14107e2e0_37 *)(*(ptr_u *)&local_8c[28]));
    v24 = (struct s_14107e2e0_38 *)v23->f0x100_64;
    v25 = (struct s_14107e2e0_39 *)v24->f0x38_64;
    if (v25 == NULL) {
        v26 = (uint64_t)local_11a8;
        v27 = 0;
        v28 = 0;
    } else {
        v29 = *(uint16_u *)(v25->f0xa8_64 + 80);
        if (v29 == 0) {
            v26 = (uint64_t)local_11a8;
            v27 = 0;
            v28 = 0;
        } else {
            *(uint64_u *)&local_8c[4] = v6;
            __chkstk();
            v26 = (uint64_t)local_11a8 - ((uint32_t)(((uint64_t)v29 << 2) + 15) & 0xfffffff0);
            sub_1450f0720(((struct s_1450f0720_0 *)(local_11a8)), ((struct s_14002cd70_0 *)(v24)));
            v30 = ((struct s_14107e2e0_41 *)(*(ptr_u *)&local_11a8[16]));
            *(uint64_u *)&local_8c[20] = 0;
            if (v30 != NULL) {
                v31 = (struct s_14107e2e0_42 *)v30->f0x90_64;
                if (v31 != NULL) {
                    *(uint64_u *)&local_8c[20] = 0;
                    do {
                        v32 = v31->f0xb0_64;
                        if ((v32 & 0xffff00000000) != 0xfffe00000000) {
                            v33 = (struct s_14107e2e0_38 *)v23->f0x100_64;
                            v34 = sub_140193d70(v33, v32, 1);
                            if (__builtin_expect(!!((uint16_t)v34 == 0xffff), 0)) {
                                v35 = 0xffff;
                            } else {
                                v35 = *(uint16_u *)(*(uint64_u *)(v33->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v34 * 5) << 4) + 72);
                            }
                            if (__builtin_expect(!!((*(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)((uint32_t)(int16_t)v35 >> 5) << 2)) >> ((uint32_t)v35 & 0x1f)) & 1), 0)) {
                                v36 = *(uint32_u *)(v31->f0x80_64 + 16);
                                v37 = *(uint64_u *)&local_8c[20];
                                *(uint64_u *)&local_8c[20] = v37 + 1;
                                *(uint32_u *)(v26 + ((uint64_t)v37 << 2)) = v36;
                            }
                        } else {
                            v38 = (struct s_14107e2e0_43 *)v31->f0x80_64;
                            if ((uint8_t)VCALL(v38, 22)(v38, v32, 0xfffe00000000)   == 0) goto continue_b47;
                            v39 = (struct s_14107e2e0_43 *)v31->f0x80_64;
                            if (__builtin_expect(!!(v39->f0x155_8 != 3), 0)) {
                                a2 = ((struct s_14107e2e0_1 *)(*(ptr_u *)&local_8c[12]));
                            } else if (*(uint64_u *)(v23->f0x100_64 + 416) == 0) {
                                a2 = ((struct s_14107e2e0_1 *)(*(ptr_u *)&local_8c[12]));
                            } else {
                                v40 = (struct s_14107e2e0_44 *)v39->f0x1a8_64;
                                if ((int16_t)v40->f0x34_16 < 1) {
                                    a2 = ((struct s_14107e2e0_1 *)(*(ptr_u *)&local_8c[12]));
                                } else {
                                    v41 = 0;
                                    do {
                                        *(uint32_u *)local_e8 = 0xffffffff;
                                        sub_14010a620(((void *)(v40->f0x20_64)), local_8c, (uint16_t)v41);
                                        sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)(v23->f0x100_64 + 376))), *(uint32_u *)local_8c, local_e8);
                                        v42 = *(uint32_u *)local_e8;
                                        if (v42 == -1) goto continue_b25;
                                        v43 = v23->f0x1c4_32;
                                        if (__builtin_expect(!!(v43 <= v42), 0)) {
                                            v44 = ((struct s_14107e2e0_46 *)(*(ptr_u *)(*(uint64_u *)&local_8c[28] + 256)));
                                            v45 = v44->f0x1a0_64;
                                            *(ptr_u *)&local_e8[64] = v44;
                                            *(uint64_u *)&local_e8[72] = v45;
                                            if (v45 == 0) {
                                                v46 = ((struct s_14107e2e0_45 *)(*(ptr_u *)(*(uint64_u *)&local_8c[28] + 1128)));
                                                if (v46 == NULL) {
                                                    v46 = ((struct s_14107e2e0_45 *)(*(ptr_u *)(*(uint64_u *)&local_8c[28] + 1184)));
                                                }
                                                v44 = (struct s_14107e2e0_46 *)v46->f0x100_64;
                                            }
                                            if (*(int32_u *)(v44->f0x178_64 + 468) > v42) {
                                                v47 = *(uint64_u *)(*(uint64_u *)&local_8c[28] + 1128);
                                                *(uint64_u *)&local_e8[80] = v47;
                                                if (v47 != 0) {
                                                    v48 = (uint32_t)v42;
                                                } else {
                                                    *(uint64_u *)&local_e8[80] = *(uint64_u *)(*(uint64_u *)&local_8c[28] + 1184);
                                                    v48 = (uint32_t)v42;
                                                }
                                                for (;;) {
                                                    if (*(uint64_u *)&local_e8[72] != 0) {
                                                        v49 = ((struct s_140034470_41 *)(*(ptr_u *)&local_e8[64]));
                                                    } else {
                                                        v49 = ((struct s_140034470_41 *)(*(ptr_u *)(*(uint64_u *)&local_e8[80] + 256)));
                                                    }
                                                    v48 = sub_144e2c200(((struct class_146699e40 *)(v49->f0x178_64)), (uint32_t)v48);
                                                    if ((uint32_t)v48 == -1) break;
                                                    if ((int32_t)v48 < v43) {
                                                        v23 = ((struct s_14107e2e0_37 *)(*(ptr_u *)&local_8c[28]));
                                                        a1 = (struct s_14107e2e0_0 *)(uint64_t)*(uint16_u *)(v23->f0x1c8_64 + (uint64_t)(uint32_t)v48 * 6 + 2);
                                                        goto L_b24;
                                                    }
                                                }
                                            }
                                            a1 = (struct s_14107e2e0_0 *)(((uint64_t)a1 & 0xffffffffffff0000) | 0xffff);
                                            v23 = ((struct s_14107e2e0_37 *)(*(ptr_u *)&local_8c[28]));
                                        } else {
                                            v50 = v42;
                                            v23 = ((struct s_14107e2e0_37 *)(*(ptr_u *)&local_8c[28]));
                                            a1 = (struct s_14107e2e0_0 *)(uint64_t)*(uint16_u *)(v23->f0x1c8_64 + (uint64_t)v50 * 6 + 2);
                                        }
                                    L_b24:
                                        if (!((*(uint32_u *)(*(uint64_u *)&local_8c[12] + ((uint64_t)((uint32_t)(int16_t)(uint64_t)a1 >> 5) << 2)) >> ((uint32_t)(uint16_t)(uint64_t)a1 & 0x1f)) & 1)) goto continue_b25;
                                        v51 = *(uint32_u *)(v31->f0x80_64 + 16);
                                        v52 = *(uint64_u *)&local_8c[20];
                                        *(uint64_u *)&local_8c[20] = v52 + 1;
                                        *(uint32_u *)(v26 + ((uint64_t)v52 << 2)) = v51;
                                        a2 = ((struct s_14107e2e0_1 *)(*(ptr_u *)&local_8c[12]));
                                        goto continue_b47;
                                    continue_b25:
                                        v40 = (struct s_14107e2e0_44 *)v39->f0x1a8_64;
                                        v53 = v41 + 1;
                                        v41 = v53;
                                    } while ((int16_t)v41 < (int16_t)v40->f0x34_16);
                                    a2 = ((struct s_14107e2e0_1 *)(*(ptr_u *)&local_8c[12]));
                                }
                            }
                        }
                    continue_b47:
                        v31 = (struct s_14107e2e0_42 *)v31->f0x98_64;
                    } while (v31 != NULL);
                }
            }
            sub_140735f40(((struct s_1400554e0_0 *)(local_11a8)));
            v6 = *(uint64_u *)&local_8c[4];
            v27 = *(uint64_u *)&local_8c[20];
            v28 = v26;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint16_u *)v6 == 0), 1)) {
        if ((int32_t)v9 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v9 << 4);
            v55 = (void *)(v54 + 4856);
            v56 = *(uint16_u *)v55;
            *(uint16_u *)v55 = v56 - 1;
            if (v56 == 1) {
                v57 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v54 + 4848)));
                v58 = v57->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v59 = ((struct s_14107e2e0_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v59->f0x1440_8 = 1;
                    v60 = sub_1400063f0();
                    v59->f0x1438_64 = v60;
                } else {
                    v60 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v60 != v58) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v57)) + 8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v61 = *(uint16_u *)v61 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v62 = (void *)*(uint64_t __seg_gs *)0x58;
            v63 = *(uint64_u *)v62 + 4976;
            v64 = (uint32_t)*(uint16_u *)v63 - 1;
            v65 = *(uint8_t *)(*(uint64_u *)(((char *)(v62)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v63 = v64;
            if (v65 != 0) {
                v66 = v64;
            } else {
                sub_1455db994();
                v66 = *(uint16_u *)v63;
            }
        } else {
            v67 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v68 = (uint32_t)*(uint16_u *)v67 - 1;
            *(uint16_u *)v67 = v68;
            v66 = v68;
        }
        if (v66 == 0) {
            v69 = *(uint64_u *)&g_14a95ded0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v70 = ((struct s_14107e2e0_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v70->f0x1440_8 = 1;
                v71 = sub_1400063f0();
                v70->f0x1438_64 = v71;
            } else {
                v71 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v71 != v69) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            }
        }
    }
    if (v27 != 0) {
        v72 = 0;
        v73 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        do {
            v74 = *(uint32_u *)(v28 + v72);
            v75 = v73->f0x28_64 + ((uint32_t)(uint16_t)v74 << 4);
            if (*(uint16_u *)(v75 + 8) != (uint16_t)(v74 >> 16)) goto continue_b93;
            v76 = *(uint64_u *)v75;
            if (v76 != 0) {
                *(uint8_t *)local_11a8 = 1;
                *(uint64_u *)&local_11a8[4] = 0;
                sub_1454357e0(((void *)(v76)), 0, ((struct s_1454357e0_2 *)(local_11a8)));
                v73 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            }
        continue_b93:
            v72 = v72 + 4;
        } while ((uint64_t)v27 << 2 != v72);
    }
    v77 = *(v256_u *)(((char *)((void *)a2)) + 64);
    v78 = *(v256_u *)a2;
    v79 = *(v256_u *)(((char *)((void *)a2)) + 96);
    v80 = *(v256_u *)(((char *)((void *)a2)) + 32);
    v81 = ((struct s_14107e2e0_70 *)(*(ptr_u *)&local_8c[28]));
    v82 = and256(v77, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v83 = and256(v_lshr16x16(v77, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v84 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v83, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v83))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v82, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v82))));
    v85 = v_shuffle32x8(v84, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v86 = v_shuffle32x8(v84, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v87 = or256(v_subsatu8x32(v85, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v85));
    v88 = v_add16x16(and256(v87, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v87, 8));
    v89 = v_add32x8(and256(v88, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v88, 16));
    v90 = or256(v_subsatu8x32(v86, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v86));
    v91 = v_add16x16(and256(v90, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v90, 8));
    v92 = v_add32x8(and256(v91, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v91, 16));
    v93 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v89, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v89, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v92, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v92, 32))));
    v94 = and256(v78, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v95 = and256(v_lshr16x16(v78, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v96 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v95, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v95))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v94, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v94))));
    v97 = v_shuffle32x8(v96, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v98 = v_shuffle32x8(v96, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v99 = or256(v_subsatu8x32(v97, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v97));
    v100 = v_add16x16(and256(v99, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v99, 8));
    v101 = v_add32x8(and256(v100, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v100, 16));
    v102 = or256(v_subsatu8x32(v98, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v98));
    v103 = v_add16x16(and256(v102, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v102, 8));
    v104 = v_add32x8(and256(v103, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v103, 16));
    v105 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v101, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v101, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v104, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v104, 32))));
    v106 = and256(v79, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v107 = and256(v_lshr16x16(v79, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v108 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v107, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v107))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v106, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v106))));
    v109 = v_shuffle32x8(v108, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v110 = v_shuffle32x8(v108, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v111 = or256(v_subsatu8x32(v109, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v109));
    v112 = v_add16x16(and256(v111, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v111, 8));
    v113 = v_add32x8(and256(v112, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v112, 16));
    v114 = or256(v_subsatu8x32(v110, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v110));
    v115 = v_add16x16(and256(v114, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v114, 8));
    v116 = v_add32x8(and256(v115, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v115, 16));
    v117 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v113, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v113, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v116, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v116, 32))));
    v118 = and256(v80, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v119 = and256(v_lshr16x16(v80, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v120 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v119, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v119))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v118, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v118))));
    v121 = v_shuffle32x8(v120, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v122 = v_shuffle32x8(v120, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v123 = or256(v_subsatu8x32(v121, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v121));
    v124 = v_add16x16(and256(v123, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v123, 8));
    v125 = v_add32x8(and256(v124, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v124, 16));
    v126 = or256(v_subsatu8x32(v122, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v122));
    v127 = v_add16x16(and256(v126, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v126, 8));
    v128 = v_add32x8(and256(v127, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v127, 16));
    v129 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v125, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v125, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v128, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v128, 32))));
    v130 = v_add32x8(v_add32x8(v_shuffle64x4(v105, v105, 0, 2, 1, 3), v_shuffle64x4(v93, v93, 0, 2, 1, 3)), v_add32x8(v_shuffle64x4(v129, v129, 0, 2, 1, 3), v_shuffle64x4(v117, v117, 0, 2, 1, 3)));
    v131 = v_add32x4(trunc128_256(v130), extract128_256(v130, 128));
    v132 = v_add32x4(v131, v_shuffle32x4(v131, v131, 2, 3, 2, 3));
    if ((uint32_t)v_add32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7)) != (uint32_t)(int16_t)v81->f0x188_16) {
        sub_144ec6720();
        v133 = (struct s_14107e2e0_70 *)v81->f0x4a0_64;
        v134 = v133 == NULL ? v81 : v133;
        v135 = (uint32_t)v81->f0x178_16 * 214 + (uint64_t)v81->f0x164_16 * 6 + (int64_t)(int32_t)v81->f0x1c4_32 * 6 + (uint64_t)v134->f0x1d4_16 * 10 + (((uint64_t)v134->f0x1e4_32 << 6) + ((uint64_t)v134->f0x144_32 << 5)) + ((int64_t)(int16_t)v81->f0x188_16 << 1) + (v81->f0x1a8_16 + (uint64_t)(int16_t)v81->f0x154_16) * 24 + 3216;
        v136 = sub_144f97130(v135);
        *(uint64_u *)&local_8c[4] = v136;
        ((struct class_1461ecb50 *)((struct class_1461ecb50 *)local_e8))->ctor(v136, v135);
        sub_144ec6670();
        v137 = ((struct s_14002ca80_1 *)(*(ptr_u *)(v81->f0x100_64 + 424)));
        v138 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v139 = v138->f0x8_8;
        if (__builtin_expect(!!(v139 == 0), 0)) {
            sub_1455db994();
            v140 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v141 = v140->f0x8_8;
        } else {
            v141 = v139;
        }
        v142 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
        v143 = *(uint64_u *)v142;
        *(uint64_u *)&local_8c[20] = v143;
        if (v143 == 0) {
            *(uint64_u *)&local_8c[20] = *(uint64_u *)&g_14aad45b0;
            if (v141 == 0) {
                sub_1455db994();
                v144 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v141 = v144->f0x8_8;
            }
            *(uint64_u *)v142 = *(uint64_u *)&local_8c[20];
        }
        if (__builtin_expect(!!(v141 == 0), 0)) {
            sub_1455db994();
            v145 = (void *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)&local_8c[20] = *(uint64_u *)v142;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v145)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(ptr_u *)v142 = local_e8;
            } else {
                sub_1455db994();
                v146 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(ptr_u *)v142 = local_e8;
                if (v146 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(ptr_u *)v142 = local_e8;
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(v256_u *)&local_11a8[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_11a8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_11a8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_11a8 = v256(0, 0, 0, 0);
        }
        *(uint64_u *)&local_11a8[128] = 1024;
        *(uint8_t *)&local_11a8[4232] = 0;
        *(uint64_u *)&local_11a8[4240] = 0;
        *(uint16_u *)&local_11a8[4248] = 256;
        *(uint128_u *)&local_11a8[4265] = 0;
        *(uint128_t *)&local_11a8[4256] = 0;
        *(uint8_t *)&local_11a8[4277] = 1;
        v147 = (struct s_14107e2e0_74 *)sub_144f97130(1312);
        if (v147 == NULL) {
            v148 = (uint8_t)(uint64_t)v147;
        } else {
            sub_14095f550(v147, ((struct s_14095f550_1 *)(local_11a8)));
            v148 = v147->f0x51a_8;
        }
        v149 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_8c[28]));
        v147->f0x100_64 = v149->f0x100_64;
        v147->f0x4a8_64 = v149->f0x4a8_64;
        v147->f0x4a0_64 = v149->f0x4a0_64;
        v147->f0x468_64 = v149->f0x468_64;
        v147->f0x51a_8 = (v148 & 0xfd) | (v149->f0x51a_8 & 2);
        v150 = (int16_t)v137->f0x34_16 + (uint64_t)v137->f0x36_16;
        v151 = (void *)sub_144f97130(v150 > -1 ? v150 << 1 : -1);
        memcpy(v151, ((void *)(v149->f0x170_64)), ((int16_t)v137->f0x34_16 + (uint64_t)v137->f0x36_16) << 1);
        v152 = v137->f0x36_16;
        v147->f0x170_64 = (uint64_t)v151;
        v147->f0x178_32 = v152;
        v153 = (int16_t)v137->f0x34_16;
        v147->f0x180_64 = (uint64_t)v151 + ((uint64_t)v152 << 1);
        v147->f0x188_32 = v153;
        if (__builtin_expect(!!((void *)v147 == v149), 1)) {
            v154 = __clobbered_rdx;
        } else {
            v155 = v147->f0x1a8_16;
            if (v155 != v149->f0x1a8_16) {
                v156 = v147->f0x1aa_16;
                if (v156 != 0) {
                    v157 = (void *)v147->f0x1a0_64;
                    v158 = 0;
                    do {
                        v159 = ((char *)(v157)) + v158;
                        VCALL(v159, 0)(v159, 0);
                        v158 = v158 + 24;
                    } while ((uint64_t)((uint32_t)v156 << 3) * 3 != v158);
                    if (v157 != NULL) {
                        sub_144d9c130(((uint64_t)(v157)));
                    }
                }
                v160 = *(uint16_u *)(*(uint64_u *)&local_8c[28] + 424);
                if (v147->f0x1a8_16 != v160) {
                    v147->f0x1a8_16 = v160;
                    v147->f0x1aa_16 = v160;
                    if (v160 == 0) {
                        v149 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_8c[28]));
                        v147->f0x1a0_64 = 0;
                        v154 = __clobbered_rdx;
                        goto L_b108;
                    }
                    v161 = (uint64_t)((uint32_t)v160 << 3) * 3;
                    v162 = sub_144d9c140(8, v161);
                    v163 = 0;
                    do {
                        v164 = (void *)(v162 + v163);
                        if (v164 != NULL) {
                            ((struct class_146209118 *)((struct class_146209118 *)v164))->ctor_14();
                            *(ptr_u *)v164 = (void *)&g_146209118;
                        }
                        v163 = v163 + 24;
                    } while (v161 != v163);
                    v147->f0x1a0_64 = v162;
                    v165 = v147->f0x1a8_16;
                    v149 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_8c[28]));
                } else {
                    v165 = v160;
                    v149 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_8c[28]));
                    v162 = v147->f0x1a0_64;
                }
            } else {
                v165 = v155;
                v162 = v147->f0x1a0_64;
            }
            if (v165 != 0) {
                v166 = (void *)v149->f0x1a0_64;
                v154 = 0;
                for (;;) {
                    *(uint64_u *)(v162 + v154 + 16) = *(uint64_u *)(((char *)(v166)) + v154 + 16);
                    v154 = v154 + 24;
                    if ((uint64_t)((uint32_t)v165 << 3) * 3 == v154) break;
                }
            } else {
                v154 = __clobbered_rdx;
            }
        L_b108:
            v147->f0x154_32 = 0;
            v167 = v149->f0x154_32;
            if (v167 != 0) {
                v168 = (void *)v149->f0x158_64;
                v169 = ((uint64_t)v167 << 3) + ((uint64_t)v167 << 4);
                if (v147->f0x150_32 < v167) {
                    v170 = v147->f0x158_64;
                    if (v170 != 0) {
                        sub_144d9c130(v170);
                    }
                    v147->f0x158_64 = 0;
                    v147->f0x150_32 = 0;
                    v171 = sub_144d9c140(4, v169);
                    v147->f0x158_64 = v171;
                    if (v171 == 0) {
                        __trap("bp");
                    }
                    v147->f0x150_32 = v167;
                }
                memcpy(((void *)(v147->f0x158_64)), v168, v169);
                v147->f0x154_32 = v167;
                v154 = __clobbered_rdx;
            }
            v147->f0x164_32 = 0;
            v172 = v149->f0x164_32;
            if (v172 != 0) {
                v173 = (void *)v149->f0x168_64;
                v174 = ((uint64_t)v172 << 1) + ((uint64_t)v172 << 2);
                if (v147->f0x160_32 < v172) {
                    v175 = v147->f0x168_64;
                    if (v175 != 0) {
                        sub_144d9c130(v175);
                    }
                    v147->f0x168_64 = 0;
                    v147->f0x160_32 = 0;
                    v176 = sub_144d9c140(2, v174);
                    v147->f0x168_64 = v176;
                    if (v176 == 0) {
                        __trap("bp");
                    }
                    v147->f0x160_32 = v172;
                }
                memcpy(((void *)(v147->f0x168_64)), v173, v174);
                v147->f0x164_32 = v172;
                v154 = __clobbered_rdx;
            }
        }
        v177 = (struct s_14107e2e0_75 *)v149->f0x4a0_64;
        v178 = v177 == NULL ? v149 : v177;
        if ((void *)v178 != v147) {
            v147->f0x1e4_32 = 0;
            v179 = v178->f0x1e4_32;
            if (v179 != 0) {
                v180 = (void *)v178->f0x1e8_64;
                v181 = (uint64_t)v179 << 6;
                if (v147->f0x1e0_32 < v179) {
                    v182 = v147->f0x1e8_64;
                    if (__builtin_expect(!!(v182 != 0), 0)) {
                        sub_144d9c130(v182);
                    }
                    v147->f0x1e8_64 = 0;
                    v147->f0x1e0_32 = 0;
                    v183 = sub_144d9c140(16, v181);
                    v147->f0x1e8_64 = v183;
                    if (v183 == 0) {
                        __trap("bp");
                    }
                    v147->f0x1e0_32 = v179;
                }
                memcpy(((void *)(v147->f0x1e8_64)), v180, v181);
                v147->f0x1e4_32 = v179;
                v154 = __clobbered_rdx;
            }
        }
        v184 = (void *)v147 == v149;
        if (!v184) {
            v147->f0x1c4_32 = 0;
            v185 = v149->f0x1c4_32;
            if (v185 != 0) {
                v186 = (void *)v149->f0x1c8_64;
                v187 = ((uint64_t)v185 << 1) + ((uint64_t)v185 << 2);
                if (v147->f0x1c0_32 < v185) {
                    v188 = v147->f0x1c8_64;
                    if (v188 != 0) {
                        sub_144d9c130(v188);
                    }
                    v147->f0x1c8_64 = 0;
                    v147->f0x1c0_32 = 0;
                    v189 = sub_144d9c140(2, v187);
                    v147->f0x1c8_64 = v189;
                    if (v189 == 0) {
                        __trap("bp");
                    }
                    v147->f0x1c0_32 = v185;
                }
                memcpy(((void *)(v147->f0x1c8_64)), v186, v187);
                v147->f0x1c4_32 = v185;
                v154 = __clobbered_rdx;
            }
        }
        v190 = (struct s_14107e2e0_75 *)v149->f0x4a0_64;
        v191 = v190 == NULL ? v149 : v190;
        if ((void *)v191 != v147) {
            v147->f0x1d4_32 = 0;
            v192 = v191->f0x1d4_32;
            if (v192 != 0) {
                v193 = (void *)v191->f0x1d8_64;
                v194 = ((uint64_t)v192 << 1) + ((uint64_t)v192 << 3);
                if (v147->f0x1d0_32 < v192) {
                    v195 = v147->f0x1d8_64;
                    if (v195 != 0) {
                        sub_144d9c130(v195);
                    }
                    v147->f0x1d8_64 = 0;
                    v147->f0x1d0_32 = 0;
                    v196 = sub_144d9c140(2, v194);
                    v147->f0x1d8_64 = v196;
                    if (v196 == 0) {
                        __trap("bp");
                    }
                    v147->f0x1d0_32 = v192;
                }
                memcpy(((void *)(v147->f0x1d8_64)), v193, v194);
                v147->f0x1d4_32 = v192;
                v190 = (struct s_14107e2e0_75 *)v149->f0x4a0_64;
                v154 = __clobbered_rdx;
            }
        }
        v197 = v190 == NULL ? v149 : v190;
        if ((void *)v197 != v147) {
            v147->f0x144_32 = 0;
            v198 = v197->f0x144_32;
            if (__builtin_expect(!!(v198 != 0), 0)) {
                v199 = (void *)v197->f0x148_64;
                sub_145caf5c0(((struct s_140058f30_0 *)(((char *)((void *)v147)) + 320)), v198);
                memcpy(((void *)(v147->f0x148_64)), v199, (uint64_t)v198 << 5);
                v147->f0x144_32 = v198;
                v154 = __clobbered_rdx;
            }
        }
        if (!v184) {
            v147->f0x1f4_32 = 0;
            v200 = v149->f0x1f4_32;
            if (v200 != 0) {
                if (v147->f0x1f0_32 < v200) {
                    v147->f0x1f0_32 = v200;
                }
                memcpy(((char *)((void *)v147)) + 504, ((char *)((void *)v149)) + 504, ((uint64_t)v200 << 2) + ((uint64_t)v200 << 3));
                v147->f0x1f4_32 = v200;
                v154 = __clobbered_rdx;
            }
        }
        v201 = (struct s_14107e2e0_76 *)v149->f0x108_64;
        v202 = (v154 & 0xffffffffffffff00) | (uint8_t)(v201->f0x78_64 != v201->f0x80_64);
        v203 = (v201->f0x88_64 != 0) & v201->f0x9c_8;
        *(uint64_u *)(v26 - 8) = 0;
        *(uint8_t *)(v26 - 16) = 1;
        v147->f0x108_64 = ((uint64_t)(sub_14017d6c0(v201, v202, 0, v203, __unset(stack_28), __unset(stack_30))));
        v204 = (struct s_14107e2e0_77 *)v149->f0x190_64;
        if (__builtin_expect(!!(v204 == NULL), 1)) {
            v205 = 0;
            v206 = 0;
        } else {
            v205 = v204->f0x12_16;
            v207 = (uint64_t)v204->f0x10_16 << 2;
            __chkstk();
            v26 = v26 - ((uint32_t)(v207 + 15) & 0xfffffff0);
            memcpy(((void *)(v26)), ((void *)(v204->f0x8_64)), v207);
            v206 = v26;
        }
        v208 = ((char *)((void *)v149)) + 280;
        *(uint128_u *)&v147->f0x118_64 = *(uint128_u *)v208;
        v147->f0x128_64 = v149->f0x128_64;
        sub_1426806d0(((struct s_14065f9a0_0 *)(((char *)((void *)v147)) + 304)), ((struct s_14065f9a0_0 *)(((char *)((void *)v149)) + 304)));
        v149->f0x134_32 = 0;
        v149->f0x128_64 = 0;
        *(uint128_u *)v208 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v142 = *(uint64_u *)&local_8c[20];
        sub_1452e7a40(((struct class_1461ecb50 *)(local_e8)));
        ((struct class_146187c20 *)((struct class_146187c20 *)local_e8))->dtor();
        v209 = ((struct s_14095f550_1 *)(*(ptr_u *)&local_8c[12]));
        v149->f0x1c4_32 = 0;
        v149->f0x1d4_32 = 0;
        v149->f0x1e4_32 = 0;
        v209->f0x1090_64 = (uint64_t)v147;
        sub_142680800(v149, v209);
        v209->f0x1090_64 = 0;
        sub_14532d530();
        sub_1447cd2d0(((struct s_14002eb40_35 *)(v147->f0x108_64)));
        if (v205 == 0) {
            sub_145034960(((struct s_14002eb40_35 *)(v147->f0x108_64)));
        } else {
            v210 = v147->f0x164_16;
            if (__builtin_expect(!!(v210 != 0), 0)) {
                v211 = (uint32_t)v210 << 1;
                v212 = 0;
                v213 = 0;
                do {
                    if (v212 >= v147->f0x164_16) {
                        v214 = 0xffff;
                    } else {
                        v214 = *(uint16_u *)(v147->f0x168_64 + v213);
                    }
                    v215 = v214;
                    if (v205 <= v215) {
                        v216 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                    } else {
                        v216 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)!((*(uint32_u *)(v206 + ((uint64_t)(v215 >> 5) << 2)) >> (v215 & 0x1f)) & 1);
                    }
                    v217 = (struct class_14667b360 *)v147->f0x108_64;
                    *(uint8_t *)(v26 - 16) = 0;
                    sub_1450349c0(((struct s_14002eb40_35 *)(v217)), (uint16_t)v212, 0, v216, __unset(stack_28));
                    v213 = v213 + 6;
                    v212 = v212 + 1;
                } while (v211 * 3 != v213);
            }
        }
        v218 = (void *)v147->f0x118_64;
        if (v218 != NULL) {
            sub_141363410(((struct s_14000bb80_33 *)(*(uint64_u *)&g_149095be0)), v218);
        }
        v147->f0x118_64 = 0;
        v219 = (void *)v147->f0x120_64;
        if (v219 != NULL) {
            sub_141ce9660(((struct s_141ce9660_0 *)(*(uint64_u *)&g_149095be0)), v219);
        }
        v147->f0x120_64 = 0;
        v81 = ((struct s_14107e2e0_70 *)(*(ptr_u *)&local_8c[28]));
        v220 = (struct class_146209270 *)v147->f0x128_64;
        if (v220 != NULL) {
            sub_141800040(((struct s_141800040_0 *)(*(uint64_u *)&g_149095be0)), v220);
        }
        v147->f0x128_64 = 0;
        sub_141363380(v147);
        sub_14532d4c0();
        sub_144ec6720();
        v221 = *(uint64_u *)&local_8c[4];
        if (v221 != 0) {
            sub_144d9c130(v221);
        }
        sub_144ec6670();
    } else {
        sub_141f963f0(((struct s_14002cd70_0 *)(v81->f0x100_64)));
    }
    v222 = v81->f0x51a_8;
    v223 = (struct s_14107e2e0_71 *)v81->f0x100_64;
    if (v222 <= -1 && v81->f0x164_16 != 0) {
        if (v223->f0x10_32 != 0) {
            v224 = v222;
        } else {
            sub_140a85660(local_11a8, v223);
            v224 = v81->f0x51a_8;
            v223 = (struct s_14107e2e0_71 *)v81->f0x100_64;
        }
        v81->f0x51a_8 = v224 & 0x7f;
    }
    v2 = VCALL(v223, 182)(v223);
    return v2;
}
