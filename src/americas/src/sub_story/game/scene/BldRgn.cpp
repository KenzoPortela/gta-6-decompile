#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/BldRgn.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/camera/camera_14262d410.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int8_t class_146203620::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v18, v20, v21, v22, v24, v25, v26;
    int32_t v2, v6, v10, v14, v19, v23;
    uint32_t v17;
    uint8_t v27;

    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Plat",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = (int64_t)v2 << 2;
            v4 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v4) == (uint32_t)v1) goto L_b18;
                v4 = v4 + 4;
                if (v3 == v4) break;
            }
        }
    }
    if ((uint8_t)sub_1404e32d0(a2, ((void *)("Plat")), ((char *)((void *)this)) + 32) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b18:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "GenFlg",   &v5);
        v6 = a3->f0x18_32;
        if (v6 != 0) {
            v7 = (int64_t)v6 << 2;
            v8 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v8) == (uint32_t)v5) goto L_b23;
                v8 = v8 + 4;
                if (v7 == v8) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "GenFlg", this->f0x40_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b23:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "BldExec",   &v9);
        v10 = a3->f0x18_32;
        if (v10 != 0) {
            v11 = (int64_t)v10 << 2;
            v12 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v12) == (uint32_t)v9) goto L_b28;
                v12 = v12 + 4;
                if (v11 == v12) break;
            }
        }
    }
    if ((uint8_t)sub_1404e32d0(a2, ((void *)("BldExec")), ((char *)((void *)this)) + 68) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b28:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "BldRgn",   &v13);
        v14 = a3->f0x18_32;
        if (v14 != 0) {
            v15 = (int64_t)v14 << 2;
            v16 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v16) == (uint32_t)v13) {
                    v17 = v14;
                    goto L_b9;
                }
                v16 = v16 + 4;
                if (v15 == v16) break;
            }
        }
    }
    if ((uint8_t)sub_1404e32d0(a2, ((void *)("BldRgn")), ((char *)((void *)this)) + 100) == 0) {
        return 0;
    }
    v17 = a3->f0x18_32;
L_b9:
    if (this->f0x74_8 != 0) {
        if (v17 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CntryCode",   &v18);
            v19 = a3->f0x18_32;
            if (v19 != 0) {
                v20 = (int64_t)v19 << 2;
                v21 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v21) == (uint32_t)v18) goto L_b41;
                    v21 = v21 + 4;
                } while (v20 != v21);
            }
        }
        if ((uint8_t)sub_1404e32d0(a2, ((void *)("CntryCode")), ((char *)((void *)this)) + 116) == 0) {
            return 0;
        }
        v17 = a3->f0x18_32;
    }
    if (v17 != 0) {
    L_b41:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "GameEntl",   &v22);
        v23 = a3->f0x18_32;
        if (v23 != 0) {
            v24 = (int64_t)v23 << 2;
            v25 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v25) == (uint32_t)v22) {
                    return 1;
                }
                v25 = v25 + 4;
            } while (v24 != v25);
        }
    }
    v26 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "GameEntl", this->f0x7c_32);
    if ((uint8_t)v26 == 0) {
        v27 = 0;
    } else {
        v27 = 1;
    }
    return v27;
}
