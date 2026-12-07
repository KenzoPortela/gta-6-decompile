#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/AxnSt.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/AxnSt.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/stats_1404e5310.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t sub_141f91a50(struct s_141f91a50_0 *a1, struct s_1404e33d0_0 *a2, struct s_141f91a50_2 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v18, v20, v21;
    int32_t v2, v6, v10, v14, v19;
    uint32_t v17;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)a1))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AxnSubType",   &v1);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "AxnSubType", a1->f0x40_32)   == 0) {
        return 0;
    }
L_b3:
    if (a1->f0x88_8 == 1) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AxnSt",   &v5);
            v6 = a3->f0x18_32;
            if (v6 != 0) {
                v7 = (int64_t)v6 << 2;
                v8 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v8) == (uint32_t)v5) goto L_b4;
                    v8 = v8 + 4;
                } while (v7 != v8);
            }
        }
        if ((uint8_t)sub_1404e32e0(a2, ((void *)("AxnSt")), a1->f0x44_8)   == 0) {
            return 0;
        }
    }
L_b4:
    if (a1->f0x89_8 == 1) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Data1",   &v9);
            v10 = a3->f0x18_32;
            if (v10 != 0) {
                v11 = (int64_t)v10 << 2;
                v12 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v12) == (uint32_t)v9) goto L_b7;
                    v12 = v12 + 4;
                    if (v11 == v12) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e5310)(a2, "Data1", a1->f0x48_64)   == 0) {
            return 0;
        }
    }
L_b7:
    if (a1->f0x8a_8 == 1) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Data2",   &v13);
            v14 = a3->f0x18_32;
            if (v14 != 0) {
                v15 = (int64_t)v14 << 2;
                v16 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v16) == (uint32_t)v13) goto L_b10;
                    v16 = v16 + 4;
                    if (v15 == v16) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e5310)(a2, "Data2", a1->f0x50_64)   == 0) {
            return 0;
        }
    }
L_b10:
    v17 = (rbp & 0xffffffffffffff00) | 1;
    if (a1->f0x58_8 == 0) {
        return v17;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Data3",   &v18);
        v19 = a3->f0x18_32;
        if (v19 != 0) {
            v20 = (int64_t)v19 << 2;
            v21 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v21) == (uint32_t)v18) {
                    return v17;
                }
                v21 = v21 + 4;
            } while (v20 != v21);
        }
    }
    if ((uint8_t)sub_1404e32d0(a2, ((void *)("Data3")), ((char *)((void *)a1)) + 88) != 0) {
        return v17;
    }
    return 0;
}
