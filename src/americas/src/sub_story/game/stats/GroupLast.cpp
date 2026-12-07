#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/GroupLast.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/AxnSt.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/stats/stats_1404e5320.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/stats/stats_141cb4190.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144fcb220.h"

int32_t class_1462037d0::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v6, v8, v9, v10, v12, v13, v15, v17, v18, v21, v22, v23, v25, v26, v27, v29,
        v30, v32, v34, v35, v36, v38, v39, v40, v42, v43, v44, v46, v47, v49, v50, v52, v53, v56, v59,
        v61, v62, v64, v66, v67;
    int32_t v2, v7, v11, v16, v24, v28, v33, v37, v41, v45, v51, v60, v65;
    void *v5, *v31;
    uint32_t v14, v19, v20, v48, v54, v63;
    struct s_144fcb220_0 *v55;
    float v57;
    bool v58;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "GameProgType",   &v1);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "GameProgType", this->f0x40_32)   == 0) {
        return 0;
    }
L_b3:
    v5 = ((char *)((void *)this)) + 68;
    if (*(uint128_u *)v5 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ContentId",   &v6);
            v7 = a3->f0x18_32;
            if (v7 != 0) {
                v8 = (int64_t)v7 << 2;
                v9 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v6) goto L_b4;
                    v9 = v9 + 4;
                } while (v8 != v9);
            }
        }
        if ((uint8_t)sub_1404e5320(a2, ((void *)("ContentId")), ((struct s_1410c9460_3 *)(v5))) == 0) {
            return 0;
        }
    }
L_b4:
    if (this->f0x54_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ItemName",   &v10);
            v11 = a3->f0x18_32;
            if (v11 != 0) {
                v12 = (int64_t)v11 << 2;
                v13 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v13) == (uint32_t)v10) goto L_b5;
                    v13 = v13 + 4;
                    if (v12 == v13) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "ItemName", this->f0x54_32)   == 0) {
            return 0;
        }
    }
L_b5:
    v14 = this->f0x80_32;
    if (v14 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "StepName",   &v15);
            v16 = a3->f0x18_32;
            if (v16 != 0) {
                v17 = (int64_t)v16 << 2;
                v18 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v18) == (uint32_t)v15) goto L_b13;
                    v18 = v18 + 4;
                } while (v17 != v18);
            }
            v19 = this->f0x80_32;
            if (v19 == 0) goto L_b13;
            v20 = v19;
        } else {
            v20 = v14;
        }
        v21 = sub_1404e4b00(a2, ((void *)("StepName")));
        if ((uint8_t)v21 != 0) {
            if ((int32_t)v20 >= 1) {
                v22 = 22;
                for (;;) {
                    v21 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v22 << 2)));
                    if (((uint8_t)v21 & (v22 - 21 < v20)) != 0) {
                        v22 = v22 + 1;
                    } else {
                        break;
                    }
                }
            }
        }
        if ((uint8_t)v21 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
    }
L_b13:
    if (this->f0x84_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "GroupNb",   &v23);
            v24 = a3->f0x18_32;
            if (v24 != 0) {
                v25 = (int64_t)v24 << 2;
                v26 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v26) == (uint32_t)v23) goto L_b16;
                    v26 = v26 + 4;
                    if (v25 == v26) break;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "GroupNb", this->f0x84_32)   == 0) {
            return 0;
        }
    }
L_b16:
    if (this->f0x88_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "GroupLast",   &v27);
            v28 = a3->f0x18_32;
            if (v28 != 0) {
                v29 = (int64_t)v28 << 2;
                v30 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v30) == (uint32_t)v27) goto L_b17;
                    v30 = v30 + 4;
                } while (v29 != v30);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "GroupLast", this->f0x88_32)   == 0) {
            return 0;
        }
    }
L_b17:
    v31 = ((char *)((void *)this)) + 140;
    if (*(uint128_u *)v31 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TxnId",   &v32);
            v33 = a3->f0x18_32;
            if (v33 != 0) {
                v34 = (int64_t)v33 << 2;
                v35 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v35) == (uint32_t)v32) goto L_b18;
                    v35 = v35 + 4;
                } while (v34 != v35);
            }
        }
        if ((uint8_t)sub_1404e5320(a2, ((void *)("TxnId")), ((struct s_1410c9460_3 *)(v31))) == 0) {
            return 0;
        }
    }
L_b18:
    if (this->f0x9c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CollNbTot",   &v36);
            v37 = a3->f0x18_32;
            if (v37 != 0) {
                v38 = (int64_t)v37 << 2;
                v39 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v39) == (uint32_t)v36) goto L_b19;
                    v39 = v39 + 4;
                } while (v38 != v39);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "CollNbTot", this->f0x9c_32)   == 0) {
            return 0;
        }
    }
L_b19:
    if (this->f0xa0_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AchvVis",   &v40);
            v41 = a3->f0x18_32;
            if (v41 != 0) {
                v42 = (int64_t)v41 << 2;
                v43 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v43) == (uint32_t)v40) goto L_b20;
                    v43 = v43 + 4;
                } while (v42 != v43);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "AchvVis", this->f0xa0_32)   == 0) {
            return 0;
        }
    }
L_b20:
    if (this->f0xa4_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TrophyTier",   &v44);
            v45 = a3->f0x18_32;
            if (v45 != 0) {
                v46 = (int64_t)v45 << 2;
                v47 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v47) == (uint32_t)v44) goto L_b21;
                    v47 = v47 + 4;
                } while (v46 != v47);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "TrophyTier", this->f0xa4_32)   == 0) {
            return 0;
        }
    }
L_b21:
    v48 = this->f0x1a8_32;
    if (v48 != 0) {
        if (a3->f0x18_32 == 0) {
            v49 = v48;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ContentIdUnlk",   &v50);
            v51 = a3->f0x18_32;
            if (v51 != 0) {
                v52 = (int64_t)v51 << 2;
                v53 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v53) == (uint32_t)v50) {
                        v49 = v48;
                        goto L_b22;
                    }
                    v53 = v53 + 4;
                } while (v52 != v53);
            }
            v54 = this->f0x1a8_32;
            if (v54 == 0) {
                v49 = v54;
                goto L_b22;
            }
            v49 = v54;
        }
        if ((uint8_t)sub_1404e4b00(a2, ((void *)("ContentIdUnlk"))) == 0) {
            return 0;
        }
        v55 = ((struct s_1410c9460_3 *)(((char *)((void *)this)) + 168));
        v56 = (uint32_t)v49;
        do {
            if ((uint8_t)sub_1404e5320(a2, 0, v55) == 0) {
                return 0;
            }
            v55 = ((struct s_1410c9460_3 *)(((char *)((void *)v55)) + 16));
            v56 = v56 - 1;
        } while (v56 != 0);
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
    } else {
        v49 = v48;
    }
L_b22:
    v57 = this->f0x1ac_f32;
    v58 = f32_unordered(v57, 0.0f);
    if (f32_lessgreater(v57, 0.0f) || v58) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "GamePct",   &v59);
            v60 = a3->f0x18_32;
            if (v60 != 0) {
                v61 = (int64_t)v60 << 2;
                v62 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v62) == (uint32_t)v59) goto L_b24;
                    v62 = v62 + 4;
                    if (v61 == v62) break;
                }
            }
        }
        if ((uint8_t)sub_141cb4190(a2, ((void *)("GamePct"))) == 0) {
            return 0;
        }
    }
L_b24:
    v63 = (v49 & 0xffffffffffffff00) | 1;
    if (this->f0x1b0_32 == 0) {
        return v63;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CharName",   &v64);
        v65 = a3->f0x18_32;
        if (v65 != 0) {
            v66 = (int64_t)v65 << 2;
            v67 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v67) == (uint32_t)v64) {
                    return v63;
                }
                v67 = v67 + 4;
            } while (v66 != v67);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CharName", this->f0x1b0_32)   != 0) {
        return v63;
    }
    return 0;
}
