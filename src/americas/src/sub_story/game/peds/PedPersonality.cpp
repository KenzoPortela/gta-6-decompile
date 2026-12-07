#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/PedPersonality.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/stats/stats_14044f620.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/AxnSt.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t class_146203d60::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v18, v20, v21, v22, v24, v25, v28, v30,
        v31, v33, v34, v35, v37, v38, v39, v41, v42, v43, v45, v46, v47, v49, v50, v51, v53, v54, v55,
        v57, v58, v59, v61, v62, v63, v65, v66, v68, v70, v71, v72, v74, v75, v76, v78, v79, v80, v82,
        v83, v84, v86, v87, v90, v92, v93, v95, v96, v97, v99, v100, v101, v103, v104, v105, v107, v108,
        v110, v112, v113, v115, v117, v118, v120, v121, v122, v124, v125, v128, v129;
    int32_t v2, v6, v10, v14, v19, v23, v29, v36, v40, v44, v48, v52, v56, v60, v64, v69, v73, v77, v81,
        v85, v91, v98, v102, v106, v111, v116, v119, v123, v126;
    uint32_t v17, v26, v27, v32, v67, v88, v89, v94, v109, v114, v127;

    if ((uint8_t)((struct class_146397430 *)((struct class_146397430 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "InteractType",   &v1);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "InteractType", this->f0x28_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b8:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "InteractSubType",   &v5);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "InteractSubType", this->f0x2c_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b14:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "InteractStRsn",   &v9);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "InteractStRsn", this->f0x30_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b20:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "InteractEndRsn",   &v13);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "InteractEndRsn", this->f0x34_32)   == 0) {
        return 0;
    }
    v17 = a3->f0x18_32;
L_b26:
    if (this->f0x38_32 != 0) {
        if (v17 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EntType",   &v18);
            v19 = a3->f0x18_32;
            if (v19 != 0) {
                v20 = (int64_t)v19 << 2;
                v21 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v21) == (uint32_t)v18) {
                        v17 = v19;
                        goto L_b34;
                    }
                    v21 = v21 + 4;
                } while (v20 != v21);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "EntType", this->f0x38_32)   == 0) {
            return 0;
        }
        v17 = a3->f0x18_32;
    }
L_b34:
    if (this->f0x3c_32 != 0x1ffff) {
        if (v17 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "InteractGroupId",   &v22);
            v23 = a3->f0x18_32;
            if (v23 != 0) {
                v24 = (int64_t)v23 << 2;
                v25 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v25) == (uint32_t)v22) {
                        v17 = v23;
                        goto L_b42;
                    }
                    v25 = v25 + 4;
                } while (v24 != v25);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "InteractGroupId", this->f0x3c_32)   == 0) {
            return 0;
        }
        v17 = a3->f0x18_32;
    }
L_b42:
    v26 = this->f0x68_32;
    if (v26 != 0) {
        if (v17 == 0) {
            v27 = v26;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PedName",   &v28);
            v29 = a3->f0x18_32;
            if (v29 != 0) {
                v30 = (int64_t)v29 << 2;
                v31 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v31) == (uint32_t)v28) {
                        v17 = v29;
                        goto L_b56;
                    }
                    v31 = v31 + 4;
                } while (v30 != v31);
            }
            v32 = this->f0x68_32;
            if (v32 == 0) {
                v17 = v29;
                goto L_b56;
            }
            v27 = v32;
        }
        v33 = sub_1404e4b00(a2, ((void *)("PedName")));
        if ((uint8_t)v33 != 0) {
            if ((int32_t)v27 >= 1) {
                v34 = 16;
                for (;;) {
                    v33 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v34 << 2)));
                    if (((uint8_t)v33 & (v34 - 15 < v27)) != 0) {
                        v34 = v34 + 1;
                    } else {
                        break;
                    }
                }
            }
        }
        if ((uint8_t)v33 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v17 = a3->f0x18_32;
    }
L_b56:
    if (this->f0x6c_32 != 0) {
        if (v17 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PedProfile",   &v35);
            v36 = a3->f0x18_32;
            if (v36 != 0) {
                v37 = (int64_t)v36 << 2;
                v38 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v38) == (uint32_t)v35) {
                        v17 = v36;
                        goto L_b64;
                    }
                    v38 = v38 + 4;
                } while (v37 != v38);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "PedProfile", this->f0x6c_32)   == 0) {
            return 0;
        }
        v17 = a3->f0x18_32;
    }
L_b64:
    if (this->f0x70_32 != 0) {
        if (v17 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PedPersonality",   &v39);
            v40 = a3->f0x18_32;
            if (v40 != 0) {
                v41 = (int64_t)v40 << 2;
                v42 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v42) == (uint32_t)v39) {
                        v17 = v40;
                        goto L_b72;
                    }
                    v42 = v42 + 4;
                } while (v41 != v42);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "PedPersonality", this->f0x70_32)   == 0) {
            return 0;
        }
        v17 = a3->f0x18_32;
    }
L_b72:
    if (this->f0x74_32 != 0) {
        if (v17 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CurrStateName",   &v43);
            v44 = a3->f0x18_32;
            if (v44 != 0) {
                v45 = (int64_t)v44 << 2;
                v46 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v46) == (uint32_t)v43) {
                        v17 = v44;
                        goto L_b80;
                    }
                    v46 = v46 + 4;
                } while (v45 != v46);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CurrStateName", this->f0x74_32)   == 0) {
            return 0;
        }
        v17 = a3->f0x18_32;
    }
L_b80:
    if (this->f0x78_32 != 0) {
        if (v17 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "StateTrans",   &v47);
            v48 = a3->f0x18_32;
            if (v48 != 0) {
                v49 = (int64_t)v48 << 2;
                v50 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v50) == (uint32_t)v47) {
                        v17 = v48;
                        goto L_b88;
                    }
                    v50 = v50 + 4;
                } while (v49 != v50);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "StateTrans", this->f0x78_32)   == 0) {
            return 0;
        }
        v17 = a3->f0x18_32;
    }
L_b88:
    if (this->f0x7c_32 != 0) {
        if (v17 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AiBehav",   &v51);
            v52 = a3->f0x18_32;
            if (v52 != 0) {
                v53 = (int64_t)v52 << 2;
                v54 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v54) == (uint32_t)v51) {
                        v17 = 1;
                        goto L_b96;
                    }
                    v54 = v54 + 4;
                } while (v53 != v54);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "AiBehav", this->f0x7c_32)   == 0) {
            return 0;
        }
        v17 = a3->f0x18_32;
    }
L_b96:
    if (v17 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PedPos",   &v55);
        v56 = a3->f0x18_32;
        if (v56 != 0) {
            v57 = (int64_t)v56 << 2;
            v58 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v58) == (uint32_t)v55) goto L_b107;
                v58 = v58 + 4;
            } while (v57 != v58);
        }
    }
    if ((uint8_t)sub_1404e33d0(a2, ((void *)("PedPos")), 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_146778eee)), this->f0x80_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467789e4)), this->f0x84_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467783f3)), this->f0x88_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3460(a2) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b107:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlPos",   &v59);
        v60 = a3->f0x18_32;
        if (v60 != 0) {
            v61 = (int64_t)v60 << 2;
            v62 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v62) == (uint32_t)v59) goto L_b117;
                v62 = v62 + 4;
            } while (v61 != v62);
        }
    }
    if ((uint8_t)sub_1404e33d0(a2, ((void *)("PlPos")), 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_146778eee)), this->f0x90_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467789e4)), this->f0x94_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467783f3)), this->f0x98_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3460(a2) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b117:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "InteractFlg",   &v63);
        v64 = a3->f0x18_32;
        if (v64 != 0) {
            v65 = (int64_t)v64 << 2;
            v66 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v66) == (uint32_t)v63) {
                    v67 = v64;
                    goto L_b123;
                }
                v66 = v66 + 4;
            } while (v65 != v66);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "InteractFlg", this->f0xa0_32)   == 0) {
        return 0;
    }
    v67 = a3->f0x18_32;
L_b123:
    if (this->f0xa4_32 != 0) {
        if (v67 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PedFlg",   &v68);
            v69 = a3->f0x18_32;
            if (v69 != 0) {
                v70 = (int64_t)v69 << 2;
                v71 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v71) == (uint32_t)v68) {
                        v67 = v69;
                        goto L_b131;
                    }
                    v71 = v71 + 4;
                } while (v70 != v71);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "PedFlg", this->f0xa4_32)   == 0) {
            return 0;
        }
        v67 = a3->f0x18_32;
    }
L_b131:
    if (this->f0xa8_32 != 0) {
        if (v67 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlFlg",   &v72);
            v73 = a3->f0x18_32;
            if (v73 != 0) {
                v74 = (int64_t)v73 << 2;
                v75 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v75) == (uint32_t)v72) {
                        v67 = v73;
                        goto L_b139;
                    }
                    v75 = v75 + 4;
                } while (v74 != v75);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "PlFlg", this->f0xa8_32)   == 0) {
            return 0;
        }
        v67 = a3->f0x18_32;
    }
L_b139:
    if (this->f0xac_32 != 0) {
        if (v67 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PedVehName",   &v76);
            v77 = a3->f0x18_32;
            if (v77 != 0) {
                v78 = (int64_t)v77 << 2;
                v79 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v79) == (uint32_t)v76) {
                        v67 = v77;
                        goto L_b147;
                    }
                    v79 = v79 + 4;
                } while (v78 != v79);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "PedVehName", this->f0xac_32)   == 0) {
            return 0;
        }
        v67 = a3->f0x18_32;
    }
L_b147:
    if (this->f0xb0_32 != 0) {
        if (v67 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehName",   &v80);
            v81 = a3->f0x18_32;
            if (v81 != 0) {
                v82 = (int64_t)v81 << 2;
                v83 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v83) == (uint32_t)v80) {
                        v67 = v81;
                        goto L_b155;
                    }
                    v83 = v83 + 4;
                } while (v82 != v83);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VehName", this->f0xb0_32)   == 0) {
            return 0;
        }
        v67 = a3->f0x18_32;
    }
L_b155:
    if (this->f0xb4_32 != 0) {
        if (v67 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EntVoice",   &v84);
            v85 = a3->f0x18_32;
            if (v85 != 0) {
                v86 = (int64_t)v85 << 2;
                v87 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v87) == (uint32_t)v84) {
                        v67 = v85;
                        goto L_b163;
                    }
                    v87 = v87 + 4;
                } while (v86 != v87);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "EntVoice", this->f0xb4_32)   == 0) {
            return 0;
        }
        v67 = a3->f0x18_32;
    }
L_b163:
    v88 = this->f0xe0_32;
    if (v88 != 0) {
        if (v67 == 0) {
            v89 = v88;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "IloOptn",   &v90);
            v91 = a3->f0x18_32;
            if (v91 != 0) {
                v92 = (int64_t)v91 << 2;
                v93 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v93) == (uint32_t)v90) {
                        v67 = v91;
                        goto L_b177;
                    }
                    v93 = v93 + 4;
                } while (v92 != v93);
            }
            v94 = this->f0xe0_32;
            if (v94 == 0) {
                v67 = v91;
                goto L_b177;
            }
            v89 = v94;
        }
        v95 = sub_1404e4b00(a2, ((void *)("IloOptn")));
        if ((uint8_t)v95 != 0) {
            if ((int32_t)v89 >= 1) {
                v96 = 46;
                for (;;) {
                    v95 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v96 << 2)));
                    if (((uint8_t)v95 & (v96 - 45 < v89)) != 0) {
                        v96 = v96 + 1;
                    } else {
                        break;
                    }
                }
            }
        }
        if ((uint8_t)v95 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v67 = a3->f0x18_32;
    }
L_b177:
    if (this->f0xe4_32 != 0) {
        if (v67 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "DlgName",   &v97);
            v98 = a3->f0x18_32;
            if (v98 != 0) {
                v99 = (int64_t)v98 << 2;
                v100 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v100) == (uint32_t)v97) {
                        v67 = 1;
                        goto L_b185;
                    }
                    v100 = v100 + 4;
                } while (v99 != v100);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "DlgName", this->f0xe4_32)   == 0) {
            return 0;
        }
        v67 = a3->f0x18_32;
    }
L_b185:
    if (v67 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ReqDlgName",   &v101);
        v102 = a3->f0x18_32;
        if (v102 != 0) {
            v103 = (int64_t)v102 << 2;
            v104 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v104) == (uint32_t)v101) goto L_b192;
                v104 = v104 + 4;
            } while (v103 != v104);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "ReqDlgName", this->f0xe8_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b192:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ResDlgName",   &v105);
        v106 = a3->f0x18_32;
        if (v106 != 0) {
            v107 = (int64_t)v106 << 2;
            v108 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v108) == (uint32_t)v105) {
                    v109 = v106;
                    goto L_b198;
                }
                v108 = v108 + 4;
            } while (v107 != v108);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "ResDlgName", this->f0xec_32)   == 0) {
        return 0;
    }
    v109 = a3->f0x18_32;
L_b198:
    if (this->f0xf0_32 != 0) {
        if (v109 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ConvoId",   &v110);
            v111 = a3->f0x18_32;
            if (v111 != 0) {
                v112 = (int64_t)v111 << 2;
                v113 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v113) == (uint32_t)v110) {
                        v109 = 1;
                        goto L_b206;
                    }
                    v113 = v113 + 4;
                } while (v112 != v113);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "ConvoId", this->f0xf0_32)   == 0) {
            return 0;
        }
        v109 = a3->f0x18_32;
    }
L_b206:
    if (v109 == 0) {
        v114 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PedFaceAnims",   &v115);
        v116 = a3->f0x18_32;
        if (v116 == 0) {
            v114 = 0;
        } else {
            v117 = (int64_t)v116 << 2;
            v118 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v118) == (uint32_t)v115) goto L_b222;
                v118 = v118 + 4;
                if (v117 == v118) {
                    v114 = v116;
                    break;
                }
            }
        }
    }
    v119 = this->f0x11c_32;
    if (v119 != 0) {
        v120 = sub_1404e4b00(a2, ((void *)("PedFaceAnims")));
        if (v119 >= 1 && (uint8_t)v120 != 0) {
            v121 = 61;
            for (;;) {
                v120 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v121 << 2)));
                if (((uint8_t)v120 & (v121 - 60 < (uint32_t)v119)) != 0) {
                    v121 = v121 + 1;
                } else {
                    break;
                }
            }
        }
        if ((uint8_t)v120 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v114 = a3->f0x18_32;
    }
    if (v114 != 0) {
    L_b222:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlFaceAnims",   &v122);
        v123 = a3->f0x18_32;
        if (v123 != 0) {
            v124 = (int64_t)v123 << 2;
            v125 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v125) == (uint32_t)v122) {
                    return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                }
                v125 = v125 + 4;
            } while (v124 != v125);
        }
    }
    v126 = this->f0x148_32;
    v127 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if (v126 == 0) {
        return v127;
    }
    v128 = sub_1404e4b00(a2, ((void *)("PlFaceAnims")));
    if (v126 >= 1 && (uint8_t)v128 != 0) {
        v129 = 72;
        for (;;) {
            v128 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v129 << 2)));
            if (((uint8_t)v128 & (v129 - 71 < (uint32_t)v126)) != 0) {
                v129 = v129 + 1;
            } else {
                break;
            }
        }
    }
    if ((uint8_t)v128 != 0) {
        if ((uint8_t)sub_1404e3460(a2) != 0) {
            return v127;
        }
    }
    return 0;
}
