#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404e4280.h"
#include "unsorted/140003730.h"
#include "unsorted/140005a50.h"
#include "unsorted/1403504d0.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e3090.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1404e5310.h"
#include "unsorted/1404e5320.h"
#include "unsorted/141fb2bf0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145064e60.h"
#include "unsorted/1452d8740.h"
#include "unsorted/1459607c0.h"

int32_t class_146397350::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v6, v9, v11, v12, v14, v16, v18, v20, v21, v23, v25, v26, v27, v29, v31, v33,
        v34, v36, v38, v40, v41, v43, v44, v46, v47, v49, v51, v53, v54, v56, v59, v60, v62, v63, v65,
        v66, v68, v71, v73;
    int32_t v2, v5, v10, v13, v17, v22, v28, v32, v35, v39, v42, v45, v48, v52, v55, v61, v64, v67, v72;
    uint32_t v7, v15, v19, v24, v37, v50, v57, v70;
    void *v8, *v30, *v69;
    struct s_1404e4d30_0 *v58;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TxnChangeRsn",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v3) == (uint32_t)v1) goto L_b64;
                v3 = v3 + 4;
                if ((uint64_t)((int64_t)v2 << 2) == v3) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("TxnChangeRsn")), this->f0x40_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b64:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TxnType",   &v4);
        v5 = a3->f0x18_32;
        if (v5 != 0) {
            v6 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v6) == (uint32_t)v4) {
                    v7 = v5;
                    goto L_b6;
                }
                v6 = v6 + 4;
                if ((uint64_t)((int64_t)v5 << 2) == v6) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("TxnType")), this->f0x44_32)   == 0) {
        return 0;
    }
    v7 = a3->f0x18_32;
L_b6:
    v8 = ((char *)((void *)this)) + 72;
    if (*(uint128_u *)v8 != 0) {
        if (v7 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TxnId",   &v9);
            v10 = a3->f0x18_32;
            if (v10 != 0) {
                v11 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v11) == (uint32_t)v9) goto L_b73;
                    v11 = v11 + 4;
                } while ((uint64_t)((int64_t)v10 << 2) != v11);
            }
        }
        if ((uint8_t)sub_1404e5320(a2, ((void *)("TxnId")), ((struct s_1410c9460_3 *)(v8))) == 0) {
            return 0;
        }
        v7 = a3->f0x18_32;
    }
    if (v7 != 0) {
    L_b73:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ItemNb",   &v12);
        v13 = a3->f0x18_32;
        if (v13 != 0) {
            v14 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v14) == (uint32_t)v12) {
                    v15 = v13;
                    goto L_b13;
                }
                v14 = v14 + 4;
                if ((uint64_t)((int64_t)v13 << 2) == v14) break;
            }
        }
    }
    if ((uint8_t)sub_1404e4af0(a2, ((void *)("ItemNb")), this->f0x58_32)   == 0) {
        return 0;
    }
    v15 = a3->f0x18_32;
L_b13:
    if (this->f0x5c_32 != 0) {
        if (v15 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "InvArea",   &v16);
            v17 = a3->f0x18_32;
            if (v17 != 0) {
                v18 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v18) == (uint32_t)v16) {
                        v15 = v17;
                        goto L_b14;
                    }
                    v18 = v18 + 4;
                    if ((uint64_t)((int64_t)v17 << 2) == v18) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("InvArea")), this->f0x5c_32)   == 0) {
            return 0;
        }
        v15 = a3->f0x18_32;
    }
L_b14:
    v19 = this->f0x80_32;
    if (v19 == 0) {
        v20 = v19;
    } else {
        if (v15 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Awards",   &v21);
            v22 = a3->f0x18_32;
            if (v22 != 0) {
                v23 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v23) == (uint32_t)v21) {
                        v15 = v22;
                        v20 = v19;
                        goto L_b23;
                    }
                    v23 = v23 + 4;
                } while ((uint64_t)((int64_t)v22 << 2) != v23);
            }
            v24 = this->f0x80_32;
            if (v24 == 0) {
                v15 = v22;
                v20 = v24;
                goto L_b23;
            }
            v20 = v24;
        } else {
            v20 = v19;
        }
        v25 = sub_1404e4b00(a2, ((void *)("Awards")));
        if ((uint8_t)v25 != 0) {
            if ((int32_t)v20 >= 1) {
                v26 = 24;
                for (;;) {
                    v25 = sub_1404e39d0(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v26 << 2)));
                    if (((uint8_t)v25 & (v26 - 23 < (uint32_t)v20)) != 0) {
                        v26 = v26 + 1;
                    } else {
                        break;
                    }
                }
            }
        }
        if ((uint8_t)v25 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v15 = a3->f0x18_32;
    }
L_b23:
    if (this->f0x84_32 != 0) {
        if (v15 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ItemRecipe",   &v27);
            v28 = a3->f0x18_32;
            if (v28 != 0) {
                v29 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v29) == (uint32_t)v27) {
                        v15 = v28;
                        goto L_b24;
                    }
                    v29 = v29 + 4;
                } while ((uint64_t)((int64_t)v28 << 2) != v29);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("ItemRecipe")), this->f0x84_32)   == 0) {
            return 0;
        }
        v15 = a3->f0x18_32;
    }
L_b24:
    v30 = ((char *)((void *)this)) + 136;
    if (*(uint128_u *)v30 != 0) {
        if (v15 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ShopName",   &v31);
            v32 = a3->f0x18_32;
            if (v32 != 0) {
                v33 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v33) == (uint32_t)v31) goto L_b92;
                    v33 = v33 + 4;
                } while ((uint64_t)((int64_t)v32 << 2) != v33);
            }
        }
        if ((uint8_t)sub_1404e5320(a2, ((void *)("ShopName")), ((struct s_1410c9460_3 *)(v30))) == 0) {
            return 0;
        }
        v15 = a3->f0x18_32;
    }
    if (v15 != 0) {
    L_b92:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Nav",   &v34);
        v35 = a3->f0x18_32;
        if (v35 != 0) {
            v36 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v36) == (uint32_t)v34) {
                    v37 = v35;
                    goto L_b28;
                }
                v36 = v36 + 4;
                if ((uint64_t)((int64_t)v35 << 2) == v36) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("Nav")), this->f0x98_32)   == 0) {
        return 0;
    }
    v37 = a3->f0x18_32;
L_b28:
    if (this->f0xa0_64 != 0) {
        if (v37 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MfstId",   &v38);
            v39 = a3->f0x18_32;
            if (v39 != 0) {
                v40 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v40) == (uint32_t)v38) goto L_b104;
                    v40 = v40 + 4;
                } while ((uint64_t)((int64_t)v39 << 2) != v40);
            }
        }
        if ((uint8_t)sub_1404e5310(a2, ((void *)("MfstId")), this->f0xa0_64)   == 0) {
            return 0;
        }
        v37 = a3->f0x18_32;
    }
    if (v37 != 0) {
    L_b104:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CashBal",   &v41);
        v42 = a3->f0x18_32;
        if (v42 != 0) {
            v43 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v43) == (uint32_t)v41) goto L_b109;
                v43 = v43 + 4;
                if ((uint64_t)((int64_t)v42 << 2) == v43) break;
            }
        }
    }
    if ((uint8_t)sub_1404e5310(a2, ((void *)("CashBal")), this->f0xa8_64)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b109:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AccBal",   &v44);
        v45 = a3->f0x18_32;
        if (v45 != 0) {
            v46 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v46) == (uint32_t)v44) goto L_b114;
                v46 = v46 + 4;
                if ((uint64_t)((int64_t)v45 << 2) == v46) break;
            }
        }
    }
    if ((uint8_t)sub_1404e5310(a2, ((void *)("AccBal")), this->f0xb0_64)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b114:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "StashBal",   &v47);
        v48 = a3->f0x18_32;
        if (v48 != 0) {
            v49 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v49) == (uint32_t)v47) {
                    v50 = v48;
                    goto L_b36;
                }
                v49 = v49 + 4;
                if ((uint64_t)((int64_t)v48 << 2) == v49) break;
            }
        }
    }
    if ((uint8_t)sub_1404e5310(a2, ((void *)("StashBal")), this->f0xb8_64)   == 0) {
        return 0;
    }
    v50 = a3->f0x18_32;
L_b36:
    if (this->f0xc0_32 != 0) {
        if (v50 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ReqItem",   &v51);
            v52 = a3->f0x18_32;
            if (v52 != 0) {
                v53 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v53) == (uint32_t)v51) goto L_b156;
                    v53 = v53 + 4;
                    if ((uint64_t)((int64_t)v52 << 2) == v53) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("ReqItem")), this->f0xc0_32)   == 0) {
            return 0;
        }
        v50 = a3->f0x18_32;
    }
    if (v50 != 0) {
    L_b156:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TxnItem",   &v54);
        v55 = a3->f0x18_32;
        if (v55 != 0) {
            v56 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v56) == (uint32_t)v54) goto L_b46;
                v56 = v56 + 4;
                if ((uint64_t)((int64_t)v55 << 2) == v56) break;
            }
        }
    }
    v57 = this->f0xc08_32;
    if (v57 != 0) {
        if ((uint8_t)sub_1404e4b00(a2, ((void *)("TxnItem"))) == 0) {
            return 0;
        }
        v58 = ((struct s_1404e4d30_0 *)(((char *)((void *)this)) + 200));
        v59 = v57;
        do {
            if ((uint8_t)sub_1404e33d0(a2, 0, 0) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e4d30(v58, a2, a3) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e3460(a2) == 0) {
                return 0;
            }
            v58 = ((struct s_1404e4d30_0 *)(((char *)((void *)v58)) + 144));
            v59 = v59 - 1;
        } while (v59 != 0);
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
    }
L_b46:
    if (this->f0xc0c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CharName",   &v60);
            v61 = a3->f0x18_32;
            if (v61 != 0) {
                v62 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v62) == (uint32_t)v60) goto L_b49;
                    v62 = v62 + 4;
                    if ((uint64_t)((int64_t)v61 << 2) == v62) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("CharName")), this->f0xc0c_32)   == 0) {
            return 0;
        }
    }
L_b49:
    if (this->f0xc10_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "SrcName",   &v63);
            v64 = a3->f0x18_32;
            if (v64 != 0) {
                v65 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v65) == (uint32_t)v63) goto L_b50;
                    v65 = v65 + 4;
                } while ((uint64_t)((int64_t)v64 << 2) != v65);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("SrcName")), this->f0xc10_32)   == 0) {
            return 0;
        }
    }
L_b50:
    if (this->f0xc14_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "SrcId",   &v66);
            v67 = a3->f0x18_32;
            if (v67 != 0) {
                v68 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v68) == (uint32_t)v66) goto L_b51;
                    v68 = v68 + 4;
                } while ((uint64_t)((int64_t)v67 << 2) != v68);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("SrcId")), this->f0xc14_32)   == 0) {
            return 0;
        }
    }
L_b51:
    v69 = ((char *)((void *)this)) + 3096;
    v70 = (v20 & 0xffffffffffffff00) | 1;
    if (*(uint128_u *)v69 == 0) {
        return v70;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TxnId2",   &v71);
        v72 = a3->f0x18_32;
        if (v72 != 0) {
            v73 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v73) == (uint32_t)v71) {
                    return v70;
                }
                v73 = v73 + 4;
            } while ((uint64_t)((int64_t)v72 << 2) != v73);
        }
    }
    if ((uint8_t)sub_1404e5320(a2, ((void *)("TxnId2")), ((struct s_1410c9460_3 *)(v69))) != 0) {
        return v70;
    }
    return 0;
}

int8_t sub_1404e4af0(struct s_1404e4b80_0 *a1, void *a2, uint64_t a3)
{
    return sub_1404e4b80(a1, a2, a3);
}

int8_t sub_1404e4b00(struct s_1404e4b00_0 *a1, void *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint8_t local_419;
    uint8_t local_418[1024];

    v1 = a1->f0x28_8;
    if ((int32_t)a1->f0x4_32 > 63) {
        a1->f0x28_8 = v1 | 1;
    } else {
        if ((v1 & 1) == 0) {
            if (a1->f0x20_32 != 1) {
                local_419 = 123;
            } else {
                local_419 = 91;
            }
            rax = sub_1404e3740(a1, a2);
            if ((uint8_t)rax == 0) {
                a1->f0x28_8 = v1 | 1;
            } else {
                ((void (*)(FD_ANYARGS))sub_141fb2bf0)(a1, local_418, a2, &local_419,   &rax);
            }
        }
        if ((a1->f0x28_8 & 1) == 0) {
            a1->f0x0_32 = a1->f0x0_32 << 1;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            return 1;
        }
    }
    return 0;
}

int8_t sub_1404e4b80(struct s_1404e4b80_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v12, v13, v14, v15, v16;
    uint8_t v2, v4, v6;
    int32_t v7, v9, v10, v11;
    bool v8;
    uint8_t local_428[1024];

    v1 = sub_1404e3740(a1, a2);
    v2 = a1->f0x28_8;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    if ((uint8_t)v1 == 0) {
        v4 = (uint8_t)v3 | 1;
        a1->f0x28_8 = v4;
        return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
    }
    if ((v2 & 1) != 0) {
        return ~(uint8_t)v3 & 1;
    }
    v5 = sub_1404e3840(a1, sub_1404e3700((uint32_t)v3));
    v6 = v5;
    if ((uint8_t)sub_1404e36f0(a1->f0x24_32, 1) != 0 && (a1->f0x28_8 & 1) == 0) {
        v7 = a1->f0x4_32;
        v8 = v7 > 0;
        if ((v8 & (uint8_t)v5) != 1) {
            v9 = v7;
            v6 = v8 ? 0 : (uint32_t)(uint8_t)v5;
        } else {
            v6 = (uint8_t)sub_1404e37a0(a1, 10);
            v9 = a1->f0x4_32;
        }
        if (v9 >= 1) {
            v10 = 0;
            do {
                if ((v6 & 1) == 0) {
                    v6 = 0;
                } else {
                    v6 = (uint8_t)sub_1404e37a0(a1, 9);
                    v9 = a1->f0x4_32;
                }
                v11 = v10 + 1;
                v10 = v11;
            } while (v10 < v9);
        }
    }
    if (a2 != NULL) {
        v12 = strlen(a2);
        if (a1->f0x20_32 != 1) {
            if (v6 == 0) {
                sub_145064e60(local_428, ((void *)("%d")), a3,   &v13);
                v3 = (v13 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            v14 = sub_1452d8740(a1, a2, v12);
            v15 = (__clobbered_rdx & 0xffffffffffffff00) | 61;
        } else {
            if (v6 == 0) {
                sub_145064e60(local_428, ((void *)("%d")), a3,   &v13);
                v3 = (v13 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            if ((uint8_t)sub_1404e37a0(a1, 34) == 0) {
                sub_145064e60(local_428, ((void *)("%d")), a3,   &v13);
                v3 = (v13 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            if ((uint8_t)sub_1452d8740(a1, a2, v12) == 0) {
                sub_145064e60(local_428, ((void *)("%d")), a3,   &v13);
                v3 = (v13 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            v14 = sub_1404e37a0(a1, 34);
            v15 = (__clobbered_rdx & 0xffffffffffffff00) | 58;
        }
        if ((uint8_t)v14 == 0) {
            sub_145064e60(local_428, ((void *)("%d")), a3,   &v13);
            v3 = (v13 & 0xffffffffffffff00) | a1->f0x28_8;
            v4 = (uint8_t)v3 | 1;
            a1->f0x28_8 = v4;
            return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
        }
        v6 = (uint8_t)sub_1404e37a0(a1, v15);
    }
    sub_145064e60(local_428, ((void *)("%d")), a3,   &v13);
    if (v6 != 0) {
        v16 = strlen(local_428);
        v13 = sub_1452d8740(a1, local_428, v16);
        if ((uint8_t)v13 != 0) {
            return ~(uint8_t)((v13 & 0xffffffffffffff00) | a1->f0x28_8) & 1;
        }
    }
    v3 = (v13 & 0xffffffffffffff00) | a1->f0x28_8;
    v4 = (uint8_t)v3 | 1;
    a1->f0x28_8 = v4;
    return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
}

int32_t sub_1404e4d30(struct s_1404e4d30_0 *a1, struct s_1404e3460_0 *a2, struct s_1404e4d30_2 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v6, v7, v9, v11, v13, v14, v16, v17, v19, v20, v22, v23, v25, v26, v28, v30,
        v32, v34, v36, v38, v40, v41, v43, v46, v48;
    int32_t v2, v5, v8, v12, v15, v18, v21, v24, v27, v31, v35, v39, v42, v47;
    uint32_t v10, v44, v45;
    void *v29, *v33, *v37;

    if (a1->f0x0_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ItemChangeRsn",   &v1);
            v2 = a3->f0x18_32;
            if (v2 != 0) {
                v3 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v3) == (uint32_t)v1) goto L_b3;
                    v3 = v3 + 4;
                    if ((uint64_t)((int64_t)v2 << 2) == v3) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("ItemChangeRsn")), a1->f0x0_32)   == 0) {
            return 0;
        }
    }
L_b3:
    if (a1->f0x4_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CurrItemPrnt",   &v4);
            v5 = a3->f0x18_32;
            if (v5 != 0) {
                v6 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v6) == (uint32_t)v4) goto L_b6;
                    v6 = v6 + 4;
                    if ((uint64_t)((int64_t)v5 << 2) == v6) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("CurrItemPrnt")), a1->f0x4_32)   == 0) {
            return 0;
        }
    }
L_b6:
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ItemName",   &v7);
        v8 = a3->f0x18_32;
        if (v8 != 0) {
            v9 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v7) {
                    v10 = v8;
                    goto L_b9;
                }
                v9 = v9 + 4;
                if ((uint64_t)((int64_t)v8 << 2) == v9) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("ItemName")), a1->f0x8_32)   == 0) {
        return 0;
    }
    v10 = a3->f0x18_32;
L_b9:
    if (a1->f0xc_32 != 0) {
        if (v10 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CurrItemSlot",   &v11);
            v12 = a3->f0x18_32;
            if (v12 != 0) {
                v13 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v13) == (uint32_t)v11) {
                        v10 = v12;
                        goto L_b13;
                    }
                    v13 = v13 + 4;
                    if ((uint64_t)((int64_t)v12 << 2) == v13) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("CurrItemSlot")), a1->f0xc_32)   == 0) {
            return 0;
        }
        v10 = a3->f0x18_32;
    }
L_b13:
    if ((a1->f0x18_64 | a1->f0x10_64) != 0) {
        if (v10 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CurrQty",   &v14);
            v15 = a3->f0x18_32;
            if (v15 != 0) {
                v16 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v16) == (uint32_t)v14) {
                        v10 = v15;
                        goto L_b17;
                    }
                    v16 = v16 + 4;
                    if ((uint64_t)((int64_t)v15 << 2) == v16) break;
                }
            }
        }
        if ((uint8_t)sub_1404e5310(a2, ((void *)("CurrQty")), a1->f0x10_64)   == 0) {
            return 0;
        }
        v10 = a3->f0x18_32;
    }
L_b17:
    if ((a1->f0x18_64 | a1->f0x10_64) != 0) {
        if (v10 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "QtyDlt",   &v17);
            v18 = a3->f0x18_32;
            if (v18 != 0) {
                v19 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v19) == (uint32_t)v17) {
                        v10 = v18;
                        goto L_b21;
                    }
                    v19 = v19 + 4;
                    if ((uint64_t)((int64_t)v18 << 2) == v19) break;
                }
            }
        }
        if ((uint8_t)sub_1404e5310(a2, ((void *)("QtyDlt")), a1->f0x18_64)   == 0) {
            return 0;
        }
        v10 = a3->f0x18_32;
    }
L_b21:
    if (a1->f0x20_32 != 0) {
        if (v10 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TgtItem",   &v20);
            v21 = a3->f0x18_32;
            if (v21 != 0) {
                v22 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v22) == (uint32_t)v20) {
                        v10 = v21;
                        goto L_b22;
                    }
                    v22 = v22 + 4;
                } while ((uint64_t)((int64_t)v21 << 2) != v22);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("TgtItem")), a1->f0x20_32)   == 0) {
            return 0;
        }
        v10 = a3->f0x18_32;
    }
L_b22:
    if (a1->f0x24_32 != 0) {
        if (v10 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "SrcItemPrnt",   &v23);
            v24 = a3->f0x18_32;
            if (v24 != 0) {
                v25 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v25) == (uint32_t)v23) {
                        v10 = v24;
                        goto L_b23;
                    }
                    v25 = v25 + 4;
                } while ((uint64_t)((int64_t)v24 << 2) != v25);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("SrcItemPrnt")), a1->f0x24_32)   == 0) {
            return 0;
        }
        v10 = a3->f0x18_32;
    }
L_b23:
    if (a1->f0x28_32 != 0) {
        if (v10 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "SrcItemSlot",   &v26);
            v27 = a3->f0x18_32;
            if (v27 != 0) {
                v28 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v28) == (uint32_t)v26) {
                        v10 = v27;
                        goto L_b24;
                    }
                    v28 = v28 + 4;
                } while ((uint64_t)((int64_t)v27 << 2) != v28);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("SrcItemSlot")), a1->f0x28_32)   == 0) {
            return 0;
        }
        v10 = a3->f0x18_32;
    }
L_b24:
    v29 = ((char *)((void *)a1)) + 44;
    if (*(uint128_u *)v29 != 0) {
        if (v10 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ItemGuid",   &v30);
            v31 = a3->f0x18_32;
            if (v31 != 0) {
                v32 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v32) == (uint32_t)v30) {
                        v10 = v31;
                        goto L_b28;
                    }
                    v32 = v32 + 4;
                } while ((uint64_t)((int64_t)v31 << 2) != v32);
            }
        }
        if ((uint8_t)sub_1404e5320(a2, ((void *)("ItemGuid")), ((struct s_1410c9460_3 *)(v29))) == 0) {
            return 0;
        }
        v10 = a3->f0x18_32;
    }
L_b28:
    v33 = ((char *)((void *)a1)) + 60;
    if (*(uint128_u *)v33 != 0) {
        if (v10 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CurrItemPrntGuid",   &v34);
            v35 = a3->f0x18_32;
            if (v35 != 0) {
                v36 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v36) == (uint32_t)v34) {
                        v10 = v35;
                        goto L_b32;
                    }
                    v36 = v36 + 4;
                } while ((uint64_t)((int64_t)v35 << 2) != v36);
            }
        }
        if ((uint8_t)sub_1404e5320(a2, ((void *)("CurrItemPrntGuid")), ((struct s_1410c9460_3 *)(v33))) == 0) {
            return 0;
        }
        v10 = a3->f0x18_32;
    }
L_b32:
    v37 = ((char *)((void *)a1)) + 76;
    if (*(uint128_u *)v37 != 0) {
        if (v10 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "SrcItemPrntGuid",   &v38);
            v39 = a3->f0x18_32;
            if (v39 != 0) {
                v40 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v40) == (uint32_t)v38) goto L_b106;
                    v40 = v40 + 4;
                } while ((uint64_t)((int64_t)v39 << 2) != v40);
            }
        }
        if ((uint8_t)sub_1404e5320(a2, ((void *)("SrcItemPrntGuid")), ((struct s_1410c9460_3 *)(v37))) == 0) {
            return 0;
        }
        v10 = a3->f0x18_32;
    }
    if (v10 != 0) {
    L_b106:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PriceModifiers",   &v41);
        v42 = a3->f0x18_32;
        if (v42 != 0) {
            v43 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v43) == (uint32_t)v41) goto L_b35;
                v43 = v43 + 4;
                if ((uint64_t)((int64_t)v42 << 2) == v43) break;
            }
        }
    }
    v44 = a1->f0x84_32;
    if (v44 != 0) {
        if ((uint8_t)sub_1459607c0(a2, ((void *)("PriceModifiers")), ((char *)((void *)a1)) + 92, v44) == 0) {
            return 0;
        }
    }
L_b35:
    v45 = (rbp & 0xffffffffffffff00) | 1;
    if (a1->f0x88_32 == 0) {
        return v45;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ItemFlg",   &v46);
        v47 = a3->f0x18_32;
        if (v47 != 0) {
            v48 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v48) == (uint32_t)v46) {
                    return v45;
                }
                v48 = v48 + 4;
            } while ((uint64_t)((int64_t)v47 << 2) != v48);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("ItemFlg")), a1->f0x88_32)   != 0) {
        return v45;
    }
    return 0;
}
