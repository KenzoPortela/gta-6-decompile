#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/FocusDur.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/AxnSt.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/stats_1404e5310.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t class_1462040b0::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v6, v8, v9, v10, v12, v13, v15, v17, v18, v19, v21, v22, v23, v25, v26, v27,
        v29, v30, v31, v33, v34, v35, v37, v38, v40, v42, v43;
    int32_t v2, v7, v11, v16, v20, v24, v28, v32, v36, v41;
    uint32_t v5, v14, v39;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiType",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = (int64_t)v2 << 2;
            v4 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v4) == (uint32_t)v1) {
                    v5 = v2;
                    goto L_b8;
                }
                v4 = v4 + 4;
            } while (v3 != v4);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "UiType", this->f0x40_32)   == 0) {
        return 0;
    }
    v5 = a3->f0x18_32;
L_b8:
    if (this->f0x44_32 != 0) {
        if (v5 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiSubType",   &v6);
            v7 = a3->f0x18_32;
            if (v7 != 0) {
                v8 = (int64_t)v7 << 2;
                v9 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v6) goto L_b17;
                    v9 = v9 + 4;
                } while (v8 != v9);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "UiSubType", this->f0x44_32)   == 0) {
            return 0;
        }
        v5 = a3->f0x18_32;
    }
    if (v5 != 0) {
    L_b17:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiObjName",   &v10);
        v11 = a3->f0x18_32;
        if (v11 != 0) {
            v12 = (int64_t)v11 << 2;
            v13 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v13) == (uint32_t)v10) {
                    v14 = v11;
                    goto L_b23;
                }
                v13 = v13 + 4;
            } while (v12 != v13);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "UiObjName", this->f0x48_32)   == 0) {
        return 0;
    }
    v14 = a3->f0x18_32;
L_b23:
    if (this->f0x4c_32 != 0) {
        if (v14 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiObjTxtName",   &v15);
            v16 = a3->f0x18_32;
            if (v16 != 0) {
                v17 = (int64_t)v16 << 2;
                v18 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v18) == (uint32_t)v15) {
                        v14 = v16;
                        goto L_b31;
                    }
                    v18 = v18 + 4;
                } while (v17 != v18);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "UiObjTxtName", this->f0x4c_32)   == 0) {
            return 0;
        }
        v14 = a3->f0x18_32;
    }
L_b31:
    if (this->f0x50_32 != 0) {
        if (v14 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiGenFlg",   &v19);
            v20 = a3->f0x18_32;
            if (v20 != 0) {
                v21 = (int64_t)v20 << 2;
                v22 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v22) == (uint32_t)v19) goto L_b40;
                    v22 = v22 + 4;
                } while (v21 != v22);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "UiGenFlg", this->f0x50_32)   == 0) {
            return 0;
        }
        v14 = a3->f0x18_32;
    }
    if (v14 != 0) {
    L_b40:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "FocusEndRsn",   &v23);
        v24 = a3->f0x18_32;
        if (v24 != 0) {
            v25 = (int64_t)v24 << 2;
            v26 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v26) == (uint32_t)v23) goto L_b46;
                v26 = v26 + 4;
            } while (v25 != v26);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "FocusEndRsn", this->f0x54_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b46:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "FocusDur",   &v27);
        v28 = a3->f0x18_32;
        if (v28 != 0) {
            v29 = (int64_t)v28 << 2;
            v30 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v30) == (uint32_t)v27) goto L_b52;
                v30 = v30 + 4;
            } while (v29 != v30);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "FocusDur", this->f0x58_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b52:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiNavId",   &v31);
        v32 = a3->f0x18_32;
        if (v32 != 0) {
            v33 = (int64_t)v32 << 2;
            v34 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v34) == (uint32_t)v31) goto L_b58;
                v34 = v34 + 4;
            } while (v33 != v34);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e5310)(a2, "UiNavId", this->f0x60_64)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b58:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiAxnNb",   &v35);
        v36 = a3->f0x18_32;
        if (v36 != 0) {
            v37 = (int64_t)v36 << 2;
            v38 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v38) == (uint32_t)v35) goto L_b63;
                v38 = v38 + 4;
            } while (v37 != v38);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "UiAxnNb", this->f0x68_32)   == 0) {
        return 0;
    }
L_b63:
    v39 = (rbp & 0xffffffffffffff00) | 1;
    if (this->f0x70_64 == 0) {
        return v39;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiObjImg",   &v40);
        v41 = a3->f0x18_32;
        if (v41 != 0) {
            v42 = (int64_t)v41 << 2;
            v43 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v43) == (uint32_t)v40) {
                    return v39;
                }
                v43 = v43 + 4;
            } while (v42 != v43);
        }
    }
    if ((uint8_t)sub_1404e32c0(a2, ((void *)("UiObjImg")), this->f0x70_64)   != 0) {
        return v39;
    }
    return 0;
}
