#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1bbf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/AxnSt.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t sub_141d1bbf0(struct s_141d1bbf0_0 *a1, struct s_1404e39e0_0 *a2, struct s_141d1bbf0_2 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v17, v19, v20, v21, v23, v24, v25, v27,
        v28, v29, v31, v32, v33, v35, v36, v37, v39, v40, v41, v43, v44, v45, v47, v48, v50, v52, v53;
    int32_t v2, v6, v10, v14, v18, v22, v26, v30, v34, v38, v42, v46, v51;
    uint32_t v49;

    if (a1->f0x0_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Frame",   &v1);
            v2 = a3->f0x18_32;
            if (v2 != 0) {
                v3 = (int64_t)v2 << 2;
                v4 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a3 + v4) == (uint32_t)v1) goto L_b3;
                    v4 = v4 + 4;
                    if (v3 == v4) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Frame", a1->f0x0_32)   == 0) {
            return 0;
        }
    }
L_b3:
    if (a1->f0x4_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Frame2",   &v5);
            v6 = a3->f0x18_32;
            if (v6 != 0) {
                v7 = (int64_t)v6 << 2;
                v8 = 0;
                do {
                    if (*(uint32_u *)((void *)a3 + v8) == (uint32_t)v5) goto L_b4;
                    v8 = v8 + 4;
                } while (v7 != v8);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Frame2", a1->f0x4_32)   == 0) {
            return 0;
        }
    }
L_b4:
    if (a1->f0x8_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Mag",   &v9);
            v10 = a3->f0x18_32;
            if (v10 != 0) {
                v11 = (int64_t)v10 << 2;
                v12 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a3 + v12) == (uint32_t)v9) goto L_b7;
                    v12 = v12 + 4;
                    if (v11 == v12) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Mag", a1->f0x8_32)   == 0) {
            return 0;
        }
    }
L_b7:
    if (a1->f0xc_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Muzzle",   &v13);
            v14 = a3->f0x18_32;
            if (v14 != 0) {
                v15 = (int64_t)v14 << 2;
                v16 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a3 + v16) == (uint32_t)v13) goto L_b8;
                    v16 = v16 + 4;
                    if (v15 == v16) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Muzzle", a1->f0xc_32)   == 0) {
            return 0;
        }
    }
L_b8:
    if (a1->f0x10_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Accs",   &v17);
            v18 = a3->f0x18_32;
            if (v18 != 0) {
                v19 = (int64_t)v18 << 2;
                v20 = 0;
                do {
                    if (*(uint32_u *)((void *)a3 + v20) == (uint32_t)v17) goto L_b9;
                    v20 = v20 + 4;
                } while (v19 != v20);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Accs", a1->f0x10_32)   == 0) {
            return 0;
        }
    }
L_b9:
    if (a1->f0x14_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Barrel",   &v21);
            v22 = a3->f0x18_32;
            if (v22 != 0) {
                v23 = (int64_t)v22 << 2;
                v24 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a3 + v24) == (uint32_t)v21) goto L_b12;
                    v24 = v24 + 4;
                    if (v23 == v24) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Barrel", a1->f0x14_32)   == 0) {
            return 0;
        }
    }
L_b12:
    if (a1->f0x18_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Bolt",   &v25);
            v26 = a3->f0x18_32;
            if (v26 != 0) {
                v27 = (int64_t)v26 << 2;
                v28 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a3 + v28) == (uint32_t)v25) goto L_b15;
                    v28 = v28 + 4;
                    if (v27 == v28) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Bolt", a1->f0x18_32)   == 0) {
            return 0;
        }
    }
L_b15:
    if (a1->f0x1c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Stock",   &v29);
            v30 = a3->f0x18_32;
            if (v30 != 0) {
                v31 = (int64_t)v30 << 2;
                v32 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a3 + v32) == (uint32_t)v29) goto L_b18;
                    v32 = v32 + 4;
                    if (v31 == v32) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Stock", a1->f0x1c_32)   == 0) {
            return 0;
        }
    }
L_b18:
    if (a1->f0x20_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Sight",   &v33);
            v34 = a3->f0x18_32;
            if (v34 != 0) {
                v35 = (int64_t)v34 << 2;
                v36 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a3 + v36) == (uint32_t)v33) goto L_b21;
                    v36 = v36 + 4;
                    if (v35 == v36) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Sight", a1->f0x20_32)   == 0) {
            return 0;
        }
    }
L_b21:
    if (a1->f0x24_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Grip",   &v37);
            v38 = a3->f0x18_32;
            if (v38 != 0) {
                v39 = (int64_t)v38 << 2;
                v40 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a3 + v40) == (uint32_t)v37) goto L_b24;
                    v40 = v40 + 4;
                    if (v39 == v40) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Grip", a1->f0x24_32)   == 0) {
            return 0;
        }
    }
L_b24:
    if (a1->f0x28_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Trigger",   &v41);
            v42 = a3->f0x18_32;
            if (v42 != 0) {
                v43 = (int64_t)v42 << 2;
                v44 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a3 + v44) == (uint32_t)v41) goto L_b27;
                    v44 = v44 + 4;
                    if (v43 == v44) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Trigger", a1->f0x28_32)   == 0) {
            return 0;
        }
    }
L_b27:
    if (a1->f0x2c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Under",   &v45);
            v46 = a3->f0x18_32;
            if (v46 != 0) {
                v47 = (int64_t)v46 << 2;
                v48 = 0;
                do {
                    if (*(uint32_u *)((void *)a3 + v48) == (uint32_t)v45) goto L_b28;
                    v48 = v48 + 4;
                } while (v47 != v48);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Under", a1->f0x2c_32)   == 0) {
            return 0;
        }
    }
L_b28:
    v49 = (rbp & 0xffffffffffffff00) | 1;
    if (a1->f0x30_32 == 0) {
        return v49;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Size",   &v50);
        v51 = a3->f0x18_32;
        if (v51 != 0) {
            v52 = (int64_t)v51 << 2;
            v53 = 0;
            do {
                if (*(uint32_u *)((void *)a3 + v53) == (uint32_t)v50) {
                    return v49;
                }
                v53 = v53 + 4;
            } while (v52 != v53);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Size", a1->f0x30_32)   != 0) {
        return v49;
    }
    return 0;
}
