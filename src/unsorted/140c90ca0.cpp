#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c90ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140051d40.h"
#include "unsorted/14005c700.h"
#include "unsorted/140070340.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/14031ff90.h"
#include "unsorted/1404a94c0.h"
#include "unsorted/140626740.h"
#include "unsorted/140ae9bb0.h"
#include "unsorted/140def060.h"
#include "unsorted/1413c6c40.h"
#include "unsorted/14141e820.h"
#include "unsorted/142132d60.h"
#include "unsorted/142379480.h"
#include "unsorted/1442b85f0.h"
#include "unsorted/144992170.h"
#include "unsorted/144d94bf0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144fdddd0.h"
#include "unsorted/144fddde0.h"
#include "unsorted/14504eed0.h"
#include "unsorted/1452d9960.h"
#include "unsorted/1455db8cc.h"

void sub_140c90ca0(struct s_140c90ca0_0 *a1, struct s_140c90ca0_1 *a2, uint8_t a3)
{
    uint32_t v1, v12, v17, v21, v28, v29, v35, v36, v39, v41, v42, v44;
    struct s_140c90ca0_34 *v2, *v38;
    uint64_t v3, v4, v5, v7, v10, v18, v20, v27, v31, v32, v43;
    void *v6, *v13, *v16, *v19, *v24;
    struct s_140c90ca0_33 *v8;
    bool v9, v22, v23;
    uint8_t v11;
    float v14, v34;
    uint128_t v15, v45;
    struct s_14141e9c0_0 *v25;
    struct s_140c90ca0_35 *v26;
    struct s_140c90ca0_36 *v30;
    int32_t v33;
    struct s_140c90ca0_37 *v37;
    struct s_144ecff10_0 *v40;
    uint32_t local_c8;
    uint8_t local_c4[20];
    uint8_t local_b0[72];
    uint8_t local_68[16];

    a2->f0x499_8 = 0;
    if (a2->f0x486_8 == 1) {
        if (a2->f0xfc_32 == 0) {
            v1 = a2->f0x100_32;
            if (v1 == 0x2a680852 || v1 == 0xe6dcf84c) {
                a2->f0x104_32 = 3;
                a2->f0xfc_32 = 0x407ce5ef;
                a2->f0x470_32 = 2;
                v2 = (struct s_140c90ca0_34 *)a1->f0x50_64;
                if (v2 != NULL) {
                    v3 = sub_144fdddd0(v2->f0x14_32, v2->f0x18_32);
                    if (v3 != 0 && v3 == a2->f0x30_64) {
                        a2->f0x43c_32 = v2->f0x20_32;
                        a2->f0x3d8_32 = 0xbf800000;
                    }
                }
                if (a2->f0x390_64 != 0) {
                    a2->f0x48c_8 = 1;
                    a2->f0x460_32 = a2->f0x460_32 + 1;
                    a2->f0x390_64 = 0;
                }
            }
        }
    }
    v4 = a1->f0x28_64;
    v5 = a2->f0x78_64;
    if (((a3 ^ 1) | (v4 == 0)) != 0) {
        v6 = NULL;
    } else {
        v7 = a2->f0x80_64;
        if (v7 == 0) {
            v6 = NULL;
        } else {
            v6 = (void *)a2->f0x58_64;
            if (v6 != NULL) {
                a1->f0x40_64 = v7;
            }
        }
    }
    v8 = (struct s_140c90ca0_33 *)a1->f0x20_64;
    if (v8 == NULL) {
        if (a3 != 0) {
            a1->f0x30_64 = a1->f0x38_64;
            a1->f0x38_64 = v5;
        }
    } else {
        v9 = v5 == 0;
        if ((v9 | a3) == 0) {
            v10 = a1->f0x38_64;
            if (v10 == v5 || a2->f0x68_64 != v4) {
                v11 = a2->f0x495_8;
                local_c8 = 0xffffffff;
                if (v11 == 0) goto L_b78;
            } else {
                local_c8 = 0xffffffff;
            }
        } else {
            local_c8 = 0xffffffff;
            if (v9) goto L_b78;
            v10 = a1->f0x38_64;
        }
        a1->f0x30_64 = v10;
        a1->f0x38_64 = v5;
        v12 = a1->f0xc4_32;
        if ((int32_t)v12 < 0 || v12 >= v8->f0x20_16) {
            *(uint64_u *)&local_c4[12] = 0;
        } else {
            v13 = *(ptr_u *)(v8->f0x18_64 + ((int64_t)(int32_t)v12 << 3));
            *(uint64_u *)&local_c4[12] = VCALL(v13, 1)(v13, v8, v10);
        }
        v14 = a2->f0x3b4_f32;
        if (v14 != 3.4028235e38f) {
            v15 = (uint128_t)as_u32(v14);
        } else {
            v15 = a2->f0x3cc_32;
        }
        v16 = (void *)sub_140aea2a0(((struct s_140aea380_0 *)(a1->f0x38_64)), ((struct s_140040120_33 *)(a1->f0x20_64 + 24)), &local_c8);
        v17 = local_c8;
        if (((v17 != -1) & (v16 != NULL)) != 1) {
            *(uint64_u *)&local_c4[4] = 0;
        } else if (VCALL(v16, 1)(v16)   == 0) {
            *(uint64_u *)&local_c4[4] = 0;
        } else {
            a1->f0xc4_32 = v17;
            v18 = VCALL(v16, 1)(v16);
            a2->f0x500_32 = v17;
            *(uint64_u *)&local_c4[4] = v18;
            v19 = (void *)a2->f0x8_64;
            if (v19 != NULL) {
                v20 = ((uint64_t)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)))));
                VCALL(v19, 2)(v19, ((char *)((void *)a2)) + 1292, v20);
            }
        }
        v21 = *(uint32_u *)(a1->f0x20_64 + 16);
        if (((v12 != v17) | ((v12 == -1) | a3) | (uint8_t)((v21 & 2) >> 1)) != 0 || a2->f0x495_8 == 1) {
            a2->f0x390_64 = 0;
            v22 = v6 == NULL;
            v23 = v6 != NULL;
            v24 = (void *)(v23 ? (uint64_t)v6 + 24 : a1->f0x20_64 + 40);
            v25 = ((struct s_140aea380_0 *)(*(ptr_u *)(v22 ? (uint64_t)&a1->f0x30_64 : (uint64_t)&a1->f0x40_64)));
            *(uint32_u *)local_c4 = 0xffffffff;
            v26 = (struct s_140c90ca0_35 *)sub_14141e820(v25, ((struct s_140aea380_0 *)(a1->f0x38_64)), ((struct s_140040120_33 *)(v24)), v15, ((uint64_t)(local_c4)));
            if (((uint8_t)v21 & 2) != 0 && v26 != NULL && a2->f0x495_8 == 0 && a2->f0x48d_8 == 0 && a2->f0x486_8 == 0) {
                v27 = a2->f0x370_64;
                if (v27 != 0) {
                    v28 = a2->f0x100_32;
                    if (v28 == 0x2a680852 || v28 == 0xe6dcf84c) {
                        if ((uint32_t)sub_142132d60(((struct s_140c90ca0_34 *)(sub_144fddde0(v26->f0x40_32, v26->f0x44_32)))) != 0) {
                            if (a3 == 0) goto L_b78;
                            a2->f0x48c_8 = 0;
                            a2->f0x460_32 = a2->f0x464_32;
                            a2->f0x390_64 = v27;
                            a2->f0x508_32 = *(uint32_u *)local_c4;
                            goto L_b78;
                        }
                    }
                }
            }
            v29 = *(uint32_u *)local_c4;
            if (v22) {
                a1->f0xc8_32 = v29;
            } else {
                a1->f0xcc_32 = v29;
            }
            a1->f0xd4_8 = 0;
            a2->f0x3d8_32 = 0xbf800000;
            v30 = (struct s_140c90ca0_36 *)a2->f0x60_64;
            if (v30 == NULL) {
                v31 = 0;
            } else {
                v32 = ((uint64_t)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)))));
                VCALL(v30, 2)(v30, ((char *)((void *)a2)) + 1300, v32);
                v33 = a2->f0x514_32;
                if (v33 < 0 || v33 >= v30->f0x18_16) {
                    v31 = 0;
                } else {
                    v31 = *(uint64_u *)(v30->f0x10_64 + ((int64_t)v33 << 3));
                }
            }
            *(ptr_u *)local_68 = v26;
            *(uint64_u *)&local_68[8] = v31;
            *(uint128_u *)&local_b0[20] = 0;
            *(uint128_u *)&local_b0[8] = 0;
            *(ptr_u *)local_b0 = (void *)&g_1466a6a00;
            *(v256_u *)&local_b0[40] = v256(0, 0, 0, 0);
            if ((uint8_t)sub_140aea170(((struct s_140aea170_0 *)(local_68)), ((struct s_1405faa30_1 *)(local_b0))) != 0) {
                v34 = a2->f0x3d4_f32;
                if (v34 == -1.0f) {
                    v35 = *(uint32_u *)&local_b0[64];
                    v36 = *(uint32_u *)&local_b0[68];
                    if (sub_144fddde0(v35, v36) != 0) {
                        if (a2->f0x4a2_8 == 1) {
                            v37 = (struct s_140c90ca0_37 *)sub_144fddde0(v35, v36);
                            if (sub_144fdddd0(v37->f0x14_32, v37->f0x18_32) != 0) goto L_b64;
                        }
                        v38 = (struct s_140c90ca0_34 *)sub_144fddde0(v35, v36);
                        if (v38 != NULL) {
                            a1->f0x50_64 = (uint64_t)v38;
                            if ((uint32_t)sub_142132d60(v38) == 0) {
                                a2->f0x104_32 = 2;
                                a2->f0xfc_32 = v22 ? (uint32_t)0x2a680852 : 0xe6dcf84c;
                                a2->f0x43c_32 = v38->f0x1c_32;
                                a2->f0x470_32 = 2;
                                a2->f0x3d8_32 = 0;
                            } else {
                                if (v38->f0x10_8 == 0) {
                                    a2->f0x104_32 = 0;
                                    a2->f0xfc_32 = 0x407ce5ef;
                                    a2->f0x43c_32 = v38->f0x24_32;
                                } else {
                                    if (*(uint64_u *)&local_c4[4] == *(uint64_u *)&local_c4[12]) {
                                        a2->f0x104_32 = 1;
                                        goto L_140c9127b;
                                    }
                                    a2->f0x104_32 = 0;
                                    a2->f0xfc_32 = 0x407ce5ef;
                                    a2->f0x43c_32 = 0x3e000000;
                                }
                                a2->f0x470_32 = 2;
                                a2->f0x3d8_32 = 0;
                                a1->f0xd4_8 = 1;
                            }
                        }
                    L_140c9127b:
                        a2->f0x508_32 = v29;
                        a2->f0x499_8 = 1;
                        ((struct class_1461d2350 *)((struct class_1461d2350 *)a2))->vf1(v25);
                        sub_1423796e0(a2, a1->f0x38_64);
                        if (v23) goto L_b78;
                        sub_1413c6c40(a2);
                        sub_144d94bf0(a2);
                        a1->f0xcc_32 = 0xffffffff;
                        goto L_b78;
                    }
                }
            }
        L_b64:
            if (a2->f0x104_32 == -1) {
                a2->f0x104_32 = 0;
                a2->f0xfc_32 = 0x407ce5ef;
                if (a2->f0x4a3_8 != 0) {
                    v39 = 0;
                } else {
                    v39 = 0x3e000000;
                }
                a2->f0x43c_32 = v39;
                a2->f0x470_32 = 2;
                ((struct class_1461d2350 *)((struct class_1461d2350 *)a2))->vf1(((void *)(a2->f0x50_64)));
                sub_1423796e0(a2, a1->f0x38_64);
            }
        }
    L_b78:
        a2->f0x495_8 = 0;
        a2->f0x4a2_16 = 0;
        v40 = (struct s_144ecff10_0 *)a1->f0x8_64;
        v41 = *(uint32_u *)(((char *)(sub_144ecff10(v40))) + 156);
        if ((uint8_t)sub_1449923b0(v41) == 0 && a2->f0x486_8 == 1) {
            if (a2->f0xfc_32 != 0) {
                v42 = *(uint32_u *)(((char *)(sub_144ecff10(v40))) + 156);
                v43 = ((uint64_t)(sub_144e371c0(v42)));
                if (v43 != 0 && (*(uint8_t *)(v43 + 99) & 2) == 0) {
                    if (a3 != 0) {
                        *(uint8_t *)(v43 + 98) = 1;
                    } else {
                        *(uint32_u *)local_b0 = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            *(uint32_u *)local_b0 = 0;
                        }
                        v44 = *(uint32_u *)(((char *)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64))))) + 156);
                        if ((uint8_t)sub_1452d9960(v44, 6, local_b0) == 0) {
                            *(uint8_t *)(v43 + 98) = 1;
                        }
                    }
                }
            }
        }
    }
    v45 = sub_14504fc60(((struct s_1400016d0_33 *)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64))))));
    a2->f0x43c_f32 = a2->f0x43c_f32 / as_f32((uint32_t)v45);
    sub_1442b9e60(a1, a2);
    return;
}
