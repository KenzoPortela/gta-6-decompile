#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/VicDthBodyPart.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/stats/stats_14044f620.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/AxnSt.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/stats/stats_1404e5310.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/network/network_141a15b40.h"
#include "americas/src/sub_story/game/peds/peds_141bf01f0.h"
#include "americas/src/sub_story/game/stats/stats_141cb4190.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1bbc0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1bbf0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t class_146203eb0::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    struct class_146203eb0 *self = this;
    uint64_t v1, v3, v4, v6, v8, v9, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22, v24, v25, v26,
        v28, v29, v31, v33, v34, v35, v37, v38, v39, v41, v42, v44, v46, v47, v51, v52, v54, v55, v56,
        v58, v59, v60, v62, v63, v64, v66, v67, v69, v71, v72, v73, v76, v77, v79, v80, v81, v83, v84,
        v85, v87, v88, v89, v91, v92, v93, v95, v96, v97, v99, v100, v102, v104, v105, v106, v108, v109,
        v110, v112, v113, v114, v116, v117, v119, v121, v122, v123, v125, v126, v127, v129, v130, v131,
        v133, v134, v135, v137, v138, v139, v141, v142, v144, v146, v147;
    int32_t v2, v7, v11, v15, v19, v23, v27, v32, v36, v40, v45, v53, v57, v61, v65, v70, v78, v82, v86,
        v90, v94, v98, v103, v107, v111, v115, v120, v124, v128, v132, v136, v140, v145;
    uint32_t v5, v30, v43, v48, v49, v68, v74, v101, v118, v143;
    struct s_141d1bbf0_0 *v50;
    struct s_141d1bbf0_0 *v75;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)((struct class_146397430 *)((struct class_146397430 *)self))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "HostileType",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = (int64_t)v2 << 2;
            v4 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v4) == (uint32_t)v1) {
                    v5 = v2;
                    goto L_b4;
                }
                v4 = v4 + 4;
                if (v3 == v4) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "HostileType", self->f0x28_32)   == 0) {
        return 0;
    }
    v5 = a3->f0x18_32;
L_b4:
    if (self->f0x2c_32 != 0) {
        if (v5 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsName",   &v6);
            v7 = a3->f0x18_32;
            if (v7 != 0) {
                v8 = (int64_t)v7 << 2;
                v9 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v6) {
                        v5 = v7;
                        goto L_b8;
                    }
                    v9 = v9 + 4;
                    if (v8 == v9) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "AggrsName", self->f0x2c_32)   == 0) {
            return 0;
        }
        v5 = a3->f0x18_32;
    }
L_b8:
    local_48 = self->f0x40_64;
    if ((uint8_t)sub_141d1bbc0(&local_48) != 0) {
        if (v5 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsPl",   &v10);
            v11 = a3->f0x18_32;
            if (v11 != 0) {
                v12 = (int64_t)v11 << 2;
                v13 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v13) == (uint32_t)v10) {
                        v5 = v11;
                        goto L_b12;
                    }
                    v13 = v13 + 4;
                    if (v12 == v13) break;
                }
            }
        }
        if ((uint8_t)sub_145aa2390(a2, ((void *)("AggrsPl")), self->f0x40_64) == 0) {
            return 0;
        }
        v5 = a3->f0x18_32;
    }
L_b12:
    if (self->f0x48_32 != 0) {
        if (v5 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicName",   &v14);
            v15 = a3->f0x18_32;
            if (v15 != 0) {
                v16 = (int64_t)v15 << 2;
                v17 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v17) == (uint32_t)v14) {
                        v5 = v15;
                        goto L_b16;
                    }
                    v17 = v17 + 4;
                    if (v16 == v17) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VicName", self->f0x48_32)   == 0) {
            return 0;
        }
        v5 = a3->f0x18_32;
    }
L_b16:
    local_58 = self->f0x60_64;
    if ((uint8_t)sub_141d1bbc0(&local_58) != 0) {
        if (v5 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicPl",   &v18);
            v19 = a3->f0x18_32;
            if (v19 != 0) {
                v20 = (int64_t)v19 << 2;
                v21 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v21) == (uint32_t)v18) goto L_b141;
                    v21 = v21 + 4;
                } while (v20 != v21);
            }
        }
        if ((uint8_t)sub_145aa2390(a2, ((void *)("VicPl")), self->f0x60_64) == 0) {
            return 0;
        }
        v5 = a3->f0x18_32;
    }
    if (v5 != 0) {
    L_b141:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TgtType",   &v22);
        v23 = a3->f0x18_32;
        if (v23 != 0) {
            v24 = (int64_t)v23 << 2;
            v25 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v25) == (uint32_t)v22) goto L_b146;
                v25 = v25 + 4;
                if (v24 == v25) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "TgtType", self->f0x68_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b146:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "HostileSubType",   &v26);
        v27 = a3->f0x18_32;
        if (v27 != 0) {
            v28 = (int64_t)v27 << 2;
            v29 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v29) == (uint32_t)v26) {
                    v30 = v27;
                    goto L_b22;
                }
                v29 = v29 + 4;
                if (v28 == v29) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "HostileSubType", self->f0x6c_32)   == 0) {
        return 0;
    }
    v30 = a3->f0x18_32;
L_b22:
    if (self->f0x70_64 != 0) {
        if (v30 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsFlg",   &v31);
            v32 = a3->f0x18_32;
            if (v32 != 0) {
                v33 = (int64_t)v32 << 2;
                v34 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v34) == (uint32_t)v31) {
                        v30 = v32;
                        goto L_b26;
                    }
                    v34 = v34 + 4;
                    if (v33 == v34) break;
                }
            }
        }
        if ((uint8_t)sub_1404e32c0(a2, ((void *)("AggrsFlg")), self->f0x70_64)   == 0) {
            return 0;
        }
        v30 = a3->f0x18_32;
    }
L_b26:
    if ((int32_t)self->f0x78_32 > -1) {
        if (v30 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsLvl",   &v35);
            v36 = a3->f0x18_32;
            if (v36 != 0) {
                v37 = (int64_t)v36 << 2;
                v38 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v38) == (uint32_t)v35) {
                        v30 = v36;
                        goto L_b27;
                    }
                    v38 = v38 + 4;
                } while (v37 != v38);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "AggrsLvl", self->f0x78_32)   == 0) {
            return 0;
        }
        v30 = a3->f0x18_32;
    }
L_b27:
    if (self->f0x7c_32 != 0) {
        if (v30 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsWpn",   &v39);
            v40 = a3->f0x18_32;
            if (v40 != 0) {
                v41 = (int64_t)v40 << 2;
                v42 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v42) == (uint32_t)v39) {
                        v30 = v40;
                        goto L_b31;
                    }
                    v42 = v42 + 4;
                    if (v41 == v42) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "AggrsWpn", self->f0x7c_32)   == 0) {
            return 0;
        }
        v30 = a3->f0x18_32;
    }
L_b31:
    v43 = self->f0xb4_32;
    if (v43 != 0) {
        if (v30 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsWpnMods",   &v44);
            v45 = a3->f0x18_32;
            if (v45 != 0) {
                v46 = (int64_t)v45 << 2;
                v47 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v47) == (uint32_t)v44) {
                        v30 = v45;
                        goto L_b41;
                    }
                    v47 = v47 + 4;
                } while (v46 != v47);
            }
            v48 = self->f0xb4_32;
            if (v48 == 0) {
                v30 = v45;
                goto L_b41;
            }
            v49 = v48;
        } else {
            v49 = v43;
        }
        if ((uint8_t)sub_1404e4b00(a2, ((void *)("AggrsWpnMods"))) == 0) {
            return 0;
        }
        v50 = ((struct s_141d1bbf0_0 *)(((char *)((void *)self)) + 128));
        v51 = v49;
        do {
            if ((uint8_t)sub_1404e33d0(a2, 0, 0) == 0) {
                return 0;
            }
            if ((uint8_t)sub_141d1bbf0(v50, a2, a3) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e3460(a2) == 0) {
                return 0;
            }
            v50 = ((struct s_141d1bbf0_0 *)(((char *)((void *)v50)) + 52));
            v51 = v51 - 1;
        } while (v51 != 0);
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v30 = a3->f0x18_32;
    }
L_b41:
    if (self->f0xb8_32 != 0) {
        if (v30 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsVeh",   &v52);
            v53 = a3->f0x18_32;
            if (v53 != 0) {
                v54 = (int64_t)v53 << 2;
                v55 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v55) == (uint32_t)v52) {
                        v30 = v53;
                        goto L_b42;
                    }
                    v55 = v55 + 4;
                } while (v54 != v55);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "AggrsVeh", self->f0xb8_32)   == 0) {
            return 0;
        }
        v30 = a3->f0x18_32;
    }
L_b42:
    if (self->f0xc0_64 != 0) {
        if (v30 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicFlg",   &v56);
            v57 = a3->f0x18_32;
            if (v57 != 0) {
                v58 = (int64_t)v57 << 2;
                v59 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v59) == (uint32_t)v56) {
                        v30 = v57;
                        goto L_b46;
                    }
                    v59 = v59 + 4;
                    if (v58 == v59) break;
                }
            }
        }
        if ((uint8_t)sub_1404e32c0(a2, ((void *)("VicFlg")), self->f0xc0_64)   == 0) {
            return 0;
        }
        v30 = a3->f0x18_32;
    }
L_b46:
    if ((int32_t)self->f0xc8_32 > -1) {
        if (v30 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicLvl",   &v60);
            v61 = a3->f0x18_32;
            if (v61 != 0) {
                v62 = (int64_t)v61 << 2;
                v63 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v63) == (uint32_t)v60) {
                        v30 = v61;
                        goto L_b47;
                    }
                    v63 = v63 + 4;
                } while (v62 != v63);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "VicLvl", self->f0xc8_32)   == 0) {
            return 0;
        }
        v30 = a3->f0x18_32;
    }
L_b47:
    if (self->f0xcc_32 != 0) {
        if (v30 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicWpn",   &v64);
            v65 = a3->f0x18_32;
            if (v65 != 0) {
                v66 = (int64_t)v65 << 2;
                v67 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v67) == (uint32_t)v64) {
                        v30 = v65;
                        goto L_b51;
                    }
                    v67 = v67 + 4;
                    if (v66 == v67) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VicWpn", self->f0xcc_32)   == 0) {
            return 0;
        }
        v30 = a3->f0x18_32;
    }
L_b51:
    v68 = self->f0x104_32;
    if (v68 != 0) {
        if (v30 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicWpnMods",   &v69);
            v70 = a3->f0x18_32;
            if (v70 != 0) {
                v71 = (int64_t)v70 << 2;
                v72 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v72) == (uint32_t)v69) {
                        v30 = v70;
                        v73 = v68;
                        goto L_b52;
                    }
                    v72 = v72 + 4;
                } while (v71 != v72);
            }
            v74 = self->f0x104_32;
            if (v74 == 0) {
                v30 = v70;
                v73 = v74;
                goto L_b52;
            }
            v73 = v74;
        } else {
            v73 = v68;
        }
        if ((uint8_t)sub_1404e4b00(a2, ((void *)("VicWpnMods"))) == 0) {
            return 0;
        }
        v75 = ((struct s_141d1bbf0_0 *)(((char *)((void *)self)) + 208));
        v76 = (uint32_t)v73;
        do {
            if ((uint8_t)sub_1404e33d0(a2, 0, 0) == 0) {
                return 0;
            }
            if ((uint8_t)sub_141d1bbf0(v75, a2, a3) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e3460(a2) == 0) {
                return 0;
            }
            v75 = ((struct s_141d1bbf0_0 *)(((char *)((void *)v75)) + 52));
            v76 = v76 - 1;
        } while (v76 != 0);
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v30 = a3->f0x18_32;
    } else {
        v73 = v68;
    }
L_b52:
    if (self->f0x108_32 != 0) {
        if (v30 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicVeh",   &v77);
            v78 = a3->f0x18_32;
            if (v78 != 0) {
                v79 = (int64_t)v78 << 2;
                v80 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v80) == (uint32_t)v77) {
                        v30 = v78;
                        goto L_b53;
                    }
                    v80 = v80 + 4;
                } while (v79 != v80);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VicVeh", self->f0x108_32)   == 0) {
            return 0;
        }
        v30 = a3->f0x18_32;
    }
L_b53:
    if (self->f0x10c_32 != 0) {
        if (v30 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "HostileGroupId",   &v81);
            v82 = a3->f0x18_32;
            if (v82 != 0) {
                v83 = (int64_t)v82 << 2;
                v84 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v84) == (uint32_t)v81) goto L_b212;
                    v84 = v84 + 4;
                } while (v83 != v84);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "HostileGroupId", self->f0x10c_32)   == 0) {
            return 0;
        }
        v30 = a3->f0x18_32;
    }
    if (v30 != 0) {
    L_b212:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ConfigIntvl",   &v85);
        v86 = a3->f0x18_32;
        if (v86 != 0) {
            v87 = (int64_t)v86 << 2;
            v88 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v88) == (uint32_t)v85) goto L_b217;
                v88 = v88 + 4;
                if (v87 == v88) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "ConfigIntvl", self->f0x110_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b217:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "DmgNb",   &v89);
        v90 = a3->f0x18_32;
        if (v90 != 0) {
            v91 = (int64_t)v90 << 2;
            v92 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v92) == (uint32_t)v89) goto L_b222;
                v92 = v92 + 4;
                if (v91 == v92) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "DmgNb", self->f0x114_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b222:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "DmgAmt",   &v93);
        v94 = a3->f0x18_32;
        if (v94 != 0) {
            v95 = (int64_t)v94 << 2;
            v96 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v96) == (uint32_t)v93) goto L_b227;
                v96 = v96 + 4;
                if (v95 == v96) break;
            }
        }
    }
    if ((uint8_t)sub_141cb4190(a2, ((void *)("DmgAmt"))) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b227:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "HostileVsType",   &v97);
        v98 = a3->f0x18_32;
        if (v98 != 0) {
            v99 = (int64_t)v98 << 2;
            v100 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v100) == (uint32_t)v97) {
                    v101 = v98;
                    goto L_b63;
                }
                v100 = v100 + 4;
                if (v99 == v100) break;
            }
        }
    }
    if ((uint8_t)sub_1404e32e0(a2, ((void *)("HostileVsType")), self->f0x11c_8)   == 0) {
        return 0;
    }
    v101 = a3->f0x18_32;
L_b63:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&self->f0x120_32)) & 7) != 0) {
        if (v101 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsPos",   &v102);
            v103 = a3->f0x18_32;
            if (v103 != 0) {
                v104 = (int64_t)v103 << 2;
                v105 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v105) == (uint32_t)v102) {
                        v101 = v103;
                        goto L_b71;
                    }
                    v105 = v105 + 4;
                    if (v104 == v105) break;
                }
            }
        }
        if ((uint8_t)sub_1404e33d0(a2, ((void *)("AggrsPos")), 0) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_146778eee)), self->f0x120_32)   == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467789e4)), self->f0x124_32)   == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467783f3)), self->f0x128_32)   == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v101 = a3->f0x18_32;
    }
L_b71:
    if (self->f0x130_32 != 0) {
        if (v101 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsAmmoType",   &v106);
            v107 = a3->f0x18_32;
            if (v107 != 0) {
                v108 = (int64_t)v107 << 2;
                v109 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v109) == (uint32_t)v106) {
                        v101 = v107;
                        goto L_b75;
                    }
                    v109 = v109 + 4;
                    if (v108 == v109) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "AggrsAmmoType", self->f0x130_32)   == 0) {
            return 0;
        }
        v101 = a3->f0x18_32;
    }
L_b75:
    if ((int32_t)self->f0x134_32 >= 0) {
        if (v101 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsAmmoLeft",   &v110);
            v111 = a3->f0x18_32;
            if (v111 != 0) {
                v112 = (int64_t)v111 << 2;
                v113 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v113) == (uint32_t)v110) goto L_b247;
                    v113 = v113 + 4;
                    if (v112 == v113) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "AggrsAmmoLeft", self->f0x134_32)   == 0) {
            return 0;
        }
        v101 = a3->f0x18_32;
    }
    if (v101 != 0) {
    L_b247:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicPos",   &v114);
        v115 = a3->f0x18_32;
        if (v115 != 0) {
            v116 = (int64_t)v115 << 2;
            v117 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v117) == (uint32_t)v114) {
                    v118 = v115;
                    goto L_b86;
                }
                v117 = v117 + 4;
                if (v116 == v117) break;
            }
        }
    }
    if ((uint8_t)sub_1404e33d0(a2, ((void *)("VicPos")), 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_146778eee)), self->f0x140_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467789e4)), self->f0x144_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467783f3)), self->f0x148_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3460(a2) == 0) {
        return 0;
    }
    v118 = a3->f0x18_32;
L_b86:
    if (self->f0x150_32 != 0) {
        if (v118 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicAmmoType",   &v119);
            v120 = a3->f0x18_32;
            if (v120 != 0) {
                v121 = (int64_t)v120 << 2;
                v122 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v122) == (uint32_t)v119) {
                        v118 = v120;
                        goto L_b87;
                    }
                    v122 = v122 + 4;
                    if (v121 == v122) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VicAmmoType", self->f0x150_32)   == 0) {
            return 0;
        }
        v118 = a3->f0x18_32;
    }
L_b87:
    if ((int32_t)self->f0x154_32 > -1) {
        if (v118 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicAmmoLeft",   &v123);
            v124 = a3->f0x18_32;
            if (v124 != 0) {
                v125 = (int64_t)v124 << 2;
                v126 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v126) == (uint32_t)v123) goto L_b292;
                    v126 = v126 + 4;
                    if (v125 == v126) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "VicAmmoLeft", self->f0x154_32)   == 0) {
            return 0;
        }
        v118 = a3->f0x18_32;
    }
    if (v118 != 0) {
    L_b292:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "StHostileTs",   &v127);
        v128 = a3->f0x18_32;
        if (v128 != 0) {
            v129 = (int64_t)v128 << 2;
            v130 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v130) == (uint32_t)v127) goto L_b90;
                v130 = v130 + 4;
                if (v129 == v130) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e5310)(a2, "StHostileTs", self->f0x158_64)   == 0) {
        return 0;
    }
L_b90:
    if (self->f0x160_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicBodyPart",   &v131);
            v132 = a3->f0x18_32;
            if (v132 != 0) {
                v133 = (int64_t)v132 << 2;
                v134 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v134) == (uint32_t)v131) goto L_b93;
                    v134 = v134 + 4;
                    if (v133 == v134) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VicBodyPart", self->f0x160_32)   == 0) {
            return 0;
        }
    }
L_b93:
    if (self->f0x164_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicDthBodyPart",   &v135);
            v136 = a3->f0x18_32;
            if (v136 != 0) {
                v137 = (int64_t)v136 << 2;
                v138 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v138) == (uint32_t)v135) goto L_b96;
                    v138 = v138 + 4;
                    if (v137 == v138) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VicDthBodyPart", self->f0x164_32)   == 0) {
            return 0;
        }
    }
L_b96:
    if (self->f0x168_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicVehBodyPart",   &v139);
            v140 = a3->f0x18_32;
            if (v140 != 0) {
                v141 = (int64_t)v140 << 2;
                v142 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v142) == (uint32_t)v139) goto L_b97;
                    v142 = v142 + 4;
                } while (v141 != v142);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VicVehBodyPart", self->f0x168_32)   == 0) {
            return 0;
        }
    }
L_b97:
    v143 = (v73 & 0xffffffffffffff00) | 1;
    if (self->f0x16c_32 == 0) {
        return v143;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TgtVehBodyPart",   &v144);
        v145 = a3->f0x18_32;
        if (v145 != 0) {
            v146 = (int64_t)v145 << 2;
            v147 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v147) == (uint32_t)v144) {
                    return v143;
                }
                v147 = v147 + 4;
            } while (v146 != v147);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "TgtVehBodyPart", self->f0x16c_32)   != 0) {
        return v143;
    }
    return 0;
}

int8_t sub_145aa2390(struct s_1404e33d0_0 *a1, void *a2, uint64_t a3)
{
    return sub_145aa23a0(a1, a2, a3);
}

int8_t sub_145aa23a0(struct s_1404e33d0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_1404e33d0(a1, a2, 0) == 0) {
        return 0;
    }
    local_38 = *(uint64_u *)&g_149853bf8;
    local_28 = a3;
    if ((uint8_t)sub_1409b3160(&local_28, &local_38) != 0) {
        if ((uint8_t)sub_1404e4b80(a1, ((void *)("PlAccId")), (uint32_t)a3)   == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e4b80(a1, ((void *)("PlatId")), (uint32_t)(a3 >> 32))   == 0) {
            return 0;
        }
    }
    v1 = sub_1404e3460(a1);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    return 0;
}
