#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/MicroMaxDur.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/AxnSt.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/camera/camera_14262ad50.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

struct class_146203c80 *class_146203c80::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (void *)a5;
    v2 = a6;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)this))->ctor();
    this->vt = ((struct class_146203c80_vtbl *)((void *)&g_146203c80));
    this->f0x40_32 = a2;
    this->f0x44_32 = a3;
    this->f0x48_32 = a4;
    this->f0x54_32 = 0;
    if (v2 != 0) {
        v3 = v2 < 2 ? v2 : 2;
        v4 = 0;
        do {
            v5 = v4 << 2;
            *(uint32_u *)(((char *)((void *)this)) + v5 + 76) = *(uint32_u *)(((char *)(v1)) + v5);
            this->f0x54_32 = this->f0x54_32 + 1;
            v4 = v4 + 1;
        } while (v3 != v4);
    }
    return this;
}

uint64_t class_146203c80__vf3(void)
{
    struct s_142633370_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (__builtin_expect(!!(*(int32_u *)&g_1476d1e34 > (int32_t)v1->f0x4_32), 0)) {
        sub_1455db8cc(&g_1476d1e34);
        if (*(uint32_u *)&g_1476d1e34 != -1) {
            v1 = (struct s_142633370_33 *)__clobbered_rcx;
        } else {
            *(uint64_u *)&g_1476d1e0c = 0x1e6ece2e7e5e1f1;
            *(uint64_u *)(((char *)((void *)&g_1476d1e0c)) + 8) = 0xeff6edeee7f3e5f0;
            *(uint32_u *)&g_1476d1e1b = 0xad00f9ef;
            *(uint8_t *)g_1476d1e1f = 0;
            atexit(sub_142633710);
            sub_1455db934(&g_1476d1e34);
            v1 = (struct s_142633370_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1476d1e1f == 0) {
        *(uint8_t *)g_1476d1e1f = 1;
        v2 = 0xffffffffffffffed;
        v3 = 101;
        do {
            *(uint8_t *)(g_1476d1e33 + v2) = *(uint8_t *)(g_1476d1e1f + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)&g_1476d1e20;
}

int32_t class_146203c80::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t rbp;
    int64_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v16, v18, v19, v21, v22;
    int32_t v2, v6, v10, v17;
    uint32_t v13, v14, v15, v20;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AxnType",   &v1);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "AxnType", this->f0x40_32)   == 0) {
        return 0;
    }
L_b7:
    if (this->f0x44_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AxnSubType",   &v5);
            v6 = a3->f0x18_32;
            if (v6 != 0) {
                v7 = (int64_t)v6 << 2;
                v8 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v8) == (uint32_t)v5) goto L_b14;
                    v8 = v8 + 4;
                } while (v7 != v8);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "AxnSubType", this->f0x44_32)   == 0) {
            return 0;
        }
    }
L_b14:
    if (this->f0x48_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehName",   &v9);
            v10 = a3->f0x18_32;
            if (v10 != 0) {
                v11 = (int64_t)v10 << 2;
                v12 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v12) == (uint32_t)v9) goto L_b21;
                    v12 = v12 + 4;
                } while (v11 != v12);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VehName", this->f0x48_32)   == 0) {
            return 0;
        }
    }
L_b21:
    v13 = this->f0x54_32;
    v14 = (rbp & 0xffffffffffffff00) | 1;
    if (v13 == 0) {
        return v14;
    }
    if (a3->f0x18_32 == 0) {
        v15 = v13;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehLabel",   &v16);
        v17 = a3->f0x18_32;
        if (v17 != 0) {
            v18 = (int64_t)v17 << 2;
            v19 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v19) == (uint32_t)v16) {
                    return v14;
                }
                v19 = v19 + 4;
            } while (v18 != v19);
        }
        v20 = this->f0x54_32;
        if (v20 == 0) {
            return v14;
        }
        v15 = v20;
    }
    v21 = sub_1404e4b00(a2, ((void *)("VehLabel")));
    if ((uint8_t)v21 != 0) {
        if (__builtin_expect(!!((int32_t)v15 >= 1), 1)) {
            v22 = 19;
            for (;;) {
                v21 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v22 << 2)));
                if (((uint8_t)v21 & (v22 - 18 < v15)) != 0) {
                    v22 = v22 + 1;
                } else {
                    break;
                }
            }
        }
    }
    if ((uint8_t)v21 != 0) {
        if ((uint8_t)sub_1404e3460(a2) != 0) {
            return v14;
        }
    }
    return 0;
}

uint64_t class_146203c80__vf8(void)
{
    return 0x54ffc09c;
}

int8_t class_146203c80::vf10(uint32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 == 0x37507be9) {
        v1 = 64;
    } else if (a2 == 0x2f89d70a) {
        v1 = 72;
    } else {
        if (a2 != 0x10b168f9) {
            return 0;
        }
        v1 = 68;
    }
    *(uint64_u *)a3 = *(uint32_u *)(((char *)((void *)this)) + v1);
    return 1;
}

int8_t class_146203c80::vf11(struct s_14262ecd0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a3 < 96) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    v2 = this->vt->vf7(this);
    if (v2 <= v1) {
        v3 = 1;
        if (a2 != NULL) {
            a2->f0x0_64 = (uint64_t)&g_1465b5ac0;
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->f0x0_64 = (uint64_t)&g_146397430;
            a2->f0x20_64 = this->f0x20_64;
            a2->f0x0_64 = (uint64_t)&g_1463973c0;
            *(uint128_t *)(((char *)((void *)a2)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
            a2->f0x0_64 = (uint64_t)&g_146203c80;
            *(uint128_t *)(((char *)((void *)a2)) + 64) = *(uint128_t *)(((char *)((void *)this)) + 64);
            a2->f0x50_64 = this->f0x50_64;
        }
    } else {
        if (this->vt->vf7(this)   > v1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
            __trap("bp");
        }
        v3 = 0;
    }
    return v3;
}

void sub_142633710(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1e1f == 1) {
        v1 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(g_1476d1e33 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

struct class_146203cf0 *class_146203cf0::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)this))->ctor();
    this->vt = ((struct class_146203cf0_vtbl *)((void *)&g_146203cf0));
    this->f0x40_32 = a2;
    this->f0x44_32 = a3;
    this->f0x48_32 = a4;
    this->f0x4c_32 = v1;
    this->f0x50_32 = v2;
    this->f0x54_32 = v3;
    this->f0x58_32 = v4;
    return this;
}

uint64_t class_146203cf0__vf3(void)
{
    struct s_1426337c0_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (__builtin_expect(!!(*(int32_u *)&g_1476d1e58 > (int32_t)v1->f0x4_32), 0)) {
        sub_1455db8cc(&g_1476d1e58);
        if (*(uint32_u *)&g_1476d1e58 != -1) {
            v1 = (struct s_1426337c0_33 *)__clobbered_rcx;
        } else {
            *(uint64_u *)&g_1476d1e3f = 0xe5362838303f242b;
            *(uint64_u *)&g_1476d1e38 = 0x2b1e232a2c1c2124;
            *(uint8_t *)g_1476d1e47 = 0;
            atexit(sub_142633c40);
            sub_1455db934(&g_1476d1e58);
            v1 = (struct s_1426337c0_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1476d1e47 == 0) {
        *(uint8_t *)g_1476d1e47 = 1;
        v2 = 0xfffffffffffffff1;
        v3 = 41;
        do {
            *(uint8_t *)(g_1476d1e57 + v2) = *(uint8_t *)(g_1476d1e47 + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)&g_1476d1e48;
}

int32_t class_146203cf0::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v6, v8, v9, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22, v24, v25, v27,
        v29, v30;
    int32_t v2, v7, v11, v15, v19, v23, v28;
    uint32_t v5, v26;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MicroType",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = (int64_t)v2 << 2;
            v4 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v4) == (uint32_t)v1) {
                    v5 = v2;
                    goto L_b8;
                }
                v4 = v4 + 4;
            } while (v3 != v4);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "MicroType", this->f0x40_32)   == 0) {
        return 0;
    }
    v5 = a3->f0x18_32;
L_b8:
    if (this->f0x44_32 != 0) {
        if (v5 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MicroSubType",   &v6);
            v7 = a3->f0x18_32;
            if (v7 != 0) {
                v8 = (int64_t)v7 << 2;
                v9 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v6) goto L_b17;
                    v9 = v9 + 4;
                } while (v8 != v9);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "MicroSubType", this->f0x44_32)   == 0) {
            return 0;
        }
        v5 = a3->f0x18_32;
    }
    if (v5 != 0) {
    L_b17:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MicroEndRsn",   &v10);
        v11 = a3->f0x18_32;
        if (v11 != 0) {
            v12 = (int64_t)v11 << 2;
            v13 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v13) == (uint32_t)v10) goto L_b23;
                v13 = v13 + 4;
            } while (v12 != v13);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "MicroEndRsn", this->f0x48_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b23:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MicroDur",   &v14);
        v15 = a3->f0x18_32;
        if (v15 != 0) {
            v16 = (int64_t)v15 << 2;
            v17 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v17) == (uint32_t)v14) goto L_b28;
                v17 = v17 + 4;
            } while (v16 != v17);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "MicroDur", this->f0x4c_32)   == 0) {
        return 0;
    }
L_b28:
    if (this->f0x50_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MicroMaxDur",   &v18);
            v19 = a3->f0x18_32;
            if (v19 != 0) {
                v20 = (int64_t)v19 << 2;
                v21 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v21) == (uint32_t)v18) goto L_b35;
                    v21 = v21 + 4;
                } while (v20 != v21);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "MicroMaxDur", this->f0x50_32)   == 0) {
            return 0;
        }
    }
L_b35:
    if (this->f0x54_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ResetNb",   &v22);
            v23 = a3->f0x18_32;
            if (v23 != 0) {
                v24 = (int64_t)v23 << 2;
                v25 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v25) == (uint32_t)v22) goto L_b42;
                    v25 = v25 + 4;
                } while (v24 != v25);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "ResetNb", this->f0x54_32)   == 0) {
            return 0;
        }
    }
L_b42:
    v26 = (rbp & 0xffffffffffffff00) | 1;
    if (this->f0x58_32 == 0) {
        return v26;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehName",   &v27);
        v28 = a3->f0x18_32;
        if (v28 != 0) {
            v29 = (int64_t)v28 << 2;
            v30 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v30) == (uint32_t)v27) {
                    return v26;
                }
                v30 = v30 + 4;
            } while (v29 != v30);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VehName", this->f0x58_32)   != 0) {
        return v26;
    }
    return 0;
}

uint64_t class_146203cf0__vf8(void)
{
    return 0x1d25105f;
}

int8_t class_146203cf0::vf10(int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < -336918830) {
        if (__builtin_expect(!!(a2 == -1540871615), 0)) {
            v1 = this->f0x44_32;
        } else if (a2 == -875551801) {
            v1 = this->f0x4c_32;
        } else {
            if (__builtin_expect(!!(a2 != -655258832), 0)) {
                return 0;
            }
            v1 = this->f0x40_32;
        }
    } else if (a2 > 706916507) {
        if (!(a2 == 706916508)) {
            if (a2 != 797562634) {
                return 0;
            }
            v1 = this->f0x58_32;
        } else {
            v1 = this->f0x48_32;
        }
    } else if (a2 == -336918830) {
        v1 = this->f0x50_32;
    } else {
        if (a2 != 34129113) {
            return 0;
        }
        v1 = (int32_t)this->f0x54_32;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}

int8_t class_146203cf0::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a3 < 96) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    v2 = this->vt->vf7(this);
    if (v2 <= v1) {
        v3 = 1;
        if (a2 != NULL) {
            a2->f0x0_64 = (uint64_t)&g_1465b5ac0;
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->f0x0_64 = (uint64_t)&g_146397430;
            a2->f0x20_64 = this->f0x20_64;
            a2->f0x0_64 = (uint64_t)&g_1463973c0;
            *(uint128_t *)(((char *)((void *)a2)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
            a2->f0x0_64 = (uint64_t)&g_146203cf0;
            *(uint128_t *)(((char *)((void *)a2)) + 64) = *(uint128_t *)(((char *)((void *)this)) + 64);
            *(uint128_u *)(((char *)((void *)a2)) + 76) = *(uint128_u *)(((char *)((void *)this)) + 76);
        }
    } else {
        if (this->vt->vf7(this)   > v1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
            __trap("bp");
        }
        v3 = 0;
    }
    return v3;
}

void sub_142633c40(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1e47 == 1) {
        v1 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(g_1476d1e57 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
