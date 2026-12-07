#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/EvEndRsn_2.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/AxnSt.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/stats/stats_1404e5310.h"
#include "americas/src/sub_story/game/stats/stats_1404e5320.h"
#include "americas/src/sub_story/game/stats/stats_14262dd60.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/stats/stats_1459607c0.h"

int32_t class_146203ac0::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v6, v8, v9, v10, v12, v13, v15, v17, v18, v19, v21, v22, v23, v25, v26, v27,
        v29, v30, v33, v35, v36, v38, v40, v41, v42, v44, v45, v46, v48, v49, v50, v52, v53, v54, v56,
        v57, v60, v62, v63;
    int32_t v2, v7, v11, v16, v20, v24, v28, v34, v39, v43, v47, v51, v55, v61;
    uint32_t v5, v14, v31, v37, v59;
    int64_t v32;
    void *v58;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ContentId",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = (int64_t)v2 << 2;
            v4 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v4) == (uint32_t)v1) {
                    v5 = v2;
                    goto L_b4;
                }
                v4 = v4 + 4;
            } while (v3 != v4);
        }
    }
    if ((uint8_t)sub_1404e5320(a2, ((void *)("ContentId")), ((struct s_1410c9460_3 *)(((char *)((void *)this)) + 64))) == 0) {
        return 0;
    }
    v5 = a3->f0x18_32;
L_b4:
    if (this->f0x50_32 != 0) {
        if (v5 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EvVar",   &v6);
            v7 = a3->f0x18_32;
            if (v7 != 0) {
                v8 = (int64_t)v7 << 2;
                v9 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v6) goto L_b33;
                    v9 = v9 + 4;
                } while (v8 != v9);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "EvVar", this->f0x50_32)   == 0) {
            return 0;
        }
        v5 = a3->f0x18_32;
    }
    if (v5 != 0) {
    L_b33:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EvType",   &v10);
        v11 = a3->f0x18_32;
        if (v11 != 0) {
            v12 = (int64_t)v11 << 2;
            v13 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v13) == (uint32_t)v10) {
                    v14 = v11;
                    goto L_b8;
                }
                v13 = v13 + 4;
                if (v12 == v13) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "EvType", this->f0x54_32)   == 0) {
        return 0;
    }
    v14 = a3->f0x18_32;
L_b8:
    if (this->f0x58_32 != 0) {
        if (v14 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EvSubType",   &v15);
            v16 = a3->f0x18_32;
            if (v16 != 0) {
                v17 = (int64_t)v16 << 2;
                v18 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v18) == (uint32_t)v15) goto L_b45;
                    v18 = v18 + 4;
                } while (v17 != v18);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "EvSubType", this->f0x58_32)   == 0) {
            return 0;
        }
        v14 = a3->f0x18_32;
    }
    if (v14 != 0) {
    L_b45:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlaythroughId",   &v19);
        v20 = a3->f0x18_32;
        if (v20 != 0) {
            v21 = (int64_t)v20 << 2;
            v22 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v22) == (uint32_t)v19) goto L_b50;
                v22 = v22 + 4;
                if (v21 == v22) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e5310)(a2, "PlaythroughId", this->f0x60_64)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b50:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EvEndRsn",   &v23);
        v24 = a3->f0x18_32;
        if (v24 != 0) {
            v25 = (int64_t)v24 << 2;
            v26 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v26) == (uint32_t)v23) goto L_b13;
                v26 = v26 + 4;
                if (v25 == v26) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "EvEndRsn", this->f0x68_32)   == 0) {
        return 0;
    }
L_b13:
    if (this->f0x6c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EvEndRsn2",   &v27);
            v28 = a3->f0x18_32;
            if (v28 != 0) {
                v29 = (int64_t)v28 << 2;
                v30 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v30) == (uint32_t)v27) goto L_b14;
                    v30 = v30 + 4;
                } while (v29 != v30);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "EvEndRsn2", this->f0x6c_32)   == 0) {
            return 0;
        }
    }
L_b14:
    v31 = this->f0x98_32;
    if (v31 != 0) {
        if (a3->f0x18_32 == 0) {
            v32 = v31;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Awards",   &v33);
            v34 = a3->f0x18_32;
            if (v34 != 0) {
                v35 = (int64_t)v34 << 2;
                v36 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v36) == (uint32_t)v33) goto L_b15;
                    v36 = v36 + 4;
                } while (v35 != v36);
            }
            v37 = this->f0x98_32;
            if (v37 == 0) goto L_b15;
            v32 = v37;
        }
        if ((uint8_t)sub_1459607c0(a2, ((void *)("Awards")), ((char *)((void *)this)) + 112, v32) == 0) {
            return 0;
        }
    }
L_b15:
    if (this->f0x9c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Team",   &v38);
            v39 = a3->f0x18_32;
            if (v39 != 0) {
                v40 = (int64_t)v39 << 2;
                v41 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v41) == (uint32_t)v38) goto L_b16;
                    v41 = v41 + 4;
                } while (v40 != v41);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "Team", this->f0x9c_32)   == 0) {
            return 0;
        }
    }
L_b16:
    if (this->f0xa0_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Score1",   &v42);
            v43 = a3->f0x18_32;
            if (v43 != 0) {
                v44 = (int64_t)v43 << 2;
                v45 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v45) == (uint32_t)v42) goto L_b17;
                    v45 = v45 + 4;
                } while (v44 != v45);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "Score1", this->f0xa0_32)   == 0) {
            return 0;
        }
    }
L_b17:
    if (this->f0xa4_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Score2",   &v46);
            v47 = a3->f0x18_32;
            if (v47 != 0) {
                v48 = (int64_t)v47 << 2;
                v49 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v49) == (uint32_t)v46) goto L_b18;
                    v49 = v49 + 4;
                } while (v48 != v49);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "Score2", this->f0xa4_32)   == 0) {
            return 0;
        }
    }
L_b18:
    if (this->f0xa8_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Rnk",   &v50);
            v51 = a3->f0x18_32;
            if (v51 != 0) {
                v52 = (int64_t)v51 << 2;
                v53 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v53) == (uint32_t)v50) goto L_b19;
                    v53 = v53 + 4;
                } while (v52 != v53);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "Rnk", this->f0xa8_32)   == 0) {
            return 0;
        }
    }
L_b19:
    if (this->f0xac_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehName",   &v54);
            v55 = a3->f0x18_32;
            if (v55 != 0) {
                v56 = (int64_t)v55 << 2;
                v57 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v57) == (uint32_t)v54) goto L_b20;
                    v57 = v57 + 4;
                } while (v56 != v57);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VehName", this->f0xac_32)   == 0) {
            return 0;
        }
    }
L_b20:
    v58 = ((char *)((void *)this)) + 176;
    v59 = (rbp & 0xffffffffffffff00) | 1;
    if (*(uint128_t *)v58 == 0) {
        return v59;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TxnId",   &v60);
        v61 = a3->f0x18_32;
        if (v61 != 0) {
            v62 = (int64_t)v61 << 2;
            v63 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v63) == (uint32_t)v60) {
                    return v59;
                }
                v63 = v63 + 4;
            } while (v62 != v63);
        }
    }
    if ((uint8_t)sub_1404e5320(a2, ((void *)("TxnId")), ((struct s_1410c9460_3 *)(v58))) != 0) {
        return v59;
    }
    return 0;
}
