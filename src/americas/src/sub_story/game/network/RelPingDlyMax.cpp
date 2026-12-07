#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/RelPingDlyMax.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/network/network_140091b90.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/network/network_1406aff30.h"
#include "americas/src/sub_story/game/network/network_141a50a60.h"
#include "americas/src/sub_story/game/network/network_141a50c30.h"
#include "americas/src/sub_story/game/network/network_141a50c70.h"
#include "americas/src/sub_story/game/network/network_141a50c80.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/game/network/network_14553f3a0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t class_1465b5a60::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    struct s_145811190_32 *v1;
    uint64_t v2, v4, v5, v6, v8, v9, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22, v24, v25, v26,
        v28, v29, v30, v32, v33, v34, v36, v37, v38, v40, v41, v42, v44, v45, v46, v48, v49, v50, v52,
        v53, v54, v56, v57, v58, v60, v61, v62, v64, v65, v66, v67, v69, v70, v72, v74, v75, v76, v78,
        v79, v80, v82, v83, v84, v86, v87, v88;
    int32_t v3, v7, v11, v15, v19, v23, v27, v31, v35, v39, v43, v47, v51, v55, v59, v63, v68, v73, v77,
        v81, v85;
    uint32_t v71;
    uint8_t v89;
    uint8_t local_138[22];
    uint8_t local_118[22];
    uint8_t local_f8[22];
    uint8_t local_d8[22];
    uint8_t local_c0[136];

    *(uint128_t *)local_d8 = 0;
    *(uint64_u *)&local_d8[14] = 0;
    v1 = (struct s_145811190_32 *)sub_145811b70();
    if ((uint8_t)sub_14553f3a0(v1->f0x0_32, v1->f0x4_16) != 0) {
        sub_145811ab0(v1, local_d8);
    }
    *(uint128_t *)local_f8 = 0;
    *(uint64_u *)&local_f8[14] = 0;
    if ((uint8_t)sub_14553f3a0(this->f0x44_32, this->f0x48_16) != 0) {
        sub_145811ab0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 68)), local_f8);
    }
    *(uint128_t *)local_118 = 0;
    *(uint64_u *)&local_118[14] = 0;
    if ((uint8_t)sub_14553f3a0(this->f0x4c_32, this->f0x50_16) != 0) {
        sub_145811ab0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 76)), local_118);
    }
    *(uint128_t *)local_138 = 0;
    *(uint64_u *)&local_138[14] = 0;
    sub_140091b90(((struct s_141a50c80_0 *)(local_c0)));
    if ((uint8_t)sub_141a50c80(((struct s_141a50c80_0 *)(local_c0))) != 0) {
        sub_145811ab0(((struct s_140037f30_1 *)(sub_1406aff30(local_c0))), local_138);
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PresCxnAttNb",   &v2);
        v3 = a3->f0x18_32;
        if (v3 != 0) {
            v4 = (int64_t)v3 << 2;
            v5 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v5) == (uint32_t)v2) goto L_b54;
                v5 = v5 + 4;
                if (v4 == v5) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("PresCxnAttNb")), this->f0x24_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b54:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "FailPresCxnNb",   &v6);
        v7 = a3->f0x18_32;
        if (v7 != 0) {
            v8 = (int64_t)v7 << 2;
            v9 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v6) goto L_b59;
                v9 = v9 + 4;
                if (v8 == v9) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("FailPresCxnNb")), this->f0x26_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b59:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PresDiscxnNb",   &v10);
        v11 = a3->f0x18_32;
        if (v11 != 0) {
            v12 = (int64_t)v11 << 2;
            v13 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v13) == (uint32_t)v10) goto L_b64;
                v13 = v13 + 4;
                if (v12 == v13) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("PresDiscxnNb")), this->f0x28_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b64:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PresPingNb",   &v14);
        v15 = a3->f0x18_32;
        if (v15 != 0) {
            v16 = (int64_t)v15 << 2;
            v17 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v17) == (uint32_t)v14) goto L_b69;
                v17 = v17 + 4;
                if (v16 == v17) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("PresPingNb")), this->f0x2a_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b69:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PresPongNb",   &v18);
        v19 = a3->f0x18_32;
        if (v19 != 0) {
            v20 = (int64_t)v19 << 2;
            v21 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v21) == (uint32_t)v18) goto L_b74;
                v21 = v21 + 4;
                if (v20 == v21) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("PresPongNb")), this->f0x2c_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b74:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RelCxnAttNb",   &v22);
        v23 = a3->f0x18_32;
        if (v23 != 0) {
            v24 = (int64_t)v23 << 2;
            v25 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v25) == (uint32_t)v22) goto L_b79;
                v25 = v25 + 4;
                if (v24 == v25) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("RelCxnAttNb")), this->f0x2e_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b79:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "FailRelCxnNb",   &v26);
        v27 = a3->f0x18_32;
        if (v27 != 0) {
            v28 = (int64_t)v27 << 2;
            v29 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v29) == (uint32_t)v26) goto L_b84;
                v29 = v29 + 4;
                if (v28 == v29) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("FailRelCxnNb")), this->f0x30_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b84:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RelDiscxnNb",   &v30);
        v31 = a3->f0x18_32;
        if (v31 != 0) {
            v32 = (int64_t)v31 << 2;
            v33 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v33) == (uint32_t)v30) goto L_b89;
                v33 = v33 + 4;
                if (v32 == v33) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("RelDiscxnNb")), this->f0x32_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b89:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RelPingNb",   &v34);
        v35 = a3->f0x18_32;
        if (v35 != 0) {
            v36 = (int64_t)v35 << 2;
            v37 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v37) == (uint32_t)v34) goto L_b94;
                v37 = v37 + 4;
                if (v36 == v37) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("RelPingNb")), this->f0x34_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b94:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RelPongNb",   &v38);
        v39 = a3->f0x18_32;
        if (v39 != 0) {
            v40 = (int64_t)v39 << 2;
            v41 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v41) == (uint32_t)v38) goto L_b99;
                v41 = v41 + 4;
                if (v40 == v41) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("RelPongNb")), this->f0x36_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b99:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RelPingDlyMax",   &v42);
        v43 = a3->f0x18_32;
        if (v43 != 0) {
            v44 = (int64_t)v43 << 2;
            v45 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v45) == (uint32_t)v42) goto L_b104;
                v45 = v45 + 4;
                if (v44 == v45) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "RelPingDlyMax", this->f0x40_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b104:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RelPongIntvlMax",   &v46);
        v47 = a3->f0x18_32;
        if (v47 != 0) {
            v48 = (int64_t)v47 << 2;
            v49 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v49) == (uint32_t)v46) goto L_b109;
                v49 = v49 + 4;
                if (v48 == v49) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "RelPongIntvlMax", this->f0x3c_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b109:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RelAddrChgNb",   &v50);
        v51 = a3->f0x18_32;
        if (v51 != 0) {
            v52 = (int64_t)v51 << 2;
            v53 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v53) == (uint32_t)v50) goto L_b114;
                v53 = v53 + 4;
                if (v52 == v53) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("RelAddrChgNb")), this->f0x38_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b114:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RelMapAddrChgNb",   &v54);
        v55 = a3->f0x18_32;
        if (v55 != 0) {
            v56 = (int64_t)v55 << 2;
            v57 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v57) == (uint32_t)v54) goto L_b119;
                v57 = v57 + 4;
                if (v56 == v57) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("RelMapAddrChgNb")), this->f0x3a_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b119:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PresMsgRecvNb",   &v58);
        v59 = a3->f0x18_32;
        if (v59 != 0) {
            v60 = (int64_t)v59 << 2;
            v61 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v61) == (uint32_t)v58) goto L_b124;
                v61 = v61 + 4;
                if (v60 == v61) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "PresMsgRecvNb", this->f0x20_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b124:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "LclNatType",   &v62);
        v63 = a3->f0x18_32;
        if (v63 != 0) {
            v64 = (int64_t)v63 << 2;
            v65 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v65) == (uint32_t)v62) goto L_b129;
                v65 = v65 + 4;
                if (v64 == v65) break;
            }
        }
    }
    v66 = sub_145811a90(*(uint8_t *)&g_149a3fb8e);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "LclNatType", (uint32_t)v66)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b129:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UdpTimeoutDur",   &v67);
        v68 = a3->f0x18_32;
        if (v68 != 0) {
            v69 = (int64_t)v68 << 2;
            v70 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v70) == (uint32_t)v67) {
                    v71 = v68;
                    goto L_b40;
                }
                v70 = v70 + 4;
                if (v69 == v70) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("UdpTimeoutDur")), *(uint16_u *)&g_149a3fb8c)   == 0) {
        return 0;
    }
    v71 = a3->f0x18_32;
L_b40:
    if ((uint8_t)sub_14553f3a0(v1->f0x0_32, v1->f0x4_16) != 0) {
        if (v71 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CurrRelAddr",   &v72);
            v73 = a3->f0x18_32;
            if (v73 != 0) {
                v74 = (int64_t)v73 << 2;
                v75 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v75) == (uint32_t)v72) {
                        v71 = v73;
                        goto L_b41;
                    }
                    v75 = v75 + 4;
                } while (v74 != v75);
            }
        }
        if ((uint8_t)sub_1404e32d0(a2, ((void *)("CurrRelAddr")), local_d8) == 0) {
            return 0;
        }
        v71 = a3->f0x18_32;
    }
L_b41:
    if ((uint8_t)sub_14553f3a0(this->f0x44_32, this->f0x48_16) != 0) {
        if (v71 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "FailRelAddr",   &v76);
            v77 = a3->f0x18_32;
            if (v77 != 0) {
                v78 = (int64_t)v77 << 2;
                v79 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v79) == (uint32_t)v76) {
                        v71 = v77;
                        goto L_b42;
                    }
                    v79 = v79 + 4;
                } while (v78 != v79);
            }
        }
        if ((uint8_t)sub_1404e32d0(a2, ((void *)("FailRelAddr")), local_f8) == 0) {
            return 0;
        }
        v71 = a3->f0x18_32;
    }
L_b42:
    if ((uint8_t)sub_14553f3a0(this->f0x4c_32, this->f0x50_16) != 0) {
        if (v71 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "FailPresAddr",   &v80);
            v81 = a3->f0x18_32;
            if (v81 != 0) {
                v82 = (int64_t)v81 << 2;
                v83 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v83) == (uint32_t)v80) goto L_b156;
                    v83 = v83 + 4;
                } while (v82 != v83);
            }
        }
        if ((uint8_t)sub_1404e32d0(a2, ((void *)("FailPresAddr")), local_118) == 0) {
            return 0;
        }
        v71 = a3->f0x18_32;
    }
    if (v71 != 0) {
    L_b156:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "LclPubIpPort",   &v84);
        v85 = a3->f0x18_32;
        if (v85 != 0) {
            v86 = (int64_t)v85 << 2;
            v87 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v87) == (uint32_t)v84) {
                    return 1;
                }
                v87 = v87 + 4;
            } while (v86 != v87);
        }
    }
    v88 = sub_1404e32d0(a2, ((void *)("LclPubIpPort")), local_138);
    if ((uint8_t)v88 == 0) {
        v89 = 0;
    } else {
        v89 = 1;
    }
    return v89;
}

int32_t sub_145811a90(uint8_t a1)
{
    uint32_t v1;

    if (a1 > 4) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1465b5d20 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void *sub_145811ab0(struct s_145811ab0_0 *a1, void *a2)
{
    sub_145811ae0(a1->f0x0_32, a2);
    sub_141a50c30(a2, __noarg, __noarg, a1->f0x4_16);
    return a2;
}

void sub_145811ae0(uint32_t a1, void *a2)
{
    sub_145811af0(a1, a2, 22); return;
}

void sub_145811af0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;

    v1 = sub_141a50c70(a1, 3);
    v2 = sub_141a50c70(a1, 2);
    v3 = sub_141a50c70(a1, 1);
    sub_144fcb2d0(a2, a3, ((void *)("%u.%u.%u.%u")), (uint32_t)sub_141a50c70(a1, 0), (uint32_t)v3, (uint32_t)v2, (uint32_t)v1);
    return;
}

void *sub_145811b70(void)
{
    void *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    if ((uint8_t)sub_141a50ee0() == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4870)), 1, 1757, 0x6680ec83);
        v1 = (void *)&g_149a43778;
    } else {
        v1 = (void *)&g_149a4bfe0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
    return v1;
}
