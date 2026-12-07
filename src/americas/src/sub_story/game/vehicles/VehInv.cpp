#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/VehInv.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/stats/stats_14044f620.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/AxnSt.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f91c70.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/stats/stats_1459607c0.h"

int32_t class_146203c10::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    struct class_146203c10 *self = this;
    uint64_t v1, v3, v4, v6, v8, v9, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22, v24, v25, v27,
        v29, v30, v31, v33, v34, v35, v37, v38, v39, v41, v42, v43, v45, v46, v49, v51, v52, v54, v56,
        v57, v58, v61, v62, v63, v65, v66, v67, v69, v70, v71, v73, v74, v75, v77, v78, v79, v81, v82,
        v84, v86, v87;
    int32_t v2, v7, v11, v15, v19, v23, v28, v32, v36, v40, v44, v50, v55, v60, v64, v68, v72, v76, v80,
        v85;
    uint32_t v5, v26, v47, v53, v59, v83;
    int64_t v48;

    if ((uint8_t)((struct class_146397430 *)((struct class_146397430 *)self))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MoveType",   &v1);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "MoveType", self->f0x28_32)   == 0) {
        return 0;
    }
    v5 = a3->f0x18_32;
L_b4:
    if (self->f0x2c_32 != 0) {
        if (v5 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MoveSubType",   &v6);
            v7 = a3->f0x18_32;
            if (v7 != 0) {
                v8 = (int64_t)v7 << 2;
                v9 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v6) {
                        v5 = v7;
                        goto L_b5;
                    }
                    v9 = v9 + 4;
                } while (v8 != v9);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "MoveSubType", self->f0x2c_32)   == 0) {
            return 0;
        }
        v5 = a3->f0x18_32;
    }
L_b5:
    if (self->f0x30_32 != 0) {
        if (v5 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MoveId",   &v10);
            v11 = a3->f0x18_32;
            if (v11 != 0) {
                v12 = (int64_t)v11 << 2;
                v13 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v13) == (uint32_t)v10) {
                        v5 = 1;
                        goto L_b6;
                    }
                    v13 = v13 + 4;
                } while (v12 != v13);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "MoveId", self->f0x30_32)   == 0) {
            return 0;
        }
        v5 = a3->f0x18_32;
    }
L_b6:
    if (v5 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MoveEndRsn",   &v14);
        v15 = a3->f0x18_32;
        if (v15 != 0) {
            v16 = (int64_t)v15 << 2;
            v17 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v17) == (uint32_t)v14) goto L_b72;
                v17 = v17 + 4;
                if (v16 == v17) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "MoveEndRsn", self->f0x34_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b72:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlStPos",   &v18);
        v19 = a3->f0x18_32;
        if (v19 != 0) {
            v20 = (int64_t)v19 << 2;
            v21 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v21) == (uint32_t)v18) goto L_b77;
                v21 = v21 + 4;
                if (v20 == v21) break;
            }
        }
    }
    if ((uint8_t)sub_1404e33d0(a2, ((void *)("PlStPos")), 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_146778eee)), self->f0x40_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467789e4)), self->f0x44_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467783f3)), self->f0x48_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3460(a2) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b77:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlEndPos",   &v22);
        v23 = a3->f0x18_32;
        if (v23 != 0) {
            v24 = (int64_t)v23 << 2;
            v25 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v25) == (uint32_t)v22) {
                    v26 = v23;
                    goto L_b21;
                }
                v25 = v25 + 4;
                if (v24 == v25) break;
            }
        }
    }
    if ((uint8_t)sub_1404e33d0(a2, ((void *)("PlEndPos")), 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_146778eee)), self->f0x50_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467789e4)), self->f0x54_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467783f3)), self->f0x58_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3460(a2) == 0) {
        return 0;
    }
    v26 = a3->f0x18_32;
L_b21:
    if (self->f0x60_32 != 0) {
        if (v26 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "GenFlg",   &v27);
            v28 = a3->f0x18_32;
            if (v28 != 0) {
                v29 = (int64_t)v28 << 2;
                v30 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v30) == (uint32_t)v27) {
                        v26 = v28;
                        goto L_b22;
                    }
                    v30 = v30 + 4;
                    if (v29 == v30) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "GenFlg", self->f0x60_32)   == 0) {
            return 0;
        }
        v26 = a3->f0x18_32;
    }
L_b22:
    if (self->f0x64_32 != 0) {
        if (v26 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "FootFlg",   &v31);
            v32 = a3->f0x18_32;
            if (v32 != 0) {
                v33 = (int64_t)v32 << 2;
                v34 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v34) == (uint32_t)v31) {
                        v26 = v32;
                        goto L_b23;
                    }
                    v34 = v34 + 4;
                } while (v33 != v34);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "FootFlg", self->f0x64_32)   == 0) {
            return 0;
        }
        v26 = a3->f0x18_32;
    }
L_b23:
    if (self->f0x68_32 != 0) {
        if (v26 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehFlg",   &v35);
            v36 = a3->f0x18_32;
            if (v36 != 0) {
                v37 = (int64_t)v36 << 2;
                v38 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v38) == (uint32_t)v35) {
                        v26 = v36;
                        goto L_b24;
                    }
                    v38 = v38 + 4;
                } while (v37 != v38);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VehFlg", self->f0x68_32)   == 0) {
            return 0;
        }
        v26 = a3->f0x18_32;
    }
L_b24:
    if (self->f0x6c_32 != 0) {
        if (v26 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "FastTrvlFlg",   &v39);
            v40 = a3->f0x18_32;
            if (v40 != 0) {
                v41 = (int64_t)v40 << 2;
                v42 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v42) == (uint32_t)v39) {
                        v26 = v40;
                        goto L_b25;
                    }
                    v42 = v42 + 4;
                } while (v41 != v42);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "FastTrvlFlg", self->f0x6c_32)   == 0) {
            return 0;
        }
        v26 = a3->f0x18_32;
    }
L_b25:
    if (self->f0x70_32 != 0) {
        if (v26 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "IdleFlg",   &v43);
            v44 = a3->f0x18_32;
            if (v44 != 0) {
                v45 = (int64_t)v44 << 2;
                v46 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v46) == (uint32_t)v43) {
                        v26 = v44;
                        goto L_b26;
                    }
                    v46 = v46 + 4;
                } while (v45 != v46);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "IdleFlg", self->f0x70_32)   == 0) {
            return 0;
        }
        v26 = a3->f0x18_32;
    }
L_b26:
    v47 = self->f0x1b4_32;
    if (v47 != 0) {
        if (v26 == 0) {
            v48 = v47;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehInv",   &v49);
            v50 = a3->f0x18_32;
            if (v50 != 0) {
                v51 = (int64_t)v50 << 2;
                v52 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v52) == (uint32_t)v49) {
                        v26 = 1;
                        goto L_b27;
                    }
                    v52 = v52 + 4;
                } while (v51 != v52);
            }
            v53 = self->f0x1b4_32;
            if (v53 == 0) {
                v26 = v50;
                goto L_b27;
            }
            v48 = v53;
        }
        if ((uint8_t)sub_1459607c0(a2, ((void *)("VehInv")), ((char *)((void *)self)) + 116, v48) == 0) {
            return 0;
        }
        v26 = a3->f0x18_32;
    }
L_b27:
    if (v26 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Terrain",   &v54);
        v55 = a3->f0x18_32;
        if (v55 == 0) {
            v56 = 0;
        } else {
            v57 = (int64_t)v55 << 2;
            v58 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v58) == (uint32_t)v54) {
                    v59 = v55;
                    v56 = 0;
                    goto L_b36;
                }
                v58 = v58 + 4;
                if (v57 == v58) {
                    v56 = (uint32_t)v55;
                    break;
                }
            }
        }
    } else {
        v56 = 0;
    }
    v60 = self->f0x1d8_32;
    if (v60 == 0) {
        v59 = v56;
    } else {
        v61 = sub_1404e4b00(a2, ((void *)("Terrain")));
        if (v60 >= 1 && (uint8_t)v61 != 0) {
            v62 = 110;
            for (;;) {
                v61 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)self)) + (v62 << 2)));
                if (((uint8_t)v61 & (v62 - 109 < (uint32_t)v60)) != 0) {
                    v62 = v62 + 1;
                } else {
                    break;
                }
            }
        }
        if ((uint8_t)v61 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v59 = a3->f0x18_32;
    }
L_b36:
    if (self->f0x1dc_32 != 0) {
        if (v59 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehName",   &v63);
            v64 = a3->f0x18_32;
            if (v64 != 0) {
                v65 = (int64_t)v64 << 2;
                v66 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v66) == (uint32_t)v63) {
                        v59 = v64;
                        goto L_b37;
                    }
                    v66 = v66 + 4;
                } while (v65 != v66);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VehName", self->f0x1dc_32)   == 0) {
            return 0;
        }
        v59 = a3->f0x18_32;
    }
L_b37:
    if (self->f0x1e0_32 != 0) {
        if (v59 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Dest",   &v67);
            v68 = a3->f0x18_32;
            if (v68 != 0) {
                v69 = (int64_t)v68 << 2;
                v70 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v70) == (uint32_t)v67) {
                        v59 = v68;
                        goto L_b38;
                    }
                    v70 = v70 + 4;
                } while (v69 != v70);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Dest", self->f0x1e0_32)   == 0) {
            return 0;
        }
        v59 = a3->f0x18_32;
    }
L_b38:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&self->f0x1f0_32)) & 7) != 0) {
        if (v59 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "DestPos",   &v71);
            v72 = a3->f0x18_32;
            if (v72 != 0) {
                v73 = (int64_t)v72 << 2;
                v74 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v74) == (uint32_t)v71) {
                        v59 = 1;
                        goto L_b39;
                    }
                    v74 = v74 + 4;
                } while (v73 != v74);
            }
        }
        if ((uint8_t)sub_1404e33d0(a2, ((void *)("DestPos")), 0) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_146778eee)), self->f0x1f0_32)   == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467789e4)), self->f0x1f4_32)   == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467783f3)), self->f0x1f8_32)   == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v59 = a3->f0x18_32;
    }
L_b39:
    if (v59 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Dist",   &v75);
        v76 = a3->f0x18_32;
        if (v76 != 0) {
            v77 = (int64_t)v76 << 2;
            v78 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v78) == (uint32_t)v75) goto L_b160;
                v78 = v78 + 4;
                if (v77 == v78) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "Dist", self->f0x200_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b160:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MoveDur",   &v79);
        v80 = a3->f0x18_32;
        if (v80 != 0) {
            v81 = (int64_t)v80 << 2;
            v82 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v82) == (uint32_t)v79) goto L_b43;
                v82 = v82 + 4;
                if (v81 == v82) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "MoveDur", self->f0x204_32)   == 0) {
        return 0;
    }
L_b43:
    v83 = (v56 & 0xffffffffffffff00) | 1;
    if (self->f0x208_32 == 0) {
        return v83;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "JrnyId",   &v84);
        v85 = a3->f0x18_32;
        if (v85 != 0) {
            v86 = (int64_t)v85 << 2;
            v87 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v87) == (uint32_t)v84) {
                    return v83;
                }
                v87 = v87 + 4;
            } while (v86 != v87);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "JrnyId", self->f0x208_32)   != 0) {
        return v83;
    }
    return 0;
}
