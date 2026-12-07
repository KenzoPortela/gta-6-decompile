#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/CrimeTgt.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/AxnSt.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t sub_142634990(struct s_142634990_0 *a1, struct s_1404e39e0_0 *a2, struct s_142634990_2 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v14, v16, v17;
    int32_t v2, v6, v10, v15;
    uint32_t v13;

    if (a1->f0x0_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlHeatFac",   &v1);
            v2 = a3->f0x18_32;
            if (v2 != 0) {
                v3 = (int64_t)v2 << 2;
                v4 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v4) == (uint32_t)v1) goto L_b7;
                    v4 = v4 + 4;
                } while (v3 != v4);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "PlHeatFac", a1->f0x0_32)   == 0) {
            return 0;
        }
    }
L_b7:
    if (a1->f0x4_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlHeatLvl",   &v5);
            v6 = a3->f0x18_32;
            if (v6 != 0) {
                v7 = (int64_t)v6 << 2;
                v8 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v8) == (uint32_t)v5) goto L_b14;
                    v8 = v8 + 4;
                } while (v7 != v8);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "PlHeatLvl", a1->f0x4_32)   == 0) {
            return 0;
        }
    }
L_b14:
    if (a1->f0x8_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehHeatFac",   &v9);
            v10 = a3->f0x18_32;
            if (v10 != 0) {
                v11 = (int64_t)v10 << 2;
                v12 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v12) == (uint32_t)v9) goto L_b21;
                    v12 = v12 + 4;
                } while (v11 != v12);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VehHeatFac", a1->f0x8_32)   == 0) {
            return 0;
        }
    }
L_b21:
    v13 = (rbp & 0xffffffffffffff00) | 1;
    if (a1->f0xc_32 == 0) {
        return v13;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehHeatLvl",   &v14);
        v15 = a3->f0x18_32;
        if (v15 != 0) {
            v16 = (int64_t)v15 << 2;
            v17 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v17) == (uint32_t)v14) {
                    return v13;
                }
                v17 = v17 + 4;
            } while (v16 != v17);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "VehHeatLvl", a1->f0xc_32)   != 0) {
        return v13;
    }
    return 0;
}

int32_t class_146203dd0::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v20, v22, v23, v25, v26, v27, v29, v30,
        v31, v33, v34, v36, v37, v38, v40, v41, v42, v44, v45, v46, v48, v49, v50, v52, v53, v55, v56,
        v58, v59, v62, v63, v65, v66, v67, v69, v70, v72, v74, v75;
    int32_t v2, v6, v10, v14, v21, v28, v32, v35, v39, v43, v47, v51, v57, v64, v68, v73;
    uint32_t v17, v18, v19, v24, v54, v60, v71;
    struct s_142634990_0 *v61;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CrimeStg",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = (int64_t)v2 << 2;
            v4 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v4) == (uint32_t)v1) goto L_b8;
                v4 = v4 + 4;
            } while (v3 != v4);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CrimeStg", this->f0x40_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b8:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CrimeCurr",   &v5);
        v6 = a3->f0x18_32;
        if (v6 != 0) {
            v7 = (int64_t)v6 << 2;
            v8 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v8) == (uint32_t)v5) goto L_b14;
                v8 = v8 + 4;
            } while (v7 != v8);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CrimeCurr", this->f0x44_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b14:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CrimeStgEndRsn",   &v9);
        v10 = a3->f0x18_32;
        if (v10 != 0) {
            v11 = (int64_t)v10 << 2;
            v12 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v12) == (uint32_t)v9) goto L_b20;
                v12 = v12 + 4;
            } while (v11 != v12);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CrimeStgEndRsn", this->f0x48_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b20:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CrimeChainId",   &v13);
        v14 = a3->f0x18_32;
        if (v14 != 0) {
            v15 = (int64_t)v14 << 2;
            v16 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v16) == (uint32_t)v13) {
                    v17 = v14;
                    goto L_b26;
                }
                v16 = v16 + 4;
            } while (v15 != v16);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "CrimeChainId", this->f0x4c_32)   == 0) {
        return 0;
    }
    v17 = a3->f0x18_32;
L_b26:
    v18 = this->f0x78_32;
    if (v18 != 0) {
        if (v17 == 0) {
            v19 = v18;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CrimeRep",   &v20);
            v21 = a3->f0x18_32;
            if (v21 != 0) {
                v22 = (int64_t)v21 << 2;
                v23 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v23) == (uint32_t)v20) {
                        v17 = v21;
                        goto L_b40;
                    }
                    v23 = v23 + 4;
                } while (v22 != v23);
            }
            v24 = this->f0x78_32;
            if (v24 == 0) {
                v17 = v21;
                goto L_b40;
            }
            v19 = v24;
        }
        v25 = sub_1404e4b00(a2, ((void *)("CrimeRep")));
        if ((uint8_t)v25 != 0) {
            if ((int32_t)v19 >= 1) {
                v26 = 20;
                for (;;) {
                    v25 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v26 << 2)));
                    if (((uint8_t)v25 & (v26 - 19 < v19)) != 0) {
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
        v17 = a3->f0x18_32;
    }
L_b40:
    if (this->f0x7c_32 != 0) {
        if (v17 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicName",   &v27);
            v28 = a3->f0x18_32;
            if (v28 != 0) {
                v29 = (int64_t)v28 << 2;
                v30 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v30) == (uint32_t)v27) goto L_b49;
                    v30 = v30 + 4;
                } while (v29 != v30);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VicName", this->f0x7c_32)   == 0) {
            return 0;
        }
        v17 = a3->f0x18_32;
    }
    if (v17 != 0) {
    L_b49:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CrimeTgt",   &v31);
        v32 = a3->f0x18_32;
        if (v32 != 0) {
            v33 = (int64_t)v32 << 2;
            v34 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v34) == (uint32_t)v31) goto L_b60;
                v34 = v34 + 4;
            } while (v33 != v34);
        }
    }
    v35 = this->f0xd0_32;
    if (v35 != 0) {
        v36 = sub_1404e4b00(a2, ((void *)("CrimeTgt")));
        if (((v35 < 1) | ((uint8_t)v36 ^ 1)) == 0) {
            v37 = 16;
            for (;;) {
                v36 = sub_1404e32c0(a2, 0, *(uint64_u *)(((char *)((void *)this)) + (v37 << 3)));
                if ((uint8_t)v36 == 0) break;
                if (v37 - 15 < (uint32_t)v35) {
                    v37 = v37 + 1;
                } else {
                    break;
                }
            }
        }
        if ((uint8_t)v36 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
    }
L_b60:
    if (this->f0xd4_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehName",   &v38);
            v39 = a3->f0x18_32;
            if (v39 != 0) {
                v40 = (int64_t)v39 << 2;
                v41 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v41) == (uint32_t)v38) goto L_b67;
                    v41 = v41 + 4;
                } while (v40 != v41);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VehName", this->f0xd4_32)   == 0) {
            return 0;
        }
    }
L_b67:
    if (this->f0xd8_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EvasionFailNb",   &v42);
            v43 = a3->f0x18_32;
            if (v43 != 0) {
                v44 = (int64_t)v43 << 2;
                v45 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v45) == (uint32_t)v42) goto L_b74;
                    v45 = v45 + 4;
                } while (v44 != v45);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "EvasionFailNb", this->f0xd8_32)   == 0) {
            return 0;
        }
    }
L_b74:
    if (this->f0xdc_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EvasionDur",   &v46);
            v47 = a3->f0x18_32;
            if (v47 != 0) {
                v48 = (int64_t)v47 << 2;
                v49 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v49) == (uint32_t)v46) goto L_b81;
                    v49 = v49 + 4;
                } while (v48 != v49);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "EvasionDur", this->f0xdc_32)   == 0) {
            return 0;
        }
    }
L_b81:
    if (this->f0xe0_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "WntdLvl",   &v50);
            v51 = a3->f0x18_32;
            if (v51 != 0) {
                v52 = (int64_t)v51 << 2;
                v53 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v53) == (uint32_t)v50) goto L_b88;
                    v53 = v53 + 4;
                } while (v52 != v53);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "WntdLvl", this->f0xe0_32)   == 0) {
            return 0;
        }
    }
L_b88:
    v54 = this->f0x224_32;
    if (v54 == 0) {
        v55 = v54;
    } else {
        if (a3->f0x18_32 == 0) {
            v55 = v54;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Heat",   &v56);
            v57 = a3->f0x18_32;
            if (v57 != 0) {
                v58 = (int64_t)v57 << 2;
                v59 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v59) == (uint32_t)v56) {
                        v55 = v54;
                        goto L_b102;
                    }
                    v59 = v59 + 4;
                } while (v58 != v59);
            }
            v60 = this->f0x224_32;
            if (v60 == 0) {
                v55 = v60;
                goto L_b102;
            }
            v55 = v60;
        }
        if ((uint8_t)sub_1404e4b00(a2, ((void *)("Heat"))) == 0) {
            return 0;
        }
        v61 = ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 228));
        v62 = (uint32_t)v55;
        do {
            if ((uint8_t)sub_1404e33d0(a2, 0, 0) == 0) {
                return 0;
            }
            if ((uint8_t)sub_142634990(v61, a2, a3) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e3460(a2) == 0) {
                return 0;
            }
            v61 = ((struct s_14007c4d0_32 *)(((char *)((void *)v61)) + 16));
            v62 = v62 - 1;
        } while (v62 != 0);
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
    }
L_b102:
    if (this->f0x228_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsFlg",   &v63);
            v64 = a3->f0x18_32;
            if (v64 != 0) {
                v65 = (int64_t)v64 << 2;
                v66 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v66) == (uint32_t)v63) goto L_b109;
                    v66 = v66 + 4;
                } while (v65 != v66);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "AggrsFlg", this->f0x228_32)   == 0) {
            return 0;
        }
    }
L_b109:
    if (this->f0x22c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicFlg",   &v67);
            v68 = a3->f0x18_32;
            if (v68 != 0) {
                v69 = (int64_t)v68 << 2;
                v70 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v70) == (uint32_t)v67) goto L_b116;
                    v70 = v70 + 4;
                } while (v69 != v70);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VicFlg", this->f0x22c_32)   == 0) {
            return 0;
        }
    }
L_b116:
    v71 = (v55 & 0xffffffffffffff00) | 1;
    if (this->f0x230_32 == 0) {
        return v71;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CopFlg",   &v72);
        v73 = a3->f0x18_32;
        if (v73 != 0) {
            v74 = (int64_t)v73 << 2;
            v75 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v75) == (uint32_t)v72) {
                    return v71;
                }
                v75 = v75 + 4;
            } while (v74 != v75);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CopFlg", this->f0x230_32)   != 0) {
        return v71;
    }
    return 0;
}
