#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/BucketMax.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/stats/stats_141cb4190.h"
#include "americas/src/sub_story/game/network/network_143dd77b0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t class_1465b5b40__vf3(void)
{
    struct s_143dd78b0_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (__builtin_expect(!!(*(int32_u *)&g_149a625b8 > (int32_t)v1->f0x4_32), 0)) {
        sub_1455db8cc(&g_149a625b8);
        if (*(uint32_u *)&g_149a625b8 != -1) {
            v1 = (struct s_143dd78b0_33 *)__clobbered_rcx;
        } else {
            *(uint64_u *)&g_1498c12f4 = 0xc3d1c5cec6c5b9ba;
            *(uint64_u *)(((char *)((void *)&g_1498c12f4)) + 8) = 0x86cdc7c4c7d3c2de;
            *(uint8_t *)g_1498c1304 = 0;
            atexit(sub_143dd7e20);
            sub_1455db934(&g_149a625b8);
            v1 = (struct s_143dd78b0_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1498c1304 == 0) {
        *(uint8_t *)g_1498c1304 = 1;
        v2 = 0xfffffffffffffff0;
        v3 = 137;
        do {
            *(uint8_t *)(g_1498c1315 + v2) = *(uint8_t *)(g_1498c1304 + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)&g_1498c1305;
}

int32_t class_1465b5b40::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v17, v19, v20, v21, v23, v24, v25, v27,
        v28, v29, v31, v32, v33, v35, v36, v37, v39, v40, v42, v44, v45;
    int32_t v2, v6, v10, v14, v18, v22, v26, v30, v34, v38, v43;
    uint32_t v41;

    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CallsiteId",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = (int64_t)v2 << 2;
            v4 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v4) == (uint32_t)v1) goto L_b7;
                v4 = v4 + 4;
            } while (v3 != v4);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CallsiteId", this->f0x20_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b7:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CallsiteHitsNb",   &v5);
        v6 = a3->f0x18_32;
        if (v6 != 0) {
            v7 = (int64_t)v6 << 2;
            v8 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v8) == (uint32_t)v5) goto L_b13;
                v8 = v8 + 4;
            } while (v7 != v8);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CallsiteHitsNb", this->f0x24_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b13:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CallsiteCurrNb",   &v9);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CallsiteCurrNb", this->f0x28_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b19:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CallsiteType",   &v13);
        v14 = a3->f0x18_32;
        if (v14 != 0) {
            v15 = (int64_t)v14 << 2;
            v16 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v16) == (uint32_t)v13) goto L_b25;
                v16 = v16 + 4;
            } while (v15 != v16);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CallsiteType", this->f0x2c_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b25:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ReqUrl",   &v17);
        v18 = a3->f0x18_32;
        if (v18 != 0) {
            v19 = (int64_t)v18 << 2;
            v20 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v20) == (uint32_t)v17) goto L_b31;
                v20 = v20 + 4;
            } while (v19 != v20);
        }
    }
    if ((uint8_t)sub_1404e32d0(a2, ((void *)("ReqUrl")), ((char *)((void *)this)) + 48) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b31:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TknNbAvail",   &v21);
        v22 = a3->f0x18_32;
        if (v22 != 0) {
            v23 = (int64_t)v22 << 2;
            v24 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v24) == (uint32_t)v21) goto L_b37;
                v24 = v24 + 4;
            } while (v23 != v24);
        }
    }
    if ((uint8_t)sub_141cb4190(a2, ((void *)("TknNbAvail"))) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b37:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TknNbUsed",   &v25);
        v26 = a3->f0x18_32;
        if (v26 != 0) {
            v27 = (int64_t)v26 << 2;
            v28 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v28) == (uint32_t)v25) goto L_b43;
                v28 = v28 + 4;
            } while (v27 != v28);
        }
    }
    if ((uint8_t)sub_141cb4190(a2, ((void *)("TknNbUsed"))) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b43:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "BucketMax",   &v29);
        v30 = a3->f0x18_32;
        if (v30 != 0) {
            v31 = (int64_t)v30 << 2;
            v32 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v32) == (uint32_t)v29) goto L_b49;
                v32 = v32 + 4;
            } while (v31 != v32);
        }
    }
    if ((uint8_t)sub_141cb4190(a2, ((void *)("BucketMax"))) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b49:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "NewTknRate",   &v33);
        v34 = a3->f0x18_32;
        if (v34 != 0) {
            v35 = (int64_t)v34 << 2;
            v36 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v36) == (uint32_t)v33) goto L_b55;
                v36 = v36 + 4;
            } while (v35 != v36);
        }
    }
    if ((uint8_t)sub_141cb4190(a2, ((void *)("NewTknRate"))) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b55:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AvgTknNbUsed",   &v37);
        v38 = a3->f0x18_32;
        if (v38 != 0) {
            v39 = (int64_t)v38 << 2;
            v40 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v40) == (uint32_t)v37) goto L_b60;
                v40 = v40 + 4;
            } while (v39 != v40);
        }
    }
    if ((uint8_t)sub_141cb4190(a2, ((void *)("AvgTknNbUsed"))) == 0) {
        return 0;
    }
L_b60:
    v41 = (rbp & 0xffffffffffffff00) | 1;
    if (this->f0xc4_32 == 0) {
        return v41;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RuleId",   &v42);
        v43 = a3->f0x18_32;
        if (v43 != 0) {
            v44 = (int64_t)v43 << 2;
            v45 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v45) == (uint32_t)v42) {
                    return v41;
                }
                v45 = v45 + 4;
            } while (v44 != v45);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "RuleId", this->f0xc4_32)   != 0) {
        return v41;
    }
    return 0;
}

uint64_t class_1465b5b40__vf8(void)
{
    return 0xe26e22ee;
}

int8_t class_1465b5b40::vf10(int32_t a2, void *a3)
{
    uint64_t v1, v2;

    if (a2 > 1766249091) {
        if (__builtin_expect(!!(a2 == 1766249092), 0)) {
            v1 = this->f0x24_32;
        } else if (a2 == 1853612348) {
            v1 = sub_144fc21d0(((char *)((void *)this)) + 48, 0);
        } else {
            if (__builtin_expect(!!(a2 != 2044526540), 1)) {
                return 0;
            }
            v1 = this->f0x2c_32;
        }
    } else if (a2 == -975454797) {
        v1 = this->f0xc4_32;
    } else if (a2 == -277757339) {
        v1 = this->f0x28_32;
    } else {
        if (__builtin_expect(!!(a2 != 601868032), 1)) {
            return 0;
        }
        v1 = this->f0x20_32;
    }
    v2 = (uint32_t)v1;
    *(uint64_u *)a3 = v2;
    return 1;
}

int32_t class_1465b5b40::vf11(struct class_1465b5b40 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a3 < 200), 1)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    if (this->vt->vf7(this)   <= v1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if (a2 != NULL) {
            a2->vt = ((struct class_1465b5b40_vtbl *)((void *)&g_1465b5ac0));
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->vt = ((struct class_1465b5b40_vtbl *)((void *)&g_1465b5b40));
            memcpy(((char *)((void *)a2)) + 32, ((char *)((void *)this)) + 32, 168);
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

void sub_143dd7e20(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1498c1304 == 1) {
        v1 = 0;
        do {
            *(uint8_t *)(g_1498c1305 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 16);
    }
    return;
}
