#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/CamFlg.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/AxnSt.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/camera/camera_14262ad50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

struct class_146203970 *class_146203970::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)this))->ctor();
    this->vt = ((struct class_146203970_vtbl *)((void *)&g_146203970));
    this->f0x40_32 = a2;
    this->f0x44_32 = a3;
    this->f0x48_32 = a4;
    this->f0x4c_32 = v1;
    this->f0x50_32 = v2;
    this->f0x54_32 = v3;
    this->f0x58_32 = v4;
    return this;
}

struct class_1465b5ac0 *sub_14262d720(struct class_1465b5ac0 *a1, uint32_t a2)
{
    ((struct class_1465b5ac0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 96);
    }
    return a1;
}

uint64_t class_146203970__vf3(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1476d1d4c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1476d1d4c);
        if (*(uint32_u *)&g_1476d1d4c == -1) {
            *(uint64_u *)&g_1476d1d32 = 0x551a1c1b05130e11;
            *(uint64_u *)&g_1476d1d2c = 0xe110c1e0e07080b;
            *(uint8_t *)g_1476d1d3a = 0;
            atexit(sub_14262dbe0);
            sub_1455db934(&g_1476d1d4c);
        }
    }
    if (*(uint8_t *)g_1476d1d3a == 0) {
        *(uint8_t *)g_1476d1d3a = 1;
        v1 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(g_1476d1d49 + v1) = (uint8_t)(v1 + 86) ^ *(uint8_t *)(g_1476d1d3a + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1d3b;
}

int32_t class_146203970::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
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
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TriggerType",   &v1);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "TriggerType", this->f0x40_32)   == 0) {
        return 0;
    }
    v5 = a3->f0x18_32;
L_b8:
    if (this->f0x44_32 != 0) {
        if (v5 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PrevCamMode",   &v6);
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
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "PrevCamMode", this->f0x44_32)   == 0) {
            return 0;
        }
        v5 = a3->f0x18_32;
    }
    if (v5 != 0) {
    L_b17:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CamMode",   &v10);
        v11 = a3->f0x18_32;
        if (v11 != 0) {
            v12 = (int64_t)v11 << 2;
            v13 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v13) == (uint32_t)v10) goto L_b22;
                v13 = v13 + 4;
            } while (v12 != v13);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CamMode", this->f0x48_32)   == 0) {
        return 0;
    }
L_b22:
    if (this->f0x4c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CamFlg",   &v14);
            v15 = a3->f0x18_32;
            if (v15 != 0) {
                v16 = (int64_t)v15 << 2;
                v17 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v17) == (uint32_t)v14) goto L_b29;
                    v17 = v17 + 4;
                } while (v16 != v17);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CamFlg", this->f0x4c_32)   == 0) {
            return 0;
        }
    }
L_b29:
    if (this->f0x50_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "GenFlg",   &v18);
            v19 = a3->f0x18_32;
            if (v19 != 0) {
                v20 = (int64_t)v19 << 2;
                v21 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v21) == (uint32_t)v18) goto L_b36;
                    v21 = v21 + 4;
                } while (v20 != v21);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "GenFlg", this->f0x50_32)   == 0) {
            return 0;
        }
    }
L_b36:
    if (this->f0x54_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Preset",   &v22);
            v23 = a3->f0x18_32;
            if (v23 != 0) {
                v24 = (int64_t)v23 << 2;
                v25 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v25) == (uint32_t)v22) goto L_b43;
                    v25 = v25 + 4;
                } while (v24 != v25);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Preset", this->f0x54_32)   == 0) {
            return 0;
        }
    }
L_b43:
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

uint64_t class_146203970__vf8(void)
{
    return 0xab6fbe9f;
}

int8_t class_146203970::vf10(int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < 105153434) {
        if (a2 == -1899340895) {
            v1 = 80;
            *(uint64_u *)a3 = *(uint32_u *)(((char *)((void *)this)) + v1);
            return 1;
        }
        if (__builtin_expect(!!(a2 == -1321259985), 0)) {
            v1 = 84;
            *(uint64_u *)a3 = *(uint32_u *)(((char *)((void *)this)) + v1);
            return 1;
        }
        if (a2 == -185435683) {
            v1 = 64;
            *(uint64_u *)a3 = *(uint32_u *)(((char *)((void *)this)) + v1);
            return 1;
        }
    } else if (a2 > 294855097) {
        if (a2 == 294855098) {
            v1 = 72;
            *(uint64_u *)a3 = *(uint32_u *)(((char *)((void *)this)) + v1);
            return 1;
        }
        if (a2 == 797562634) {
            v1 = 88;
            *(uint64_u *)a3 = *(uint32_u *)(((char *)((void *)this)) + v1);
            return 1;
        }
    } else {
        if (a2 == 105153434) {
            v1 = 76;
            *(uint64_u *)a3 = *(uint32_u *)(((char *)((void *)this)) + v1);
            return 1;
        }
        if (a2 == 288809781) {
            v1 = 68;
            *(uint64_u *)a3 = *(uint32_u *)(((char *)((void *)this)) + v1);
            return 1;
        }
    }
    return 0;
}

int8_t class_146203970::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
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
            a2->f0x0_64 = (uint64_t)&g_146203970;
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

void sub_14262dbe0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1d3a == 1) {
        v1 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(g_1476d1d49 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
