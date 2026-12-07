#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/UdpTimeoutDur.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/network/network_1412c55f0.h"
#include "americas/src/sub_story/game/network/network_1414714d0.h"
#include "americas/src/sub_story/game/network/network_141478c50.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/network/network_141a50a60.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"
#include "americas/src/sub_story/game/network/network_144f1fb20.h"
#include "americas/src/sub_story/game/network/network_144f1fb40.h"
#include "americas/src/sub_story/game/network/network_144f1fc50.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_14512a7a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/RelPingDlyMax.h"
#include "americas/src/sub_story/game/network/network_145db2ab0.h"

struct class_14654cce0 *class_14654cce0::ctor(uint8_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) + 32;
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->vt = ((struct class_14654cce0_vtbl *)((void *)&g_14654cce0));
    sub_144f1fb20(((struct s_140746d90_0 *)(v1)));
    sub_141471650(((struct s_141471650_0 *)(v1)));
    sub_145db2ab0(((struct s_145db2ab0_0 *)(((char *)((void *)this)) + 76)));
    v2 = ((char *)((void *)this)) + 272;
    sub_144f1fb40(v2);
    this->f0x74_32 = 0xd542504e;
    this->f0x78_16 = 0;
    sub_144f1fc50(v2);
    this->f0x120_32 = a3;
    this->f0x124_64 = 0xc994d3a900000000;
    this->f0x12c_8 = (this->f0x12c_8 & 0xfe) | a2;
    sub_14512a7a0(v1, *(uint32_u *)&g_149a3fb7c);
    this->f0x24_16 = *(uint16_u *)&g_149a3fb80;
    this->f0x48_16 = *(uint16_u *)&g_149a3fba4;
    *(v256_u *)(((char *)((void *)this)) + 40) = *(v256_u *)&g_149a3fb84;
    this->f0x4c_32 = *(uint32_u *)&g_149a428a8;
    sub_14512a7a0(((char *)((void *)this)) + 80, *(uint32_u *)&g_149a428ac);
    this->f0x54_16 = *(uint16_u *)&g_149a428b0;
    sub_14512a7a0(((char *)((void *)this)) + 88, *(uint32_u *)&g_149a428b4);
    this->f0x5c_16 = *(uint16_u *)&g_149a428b8;
    this->f0x70_16 = *(uint16_u *)&g_149a428cc;
    *(uint128_u *)(((char *)((void *)this)) + 96) = *(uint128_u *)&g_149a428bc;
    memcpy(((char *)((void *)this)) + 116, &g_149a42a00, 153);
    sub_14512a7a0(v2, *(uint32_u *)&g_149a42a9c);
    this->f0x114_32 = *(uint32_u *)&g_149a42aa0;
    this->f0x118_16 = *(uint16_u *)&g_149a42aa4;
    return this;
}

struct class_14654cce0 *class_14654cce0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5ac0 *)((struct class_1465b5ac0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

uint64_t class_14654cce0__vf3(void)
{
    struct s_143dd84b0_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (__builtin_expect(!!(*(int32_u *)&g_1498c1364 > (int32_t)v1->f0x4_32), 0)) {
        sub_1455db8cc(&g_1498c1364);
        if (*(uint32_u *)&g_1498c1364 != -1) {
            v1 = (struct s_143dd84b0_33 *)__clobbered_rcx;
        } else {
            *(uint16_u *)&g_1498c1358 = 169;
            *(uint64_u *)&g_1498c1350 = 0xf7edf4ee03f7e3ef;
            atexit(sub_143dd8dc0);
            sub_1455db934(&g_1498c1364);
            v1 = (struct s_143dd84b0_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1498c1359 == 0) {
        *(uint8_t *)g_1498c1359 = 1;
        v2 = 0xfffffffffffffff7;
        v3 = 95;
        do {
            *(uint8_t *)(g_1498c1363 + v2) = *(uint8_t *)(g_1498c1359 + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)&g_1498c135a;
}

int32_t class_14654cce0::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t rbp;
    uint32_t v1, v2, v3, v4, v82;
    uint64_t v5, v7, v8, v9, v11, v12, v13, v14, v16, v17, v18, v20, v21, v22, v24, v25, v26, v28, v29,
        v30, v32, v33, v34, v36, v37, v38, v40, v41, v42, v44, v45, v46, v48, v49, v50, v52, v53, v55,
        v57, v58, v60, v62, v63, v65, v67, v68, v70, v72, v73, v74, v76, v77, v78, v80, v81, v83, v85,
        v86;
    int32_t v6, v10, v15, v19, v23, v27, v31, v35, v39, v43, v47, v51, v56, v61, v66, v71, v75, v79, v84;
    void *v54, *v59, *v64, *v69;
    uint32_t local_34;

    v1 = (uint32_t)this->f0x12c_8 & 1;
    v2 = this->f0x48_8 == 0 ? v1 : v1 + 2;
    sub_141478c50(this->f0x110_32, &local_34);
    v3 = (uint8_t)sub_1441f05b0(local_34) == 0 ? v2 : v2 + 4;
    if (this->f0x74_32 != 0x64263ad) {
        v4 = v3;
    } else {
        v4 = this->f0x78_16 == this->f0x7a_16 ? v3 : v3 + 8;
    }
    if (this->f0x4c_32 == 0x30d25cb8) {
        if ((uint8_t)sub_1412c55f0(this->f0x50_32, this->f0x54_16, this->f0x58_32, this->f0x5c_16) != 0) goto L_b6;
    }
    if (v4 != 0) {
    L_b6:
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "NetFlg",   &v5);
            v6 = a3->f0x18_32;
            if (v6 != 0) {
                v7 = (int64_t)v6 << 2;
                v8 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v8) == (uint32_t)v5) goto L_b12;
                    v8 = v8 + 4;
                } while (v7 != v8);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "NetFlg", __noarg)   == 0) {
            return 0;
        }
    }
L_b12:
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "LclNatType",   &v9);
        v10 = a3->f0x18_32;
        if (v10 != 0) {
            v11 = (int64_t)v10 << 2;
            v12 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v12) == (uint32_t)v9) goto L_b19;
                v12 = v12 + 4;
            } while (v11 != v12);
        }
    }
    v13 = sub_145811a90(this->f0x32_8);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "LclNatType", (uint32_t)v13)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b19:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PortMapType",   &v14);
        v15 = a3->f0x18_32;
        if (v15 != 0) {
            v16 = (int64_t)v15 << 2;
            v17 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v17) == (uint32_t)v14) goto L_b25;
                v17 = v17 + 4;
            } while (v16 != v17);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "PortMapType", this->f0x34_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b25:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "FilterMode",   &v18);
        v19 = a3->f0x18_32;
        if (v19 != 0) {
            v20 = (int64_t)v19 << 2;
            v21 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v21) == (uint32_t)v18) goto L_b31;
                v21 = v21 + 4;
            } while (v20 != v21);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "FilterMode", this->f0x38_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b31:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PortAllocStrtg",   &v22);
        v23 = a3->f0x18_32;
        if (v23 != 0) {
            v24 = (int64_t)v23 << 2;
            v25 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v25) == (uint32_t)v22) goto L_b37;
                v25 = v25 + 4;
            } while (v24 != v25);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "PortAllocStrtg", this->f0x3c_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b37:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PortInc",   &v26);
        v27 = a3->f0x18_32;
        if (v27 != 0) {
            v28 = (int64_t)v27 << 2;
            v29 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v29) == (uint32_t)v26) goto L_b43;
                v29 = v29 + 4;
            } while (v28 != v29);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "PortInc", this->f0x40_8)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b43:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UpNpState",   &v30);
        v31 = a3->f0x18_32;
        if (v31 != 0) {
            v32 = (int64_t)v31 << 2;
            v33 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v33) == (uint32_t)v30) goto L_b49;
                v33 = v33 + 4;
            } while (v32 != v33);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "UpNpState", this->f0x74_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b49:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UdpTimeoutState",   &v34);
        v35 = a3->f0x18_32;
        if (v35 != 0) {
            v36 = (int64_t)v35 << 2;
            v37 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v37) == (uint32_t)v34) goto L_b55;
                v37 = v37 + 4;
            } while (v36 != v37);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "UdpTimeoutState", this->f0x44_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b55:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UdpTimeoutDur",   &v38);
        v39 = a3->f0x18_32;
        if (v39 != 0) {
            v40 = (int64_t)v39 << 2;
            v41 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v41) == (uint32_t)v38) goto L_b61;
                v41 = v41 + 4;
            } while (v40 != v41);
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("UdpTimeoutDur")), this->f0x30_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b61:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UpNpReserveType",   &v42);
        v43 = a3->f0x18_32;
        if (v43 != 0) {
            v44 = (int64_t)v43 << 2;
            v45 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v45) == (uint32_t)v42) goto L_b67;
                v45 = v45 + 4;
            } while (v44 != v45);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "UpNpReserveType", this->f0x84_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b67:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PcpState",   &v46);
        v47 = a3->f0x18_32;
        if (v47 != 0) {
            v48 = (int64_t)v47 << 2;
            v49 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v49) == (uint32_t)v46) goto L_b73;
                v49 = v49 + 4;
            } while (v48 != v49);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "PcpState", this->f0x4c_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b73:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PcpReserveType",   &v50);
        v51 = a3->f0x18_32;
        if (v51 != 0) {
            v52 = (int64_t)v51 << 2;
            v53 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v53) == (uint32_t)v50) goto L_b78;
                v53 = v53 + 4;
            } while (v52 != v53);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "PcpReserveType", this->f0x60_32)   == 0) {
        return 0;
    }
L_b78:
    v54 = ((char *)((void *)this)) + 141;
    if ((uint8_t)sub_144f136c0(v54) == 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UpNpDeviceName",   &v55);
            v56 = a3->f0x18_32;
            if (v56 != 0) {
                v57 = (int64_t)v56 << 2;
                v58 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v58) == (uint32_t)v55) goto L_b85;
                    v58 = v58 + 4;
                } while (v57 != v58);
            }
        }
        if ((uint8_t)sub_1404e32d0(a2, ((void *)("UpNpDeviceName")), v54) == 0) {
            return 0;
        }
    }
L_b85:
    v59 = ((char *)((void *)this)) + 173;
    if ((uint8_t)sub_144f136c0(v59) == 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UpNpDeviceMfr",   &v60);
            v61 = a3->f0x18_32;
            if (v61 != 0) {
                v62 = (int64_t)v61 << 2;
                v63 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v63) == (uint32_t)v60) goto L_b92;
                    v63 = v63 + 4;
                } while (v62 != v63);
            }
        }
        if ((uint8_t)sub_1404e32d0(a2, ((void *)("UpNpDeviceMfr")), v59) == 0) {
            return 0;
        }
    }
L_b92:
    v64 = ((char *)((void *)this)) + 205;
    if ((uint8_t)sub_144f136c0(v64) == 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UpNpDeviceModel",   &v65);
            v66 = a3->f0x18_32;
            if (v66 != 0) {
                v67 = (int64_t)v66 << 2;
                v68 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v68) == (uint32_t)v65) goto L_b99;
                    v68 = v68 + 4;
                } while (v67 != v68);
            }
        }
        if ((uint8_t)sub_1404e32d0(a2, ((void *)("UpNpDeviceModel")), v64) == 0) {
            return 0;
        }
    }
L_b99:
    v69 = ((char *)((void *)this)) + 237;
    if ((uint8_t)sub_144f136c0(v69) == 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UpNpDeviceId",   &v70);
            v71 = a3->f0x18_32;
            if (v71 != 0) {
                v72 = (int64_t)v71 << 2;
                v73 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v73) == (uint32_t)v70) goto L_b106;
                    v73 = v73 + 4;
                } while (v72 != v73);
            }
        }
        if ((uint8_t)sub_1404e32d0(a2, ((void *)("UpNpDeviceId")), v69) == 0) {
            return 0;
        }
    }
L_b106:
    if (this->f0x120_32 != 0x78841b0d) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Err",   &v74);
            v75 = a3->f0x18_32;
            if (v75 != 0) {
                v76 = (int64_t)v75 << 2;
                v77 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v77) == (uint32_t)v74) goto L_b113;
                    v77 = v77 + 4;
                } while (v76 != v77);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Err", this->f0x120_32)   == 0) {
            return 0;
        }
    }
L_b113:
    if (this->f0x124_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Mtu",   &v78);
            v79 = a3->f0x18_32;
            if (v79 != 0) {
                v80 = (int64_t)v79 << 2;
                v81 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v81) == (uint32_t)v78) goto L_b120;
                    v81 = v81 + 4;
                } while (v80 != v81);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Mtu", this->f0x124_32)   == 0) {
            return 0;
        }
    }
L_b120:
    v82 = (rbp & 0xffffffffffffff00) | 1;
    if (this->f0x128_32 == 0xc64728e5) {
        return v82;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "DeviceId",   &v83);
        v84 = a3->f0x18_32;
        if (v84 != 0) {
            v85 = (int64_t)v84 << 2;
            v86 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v86) == (uint32_t)v83) {
                    return v82;
                }
                v86 = v86 + 4;
            } while (v85 != v86);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "DeviceId", this->f0x128_32)   != 0) {
        return v82;
    }
    return 0;
}

uint64_t class_14654cce0__vf8(void)
{
    return 0x8ac2a1ea;
}

int32_t class_14654cce0::vf11(struct class_14654cce0 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a3 < 304), 1)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    if (this->vt->vf7(this)   <= v1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if (a2 != NULL) {
            a2->vt = ((struct class_14654cce0_vtbl *)((void *)&g_1465b5ac0));
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->vt = ((struct class_14654cce0_vtbl *)((void *)&g_14654cce0));
            sub_1403df4a0(((char *)((void *)a2)) + 32, this->f0x20_32);
            a2->f0x24_16 = this->f0x24_16;
            a2->f0x48_16 = this->f0x48_16;
            *(v256_u *)(((char *)((void *)a2)) + 40) = *(v256_u *)(((char *)((void *)this)) + 40);
            a2->f0x4c_32 = this->f0x4c_32;
            sub_1403df4a0(((char *)((void *)a2)) + 80, this->f0x50_32);
            a2->f0x54_16 = this->f0x54_16;
            sub_1403df4a0(((char *)((void *)a2)) + 88, this->f0x58_32);
            a2->f0x5c_16 = this->f0x5c_16;
            a2->f0x70_16 = this->f0x70_16;
            *(uint128_u *)(((char *)((void *)a2)) + 96) = *(uint128_u *)(((char *)((void *)this)) + 96);
            memcpy(((char *)((void *)a2)) + 116, ((char *)((void *)this)) + 116, 153);
            sub_1403df4a0(((char *)((void *)a2)) + 272, this->f0x110_32);
            a2->f0x114_32 = this->f0x114_32;
            a2->f0x118_16 = this->f0x118_16;
            *(uint128_u *)(((char *)((void *)a2)) + 284) = *(uint128_u *)(((char *)((void *)this)) + 284);
            a2->f0x12c_8 = this->f0x12c_8;
        }
    } else {
        if (this->vt->vf7(this)   > v1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
            __trap("bp");
        }
        v2 = 0;
    }
    return v2;
}

void sub_143dd8dc0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1498c1359 == 1) {
        v1 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(g_1498c1363 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
