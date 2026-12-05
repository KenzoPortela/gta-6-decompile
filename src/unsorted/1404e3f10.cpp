#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404e3f10.h"
#include "unsorted/140003730.h"
#include "unsorted/140005a50.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e3090.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1404e4280.h"
#include "unsorted/144fc2180.h"

int32_t class_146203f20::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v6, v7, v9, v10, v12, v13, v15, v16, v18, v19, v21, v22, v24, v26, v28;
    int32_t v2, v5, v8, v11, v14, v17, v20, v23, v27;
    uint32_t v25;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AxnType",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v3) == (uint32_t)v1) goto L_b22;
                v3 = v3 + 4;
                if ((uint64_t)((int64_t)v2 << 2) == v3) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("AxnType")), this->f0x40_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b22:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "LocName",   &v4);
        v5 = a3->f0x18_32;
        if (v5 != 0) {
            v6 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v6) == (uint32_t)v4) goto L_b27;
                v6 = v6 + 4;
                if ((uint64_t)((int64_t)v5 << 2) == v6) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("LocName")), this->f0x44_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b27:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "LocType",   &v7);
        v8 = a3->f0x18_32;
        if (v8 != 0) {
            v9 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v7) goto L_b32;
                v9 = v9 + 4;
                if ((uint64_t)((int64_t)v8 << 2) == v9) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("LocType")), this->f0x48_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b32:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "LocSubType",   &v10);
        v11 = a3->f0x18_32;
        if (v11 != 0) {
            v12 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v12) == (uint32_t)v10) goto L_b37;
                v12 = v12 + 4;
                if ((uint64_t)((int64_t)v11 << 2) == v12) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("LocSubType")), this->f0x4c_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b37:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "LocId",   &v13);
        v14 = a3->f0x18_32;
        if (v14 != 0) {
            v15 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v15) == (uint32_t)v13) goto L_b42;
                v15 = v15 + 4;
                if ((uint64_t)((int64_t)v14 << 2) == v15) break;
            }
        }
    }
    if ((uint8_t)sub_1404e4af0(a2, ((void *)("LocId")), this->f0x50_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b42:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "LocFlg",   &v16);
        v17 = a3->f0x18_32;
        if (v17 != 0) {
            v18 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v18) == (uint32_t)v16) goto L_b13;
                v18 = v18 + 4;
                if ((uint64_t)((int64_t)v17 << 2) == v18) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("LocFlg")), this->f0x54_32)   == 0) {
        return 0;
    }
L_b13:
    if (this->f0x58_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EntryCost",   &v19);
            v20 = a3->f0x18_32;
            if (v20 != 0) {
                v21 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v21) == (uint32_t)v19) goto L_b14;
                    v21 = v21 + 4;
                } while ((uint64_t)((int64_t)v20 << 2) != v21);
            }
        }
        if ((uint8_t)sub_1404e4af0(a2, ((void *)("EntryCost")), this->f0x58_32)   == 0) {
            return 0;
        }
    }
L_b14:
    if (this->f0x5c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehName",   &v22);
            v23 = a3->f0x18_32;
            if (v23 != 0) {
                v24 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v24) == (uint32_t)v22) goto L_b15;
                    v24 = v24 + 4;
                } while ((uint64_t)((int64_t)v23 << 2) != v24);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("VehName")), this->f0x5c_32)   == 0) {
            return 0;
        }
    }
L_b15:
    v25 = (rbp & 0xffffffffffffff00) | 1;
    if (this->f0x60_32 == 0) {
        return v25;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CurrPlNb",   &v26);
        v27 = a3->f0x18_32;
        if (v27 != 0) {
            v28 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v28) == (uint32_t)v26) {
                    return v25;
                }
                v28 = v28 + 4;
            } while ((uint64_t)((int64_t)v27 << 2) != v28);
        }
    }
    if ((uint8_t)sub_1404e4af0(a2, ((void *)("CurrPlNb")), this->f0x60_32)   != 0) {
        return v25;
    }
    return 0;
}
