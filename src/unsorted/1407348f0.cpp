#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407348f0.h"
#include "unsorted/140006180.h"
#include "unsorted/140007340.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002e380.h"
#include "unsorted/140049600.h"
#include "unsorted/14006bb80.h"
#include "unsorted/14006fe50.h"
#include "unsorted/140164480.h"
#include "unsorted/140165f30.h"
#include "unsorted/1401f2f50.h"
#include "unsorted/140323580.h"
#include "unsorted/1404570c0.h"
#include "unsorted/140c95450.h"
#include "unsorted/141e396a0.h"
#include "unsorted/141f96920.h"
#include "unsorted/1447b6e60.h"
#include "unsorted/144e98af0.h"
#include "unsorted/144f514d0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450b75e0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145218c40.h"
#include "unsorted/14521b7f0.h"
#include "unsorted/145376d30.h"
#include "unsorted/1453ab570.h"
#include "unsorted/1454e3ba0.h"
#include "unsorted/145647140.h"

int32_t class_146535930::vf122(struct s_14000e2a0_37 *a2, uint64_t a3)
{
    uint32_t v1, v2;
    struct s_1407348f0_32 *v3;
    void *v4;
    struct s_1407348f0_33 *v5;

    v1 = (uint32_t)((struct class_146208640 *)((struct class_146208640 *)this))->vf122(a2, a3);
    if (v1 == 2) {
        v2 = 2;
    } else {
        if ((this->f0x154_8 & 1) == 0) {
            return v1;
        }
        v3 = (struct s_1407348f0_32 *)this->f0x48_64;
        if (v3 == NULL) {
            return v1;
        }
        v4 = (void *)sub_1450bb780(v3->f0x9c_32);
        if (v4 != NULL) {
            VCALL(v4, 51)(v4, this, a2);
        }
        if (v1 == 1) {
            sub_14521b3c0(((struct s_14036e160_1 *)(v3)), 1);
        }
        v5 = (struct s_1407348f0_33 *)sub_144f515e0(v3);
        if (((v5->f0x31_8 & 0x41) | (v5->f0x36_8 & 6)) == 0 || this->f0x155_8 == 13) {
            v2 = v1;
        } else {
            sub_1447b73f0(((struct s_140734840_0 *)(a2)));
            v2 = 1;
        }
    }
    return v2;
}

void class_146545240::vf51(uint64_t a2, struct s_140164480_33 *a3)
{
    uint64_t v1, v21, v24, v25, v26, v27, v28, v34, v35, v38, v40, v41, v43;
    struct s_1407349a0_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v31, v32, v39, v42, v44, v45;
    void *v8, *v12, *v23;
    uint128_t v9, v13;
    struct s_1407349a0_34 *v18;
    struct s_1407349a0_35 *v19;
    struct s_1407349a0_36 *v20;
    uint16_t v22, v29, v30, v33, v36, v37;
    uint16_t local_5a;

    if (a3->f0x2c_8 == 0) {
        return;
    }
    v1 = this->f0x8_64;
    v2 = (struct s_1407349a0_32 *)sub_144fe37f0(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c40b18 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v2->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v3 - 1);
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_140734a5f;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = ((struct s_1407349a0_34 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                if (v18 == NULL) {
                    return;
                }
                v19 = (struct s_1407349a0_35 *)sub_144e98af0(v1);
                if (v18->f0x3c_32 == 0 || v18->f0x40_32 == 0) {
                    return;
                }
                if (v18->f0x20_16 == 0) {
                    return;
                }
                v20 = (struct s_1407349a0_36 *)v19->f0x1a8_64;
                v21 = 0;
                for (;;) {
                    v22 = v20->f0x34_16;
                    v23 = (void *)v20->f0x20_64;
                    v24 = v18->f0x18_64 + (v21 << 3);
                    v25 = sub_14006bb80(v23, v22, *(uint32_u *)v24);
                    v26 = sub_14006bb80(v23, v22, *(uint32_u *)(v24 + 4));
                    if ((uint16_t)v25 == (uint16_t)v26) goto L_b37;
                    if ((uint16_t)v25 == 0xffff) goto L_b37;
                    if ((uint16_t)v26 == 0xffff) goto L_b37;
                    v27 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v19->f0x170_64)), (uint16_t)v25) << 2;
                    v28 = (int64_t)(int16_t)v25 * 112 + *(uint64_u *)(v19->f0x1a8_64 + 32);
                    v29 = *(uint16_u *)(v28 + ((int64_t)*(int32_u *)(g_1466c7130 + v27) << 1) + 26);
                    v30 = *(uint16_u *)(v28 + ((int64_t)*(int32_u *)(g_146161460 + v27) << 1) + 26);
                    if (v29 >= v30) {
                        v31 = v29;
                    } else {
                        v31 = v29;
                        for (;;) {
                            if ((uint16_t)VCALL(v19, 129)(v19, v31)   != 0xffff) break;
                            v32 = v31 + 1;
                            if (v30 == (uint16_t)v32) goto L_b37;
                            v31 = v32;
                        }
                    }
                    if ((uint16_t)v31 >= v30) goto L_b37;
                    local_5a = v26;
                    v33 = v26;
                    for (;;) {
                        v34 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v19->f0x170_64)), v33) << 2;
                        v35 = *(uint64_u *)(v19->f0x1a8_64 + 32) + (int64_t)(int16_t)v26 * 112;
                        v36 = *(uint16_u *)(v35 + ((int64_t)*(int32_u *)(g_1466c7130 + v34) << 1) + 26);
                        v37 = *(uint16_u *)(v35 + ((int64_t)*(int32_u *)(g_146161460 + v34) << 1) + 26);
                        if (v36 >= v37) {
                            v38 = v36;
                        } else {
                            v38 = v36;
                            for (;;) {
                                if ((uint16_t)VCALL(v19, 129)(v19, (uint32_t)v38)   != 0xffff) break;
                                v39 = (uint32_t)v38 + 1;
                                if (v37 == (uint16_t)v39) goto L_b33;
                                v38 = v39;
                            }
                        }
                        if ((uint16_t)v38 < v37) {
                            for (;;) {
                                v40 = VCALL(v19, 129)(v19, (uint32_t)v38);
                                v41 = VCALL(v19, 129)(v19, v31);
                                sub_1453ab570(((struct s_140133910_0 *)(a3)), (uint16_t)v41, (uint32_t)v40);
                                do {
                                    v42 = v38 + 1;
                                    if ((uint16_t)v42 >= v37) {
                                        v33 = v26;
                                        goto L_b33;
                                    }
                                    v43 = VCALL(v19, 129)(v19, v42);
                                    v38 = (uint32_t)v38 + 1;
                                } while ((uint16_t)v43 == 0xffff);
                            }
                        }
                    L_b33:
                        for (;;) {
                            v44 = v31 + 1;
                            if ((uint16_t)v44 >= v30) goto L_b37;
                            if ((uint16_t)VCALL(v19, 129)(v19, v44)   == 0xffff) {
                                v31 = v44;
                            } else {
                                break;
                            }
                        }
                        v31 = v44;
                    }
                L_b37:
                    v21 = v21 + 1;
                    if (v21 >= v18->f0x20_16) {
                        return;
                    }
                }
            continue_140734a5f:
                v45 = (v15 - 1) & v15;
                v15 = v45;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

int32_t class_146208640::vf122(struct s_14000e2a0_37 *a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140734ce0_33 *v1;
    uint8_t v2, v7;
    struct s_140734ce0_34 *v3;
    uint64_t v4, v13, v27, v28, v29, v31, v32, v38, v48, v49, v58, v59, v70, v71, v77, v78, v81, v83,
        v84, v86;
    struct s_140734ce0_35 *v5;
    void *v6, *v35, *v36, *v41, *v43, *v52;
    struct s_140734ce0_37 *v8, *v25;
    struct s_140734ce0_36 *v9;
    uint32_t v10, v11, v14, v16, v18, v42, v45, v55, v56, v62, v63, v67, v69, v74, v75, v82, v85, v87;
    bool v12, v15, v20, v24;
    int64_t v17, v19, v21, v22, v23, v64;
    uint16_t v26, v33, v34, v37, v39, v50, v51, v53, v54, v60, v61, v72, v73, v76, v79, v80;
    int16_t v30, v46, v68;
    struct s_1447b7d80_0 *v40;
    uint128_t v44;
    struct s_1447b7c70_0 *v47;
    struct s_1447b7c70_0 *v57;
    struct s_140734ce0_39 *v65;
    int32_t v66;
    uint8_t local_e8[12];
    uint8_t local_d8[12];
    uint8_t local_c8[16];
    uint8_t local_98[48];
    uint8_t local_68[40];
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
    v1 = (struct s_140734ce0_33 *)this->f0x170_64;
    v2 = a3;
    if (v1 == NULL) {
        if (a2->f0x14_8 != 0 || (int8_t)this->f0x1bb_8 < 0) {
            return 1;
        }
    } else {
        if ((v1->f0x51a_8 & 4) != 0) {
            return 2;
        }
        if ((int8_t)this->f0x1bb_8 <= -1) {
            return 1;
        }
    }
    v3 = (struct s_140734ce0_34 *)this->f0x1a8_64;
    v4 = this->vt->vf139(this, 1);
    v5 = ((struct s_14002cd70_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(ptr_u *)&local_68[8] = a2;
    *(ptr_u *)&local_68[16] = v3;
    *(ptr_u *)&local_68[32] = v1;
    if (v5->f0xb24_8 != 1) {
        v6 = (void *)v3->f0x40_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = ((struct s_140007340_32 *)(*(ptr_u *)v6));
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v7 = v8->f0x18_8;
            }
        }
    } else {
        *(uint64_u *)&local_98[40] = v4;
        *(uint8_t *)&local_68[24] = a3;
        sub_140c95450(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_140c95450_1 *)(local_c8)), ((uint64_t)(v3)));
        v9 = ((struct s_14002cd70_36 *)(*(ptr_u *)&local_c8[8]));
        v10 = v9->f0x0_32;
        for (;;) {
        continue_b8:
            if ((v10 & 0x1ff0000) == 0) {
                v11 = v9->f0x0_32;
                v12 = v10 == v11;
                v9->f0x0_32 = v12 ? v10 + 1 : v11;
                if (v10 == v11) break;
                v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
            } else {
                v13 = v10;
                v14 = v9->f0x0_32;
                v15 = v10 == v14;
                v9->f0x0_32 = v15 ? v10 + 256 : v14;
                if (v10 != v14) {
                    v10 = v15 ? v13 : (uint64_t)v14;
                    continue;
                }
                v16 = ((uint32_t)v9->f0x8_64 >> 7) & 0xffffff;
                v17 = v9->f0x8_64;
                v18 = v16;
                while (v18 != 0) {
                    if (v17 < 4294967296) {
                        pause();
                        v17 = v9->f0x8_64;
                    } else {
                        v19 = v9->f0x8_64;
                        v20 = v17 == v19;
                        v9->f0x8_64 = v20 ? v17 + -4294967296 : v19;
                        v21 = v20 ? v17 : v19;
                        if (v17 == v21) {
                            v10 = v13;
                            goto continue_b8;
                        }
                        v17 = v21;
                    }
                    v18 = v18 - 1;
                }
                v22 = v9->f0x8_64;
                do {
                    *(uint64_u *)local_68 = v22;
                    for (; v22 <= 4294967295; v22 = *(uint64_u *)local_68) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v9)) + 8, 1, local_68) != 0) {
                            v10 = v13;
                            goto continue_b8;
                        }
                    }
                    v23 = v9->f0x8_64;
                    v24 = v22 == v23;
                    v9->f0x8_64 = v24 ? v22 + -4294967296 : v23;
                    v22 = v24 ? v22 : v23;
                } while (*(uint64_u *)local_68 != (uint64_t)v22);
                v10 = v13;
            }
        }
        v3 = ((struct s_140734ce0_34 *)(*(ptr_u *)&local_68[16]));
        v25 = ((struct s_140007340_32 *)(*(ptr_u *)v3->f0x40_64));
        if (v25 == NULL) {
            v7 = 0;
        } else {
            v7 = v25->f0x18_8;
        }
        v1 = ((struct s_14002cd70_38 *)(*(ptr_u *)&local_68[32]));
        v2 = *(uint8_t *)&local_68[24];
        sub_140323580(v9);
        sub_141f96920(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_14000d780_32 *)(local_c8)));
        v4 = *(uint64_u *)&local_98[40];
    }
    if (v4 == 0) {
        if (v7 == 0) {
            return 1;
        }
    }
    if (v2 == 0) {
        sub_14521b7f0(this, local_c8);
        v26 = (uint16_t)sub_1401f2f50(((struct s_140007c20_0 *)(this->f0x170_64)), ((struct s_14002ca80_1 *)(this->f0x1a8_64)));
        if (v26 == 0) {
            v27 = 0;
            v28 = 0;
            v29 = (uint64_t)local_e8;
        } else {
            __chkstk();
            v28 = (uint64_t)local_e8 - ((uint32_t)v26 << 5);
            __chkstk();
            v27 = v28 - ((uint32_t)v26 << 4);
            v29 = v27;
        }
        *(uint64_u *)&local_98[32] = v27;
        *(uint64_u *)&local_98[24] = v28;
        *(uint64_u *)local_e8 = v27;
        *(uint64_u *)local_d8 = v28;
        *(uint32_u *)&local_e8[8] = v26;
        *(uint32_u *)&local_d8[8] = v26;
        sub_1450b75e0(((struct class_146535930 *)(this)), ((struct s_14007c4d0_32 *)(local_c8)), ((uint64_t)(local_d8)), ((struct s_140004ce0_1 *)(local_e8)));
        v30 = (uint16_t)sub_145376d30(((struct s_140aecac0_34 *)(this->f0x170_64)), ((struct s_140734ce0_34 *)(this->f0x1a8_64)));
        if (v30 >= 1) {
            *(uint64_u *)&local_98[40] = (uint16_t)v30;
            v31 = 0;
            do {
                *(uint64_u *)&local_68[24] = v31;
                if (v1 == NULL) {
                    v32 = v3->f0x20_64 + v31 * 112;
                    v33 = *(uint16_u *)(v32 + 26);
                    v34 = *(uint16_u *)(v32 + 28);
                    if (v33 == v34) goto continue_b53;
                    v35 = *(ptr_u *)(*(uint64_u *)&local_68[16] + 40);
                    v36 = ((char *)(v35)) + ((uint32_t)((uint64_t)v33 * 5) << 4) + 74;
                    v37 = (uint32_t)*(uint16_u *)(((char *)(v35)) + ((uint32_t)((uint64_t)(uint16_t)(v34 - 1) * 5) << 4) + 74) + 1;
                } else {
                    v38 = v1->f0x158_64 + v31 * 24;
                    v36 = (void *)(v38 + 10);
                    v37 = *(uint16_u *)(v38 + 12);
                }
                v39 = *(uint16_u *)v36;
                v40 = ((struct s_1447b7c70_0 *)(*(ptr_u *)&local_68[8]));
                if (v39 >= v37) goto continue_b53;
                v41 = (void *)(((uint32_t)v39 << 4) + *(uint64_u *)&local_98[32]);
                v42 = v39;
                v43 = (void *)(((uint32_t)v39 << 5) + *(uint64_u *)&local_98[24]);
                do {
                    v44 = *(uint32_u *)(((char *)(v41)) + 12);
                    *(uint128_t *)local_98 = *(uint128_t *)v41;
                    *(ptr_u *)(v29 - 16) = local_98;
                    sub_1447b7d80(v40, (uint16_t)v42, v43, v44, __unset(stack_28));
                    v45 = v42 + 1;
                    v41 = ((char *)(v41)) + 16;
                    v42 = v45;
                    v43 = ((char *)(v43)) + 32;
                } while (v37 != (uint16_t)v42);
            continue_b53:
                v3 = ((struct s_140734ce0_34 *)(*(ptr_u *)&local_68[16]));
                v31 = *(uint64_u *)&local_68[24] + 1;
                v1 = ((struct s_14002cd70_38 *)(*(ptr_u *)&local_68[32]));
            } while (v31 != *(uint64_u *)&local_98[40]);
        }
    } else {
        v46 = (uint16_t)sub_145376d30(((struct s_140aecac0_34 *)(this->f0x170_64)), ((struct s_140734ce0_34 *)(this->f0x1a8_64)));
        if (v46 >= 1) {
            if (v1 == NULL) {
                v47 = ((struct s_1447b7c70_0 *)(*(ptr_u *)&local_68[8]));
                v48 = 0;
                do {
                    v49 = v3->f0x20_64 + v48 * 112;
                    v50 = *(uint16_u *)(v49 + 26);
                    v51 = *(uint16_u *)(v49 + 28);
                    if (v50 == v51) goto continue_b59;
                    v52 = (void *)v3->f0x28_64;
                    v53 = *(uint16_u *)(((char *)(v52)) + ((uint32_t)((uint64_t)v50 * 5) << 4) + 74);
                    v54 = *(uint16_u *)(((char *)(v52)) + ((uint32_t)((uint64_t)(uint16_t)(v51 - 1) * 5) << 4) + 74) + 1;
                    if (v53 < v54) {
                        v55 = v53;
                        do {
                            sub_1447b7c70(v47, (uint16_t)v55);
                            v56 = v55 + 1;
                            v55 = v56;
                        } while (v54 != (uint16_t)v55);
                    }
                continue_b59:
                    v48 = v48 + 1;
                } while (v48 != (uint16_t)v46);
            } else {
                v57 = ((struct s_1447b7c70_0 *)(*(ptr_u *)&local_68[8]));
                v58 = 0;
                do {
                    v59 = v1->f0x158_64 + v58 * 24;
                    v60 = *(uint16_u *)(v59 + 10);
                    v61 = *(uint16_u *)(v59 + 12);
                    if (v60 < v61) {
                        v62 = v60;
                        do {
                            sub_1447b7c70(v57, (uint16_t)v62);
                            v63 = v62 + 1;
                            v62 = v63;
                        } while (v61 != (uint16_t)v62);
                    }
                    v58 = v58 + 1;
                    v1 = ((struct s_14002cd70_38 *)(*(ptr_u *)&local_68[32]));
                } while (v58 != (uint16_t)v46);
            }
        }
    }
    v64 = 0;
    for (;;) {
    L_b61:
        v65 = (struct s_140734ce0_39 *)v3->f0x58_64;
        if (v65 == NULL) {
            v66 = 0;
        } else {
            v66 = v65->f0x4_32;
        }
        if (v64 >= v66) {
            return 0;
        }
        v67 = *(uint32_u *)(v65->f0x8_64 + (v64 << 2));
        v68 = v3->f0x34_16;
        if (v68 <= (int16_t)v67) {
            v64 = v64 + 1;
        } else {
            v69 = v67 >> 16;
            if (v68 <= (int16_t)(uint16_t)(v67 >> 16)) {
                v64 = v64 + 1;
            } else if ((uint16_t)v67 == (uint16_t)(v67 >> 16)) {
                v64 = v64 + 1;
            } else {
                v70 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(this->f0x170_64)), (uint16_t)v67) << 2;
                v71 = (int64_t)(int16_t)v67 * 112 + *(uint64_u *)(this->f0x1a8_64 + 32);
                v72 = *(uint16_u *)(v71 + ((int64_t)*(int32_u *)(g_1466c7130 + v70) << 1) + 26);
                v73 = *(uint16_u *)(v71 + ((int64_t)*(int32_u *)(g_146161460 + v70) << 1) + 26);
                if (v72 >= v73) {
                    v74 = v72;
                } else {
                    v74 = v72;
                    for (;;) {
                        if ((uint16_t)this->vt->vf129(this, v74)   != 0xffff) break;
                        v75 = v74 + 1;
                        if (v73 == (uint16_t)v75) {
                            v64 = v64 + 1;
                            goto L_b61;
                        }
                        v74 = v75;
                    }
                }
                if ((uint16_t)v74 >= v73) {
                    v64 = v64 + 1;
                } else {
                    *(uint32_u *)&local_68[24] = v69;
                    *(uint64_u *)&local_68[32] = (int64_t)(int16_t)(uint16_t)(v67 >> 16) * 112;
                    v76 = v69;
                    for (;;) {
                        v77 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(this->f0x170_64)), v76) << 2;
                        v78 = *(uint64_u *)(this->f0x1a8_64 + 32) + *(uint64_u *)&local_68[32];
                        v79 = *(uint16_u *)(v78 + ((int64_t)*(int32_u *)(g_1466c7130 + v77) << 1) + 26);
                        v80 = *(uint16_u *)(v78 + ((int64_t)*(int32_u *)(g_146161460 + v77) << 1) + 26);
                        if (v79 >= v80) {
                            v81 = v79;
                        } else {
                            v81 = v79;
                            for (;;) {
                                if ((uint16_t)this->vt->vf129(this, (uint32_t)v81)   != 0xffff) break;
                                v82 = (uint32_t)v81 + 1;
                                if (v80 == (uint16_t)v82) goto L_b82;
                                v81 = v82;
                            }
                        }
                        if ((uint16_t)v81 < v80) {
                            for (;;) {
                                v83 = this->vt->vf129(this, (uint32_t)v81);
                                v84 = this->vt->vf129(this, v74);
                                v3 = ((struct s_140734ce0_34 *)(*(ptr_u *)&local_68[16]));
                                sub_1453ab570(((struct s_140133910_0 *)(*(uint64_u *)&local_68[8])), (uint16_t)v84, (uint32_t)v83);
                                do {
                                    v85 = v81 + 1;
                                    if ((uint16_t)v85 >= v80) goto L_b82;
                                    v86 = this->vt->vf129(this, v85);
                                    v81 = (uint32_t)v81 + 1;
                                } while ((uint16_t)v86 == 0xffff);
                            }
                        }
                    L_b82:
                        v76 = *(uint32_u *)&local_68[24];
                        for (;;) {
                            v87 = v74 + 1;
                            if ((uint16_t)v87 >= v73) {
                                v64 = v64 + 1;
                                goto L_b61;
                            }
                            if ((uint16_t)this->vt->vf129(this, v87)   == 0xffff) {
                                v74 = v87;
                            } else {
                                break;
                            }
                        }
                        v74 = v87;
                    }
                }
            }
        }
    }
}
