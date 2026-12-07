#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/EntryCost.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/AxnSt.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t class_146203f20::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v17, v19, v20, v21, v23, v24, v25, v27,
        v28, v29, v31, v32, v34, v36, v37;
    int32_t v2, v6, v10, v14, v18, v22, v26, v30, v35;
    uint32_t v33;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AxnType",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = (int64_t)v2 << 2;
            v4 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v4) == (uint32_t)v1) goto L_b22;
                v4 = v4 + 4;
                if (v3 == v4) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "AxnType", this->f0x40_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b22:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "LocName",   &v5);
        v6 = a3->f0x18_32;
        if (v6 != 0) {
            v7 = (int64_t)v6 << 2;
            v8 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v8) == (uint32_t)v5) goto L_b27;
                v8 = v8 + 4;
                if (v7 == v8) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "LocName", this->f0x44_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b27:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "LocType",   &v9);
        v10 = a3->f0x18_32;
        if (v10 != 0) {
            v11 = (int64_t)v10 << 2;
            v12 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v12) == (uint32_t)v9) goto L_b32;
                v12 = v12 + 4;
                if (v11 == v12) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "LocType", this->f0x48_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b32:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "LocSubType",   &v13);
        v14 = a3->f0x18_32;
        if (v14 != 0) {
            v15 = (int64_t)v14 << 2;
            v16 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v16) == (uint32_t)v13) goto L_b37;
                v16 = v16 + 4;
                if (v15 == v16) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "LocSubType", this->f0x4c_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b37:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "LocId",   &v17);
        v18 = a3->f0x18_32;
        if (v18 != 0) {
            v19 = (int64_t)v18 << 2;
            v20 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v20) == (uint32_t)v17) goto L_b42;
                v20 = v20 + 4;
                if (v19 == v20) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "LocId", this->f0x50_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b42:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "LocFlg",   &v21);
        v22 = a3->f0x18_32;
        if (v22 != 0) {
            v23 = (int64_t)v22 << 2;
            v24 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v24) == (uint32_t)v21) goto L_b13;
                v24 = v24 + 4;
                if (v23 == v24) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "LocFlg", this->f0x54_32)   == 0) {
        return 0;
    }
L_b13:
    if (this->f0x58_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EntryCost",   &v25);
            v26 = a3->f0x18_32;
            if (v26 != 0) {
                v27 = (int64_t)v26 << 2;
                v28 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v28) == (uint32_t)v25) goto L_b14;
                    v28 = v28 + 4;
                } while (v27 != v28);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "EntryCost", this->f0x58_32)   == 0) {
            return 0;
        }
    }
L_b14:
    if (this->f0x5c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehName",   &v29);
            v30 = a3->f0x18_32;
            if (v30 != 0) {
                v31 = (int64_t)v30 << 2;
                v32 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v32) == (uint32_t)v29) goto L_b15;
                    v32 = v32 + 4;
                } while (v31 != v32);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VehName", this->f0x5c_32)   == 0) {
            return 0;
        }
    }
L_b15:
    v33 = (rbp & 0xffffffffffffff00) | 1;
    if (this->f0x60_32 == 0) {
        return v33;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CurrPlNb",   &v34);
        v35 = a3->f0x18_32;
        if (v35 != 0) {
            v36 = (int64_t)v35 << 2;
            v37 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v37) == (uint32_t)v34) {
                    return v33;
                }
                v37 = v37 + 4;
            } while (v36 != v37);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "CurrPlNb", this->f0x60_32)   != 0) {
        return v33;
    }
    return 0;
}
