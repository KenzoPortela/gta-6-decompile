#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/PlProgAmt.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/AxnSt.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t class_146203760::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v17, v19, v20, v22, v24, v25, v27, v29,
        v30, v32, v34, v35;
    int32_t v2, v6, v10, v14, v18, v23, v28, v33;
    uint32_t v21, v26, v31;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlProgType",   &v1);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "PlProgType", this->f0x40_32)   == 0) {
        return 0;
    }
L_b3:
    if (this->f0x44_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlProgSubType",   &v5);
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
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "PlProgSubType", this->f0x44_32)   == 0) {
            return 0;
        }
    }
L_b6:
    if (this->f0x48_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CharName",   &v9);
            v10 = a3->f0x18_32;
            if (v10 != 0) {
                v11 = (int64_t)v10 << 2;
                v12 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v12) == (uint32_t)v9) goto L_b9;
                    v12 = v12 + 4;
                    if (v11 == v12) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CharName", this->f0x48_32)   == 0) {
            return 0;
        }
    }
L_b9:
    if (this->f0x4c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ChangeType",   &v13);
            v14 = a3->f0x18_32;
            if (v14 != 0) {
                v15 = (int64_t)v14 << 2;
                v16 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v16) == (uint32_t)v13) goto L_b12;
                    v16 = v16 + 4;
                    if (v15 == v16) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "ChangeType", this->f0x4c_32)   == 0) {
            return 0;
        }
    }
L_b12:
    if (this->f0x50_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Award",   &v17);
            v18 = a3->f0x18_32;
            if (v18 != 0) {
                v19 = (int64_t)v18 << 2;
                v20 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v20) == (uint32_t)v17) goto L_b13;
                    v20 = v20 + 4;
                } while (v19 != v20);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Award", this->f0x50_32)   == 0) {
            return 0;
        }
    }
L_b13:
    if (this->f0x54_32 == 0) {
        v21 = this->f0x4c_32;
        if (v21 != 0x24672fd4 && v21 != 0x28f3f8c) goto L_b16;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlProgLvl",   &v22);
        v23 = a3->f0x18_32;
        if (v23 != 0) {
            v24 = (int64_t)v23 << 2;
            v25 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v25) == (uint32_t)v22) goto L_b16;
                v25 = v25 + 4;
                if (v24 == v25) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "PlProgLvl", this->f0x54_32)   == 0) {
        return 0;
    }
L_b16:
    if (this->f0x58_32 == 0) {
        v26 = this->f0x4c_32;
        if (v26 != 0x24672fd4 && v26 != 0x28f3f8c) goto L_b19;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlProgAmt",   &v27);
        v28 = a3->f0x18_32;
        if (v28 != 0) {
            v29 = (int64_t)v28 << 2;
            v30 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v30) == (uint32_t)v27) goto L_b19;
                v30 = v30 + 4;
                if (v29 == v30) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "PlProgAmt", this->f0x58_32)   == 0) {
        return 0;
    }
L_b19:
    v31 = (rbp & 0xffffffffffffff00) | 1;
    if (this->f0x5c_32 == 0) {
        return v31;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ChangeRsn",   &v32);
        v33 = a3->f0x18_32;
        if (v33 != 0) {
            v34 = (int64_t)v33 << 2;
            v35 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v35) == (uint32_t)v32) {
                    return v31;
                }
                v35 = v35 + 4;
            } while (v34 != v35);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "ChangeRsn", this->f0x5c_32)   != 0) {
        return v31;
    }
    return 0;
}
