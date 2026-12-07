#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/MissionGiver.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/AxnSt.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/stats_1404e5310.h"
#include "americas/src/sub_story/game/stats/stats_1404e5320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9560.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t class_146203b30::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v5, v7, v8, v10, v12, v13, v14, v16, v17, v19, v21, v22, v23, v25, v26, v27,
        v29, v30, v31, v33, v34, v36, v38, v39;
    int32_t v2, v6, v11, v15, v20, v24, v28, v32, v37;
    uint32_t v9, v18, v35;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TriggerType",   &v1);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "TriggerType", this->f0x40_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b22:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ContentId",   &v5);
        v6 = a3->f0x18_32;
        if (v6 != 0) {
            v7 = (int64_t)v6 << 2;
            v8 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v8) == (uint32_t)v5) {
                    v9 = v6;
                    goto L_b6;
                }
                v8 = v8 + 4;
            } while (v7 != v8);
        }
    }
    if ((uint8_t)sub_1404e5320(a2, ((void *)("ContentId")), ((struct s_1410c9460_3 *)(((char *)((void *)this)) + 68))) == 0) {
        return 0;
    }
    v9 = a3->f0x18_32;
L_b6:
    if (this->f0x54_32 != 0) {
        if (v9 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EvVar",   &v10);
            v11 = a3->f0x18_32;
            if (v11 != 0) {
                v12 = (int64_t)v11 << 2;
                v13 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v13) == (uint32_t)v10) goto L_b33;
                    v13 = v13 + 4;
                } while (v12 != v13);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "EvVar", this->f0x54_32)   == 0) {
            return 0;
        }
        v9 = a3->f0x18_32;
    }
    if (v9 != 0) {
    L_b33:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EvType",   &v14);
        v15 = a3->f0x18_32;
        if (v15 != 0) {
            v16 = (int64_t)v15 << 2;
            v17 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v17) == (uint32_t)v14) {
                    v18 = v15;
                    goto L_b10;
                }
                v17 = v17 + 4;
                if (v16 == v17) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "EvType", this->f0x58_32)   == 0) {
        return 0;
    }
    v18 = a3->f0x18_32;
L_b10:
    if (this->f0x5c_32 != 0) {
        if (v18 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EvSubType",   &v19);
            v20 = a3->f0x18_32;
            if (v20 != 0) {
                v21 = (int64_t)v20 << 2;
                v22 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v22) == (uint32_t)v19) goto L_b45;
                    v22 = v22 + 4;
                } while (v21 != v22);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "EvSubType", this->f0x5c_32)   == 0) {
            return 0;
        }
        v18 = a3->f0x18_32;
    }
    if (v18 != 0) {
    L_b45:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlaythroughId",   &v23);
        v24 = a3->f0x18_32;
        if (v24 != 0) {
            v25 = (int64_t)v24 << 2;
            v26 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v26) == (uint32_t)v23) goto L_b13;
                v26 = v26 + 4;
                if (v25 == v26) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e5310)(a2, "PlaythroughId", this->f0x60_64)   == 0) {
        return 0;
    }
L_b13:
    if (this->f0x68_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MissionGiver",   &v27);
            v28 = a3->f0x18_32;
            if (v28 != 0) {
                v29 = (int64_t)v28 << 2;
                v30 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v30) == (uint32_t)v27) goto L_b14;
                    v30 = v30 + 4;
                } while (v29 != v30);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "MissionGiver", this->f0x68_32)   == 0) {
            return 0;
        }
    }
L_b14:
    if (this->f0x6c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "LaunchMethod",   &v31);
            v32 = a3->f0x18_32;
            if (v32 != 0) {
                v33 = (int64_t)v32 << 2;
                v34 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v34) == (uint32_t)v31) goto L_b15;
                    v34 = v34 + 4;
                } while (v33 != v34);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "LaunchMethod", this->f0x6c_32)   == 0) {
            return 0;
        }
    }
L_b15:
    v35 = (rbp & 0xffffffffffffff00) | 1;
    if (this->f0x70_32 == 0) {
        return v35;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehName",   &v36);
        v37 = a3->f0x18_32;
        if (v37 != 0) {
            v38 = (int64_t)v37 << 2;
            v39 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v39) == (uint32_t)v36) {
                    return v35;
                }
                v39 = v39 + 4;
            } while (v38 != v39);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VehName", this->f0x70_32)   != 0) {
        return v35;
    }
    return 0;
}
