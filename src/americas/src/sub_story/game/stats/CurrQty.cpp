#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_1403504d0.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/AxnSt.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/stats_1404e5310.h"
#include "americas/src/sub_story/game/stats/stats_1404e5320.h"
#include "americas/src/sub_story/game/stats/stats_141fb2bf0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/stats/stats_145064e60.h"
#include "americas/src/sub_story/game/stats/stats_1452d8740.h"
#include "americas/src/sub_story/game/stats/stats_1459607c0.h"

int32_t class_146397350::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v5, v7, v8, v11, v13, v14, v15, v17, v18, v20, v22, v23, v25, v26, v28, v29,
        v31, v32, v33, v35, v36, v38, v40, v41, v42, v44, v45, v47, v49, v50, v51, v53, v54, v55, v57,
        v58, v59, v61, v62, v64, v66, v67, v68, v70, v71, v74, v75, v77, v78, v79, v81, v82, v83, v85,
        v86, v89, v91, v92;
    int32_t v2, v6, v12, v16, v21, v27, v34, v39, v43, v48, v52, v56, v60, v65, v69, v76, v80, v84, v90;
    uint32_t v9, v19, v24, v30, v46, v63, v72, v88;
    void *v10, *v37, *v87;
    struct s_1404e4d30_0 *v73;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TxnChangeRsn",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = (int64_t)v2 << 2;
            v4 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v4) == (uint32_t)v1) goto L_b64;
                v4 = v4 + 4;
                if (v3 == v4) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "TxnChangeRsn", this->f0x40_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b64:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TxnType",   &v5);
        v6 = a3->f0x18_32;
        if (v6 != 0) {
            v7 = (int64_t)v6 << 2;
            v8 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v8) == (uint32_t)v5) {
                    v9 = v6;
                    goto L_b6;
                }
                v8 = v8 + 4;
                if (v7 == v8) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "TxnType", this->f0x44_32)   == 0) {
        return 0;
    }
    v9 = a3->f0x18_32;
L_b6:
    v10 = ((char *)((void *)this)) + 72;
    if (*(uint128_u *)v10 != 0) {
        if (v9 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TxnId",   &v11);
            v12 = a3->f0x18_32;
            if (v12 != 0) {
                v13 = (int64_t)v12 << 2;
                v14 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v14) == (uint32_t)v11) goto L_b73;
                    v14 = v14 + 4;
                } while (v13 != v14);
            }
        }
        if ((uint8_t)sub_1404e5320(a2, ((void *)("TxnId")), ((struct s_1410c9460_3 *)(v10))) == 0) {
            return 0;
        }
        v9 = a3->f0x18_32;
    }
    if (v9 != 0) {
    L_b73:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ItemNb",   &v15);
        v16 = a3->f0x18_32;
        if (v16 != 0) {
            v17 = (int64_t)v16 << 2;
            v18 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v18) == (uint32_t)v15) {
                    v19 = v16;
                    goto L_b13;
                }
                v18 = v18 + 4;
                if (v17 == v18) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "ItemNb", this->f0x58_32)   == 0) {
        return 0;
    }
    v19 = a3->f0x18_32;
L_b13:
    if (this->f0x5c_32 != 0) {
        if (v19 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "InvArea",   &v20);
            v21 = a3->f0x18_32;
            if (v21 != 0) {
                v22 = (int64_t)v21 << 2;
                v23 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v23) == (uint32_t)v20) {
                        v19 = v21;
                        goto L_b14;
                    }
                    v23 = v23 + 4;
                    if (v22 == v23) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "InvArea", this->f0x5c_32)   == 0) {
            return 0;
        }
        v19 = a3->f0x18_32;
    }
L_b14:
    v24 = this->f0x80_32;
    if (v24 == 0) {
        v25 = v24;
    } else {
        if (v19 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Awards",   &v26);
            v27 = a3->f0x18_32;
            if (v27 != 0) {
                v28 = (int64_t)v27 << 2;
                v29 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v29) == (uint32_t)v26) {
                        v19 = v27;
                        v25 = v24;
                        goto L_b23;
                    }
                    v29 = v29 + 4;
                } while (v28 != v29);
            }
            v30 = this->f0x80_32;
            if (v30 == 0) {
                v19 = v27;
                v25 = v30;
                goto L_b23;
            }
            v25 = v30;
        } else {
            v25 = v24;
        }
        v31 = sub_1404e4b00(a2, ((void *)("Awards")));
        if ((uint8_t)v31 != 0) {
            if ((int32_t)v25 >= 1) {
                v32 = 24;
                for (;;) {
                    v31 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v32 << 2)));
                    if (((uint8_t)v31 & (v32 - 23 < (uint32_t)v25)) != 0) {
                        v32 = v32 + 1;
                    } else {
                        break;
                    }
                }
            }
        }
        if ((uint8_t)v31 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v19 = a3->f0x18_32;
    }
L_b23:
    if (this->f0x84_32 != 0) {
        if (v19 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ItemRecipe",   &v33);
            v34 = a3->f0x18_32;
            if (v34 != 0) {
                v35 = (int64_t)v34 << 2;
                v36 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v36) == (uint32_t)v33) {
                        v19 = v34;
                        goto L_b24;
                    }
                    v36 = v36 + 4;
                } while (v35 != v36);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "ItemRecipe", this->f0x84_32)   == 0) {
            return 0;
        }
        v19 = a3->f0x18_32;
    }
L_b24:
    v37 = ((char *)((void *)this)) + 136;
    if (*(uint128_u *)v37 != 0) {
        if (v19 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ShopName",   &v38);
            v39 = a3->f0x18_32;
            if (v39 != 0) {
                v40 = (int64_t)v39 << 2;
                v41 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v41) == (uint32_t)v38) goto L_b92;
                    v41 = v41 + 4;
                } while (v40 != v41);
            }
        }
        if ((uint8_t)sub_1404e5320(a2, ((void *)("ShopName")), ((struct s_1410c9460_3 *)(v37))) == 0) {
            return 0;
        }
        v19 = a3->f0x18_32;
    }
    if (v19 != 0) {
    L_b92:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Nav",   &v42);
        v43 = a3->f0x18_32;
        if (v43 != 0) {
            v44 = (int64_t)v43 << 2;
            v45 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v45) == (uint32_t)v42) {
                    v46 = v43;
                    goto L_b28;
                }
                v45 = v45 + 4;
                if (v44 == v45) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Nav", this->f0x98_32)   == 0) {
        return 0;
    }
    v46 = a3->f0x18_32;
L_b28:
    if (this->f0xa0_64 != 0) {
        if (v46 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MfstId",   &v47);
            v48 = a3->f0x18_32;
            if (v48 != 0) {
                v49 = (int64_t)v48 << 2;
                v50 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v50) == (uint32_t)v47) goto L_b104;
                    v50 = v50 + 4;
                } while (v49 != v50);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e5310)(a2, "MfstId", this->f0xa0_64)   == 0) {
            return 0;
        }
        v46 = a3->f0x18_32;
    }
    if (v46 != 0) {
    L_b104:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CashBal",   &v51);
        v52 = a3->f0x18_32;
        if (v52 != 0) {
            v53 = (int64_t)v52 << 2;
            v54 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v54) == (uint32_t)v51) goto L_b109;
                v54 = v54 + 4;
                if (v53 == v54) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e5310)(a2, "CashBal", this->f0xa8_64)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b109:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AccBal",   &v55);
        v56 = a3->f0x18_32;
        if (v56 != 0) {
            v57 = (int64_t)v56 << 2;
            v58 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v58) == (uint32_t)v55) goto L_b114;
                v58 = v58 + 4;
                if (v57 == v58) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e5310)(a2, "AccBal", this->f0xb0_64)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b114:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "StashBal",   &v59);
        v60 = a3->f0x18_32;
        if (v60 != 0) {
            v61 = (int64_t)v60 << 2;
            v62 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v62) == (uint32_t)v59) {
                    v63 = v60;
                    goto L_b36;
                }
                v62 = v62 + 4;
                if (v61 == v62) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e5310)(a2, "StashBal", this->f0xb8_64)   == 0) {
        return 0;
    }
    v63 = a3->f0x18_32;
L_b36:
    if (this->f0xc0_32 != 0) {
        if (v63 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ReqItem",   &v64);
            v65 = a3->f0x18_32;
            if (v65 != 0) {
                v66 = (int64_t)v65 << 2;
                v67 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v67) == (uint32_t)v64) goto L_b156;
                    v67 = v67 + 4;
                    if (v66 == v67) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "ReqItem", this->f0xc0_32)   == 0) {
            return 0;
        }
        v63 = a3->f0x18_32;
    }
    if (v63 != 0) {
    L_b156:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TxnItem",   &v68);
        v69 = a3->f0x18_32;
        if (v69 != 0) {
            v70 = (int64_t)v69 << 2;
            v71 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v71) == (uint32_t)v68) goto L_b46;
                v71 = v71 + 4;
                if (v70 == v71) break;
            }
        }
    }
    v72 = this->f0xc08_32;
    if (v72 != 0) {
        if ((uint8_t)sub_1404e4b00(a2, ((void *)("TxnItem"))) == 0) {
            return 0;
        }
        v73 = ((struct s_1404e4d30_0 *)(((char *)((void *)this)) + 200));
        v74 = v72;
        do {
            if ((uint8_t)sub_1404e33d0(a2, 0, 0) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e4d30(v73, a2, a3) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e3460(a2) == 0) {
                return 0;
            }
            v73 = ((struct s_1404e4d30_0 *)(((char *)((void *)v73)) + 144));
            v74 = v74 - 1;
        } while (v74 != 0);
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
    }
L_b46:
    if (this->f0xc0c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CharName",   &v75);
            v76 = a3->f0x18_32;
            if (v76 != 0) {
                v77 = (int64_t)v76 << 2;
                v78 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v78) == (uint32_t)v75) goto L_b49;
                    v78 = v78 + 4;
                    if (v77 == v78) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CharName", this->f0xc0c_32)   == 0) {
            return 0;
        }
    }
L_b49:
    if (this->f0xc10_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "SrcName",   &v79);
            v80 = a3->f0x18_32;
            if (v80 != 0) {
                v81 = (int64_t)v80 << 2;
                v82 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v82) == (uint32_t)v79) goto L_b50;
                    v82 = v82 + 4;
                } while (v81 != v82);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "SrcName", this->f0xc10_32)   == 0) {
            return 0;
        }
    }
L_b50:
    if (this->f0xc14_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "SrcId",   &v83);
            v84 = a3->f0x18_32;
            if (v84 != 0) {
                v85 = (int64_t)v84 << 2;
                v86 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v86) == (uint32_t)v83) goto L_b51;
                    v86 = v86 + 4;
                } while (v85 != v86);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "SrcId", this->f0xc14_32)   == 0) {
            return 0;
        }
    }
L_b51:
    v87 = ((char *)((void *)this)) + 3096;
    v88 = (v25 & 0xffffffffffffff00) | 1;
    if (*(uint128_u *)v87 == 0) {
        return v88;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TxnId2",   &v89);
        v90 = a3->f0x18_32;
        if (v90 != 0) {
            v91 = (int64_t)v90 << 2;
            v92 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v92) == (uint32_t)v89) {
                    return v88;
                }
                v92 = v92 + 4;
            } while (v91 != v92);
        }
    }
    if ((uint8_t)sub_1404e5320(a2, ((void *)("TxnId2")), ((struct s_1410c9460_3 *)(v87))) != 0) {
        return v88;
    }
    return 0;
}

int8_t sub_1404e4af0(struct s_1404e4b80_0 *a1, void *a2)
{
    uint64_t r8;

    return sub_1404e4b80(a1, a2, r8);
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
    uint64_t v1, v3, v5, v13, v14, v15, v16, v17;
    uint8_t v2, v4, v6;
    int32_t v7, v10, v11, v12;
    bool v8;
    uint32_t v9;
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
        v9 = v8 ? 0 : (uint32_t)(uint8_t)v5;
        if ((v8 & (uint8_t)v5) != 1) {
            v10 = v7;
            v6 = v9;
        } else {
            v6 = (uint8_t)sub_1404e37a0(a1, 10);
            v10 = a1->f0x4_32;
        }
        if (v10 >= 1) {
            v11 = 0;
            do {
                if ((v6 & 1) == 0) {
                    v6 = 0;
                } else {
                    v6 = (uint8_t)sub_1404e37a0(a1, 9);
                    v10 = a1->f0x4_32;
                }
                v12 = v11 + 1;
                v11 = v12;
            } while (v11 < v10);
        }
    }
    if (a2 != NULL) {
        v13 = strlen(a2);
        if (a1->f0x20_32 != 1) {
            if (v6 == 0) {
                sub_145064e60(local_428, ((void *)("%d")), a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            v15 = sub_1452d8740(a1, a2, v13);
            v16 = (__clobbered_rdx & 0xffffffffffffff00) | 61;
        } else {
            if (v6 == 0) {
                sub_145064e60(local_428, ((void *)("%d")), a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            if ((uint8_t)sub_1404e37a0(a1, 34) == 0) {
                sub_145064e60(local_428, ((void *)("%d")), a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            if ((uint8_t)sub_1452d8740(a1, a2, v13) == 0) {
                sub_145064e60(local_428, ((void *)("%d")), a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            v15 = sub_1404e37a0(a1, 34);
            v16 = (__clobbered_rdx & 0xffffffffffffff00) | 58;
        }
        if ((uint8_t)v15 == 0) {
            sub_145064e60(local_428, ((void *)("%d")), a3,   &v14);
            v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
            v4 = (uint8_t)v3 | 1;
            a1->f0x28_8 = v4;
            return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
        }
        v6 = (uint8_t)sub_1404e37a0(a1, v16);
    }
    sub_145064e60(local_428, ((void *)("%d")), a3,   &v14);
    if (v6 != 0) {
        v17 = strlen(local_428);
        v14 = sub_1452d8740(a1, local_428, v17);
        if ((uint8_t)v14 != 0) {
            return ~(uint8_t)((v14 & 0xffffffffffffff00) | a1->f0x28_8) & 1;
        }
    }
    v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
    v4 = (uint8_t)v3 | 1;
    a1->f0x28_8 = v4;
    return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
}

int32_t sub_1404e4d30(struct s_1404e4d30_0 *a1, struct s_1404e3460_0 *a2, struct s_1404e4d30_2 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v14, v16, v17, v18, v20, v21, v22, v24, v25, v26, v28,
        v29, v30, v32, v33, v34, v36, v37, v39, v41, v42, v44, v46, v47, v49, v51, v52, v53, v55, v56,
        v59, v61, v62;
    int32_t v2, v6, v10, v15, v19, v23, v27, v31, v35, v40, v45, v50, v54, v60;
    uint32_t v13, v57, v58;
    void *v38, *v43, *v48;

    if (a1->f0x0_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ItemChangeRsn",   &v1);
            v2 = a3->f0x18_32;
            if (v2 != 0) {
                v3 = (int64_t)v2 << 2;
                v4 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v4) == (uint32_t)v1) goto L_b3;
                    v4 = v4 + 4;
                    if (v3 == v4) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "ItemChangeRsn", a1->f0x0_32)   == 0) {
            return 0;
        }
    }
L_b3:
    if (a1->f0x4_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CurrItemPrnt",   &v5);
            v6 = a3->f0x18_32;
            if (v6 != 0) {
                v7 = (int64_t)v6 << 2;
                v8 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v8) == (uint32_t)v5) goto L_b6;
                    v8 = v8 + 4;
                    if (v7 == v8) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CurrItemPrnt", a1->f0x4_32)   == 0) {
            return 0;
        }
    }
L_b6:
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ItemName",   &v9);
        v10 = a3->f0x18_32;
        if (v10 != 0) {
            v11 = (int64_t)v10 << 2;
            v12 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v12) == (uint32_t)v9) {
                    v13 = v10;
                    goto L_b9;
                }
                v12 = v12 + 4;
                if (v11 == v12) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "ItemName", a1->f0x8_32)   == 0) {
        return 0;
    }
    v13 = a3->f0x18_32;
L_b9:
    if (a1->f0xc_32 != 0) {
        if (v13 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CurrItemSlot",   &v14);
            v15 = a3->f0x18_32;
            if (v15 != 0) {
                v16 = (int64_t)v15 << 2;
                v17 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v17) == (uint32_t)v14) {
                        v13 = v15;
                        goto L_b13;
                    }
                    v17 = v17 + 4;
                    if (v16 == v17) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CurrItemSlot", a1->f0xc_32)   == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
L_b13:
    if ((a1->f0x18_64 | a1->f0x10_64) != 0) {
        if (v13 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CurrQty",   &v18);
            v19 = a3->f0x18_32;
            if (v19 != 0) {
                v20 = (int64_t)v19 << 2;
                v21 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v21) == (uint32_t)v18) {
                        v13 = v19;
                        goto L_b17;
                    }
                    v21 = v21 + 4;
                    if (v20 == v21) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e5310)(a2, "CurrQty", a1->f0x10_64)   == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
L_b17:
    if ((a1->f0x18_64 | a1->f0x10_64) != 0) {
        if (v13 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "QtyDlt",   &v22);
            v23 = a3->f0x18_32;
            if (v23 != 0) {
                v24 = (int64_t)v23 << 2;
                v25 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v25) == (uint32_t)v22) {
                        v13 = v23;
                        goto L_b21;
                    }
                    v25 = v25 + 4;
                    if (v24 == v25) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e5310)(a2, "QtyDlt", a1->f0x18_64)   == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
L_b21:
    if (a1->f0x20_32 != 0) {
        if (v13 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TgtItem",   &v26);
            v27 = a3->f0x18_32;
            if (v27 != 0) {
                v28 = (int64_t)v27 << 2;
                v29 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v29) == (uint32_t)v26) {
                        v13 = v27;
                        goto L_b22;
                    }
                    v29 = v29 + 4;
                } while (v28 != v29);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "TgtItem", a1->f0x20_32)   == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
L_b22:
    if (a1->f0x24_32 != 0) {
        if (v13 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "SrcItemPrnt",   &v30);
            v31 = a3->f0x18_32;
            if (v31 != 0) {
                v32 = (int64_t)v31 << 2;
                v33 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v33) == (uint32_t)v30) {
                        v13 = v31;
                        goto L_b23;
                    }
                    v33 = v33 + 4;
                } while (v32 != v33);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "SrcItemPrnt", a1->f0x24_32)   == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
L_b23:
    if (a1->f0x28_32 != 0) {
        if (v13 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "SrcItemSlot",   &v34);
            v35 = a3->f0x18_32;
            if (v35 != 0) {
                v36 = (int64_t)v35 << 2;
                v37 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v37) == (uint32_t)v34) {
                        v13 = v35;
                        goto L_b24;
                    }
                    v37 = v37 + 4;
                } while (v36 != v37);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "SrcItemSlot", a1->f0x28_32)   == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
L_b24:
    v38 = ((char *)((void *)a1)) + 44;
    if (*(uint128_u *)v38 != 0) {
        if (v13 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ItemGuid",   &v39);
            v40 = a3->f0x18_32;
            if (v40 != 0) {
                v41 = (int64_t)v40 << 2;
                v42 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v42) == (uint32_t)v39) {
                        v13 = v40;
                        goto L_b28;
                    }
                    v42 = v42 + 4;
                } while (v41 != v42);
            }
        }
        if ((uint8_t)sub_1404e5320(a2, ((void *)("ItemGuid")), ((struct s_1410c9460_3 *)(v38))) == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
L_b28:
    v43 = ((char *)((void *)a1)) + 60;
    if (*(uint128_u *)v43 != 0) {
        if (v13 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CurrItemPrntGuid",   &v44);
            v45 = a3->f0x18_32;
            if (v45 != 0) {
                v46 = (int64_t)v45 << 2;
                v47 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v47) == (uint32_t)v44) {
                        v13 = v45;
                        goto L_b32;
                    }
                    v47 = v47 + 4;
                } while (v46 != v47);
            }
        }
        if ((uint8_t)sub_1404e5320(a2, ((void *)("CurrItemPrntGuid")), ((struct s_1410c9460_3 *)(v43))) == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
L_b32:
    v48 = ((char *)((void *)a1)) + 76;
    if (*(uint128_u *)v48 != 0) {
        if (v13 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "SrcItemPrntGuid",   &v49);
            v50 = a3->f0x18_32;
            if (v50 != 0) {
                v51 = (int64_t)v50 << 2;
                v52 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v52) == (uint32_t)v49) goto L_b106;
                    v52 = v52 + 4;
                } while (v51 != v52);
            }
        }
        if ((uint8_t)sub_1404e5320(a2, ((void *)("SrcItemPrntGuid")), ((struct s_1410c9460_3 *)(v48))) == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
    if (v13 != 0) {
    L_b106:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PriceModifiers",   &v53);
        v54 = a3->f0x18_32;
        if (v54 != 0) {
            v55 = (int64_t)v54 << 2;
            v56 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v56) == (uint32_t)v53) goto L_b35;
                v56 = v56 + 4;
                if (v55 == v56) break;
            }
        }
    }
    v57 = a1->f0x84_32;
    if (v57 != 0) {
        if ((uint8_t)sub_1459607c0(a2, ((void *)("PriceModifiers")), ((char *)((void *)a1)) + 92, v57) == 0) {
            return 0;
        }
    }
L_b35:
    v58 = (rbp & 0xffffffffffffff00) | 1;
    if (a1->f0x88_32 == 0) {
        return v58;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ItemFlg",   &v59);
        v60 = a3->f0x18_32;
        if (v60 != 0) {
            v61 = (int64_t)v60 << 2;
            v62 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v62) == (uint32_t)v59) {
                    return v58;
                }
                v62 = v62 + 4;
            } while (v61 != v62);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "ItemFlg", a1->f0x88_32)   != 0) {
        return v58;
    }
    return 0;
}
