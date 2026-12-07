#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/BytesRecv.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/stats/stats_141ba2cb0.h"
#include "americas/src/sub_story/game/network/ignoreHeadersByDefault.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t class_14654cc80__vf3(void)
{
    struct s_143dd7e50_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (__builtin_expect(!!(*(int32_u *)&g_1498c134c > (int32_t)v1->f0x4_32), 0)) {
        sub_1455db8cc(&g_1498c134c);
        if (*(uint32_u *)&g_1498c134c != -1) {
            v1 = (struct s_143dd7e50_33 *)__clobbered_rcx;
        } else {
            *(uint64_u *)&g_1498c1335 = 0xa6f9f7e8f7f2e5f1;
            *(uint64_u *)&g_1498c1330 = 0xf2e5f1fdedf0efe2;
            *(uint8_t *)g_1498c133d = 0;
            atexit(sub_143dd82d0);
            sub_1455db934(&g_1498c134c);
            v1 = (struct s_143dd7e50_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1498c133d == 0) {
        *(uint8_t *)g_1498c133d = 1;
        v2 = 0xfffffffffffffff3;
        v3 = 102;
        do {
            *(uint8_t *)(g_1498c134b + v2) = *(uint8_t *)(g_1498c133d + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)&g_1498c133e;
}

int8_t class_14654cc80::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v18, v20, v21, v22, v24, v25, v27, v29,
        v30, v31, v33, v34, v35, v36, v38, v39, v40;
    int32_t v2, v6, v10, v14, v19, v23, v28, v32, v37;
    uint32_t v17, v26;

    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ReqUrl",   &v1);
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
    if ((uint8_t)sub_1404e32d0(a2, ((void *)("ReqUrl")), ((char *)((void *)this)) + 32) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b7:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "BytesSent",   &v5);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "BytesSent", this->f0x120_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b13:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "BytesRecv",   &v9);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "BytesRecv", this->f0x124_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b19:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ReqDur",   &v13);
        v14 = a3->f0x18_32;
        if (v14 != 0) {
            v15 = (int64_t)v14 << 2;
            v16 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v16) == (uint32_t)v13) {
                    v17 = v14;
                    goto L_b25;
                }
                v16 = v16 + 4;
            } while (v15 != v16);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "ReqDur", this->f0x128_32)   == 0) {
        return 0;
    }
    v17 = a3->f0x18_32;
L_b25:
    if (this->f0x12c_32 != 0) {
        if (v17 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RedctDur",   &v18);
            v19 = a3->f0x18_32;
            if (v19 != 0) {
                v20 = (int64_t)v19 << 2;
                v21 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v21) == (uint32_t)v18) goto L_b34;
                    v21 = v21 + 4;
                } while (v20 != v21);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "RedctDur", this->f0x12c_32)   == 0) {
            return 0;
        }
        v17 = a3->f0x18_32;
    }
    if (v17 != 0) {
    L_b34:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "StsCode",   &v22);
        v23 = a3->f0x18_32;
        if (v23 != 0) {
            v24 = (int64_t)v23 << 2;
            v25 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v25) == (uint32_t)v22) {
                    v26 = v23;
                    goto L_b40;
                }
                v25 = v25 + 4;
            } while (v24 != v25);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "StsCode", this->f0x130_32)   == 0) {
        return 0;
    }
    v26 = a3->f0x18_32;
L_b40:
    if (this->f0x134_32 != 0xdf69f1b2) {
        if (v26 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AbrtRsn",   &v27);
            v28 = a3->f0x18_32;
            if (v28 != 0) {
                v29 = (int64_t)v28 << 2;
                v30 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v30) == (uint32_t)v27) goto L_b49;
                    v30 = v30 + 4;
                } while (v29 != v30);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "AbrtRsn", this->f0x134_32)   == 0) {
            return 0;
        }
        v26 = a3->f0x18_32;
    }
    if (v26 != 0) {
    L_b49:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CxnRsn",   &v31);
        v32 = a3->f0x18_32;
        if (v32 != 0) {
            v33 = (int64_t)v32 << 2;
            v34 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v34) == (uint32_t)v31) goto L_b55;
                v34 = v34 + 4;
            } while (v33 != v34);
        }
    }
    v35 = sub_1441f5800(this->f0x138_8);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CxnRsn", (uint32_t)v35)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b55:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CallsiteId",   &v36);
        v37 = a3->f0x18_32;
        if (v37 != 0) {
            v38 = (int64_t)v37 << 2;
            v39 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v39) == (uint32_t)v36) {
                    return 1;
                }
                v39 = v39 + 4;
            } while (v38 != v39);
        }
    }
    v40 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CallsiteId", this->f0x13c_32);
    if ((uint8_t)v40 != 0) {
        return 1;
    }
    return 0;
}

int32_t class_14654cc80::vf11(struct class_14654cc80 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a3 < 320), 1)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    if (this->vt->vf7(this)   <= v1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if (a2 != NULL) {
            a2->vt = ((struct class_14654cc80_vtbl *)((void *)&g_1465b5ac0));
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->vt = ((struct class_14654cc80_vtbl *)((void *)&g_14654cc80));
            memcpy(((char *)((void *)a2)) + 32, ((char *)((void *)this)) + 32, 288);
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

void sub_143dd82d0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1498c133d == 1) {
        v1 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_1498c134b + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
