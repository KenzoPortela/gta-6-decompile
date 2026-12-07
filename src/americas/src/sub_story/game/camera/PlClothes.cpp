#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/PlClothes.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/AxnSt.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/stats/stats_1459607c0.h"

int32_t class_146203e40::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v6, v8, v9, v10, v12, v13, v15, v17, v18, v19, v21, v22, v23, v25, v26, v28,
        v30, v31, v35, v37, v38;
    int32_t v2, v7, v11, v16, v20, v24, v29, v36;
    uint32_t v5, v14, v27, v32, v34;
    int64_t v33;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (this->f0x54_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CineState",   &v1);
            v2 = a3->f0x18_32;
            if (v2 != 0) {
                v3 = (int64_t)v2 << 2;
                v4 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v4) == (uint32_t)v1) goto L_b2;
                    v4 = v4 + 4;
                } while (v3 != v4);
            }
        }
        v5 = this->f0x54_32;
        if (v5 != 0) {
            if ((uint8_t)sub_1459607c0(a2, ((void *)("CineState")), ((char *)((void *)this)) + 64, v5) == 0) {
                return 0;
            }
        }
    }
L_b2:
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CineType",   &v6);
        v7 = a3->f0x18_32;
        if (v7 != 0) {
            v8 = (int64_t)v7 << 2;
            v9 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v6) goto L_b32;
                v9 = v9 + 4;
                if (v8 == v9) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CineType", this->f0x58_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b32:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CineName",   &v10);
        v11 = a3->f0x18_32;
        if (v11 != 0) {
            v12 = (int64_t)v11 << 2;
            v13 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v13) == (uint32_t)v10) {
                    v14 = v11;
                    goto L_b7;
                }
                v13 = v13 + 4;
                if (v12 == v13) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CineName", this->f0x5c_32)   == 0) {
        return 0;
    }
    v14 = a3->f0x18_32;
L_b7:
    if (this->f0x60_32 != 0) {
        if (v14 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CineEndRsn",   &v15);
            v16 = a3->f0x18_32;
            if (v16 != 0) {
                v17 = (int64_t)v16 << 2;
                v18 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v18) == (uint32_t)v15) goto L_b42;
                    v18 = v18 + 4;
                    if (v17 == v18) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CineEndRsn", this->f0x60_32)   == 0) {
            return 0;
        }
        v14 = a3->f0x18_32;
    }
    if (v14 != 0) {
    L_b42:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CineDur",   &v19);
        v20 = a3->f0x18_32;
        if (v20 != 0) {
            v21 = (int64_t)v20 << 2;
            v22 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v22) == (uint32_t)v19) goto L_b13;
                v22 = v22 + 4;
                if (v21 == v22) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "CineDur", this->f0x64_32)   == 0) {
        return 0;
    }
L_b13:
    if (this->f0x68_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "WpnHand",   &v23);
            v24 = a3->f0x18_32;
            if (v24 != 0) {
                v25 = (int64_t)v24 << 2;
                v26 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v26) == (uint32_t)v23) goto L_b14;
                    v26 = v26 + 4;
                } while (v25 != v26);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "WpnHand", this->f0x68_32)   == 0) {
            return 0;
        }
    }
L_b14:
    v27 = this->f0x80_32;
    if (v27 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlClothes",   &v28);
            v29 = a3->f0x18_32;
            if (v29 != 0) {
                v30 = (int64_t)v29 << 2;
                v31 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v31) == (uint32_t)v28) goto L_b17;
                    v31 = v31 + 4;
                } while (v30 != v31);
            }
            v32 = this->f0x80_32;
            if (v32 == 0) goto L_b17;
            v33 = v32;
        } else {
            v33 = v27;
        }
        if ((uint8_t)sub_1459607c0(a2, ((void *)("PlClothes")), ((char *)((void *)this)) + 108, v33) == 0) {
            return 0;
        }
    }
L_b17:
    v34 = (rbp & 0xffffffffffffff00) | 1;
    if (this->f0x84_32 == 0) {
        return v34;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehName",   &v35);
        v36 = a3->f0x18_32;
        if (v36 != 0) {
            v37 = (int64_t)v36 << 2;
            v38 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v38) == (uint32_t)v35) {
                    return v34;
                }
                v38 = v38 + 4;
            } while (v37 != v38);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VehName", this->f0x84_32)   != 0) {
        return v34;
    }
    return 0;
}
