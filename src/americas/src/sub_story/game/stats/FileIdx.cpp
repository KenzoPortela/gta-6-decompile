#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_140005c50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/stats/stats_14026a640.h"
#include "americas/src/sub_story/game/stats/stats_14034c750.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/stats/stats_14044f620.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/AxnSt.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/stats/stats_1404e5310.h"
#include "americas/src/sub_story/game/stats/stats_1404e5320.h"
#include "americas/src/sub_story/game/stats/stats_1404f4bb0.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/stats/stats_140a28500.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/stats/stats_140d8bf10.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/stats/stats_140d8f530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/stats/stats_1413c9d70.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/stats/stats_141994040.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9560.h"
#include "americas/src/sub_story/game/script/script_141ac95d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9ca20.h"
#include "americas/src/sub_story/game/stats/stats_141cb4190.h"
#include "americas/src/sub_story/game/task/ai_141d48f60.h"
#include "americas/src/sub_story/game/system/system_141d6d3b0.h"
#include "americas/src/sub_story/game/stats/stats_141d85980.h"
#include "americas/src/sub_story/game/script/script_141f93050.h"
#include "americas/src/sub_story/game/stats/stats_141f93310.h"
#include "americas/src/sub_story/game/stats/stats_141f933d0.h"
#include "americas/src/sub_story/game/script/script_141f93490.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/camera/camera_142629550.h"
#include "americas/src/sub_story/game/camera/camera_14262ad50.h"
#include "americas/src/sub_story/game/peds/peds_14262c320.h"
#include "americas/src/sub_story/game/stats/stats_14262dd60.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/network/network_143dd6d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/stats/stats_1459aa750.h"
#include "americas/src/sub_story/game/stats/stats_145a77f20.h"
#include "americas/src/sub_story/game/stats/stats_145b52a10.h"
#include "americas/src/sub_story/game/stats/stats_145cb7450.h"
#include "americas/src/sub_story/game/stats/stats_145ea6690.h"
#include "americas/src/sub_story/game/stats/stats_145ebee50.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"

struct class_1462035c0 *class_1462035c0::ctor(uint32_t a2, uint32_t a3, uint32_t a4)
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->vt = ((struct class_1462035c0_vtbl *)((void *)&g_1462035c0));
    this->f0x20_32 = a2;
    this->f0x24_32 = a3;
    this->f0x28_32 = a4;
    return this;
}

struct class_1465b5ac0 *sub_14262e600(struct class_1465b5ac0 *a1, uint32_t a2)
{
    ((struct class_1465b5ac0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}

uint64_t class_1462035c0__vf3(void)
{
    struct s_14262e630_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (__builtin_expect(!!(*(int32_u *)&g_1476d1c14 > (int32_t)v1->f0x4_32), 0)) {
        sub_1455db8cc(&g_1476d1c14);
        if (*(uint32_u *)&g_1476d1c14 != -1) {
            v1 = (struct s_14262e630_33 *)__clobbered_rcx;
        } else {
            *(uint64_u *)&g_1476d1bfb = 0xb6f9f907f5f604f4;
            *(uint64_u *)&g_1476d1bf4 = 0xf4f20cf8f7ebfdfb;
            *(uint8_t *)g_1476d1c03 = 0;
            atexit(sub_14262e8e0);
            sub_1455db934(&g_1476d1c14);
            v1 = (struct s_14262e630_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1476d1c03 == 0) {
        *(uint8_t *)g_1476d1c03 = 1;
        v2 = 0xfffffffffffffff1;
        v3 = 88;
        do {
            *(uint8_t *)(g_1476d1c13 + v2) = *(uint8_t *)(g_1476d1c03 + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)&g_1476d1c04;
}

int8_t class_1462035c0::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v13;
    int32_t v2, v6, v10;

    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "StallTotDur",   &v1);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "StallTotDur", this->f0x20_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b7:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "NetStallTotDur",   &v5);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "NetStallTotDur", this->f0x24_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b13:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Thread",   &v9);
        v10 = a3->f0x18_32;
        if (v10 != 0) {
            v11 = (int64_t)v10 << 2;
            v12 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v12) == (uint32_t)v9) {
                    return 1;
                }
                v12 = v12 + 4;
            } while (v11 != v12);
        }
    }
    v13 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Thread", this->f0x28_32);
    if ((uint8_t)v13 != 0) {
        return 1;
    }
    return 0;
}

uint64_t class_1462035c0__vf8(void)
{
    return 0xd479df3d;
}

int8_t class_1462035c0::vf10(uint32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 == 0xe3e47b59) {
        v1 = 40;
    } else if (a2 == 0x580c5a12) {
        v1 = 32;
    } else {
        if (a2 != 0xf11d466) {
            return 0;
        }
        v1 = 36;
    }
    *(uint64_u *)a3 = *(uint32_u *)(((char *)((void *)this)) + v1);
    return 1;
}

int8_t class_1462035c0::vf11(struct class_1462035c0 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a3 < 48) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    v2 = this->vt->vf7(this);
    if (v2 <= v1) {
        v3 = 1;
        if (a2 != NULL) {
            a2->vt = ((struct class_1462035c0_vtbl *)((void *)&g_1465b5ac0));
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->vt = ((struct class_1462035c0_vtbl *)((void *)&g_1462035c0));
            a2->f0x20_64 = this->f0x20_64;
            a2->f0x28_32 = this->f0x28_32;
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

void sub_14262e8e0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1c03 == 1) {
        v1 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(g_1476d1c13 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

struct class_146203680 *class_146203680::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)this))->ctor();
    this->vt = ((struct class_146203680_vtbl *)((void *)&g_146203680));
    this->f0x40_32 = a2;
    this->f0x44_32 = a3;
    this->f0x48_32 = a4;
    this->f0x4c_32 = v1;
    this->f0x50_32 = v2;
    this->f0x54_32 = v3;
    return this;
}

uint64_t class_146203680__vf3(void)
{
    struct s_14262e980_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (__builtin_expect(!!(*(int32_u *)&g_1476d1c50 > (int32_t)v1->f0x4_32), 0)) {
        sub_1455db8cc(&g_1476d1c50);
        if (*(uint32_u *)&g_1476d1c50 != -1) {
            v1 = (struct s_14262e980_33 *)__clobbered_rcx;
        } else {
            *(uint64_u *)&g_1476d1c39 = 0xb20502fefef2fe0a;
            *(uint64_u *)&g_1476d1c34 = 0xf2fe0af2fce9f9e9;
            *(uint8_t *)g_1476d1c41 = 0;
            atexit(sub_14262eda0);
            sub_1455db934(&g_1476d1c50);
            v1 = (struct s_14262e980_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1476d1c41 == 0) {
        *(uint8_t *)g_1476d1c41 = 1;
        v2 = 0xfffffffffffffff3;
        v3 = 90;
        do {
            *(uint8_t *)(g_1476d1c4f + v2) = *(uint8_t *)(g_1476d1c41 + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)&g_1476d1c42;
}

int32_t class_146203680::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v17, v19, v20, v22, v24, v25;
    int32_t v2, v6, v10, v14, v18, v23;
    uint32_t v21;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CrashRsn",   &v1);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CrashRsn", this->f0x40_32)   == 0) {
        return 0;
    }
L_b7:
    if (this->f0x44_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ErrCode",   &v5);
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
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "ErrCode", this->f0x44_32)   == 0) {
            return 0;
        }
    }
L_b14:
    if (this->f0x48_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CrashFlg",   &v9);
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
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "CrashFlg", this->f0x48_32)   == 0) {
            return 0;
        }
    }
L_b21:
    if (this->f0x4c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EndPnt",   &v13);
            v14 = a3->f0x18_32;
            if (v14 != 0) {
                v15 = (int64_t)v14 << 2;
                v16 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v16) == (uint32_t)v13) goto L_b28;
                    v16 = v16 + 4;
                } while (v15 != v16);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "EndPnt", this->f0x4c_32)   == 0) {
            return 0;
        }
    }
L_b28:
    if (this->f0x50_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "DmpFileType",   &v17);
            v18 = a3->f0x18_32;
            if (v18 != 0) {
                v19 = (int64_t)v18 << 2;
                v20 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v20) == (uint32_t)v17) goto L_b35;
                    v20 = v20 + 4;
                } while (v19 != v20);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "DmpFileType", this->f0x50_32)   == 0) {
            return 0;
        }
    }
L_b35:
    v21 = (rbp & 0xffffffffffffff00) | 1;
    if (this->f0x54_32 == 0) {
        return v21;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "DmpFileLoc",   &v22);
        v23 = a3->f0x18_32;
        if (v23 != 0) {
            v24 = (int64_t)v23 << 2;
            v25 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v25) == (uint32_t)v22) {
                    return v21;
                }
                v25 = v25 + 4;
            } while (v24 != v25);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "DmpFileLoc", this->f0x54_32)   != 0) {
        return v21;
    }
    return 0;
}

uint64_t class_146203680__vf8(void)
{
    return 0x669c4eef;
}

int8_t class_146203680::vf10(int32_t a2, void *a3)
{
    uint64_t v1, v2;

    if (a2 > 860216765) {
        if (a2 == 1375202813) {
            v1 = 72;
        } else if (a2 == 1042579190) {
            v1 = 84;
        } else {
            if (a2 != 860216766) {
                return 0;
            }
            v1 = 68;
        }
    } else if (a2 == -1171412567) {
        v1 = 80;
    } else if (a2 == -879441370) {
        v1 = 64;
    } else {
        if (a2 != 713622997) {
            return 0;
        }
        v1 = 76;
    }
    v2 = *(uint32_u *)(((char *)((void *)this)) + v1);
    *(uint64_u *)a3 = v2;
    return 1;
}

int8_t class_146203680::vf11(struct s_14262ecd0_1 *a2, uint32_t a3)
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
            a2->f0x0_64 = (uint64_t)&g_146203680;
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

void sub_14262eda0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1c41 == 1) {
        v1 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_1476d1c4f + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

struct class_1465b5ac0 *sub_14262edd0(struct class_1465b5ac0 *a1, uint32_t a2)
{
    ((struct class_1465b5ac0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 80);
    }
    return a1;
}

uint64_t class_1462036f0__vf3(void)
{
    struct s_14262ee00_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (__builtin_expect(!!(*(int32_u *)&g_1476d1c6c > (int32_t)v1->f0x4_32), 0)) {
        sub_1455db8cc(&g_1476d1c6c);
        if (*(uint32_u *)&g_1476d1c6c != -1) {
            v1 = (struct s_14262ee00_33 *)__clobbered_rcx;
        } else {
            *(uint16_u *)&g_1476d1c5c = 0xfe4f;
            *(uint64_u *)&g_1476d1c54 = 0x415149583d393f4b;
            *(uint8_t *)g_1476d1c5e = 0;
            atexit(sub_14262fac0);
            sub_1455db934(&g_1476d1c6c);
            v1 = (struct s_14262ee00_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1476d1c5e == 0) {
        *(uint8_t *)g_1476d1c5e = 1;
        v2 = 0xfffffffffffffff6;
        v3 = 11;
        do {
            *(uint8_t *)(g_1476d1c69 + v2) = *(uint8_t *)(g_1476d1c5e + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)&g_1476d1c5f;
}

int32_t class_1462036f0::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v6, v8, v9, v10, v12, v13, v14, v16, v17, v19, v21, v22, v24, v26, v27, v30,
        v31, v33, v35, v36, v37, v39, v40, v41, v43, v44, v45, v47, v48, v49, v51, v52, v53, v55, v56,
        v58, v60, v61, v62, v64, v65, v66, v68, v69, v72, v74, v75, v77, v78, v81, v83, v84, v86, v87,
        v90, v92, v93, v95, v96, v99, v101, v102, v104, v105, v106, v108, v109, v111, v112, v114, v115,
        v117, v118, v120, v122, v123;
    int32_t v2, v7, v11, v15, v20, v25, v29, v34, v38, v42, v46, v50, v54, v59, v63, v67, v73, v82, v91,
        v100, v107, v113, v121;
    uint32_t v5, v18, v23, v28, v57, v70, v71, v76, v79, v80, v85, v88, v89, v94, v97, v98, v103, v110,
        v116, v119;
    void *v32;

    if ((uint8_t)((struct class_146397430 *)((struct class_146397430 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VibeType",   &v1);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VibeType", this->f0x28_32)   == 0) {
        return 0;
    }
    v5 = a3->f0x18_32;
L_b8:
    if (this->f0x2c_32 != 0) {
        if (v5 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VibeSubType1",   &v6);
            v7 = a3->f0x18_32;
            if (v7 != 0) {
                v8 = (int64_t)v7 << 2;
                v9 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v6) {
                        v5 = v7;
                        goto L_b16;
                    }
                    v9 = v9 + 4;
                } while (v8 != v9);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VibeSubType1", this->f0x2c_32)   == 0) {
            return 0;
        }
        v5 = a3->f0x18_32;
    }
L_b16:
    if (this->f0x30_32 != 0) {
        if (v5 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VibeSubType2",   &v10);
            v11 = a3->f0x18_32;
            if (v11 != 0) {
                v12 = (int64_t)v11 << 2;
                v13 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v13) == (uint32_t)v10) {
                        v5 = 1;
                        goto L_b24;
                    }
                    v13 = v13 + 4;
                } while (v12 != v13);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VibeSubType2", this->f0x30_32)   == 0) {
            return 0;
        }
        v5 = a3->f0x18_32;
    }
L_b24:
    if (v5 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VibeName",   &v14);
        v15 = a3->f0x18_32;
        if (v15 != 0) {
            v16 = (int64_t)v15 << 2;
            v17 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v17) == (uint32_t)v14) {
                    v18 = v15;
                    goto L_b31;
                }
                v17 = v17 + 4;
            } while (v16 != v17);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VibeName", this->f0x34_32)   == 0) {
        return 0;
    }
    v18 = a3->f0x18_32;
L_b31:
    if (this->f0x38_32 != 0) {
        if (v18 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VibeVar",   &v19);
            v20 = a3->f0x18_32;
            if (v20 != 0) {
                v21 = (int64_t)v20 << 2;
                v22 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v22) == (uint32_t)v19) {
                        v18 = 1;
                        goto L_b39;
                    }
                    v22 = v22 + 4;
                } while (v21 != v22);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VibeVar", this->f0x38_32)   == 0) {
            return 0;
        }
        v18 = a3->f0x18_32;
    }
L_b39:
    if (v18 == 0) {
        v23 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VibeStage",   &v24);
        v25 = a3->f0x18_32;
        if (v25 == 0) {
            v23 = 0;
        } else {
            v26 = (int64_t)v25 << 2;
            v27 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v27) == (uint32_t)v24) {
                    v28 = v25;
                    goto L_b54;
                }
                v27 = v27 + 4;
                if (v26 == v27) {
                    v23 = v25;
                    break;
                }
            }
        }
    }
    v29 = this->f0x7c_32;
    if (v29 == 0) {
        v28 = v23;
    } else {
        v30 = sub_1404e4b00(a2, ((void *)("VibeStage")));
        if (__builtin_expect(!!(v29 >= 1 && (uint8_t)v30 != 0), 1)) {
            v31 = 15;
            for (;;) {
                v30 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v31 << 2)));
                if (((uint8_t)v30 & (v31 - 14 < (uint32_t)v29)) != 0) {
                    v31 = v31 + 1;
                } else {
                    break;
                }
            }
        }
        if ((uint8_t)v30 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v28 = a3->f0x18_32;
    }
L_b54:
    v32 = ((char *)((void *)this)) + 128;
    if (*(uint128_t *)v32 != 0) {
        if (v28 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VibeGuid",   &v33);
            v34 = a3->f0x18_32;
            if (v34 != 0) {
                v35 = (int64_t)v34 << 2;
                v36 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v36) == (uint32_t)v33) {
                        v28 = 1;
                        goto L_b62;
                    }
                    v36 = v36 + 4;
                } while (v35 != v36);
            }
        }
        if ((uint8_t)sub_1404e5320(a2, ((void *)("VibeGuid")), ((struct s_1410c9460_3 *)(v32))) == 0) {
            return 0;
        }
        v28 = a3->f0x18_32;
    }
L_b62:
    if (v28 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "DlcPack",   &v37);
        v38 = a3->f0x18_32;
        if (v38 != 0) {
            v39 = (int64_t)v38 << 2;
            v40 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v40) == (uint32_t)v37) goto L_b69;
                v40 = v40 + 4;
            } while (v39 != v40);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "DlcPack", this->f0x90_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b69:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VibeEndRsn",   &v41);
        v42 = a3->f0x18_32;
        if (v42 != 0) {
            v43 = (int64_t)v42 << 2;
            v44 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v44) == (uint32_t)v41) goto L_b75;
                v44 = v44 + 4;
            } while (v43 != v44);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VibeEndRsn", this->f0x94_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b75:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VibeDur",   &v45);
        v46 = a3->f0x18_32;
        if (v46 != 0) {
            v47 = (int64_t)v46 << 2;
            v48 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v48) == (uint32_t)v45) goto L_b81;
                v48 = v48 + 4;
            } while (v47 != v48);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "VibeDur", this->f0x98_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b81:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VibeSpwnPos",   &v49);
        v50 = a3->f0x18_32;
        if (v50 != 0) {
            v51 = (int64_t)v50 << 2;
            v52 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v52) == (uint32_t)v49) goto L_b91;
                v52 = v52 + 4;
            } while (v51 != v52);
        }
    }
    if ((uint8_t)sub_1404e33d0(a2, ((void *)("VibeSpwnPos")), 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_146778eee)), this->f0xa0_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467789e4)), this->f0xa4_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467783f3)), this->f0xa8_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3460(a2) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b91:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlStPos",   &v53);
        v54 = a3->f0x18_32;
        if (v54 != 0) {
            v55 = (int64_t)v54 << 2;
            v56 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v56) == (uint32_t)v53) {
                    v57 = v54;
                    goto L_b101;
                }
                v56 = v56 + 4;
            } while (v55 != v56);
        }
    }
    if ((uint8_t)sub_1404e33d0(a2, ((void *)("PlStPos")), 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_146778eee)), this->f0xb0_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467789e4)), this->f0xb4_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467783f3)), this->f0xb8_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3460(a2) == 0) {
        return 0;
    }
    v57 = a3->f0x18_32;
L_b101:
    if (this->f0xc0_32 != 0) {
        if (v57 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehName",   &v58);
            v59 = a3->f0x18_32;
            if (v59 != 0) {
                v60 = (int64_t)v59 << 2;
                v61 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v61) == (uint32_t)v58) {
                        v57 = 1;
                        goto L_b109;
                    }
                    v61 = v61 + 4;
                } while (v60 != v61);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "VehName", this->f0xc0_32)   == 0) {
            return 0;
        }
        v57 = a3->f0x18_32;
    }
L_b109:
    if (v57 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "InViewDur",   &v62);
        v63 = a3->f0x18_32;
        if (v63 != 0) {
            v64 = (int64_t)v63 << 2;
            v65 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v65) == (uint32_t)v62) goto L_b115;
                v65 = v65 + 4;
            } while (v64 != v65);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "InViewDur", this->f0xc4_32)   == 0) {
        return 0;
    }
L_b115:
    if (this->f0xc8_f32 >= 0.0f) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MinDist",   &v66);
            v67 = a3->f0x18_32;
            if (v67 != 0) {
                v68 = (int64_t)v67 << 2;
                v69 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v69) == (uint32_t)v66) goto L_b122;
                    v69 = v69 + 4;
                } while (v68 != v69);
            }
        }
        if ((uint8_t)sub_141cb4190(a2, ((void *)("MinDist"))) == 0) {
            return 0;
        }
    }
L_b122:
    v70 = this->f0x10c_32;
    if (v70 != 0) {
        if (a3->f0x18_32 == 0) {
            v71 = v70;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PedName",   &v72);
            v73 = a3->f0x18_32;
            if (v73 != 0) {
                v74 = (int64_t)v73 << 2;
                v75 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v75) == (uint32_t)v72) goto L_b135;
                    v75 = v75 + 4;
                } while (v74 != v75);
            }
            v76 = this->f0x10c_32;
            if (v76 == 0) goto L_b135;
            v71 = v76;
        }
        v77 = sub_1404e4b00(a2, ((void *)("PedName")));
        if (__builtin_expect(!!((uint8_t)v77 != 0), 0)) {
            if ((int32_t)v71 >= 1) {
                v78 = 51;
                for (;;) {
                    v77 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v78 << 2)));
                    if (((uint8_t)v77 & (v78 - 50 < v71)) != 0) {
                        v78 = v78 + 1;
                    } else {
                        break;
                    }
                }
            }
        }
        if ((uint8_t)v77 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
    }
L_b135:
    v79 = this->f0x160_32;
    if (v79 != 0) {
        if (a3->f0x18_32 == 0) {
            v80 = v79;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PropsUsed",   &v81);
            v82 = a3->f0x18_32;
            if (v82 != 0) {
                v83 = (int64_t)v82 << 2;
                v84 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v84) == (uint32_t)v81) goto L_b148;
                    v84 = v84 + 4;
                } while (v83 != v84);
            }
            v85 = this->f0x160_32;
            if (v85 == 0) goto L_b148;
            v80 = v85;
        }
        v86 = sub_1404e4b00(a2, ((void *)("PropsUsed")));
        if (__builtin_expect(!!((((int32_t)v80 < 1) | ((uint8_t)v86 ^ 1)) == 0), 1)) {
            v87 = 34;
            for (;;) {
                v86 = sub_1404e32c0(a2, 0, *(uint64_u *)(((char *)((void *)this)) + (v87 << 3)));
                if ((uint8_t)v86 == 0) break;
                if (v87 - 33 < v80) {
                    v87 = v87 + 1;
                } else {
                    break;
                }
            }
        }
        if ((uint8_t)v86 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
    }
L_b148:
    v88 = this->f0x1b8_32;
    if (v88 != 0) {
        if (a3->f0x18_32 == 0) {
            v89 = v88;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PropsAttached",   &v90);
            v91 = a3->f0x18_32;
            if (v91 != 0) {
                v92 = (int64_t)v91 << 2;
                v93 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v93) == (uint32_t)v90) goto L_b161;
                    v93 = v93 + 4;
                } while (v92 != v93);
            }
            v94 = this->f0x1b8_32;
            if (v94 == 0) goto L_b161;
            v89 = v94;
        }
        v95 = sub_1404e4b00(a2, ((void *)("PropsAttached")));
        if (__builtin_expect(!!((((int32_t)v89 < 1) | ((uint8_t)v95 ^ 1)) == 0), 1)) {
            v96 = 45;
            for (;;) {
                v95 = sub_1404e32c0(a2, 0, *(uint64_u *)(((char *)((void *)this)) + (v96 << 3)));
                if ((uint8_t)v95 == 0) break;
                if (v96 - 44 < v89) {
                    v96 = v96 + 1;
                } else {
                    break;
                }
            }
        }
        if ((uint8_t)v95 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
    }
L_b161:
    v97 = this->f0x210_32;
    if (v97 != 0) {
        if (a3->f0x18_32 == 0) {
            v98 = v97;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PedVehName",   &v99);
            v100 = a3->f0x18_32;
            if (v100 != 0) {
                v101 = (int64_t)v100 << 2;
                v102 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v102) == (uint32_t)v99) goto L_b174;
                    v102 = v102 + 4;
                } while (v101 != v102);
            }
            v103 = this->f0x210_32;
            if (v103 == 0) goto L_b174;
            v98 = v103;
        }
        v104 = sub_1404e4b00(a2, ((void *)("PedVehName")));
        if (__builtin_expect(!!((((int32_t)v98 < 1) | ((uint8_t)v104 ^ 1)) == 0), 1)) {
            v105 = 56;
            for (;;) {
                v104 = sub_1404e32c0(a2, 0, *(uint64_u *)(((char *)((void *)this)) + (v105 << 3)));
                if ((uint8_t)v104 == 0) break;
                if (v105 - 55 < v98) {
                    v105 = v105 + 1;
                } else {
                    break;
                }
            }
        }
        if ((uint8_t)v104 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
    }
L_b174:
    if (this->f0x214_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ScrName",   &v106);
            v107 = a3->f0x18_32;
            if (v107 != 0) {
                v108 = (int64_t)v107 << 2;
                v109 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v109) == (uint32_t)v106) goto L_b181;
                    v109 = v109 + 4;
                } while (v108 != v109);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "ScrName", this->f0x214_32)   == 0) {
            return 0;
        }
    }
L_b181:
    v110 = this->f0x240_32;
    if (v110 == 0) {
        v111 = v110;
    } else {
        if (a3->f0x18_32 == 0) {
            v111 = v110;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CondAnims",   &v112);
            v113 = a3->f0x18_32;
            if (v113 != 0) {
                v114 = (int64_t)v113 << 2;
                v115 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v115) == (uint32_t)v112) {
                        v111 = v110;
                        goto L_b194;
                    }
                    v115 = v115 + 4;
                } while (v114 != v115);
            }
            v116 = this->f0x240_32;
            if (v116 == 0) {
                v111 = v116;
                goto L_b194;
            }
            v111 = v116;
        }
        v117 = sub_1404e4b00(a2, ((void *)("CondAnims")));
        if ((uint8_t)v117 != 0) {
            if ((int32_t)v111 >= 1) {
                v118 = 134;
                for (;;) {
                    v117 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v118 << 2)));
                    if (((uint8_t)v117 & (v118 - 133 < (uint32_t)v111)) != 0) {
                        v118 = v118 + 1;
                    } else {
                        break;
                    }
                }
            }
        }
        if ((uint8_t)v117 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
    }
L_b194:
    v119 = (v111 & 0xffffffffffffff00) | 1;
    if (this->f0x244_32 == 0) {
        return v119;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "FinalAnimScene",   &v120);
        v121 = a3->f0x18_32;
        if (v121 != 0) {
            v122 = (int64_t)v121 << 2;
            v123 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v123) == (uint32_t)v120) {
                    return v119;
                }
                v123 = v123 + 4;
            } while (v122 != v123);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "FinalAnimScene", this->f0x244_32)   != 0) {
        return v119;
    }
    return 0;
}

int32_t sub_14262f8f0(void)
{
    return 592;
}

uint64_t class_1462036f0__vf8(void)
{
    return 0x4e1b1f46;
}

int8_t class_1462036f0::vf10(int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > -451211316) {
        if (a2 > 1039098404) {
            if (__builtin_expect(!!(a2 == 1039098405), 0)) {
                v1 = this->f0x2c_32;
            } else if (a2 == 1166338989) {
                v1 = (int32_t)this->f0x98_32;
            } else {
                if (__builtin_expect(!!(a2 != 1347686207), 0)) {
                    return 0;
                }
                v1 = this->f0x38_32;
            }
        } else if (a2 == -451211315) {
            v1 = this->f0x34_32;
        } else if (a2 == -304871601) {
            v1 = (int32_t)this->f0x214_32;
        } else {
            if (a2 != 797562634) {
                return 0;
            }
            v1 = this->f0xc0_32;
        }
    } else if (a2 > -811399795) {
        if (a2 == -811399794) {
            v1 = this->f0x30_32;
        } else if (a2 == -647992789) {
            v1 = this->f0x28_32;
        } else {
            if (a2 != -578287342) {
                return 0;
            }
            v1 = this->f0x244_32;
        }
    } else if (a2 == -1994034591) {
        v1 = (int32_t)this->f0xc4_32;
    } else if (a2 == -1616341480) {
        v1 = (int32_t)this->f0x90_32;
    } else {
        if (a2 != -965050463) {
            return 0;
        }
        v1 = this->f0x94_32;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}

int32_t class_1462036f0::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a3 < 592), 1)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    if (this->vt->vf7(this)   <= v1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if (a2 != NULL) {
            a2->f0x0_64 = (uint64_t)&g_1465b5ac0;
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->f0x0_64 = (uint64_t)&g_146397430;
            a2->f0x20_64 = this->f0x20_64;
            a2->f0x0_64 = (uint64_t)&g_1462036f0;
            memcpy(((char *)((void *)a2)) + 40, ((char *)((void *)this)) + 40, 544);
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

void sub_14262fac0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1c5e == 1) {
        v1 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(g_1476d1c69 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

uint64_t class_146203760__vf8(void)
{
    return 0x8f852b37;
}

int8_t class_146203760::vf10(int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 129425939) {
        if (__builtin_expect(!!(a2 > 914197109), 0)) {
            if (__builtin_expect(!!(a2 == 914197110), 1)) {
                v1 = this->f0x50_32;
            } else {
                if (a2 != 2113686613) {
                    return 0;
                }
                v1 = this->f0x40_32;
            }
        } else if (a2 == 129425940) {
            v1 = (int32_t)this->f0x54_32;
        } else {
            if (__builtin_expect(!!(a2 != 790705155), 0)) {
                return 0;
            }
            v1 = this->f0x48_32;
        }
    } else if (a2 > -918191613) {
        if (!(a2 == -918191612)) {
            if (a2 != -323858341) {
                return 0;
            }
            v1 = (int32_t)this->f0x58_32;
        } else {
            v1 = this->f0x44_32;
        }
    } else if (a2 == -1731949618) {
        v1 = this->f0x4c_32;
    } else {
        if (a2 != -1643762629) {
            return 0;
        }
        v1 = this->f0x5c_32;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}

int8_t class_146203760::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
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
            a2->f0x0_64 = (uint64_t)&g_146203760;
            *(v256_u *)(((char *)((void *)a2)) + 64) = *(v256_u *)(((char *)((void *)this)) + 64);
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

void sub_14262fc60(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1c80 == 1) {
        v1 = 0;
        do {
            *(uint8_t *)(g_1476d1c81 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 16);
    }
    return;
}

uint64_t class_1462037d0__vf8(void)
{
    return 0xda23bbac;
}

int8_t class_1462037d0::vf10(int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 48178273) {
        if (__builtin_expect(!!(a2 > 790705154), 0)) {
            if (__builtin_expect(!!(a2 == 790705155), 1)) {
                v1 = this->f0x1b0_32;
            } else {
                if (a2 != 2019135055) {
                    return 0;
                }
                v1 = this->f0x40_32;
            }
        } else if (a2 == 48178274) {
            v1 = this->f0x54_32;
        } else {
            if (__builtin_expect(!!(a2 != 634777318), 0)) {
                return 0;
            }
            v1 = this->f0xa4_32;
        }
    } else if (a2 > -463332541) {
        if (!(a2 == -463332540)) {
            if (a2 != -123693291) {
                return 0;
            }
            v1 = (int32_t)this->f0x9c_32;
        } else {
            v1 = (int32_t)this->f0x84_32;
        }
    } else if (a2 == -2064701147) {
        v1 = (int32_t)this->f0x88_32;
    } else {
        if (a2 != -1296119393) {
            return 0;
        }
        v1 = this->f0xa0_32;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}

int32_t class_1462037d0::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a3 < 448), 1)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    if (this->vt->vf7(this)   <= v1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if (a2 != NULL) {
            a2->f0x0_64 = (uint64_t)&g_1465b5ac0;
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->f0x0_64 = (uint64_t)&g_146397430;
            a2->f0x20_64 = this->f0x20_64;
            a2->f0x0_64 = (uint64_t)&g_1463973c0;
            *(uint128_t *)(((char *)((void *)a2)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
            a2->f0x0_64 = (uint64_t)&g_1462037d0;
            memcpy(((char *)((void *)a2)) + 64, ((char *)((void *)this)) + 64, 372);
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

void sub_14262fe20(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1ca6 == 1) {
        v1 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(g_1476d1cb5 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

int32_t class_146203840::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v7, v8, v10, v11, v13, v14, v15, v17, v18, v19, v21, v22, v23, v25, v26, v27,
        v29, v30, v32, v34, v35;
    int32_t v2, v9, v16, v20, v24, v28, v33;
    uint32_t v5, v6, v12, v31;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EntType",   &v1);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "EntType", this->f0x40_32)   == 0) {
        return 0;
    }
    v5 = a3->f0x18_32;
L_b8:
    v6 = this->f0x4c_32;
    if (v6 == 0) {
        v7 = v6;
    } else {
        if (v5 == 0) {
            v7 = v6;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PedName",   &v8);
            v9 = a3->f0x18_32;
            if (v9 != 0) {
                v10 = (int64_t)v9 << 2;
                v11 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v11) == (uint32_t)v8) {
                        v5 = 1;
                        v7 = v6;
                        goto L_b22;
                    }
                    v11 = v11 + 4;
                } while (v10 != v11);
            }
            v12 = this->f0x4c_32;
            if (v12 == 0) {
                v5 = v9;
                v7 = v12;
                goto L_b22;
            }
            v7 = v12;
        }
        v13 = sub_1404e4b00(a2, ((void *)("PedName")));
        if ((uint8_t)v13 != 0) {
            if ((int32_t)v7 >= 1) {
                v14 = 17;
                for (;;) {
                    v13 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v14 << 2)));
                    if (((uint8_t)v13 & (v14 - 16 < (uint32_t)v7)) != 0) {
                        v14 = v14 + 1;
                    } else {
                        break;
                    }
                }
            }
        }
        if ((uint8_t)v13 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v5 = a3->f0x18_32;
    }
L_b22:
    if (v5 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EntSpwnPos",   &v15);
        v16 = a3->f0x18_32;
        if (v16 != 0) {
            v17 = (int64_t)v16 << 2;
            v18 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v18) == (uint32_t)v15) goto L_b32;
                v18 = v18 + 4;
            } while (v17 != v18);
        }
    }
    if ((uint8_t)sub_1404e33d0(a2, ((void *)("EntSpwnPos")), 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_146778eee)), this->f0x50_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467789e4)), this->f0x54_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467783f3)), this->f0x58_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3460(a2) == 0) {
        return 0;
    }
L_b32:
    if (this->f0x60_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PedProfile",   &v19);
            v20 = a3->f0x18_32;
            if (v20 != 0) {
                v21 = (int64_t)v20 << 2;
                v22 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v22) == (uint32_t)v19) goto L_b39;
                    v22 = v22 + 4;
                } while (v21 != v22);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "PedProfile", this->f0x60_32)   == 0) {
            return 0;
        }
    }
L_b39:
    if (this->f0x64_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EntVoice",   &v23);
            v24 = a3->f0x18_32;
            if (v24 != 0) {
                v25 = (int64_t)v24 << 2;
                v26 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v26) == (uint32_t)v23) goto L_b46;
                    v26 = v26 + 4;
                } while (v25 != v26);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "EntVoice", this->f0x64_32)   == 0) {
            return 0;
        }
    }
L_b46:
    if (this->f0x68_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PedVehName",   &v27);
            v28 = a3->f0x18_32;
            if (v28 != 0) {
                v29 = (int64_t)v28 << 2;
                v30 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v30) == (uint32_t)v27) goto L_b53;
                    v30 = v30 + 4;
                } while (v29 != v30);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "PedVehName", this->f0x68_32)   == 0) {
            return 0;
        }
    }
L_b53:
    v31 = (v7 & 0xffffffffffffff00) | 1;
    if (this->f0x6c_32 == 0) {
        return v31;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PedClothes",   &v32);
        v33 = a3->f0x18_32;
        if (v33 != 0) {
            v34 = (int64_t)v33 << 2;
            v35 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v35) == (uint32_t)v32) {
                    return v31;
                }
                v35 = v35 + 4;
            } while (v34 != v35);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "PedClothes", this->f0x6c_32)   != 0) {
        return v31;
    }
    return 0;
}

int8_t class_146203840::vf10(int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < -624772417) {
        if (a2 == -1905010036) {
            v1 = 108;
            *(uint64_u *)a3 = *(uint32_u *)(((char *)((void *)this)) + v1);
            return 1;
        }
        if (a2 == -1453170785) {
            v1 = 64;
            *(uint64_u *)a3 = *(uint32_u *)(((char *)((void *)this)) + v1);
            return 1;
        }
    } else {
        if (a2 == -624772417) {
            v1 = 100;
            *(uint64_u *)a3 = *(uint32_u *)(((char *)((void *)this)) + v1);
            return 1;
        }
        if (a2 == -352998322) {
            v1 = 104;
            *(uint64_u *)a3 = *(uint32_u *)(((char *)((void *)this)) + v1);
            return 1;
        }
        if (a2 == 41720714) {
            v1 = 96;
            *(uint64_u *)a3 = *(uint32_u *)(((char *)((void *)this)) + v1);
            return 1;
        }
    }
    return 0;
}

struct class_1462038b0 *class_1462038b0::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v4, v5;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->vt = ((struct class_1462038b0_vtbl *)((void *)&g_1462038b0));
    this->f0x20_32 = a2;
    this->f0x24_32 = a3;
    this->f0x28_32 = a4;
    this->f0x2c_64 = 0x8b88e127;
    this->f0x38_32 = v2;
    this->f0x34_32 = v1;
    this->f0x40_32 = v4;
    this->f0x3c_32 = v3;
    this->f0x44_32 = v5;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    return this;
}

struct class_1462038b0 *class_1462038b0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5ac0 *)((struct class_1465b5ac0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

uint64_t class_1462038b0__vf3(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1476d1d00 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1476d1d00);
        if (*(uint32_u *)&g_1476d1d00 == -1) {
            *(uint64_u *)&g_1476d1cdc = 0x5f54595053435540;
            *(uint64_u *)(((char *)((void *)&g_1476d1cdc)) + 8) = 0x226f6f564a5e5d44;
            *(uint8_t *)g_1476d1cec = 0;
            atexit(sub_142630970);
            sub_1455db934(&g_1476d1d00);
        }
    }
    if (*(uint8_t *)g_1476d1cec == 0) {
        *(uint8_t *)g_1476d1cec = 1;
        v1 = 0xfffffffffffffff0;
        do {
            *(uint8_t *)(g_1476d1cfd + v1) = (uint8_t)(v1 + 35) ^ *(uint8_t *)(g_1476d1cec + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1ced;
}

int8_t class_1462038b0::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v18, v20, v21, v22, v24, v25, v27, v29,
        v30, v31, v33, v34, v35, v37, v38, v39, v41, v42, v44, v46, v47, v48, v50, v51, v52, v54, v55,
        v56, v58, v59, v60;
    int32_t v2, v6, v10, v14, v19, v23, v28, v32, v36, v40, v45, v49, v53, v57;
    uint32_t v17, v26, v43;

    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TriggerType",   &v1);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "TriggerType", this->f0x20_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b7:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TriggerSubType",   &v5);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "TriggerSubType", this->f0x24_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b13:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "SavegameType1",   &v9);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "SavegameType1", this->f0x28_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b19:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "SavegameType2",   &v13);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "SavegameType2", this->f0x2c_32)   == 0) {
        return 0;
    }
    v17 = a3->f0x18_32;
L_b25:
    if (this->f0x30_32 != 0) {
        if (v17 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EsdDoc",   &v18);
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
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "EsdDoc", this->f0x30_32)   == 0) {
            return 0;
        }
        v17 = a3->f0x18_32;
    }
    if (v17 != 0) {
    L_b34:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Res",   &v22);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Res", this->f0x34_32)   == 0) {
        return 0;
    }
    v26 = a3->f0x18_32;
L_b40:
    if (this->f0x38_32 != 0) {
        if (v26 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CmprSize",   &v27);
            v28 = a3->f0x18_32;
            if (v28 != 0) {
                v29 = (int64_t)v28 << 2;
                v30 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v30) == (uint32_t)v27) {
                        v26 = v28;
                        goto L_b48;
                    }
                    v30 = v30 + 4;
                } while (v29 != v30);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "CmprSize", this->f0x38_32)   == 0) {
            return 0;
        }
        v26 = a3->f0x18_32;
    }
L_b48:
    if (this->f0x3c_32 != 0) {
        if (v26 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UnCmprSize",   &v31);
            v32 = a3->f0x18_32;
            if (v32 != 0) {
                v33 = (int64_t)v32 << 2;
                v34 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v34) == (uint32_t)v31) {
                        v26 = v32;
                        goto L_b56;
                    }
                    v34 = v34 + 4;
                } while (v33 != v34);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "UnCmprSize", this->f0x3c_32)   == 0) {
            return 0;
        }
        v26 = a3->f0x18_32;
    }
L_b56:
    if (this->f0x40_32 != 0) {
        if (v26 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MemSize",   &v35);
            v36 = a3->f0x18_32;
            if (v36 != 0) {
                v37 = (int64_t)v36 << 2;
                v38 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v38) == (uint32_t)v35) goto L_b65;
                    v38 = v38 + 4;
                } while (v37 != v38);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "MemSize", this->f0x40_32)   == 0) {
            return 0;
        }
        v26 = a3->f0x18_32;
    }
    if (v26 != 0) {
    L_b65:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "GamePct",   &v39);
        v40 = a3->f0x18_32;
        if (v40 != 0) {
            v41 = (int64_t)v40 << 2;
            v42 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v42) == (uint32_t)v39) {
                    v43 = v40;
                    goto L_b71;
                }
                v42 = v42 + 4;
            } while (v41 != v42);
        }
    }
    if ((uint8_t)sub_141cb4190(a2, ((void *)("GamePct"))) == 0) {
        return 0;
    }
    v43 = a3->f0x18_32;
L_b71:
    if (this->f0x48_32 != 0) {
        if (v43 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Err",   &v44);
            v45 = a3->f0x18_32;
            if (v45 != 0) {
                v46 = (int64_t)v45 << 2;
                v47 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v47) == (uint32_t)v44) {
                        v43 = v45;
                        goto L_b79;
                    }
                    v47 = v47 + 4;
                } while (v46 != v47);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Err", this->f0x48_32)   == 0) {
            return 0;
        }
        v43 = a3->f0x18_32;
    }
L_b79:
    if (this->f0x4c_32 != 0) {
        if (v43 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "HttpErrCode",   &v48);
            v49 = a3->f0x18_32;
            if (v49 != 0) {
                v50 = (int64_t)v49 << 2;
                v51 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v51) == (uint32_t)v48) {
                        v43 = v49;
                        goto L_b87;
                    }
                    v51 = v51 + 4;
                } while (v50 != v51);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "HttpErrCode", this->f0x4c_32)   == 0) {
            return 0;
        }
        v43 = a3->f0x18_32;
    }
L_b87:
    if ((int32_t)this->f0x50_32 >= 0) {
        if (v43 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "FileIdx",   &v52);
            v53 = a3->f0x18_32;
            if (v53 != 0) {
                v54 = (int64_t)v53 << 2;
                v55 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v55) == (uint32_t)v52) goto L_b96;
                    v55 = v55 + 4;
                } while (v54 != v55);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "FileIdx", this->f0x50_32)   == 0) {
            return 0;
        }
        v43 = a3->f0x18_32;
    }
    if (v43 != 0) {
    L_b96:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AxnDur",   &v56);
        v57 = a3->f0x18_32;
        if (v57 != 0) {
            v58 = (int64_t)v57 << 2;
            v59 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v59) == (uint32_t)v56) {
                    return 1;
                }
                v59 = v59 + 4;
            } while (v58 != v59);
        }
    }
    v60 = ((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "AxnDur", this->f0x54_32);
    if ((uint8_t)v60 != 0) {
        return 1;
    }
    return 0;
}

uint64_t class_1462038b0__vf8(void)
{
    return 0xe3518ab6;
}

int8_t class_1462038b0::vf10(int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < 283262702) {
        if (a2 > -347550329) {
            if (a2 == -347550328) {
                v1 = (int32_t)this->f0x54_32;
            } else if (a2 == -185435683) {
                v1 = this->f0x20_32;
            } else {
                if (a2 != -38860260) {
                    return 0;
                }
                v1 = this->f0x28_32;
            }
        } else if (a2 == -1250927638) {
            v1 = this->f0x30_32;
        } else if (a2 == -869422465) {
            v1 = (int32_t)this->f0x38_32;
        } else {
            if (a2 != -731336589) {
                return 0;
            }
            v1 = this->f0x24_32;
        }
    } else if (a2 < 1109659460) {
        if (a2 == 283262702) {
            v1 = (int32_t)this->f0x3c_32;
        } else if (a2 == 392736839) {
            v1 = this->f0x34_32;
        } else {
            if (a2 != 561533358) {
                return 0;
            }
            v1 = this->f0x2c_32;
        }
    } else if (a2 > 1471305442) {
        if (a2 == 1471305443) {
            v1 = (int32_t)this->f0x40_32;
        } else {
            if (a2 != 1873298092) {
                return 0;
            }
            v1 = (int32_t)this->f0x4c_32;
        }
    } else if (a2 == 1109659460) {
        v1 = this->f0x48_32;
    } else {
        if (a2 != 1420198068) {
            return 0;
        }
        v1 = (int32_t)this->f0x50_32;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}

int8_t class_1462038b0::vf11(struct class_1462038b0 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    v256_t v4;

    if (a3 < 88) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    v2 = this->vt->vf7(this);
    if (v2 <= v1) {
        v3 = 1;
        if (a2 != NULL) {
            a2->vt = ((struct class_1462038b0_vtbl *)((void *)&g_1465b5ac0));
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->vt = ((struct class_1462038b0_vtbl *)((void *)&g_1462038b0));
            v4 = *(v256_u *)(((char *)((void *)this)) + 56);
            *(v256_u *)(((char *)((void *)a2)) + 32) = *(v256_u *)(((char *)((void *)this)) + 32);
            *(v256_u *)(((char *)((void *)a2)) + 56) = v4;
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

void sub_142630970(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1cec == 1) {
        v1 = 0;
        do {
            *(uint8_t *)(g_1476d1ced + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 16);
    }
    return;
}

struct class_1462039e0 *class_1462039e0::ctor(uint32_t a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v4, v5;
    uint64_t v6, v7, v8;

    v1 = a9;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a5;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)this))->ctor();
    this->vt = ((struct class_1462039e0_vtbl *)((void *)&g_1462039e0));
    this->f0x40_32 = a2;
    this->f0x44_32 = a3;
    this->f0x50_32 = 0;
    this->f0x54_32 = v2;
    this->f0x58_32 = v3;
    this->f0x5c_32 = v4;
    this->f0x60_32 = 0;
    this->f0x64_32 = v1;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_32 = 1;
    v6 = v5 < 2 ? v5 : 2;
    v7 = 0;
    do {
        v8 = v7 << 2;
        *(uint32_u *)(((char *)((void *)this)) + v8 + 72) = *(uint32_u *)(((char *)(a4)) + v8);
        this->f0x50_32 = this->f0x50_32 + 1;
        v7 = v7 + 1;
    } while (v6 != v7);
    return this;
}

struct class_1465b5ac0 *sub_142630a60(struct class_1465b5ac0 *a1, uint32_t a2)
{
    ((struct class_1465b5ac0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 128);
    }
    return a1;
}

uint64_t class_1462039e0__vf3(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1476d1d6c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1476d1d6c);
        if (*(uint32_u *)&g_1476d1d6c == -1) {
            *(uint64_u *)&g_1476d1d55 = 0xefbabfa3bbafbbb7;
            *(uint64_u *)&g_1476d1d50 = 0xafbbb7b5a9b7b6a6;
            *(uint8_t *)g_1476d1d5d = 0;
            atexit(sub_142630fc0);
            sub_1455db934(&g_1476d1d6c);
        }
    }
    if (*(uint8_t *)g_1476d1d5d == 0) {
        *(uint8_t *)g_1476d1d5d = 1;
        v1 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_1476d1d6b + v1) = (uint8_t)(v1 - 16) ^ *(uint8_t *)(g_1476d1d5d + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1d5e;
}

int8_t class_1462039e0::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v6, v8, v9, v12, v14, v15, v17, v18, v19, v21, v22, v23, v25, v26, v28, v30,
        v31, v32, v34, v35, v36;
    int32_t v2, v7, v13, v20, v24, v29, v33;
    uint32_t v5, v10, v11, v16, v27;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ErrType",   &v1);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "ErrType", this->f0x40_32)   == 0) {
        return 0;
    }
    v5 = a3->f0x18_32;
L_b8:
    if (this->f0x44_32 != 0) {
        if (v5 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ErrRsn",   &v6);
            v7 = a3->f0x18_32;
            if (v7 != 0) {
                v8 = (int64_t)v7 << 2;
                v9 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v6) {
                        v5 = v7;
                        goto L_b16;
                    }
                    v9 = v9 + 4;
                } while (v8 != v9);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "ErrRsn", this->f0x44_32)   == 0) {
            return 0;
        }
        v5 = a3->f0x18_32;
    }
L_b16:
    v10 = this->f0x50_32;
    if (v10 != 0) {
        if (v5 == 0) {
            v11 = v10;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Ctx",   &v12);
            v13 = a3->f0x18_32;
            if (v13 != 0) {
                v14 = (int64_t)v13 << 2;
                v15 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v15) == (uint32_t)v12) {
                        v5 = v13;
                        goto L_b30;
                    }
                    v15 = v15 + 4;
                } while (v14 != v15);
            }
            v16 = this->f0x50_32;
            if (v16 == 0) {
                v5 = v13;
                goto L_b30;
            }
            v11 = v16;
        }
        v17 = sub_1404e4b00(a2, ((void *)("Ctx")));
        if (__builtin_expect(!!((uint8_t)v17 != 0), 0)) {
            if ((int32_t)v11 >= 1) {
                v18 = 18;
                for (;;) {
                    v17 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v18 << 2)));
                    if (((uint8_t)v17 & (v18 - 17 < v11)) != 0) {
                        v18 = v18 + 1;
                    } else {
                        break;
                    }
                }
            }
        }
        if ((uint8_t)v17 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v5 = a3->f0x18_32;
    }
L_b30:
    if (this->f0x54_32 != 0) {
        if (v5 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ErrCode",   &v19);
            v20 = a3->f0x18_32;
            if (v20 != 0) {
                v21 = (int64_t)v20 << 2;
                v22 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v22) == (uint32_t)v19) goto L_b39;
                    v22 = v22 + 4;
                } while (v21 != v22);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "ErrCode", this->f0x54_32)   == 0) {
            return 0;
        }
        v5 = a3->f0x18_32;
    }
    if (v5 != 0) {
    L_b39:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "StallDur",   &v23);
        v24 = a3->f0x18_32;
        if (v24 != 0) {
            v25 = (int64_t)v24 << 2;
            v26 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v26) == (uint32_t)v23) {
                    v27 = v24;
                    goto L_b45;
                }
                v26 = v26 + 4;
            } while (v25 != v26);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "StallDur", this->f0x58_32)   == 0) {
        return 0;
    }
    v27 = a3->f0x18_32;
L_b45:
    if (this->f0x5c_32 != 0) {
        if (v27 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AvgFps",   &v28);
            v29 = a3->f0x18_32;
            if (v29 != 0) {
                v30 = (int64_t)v29 << 2;
                v31 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v31) == (uint32_t)v28) goto L_b54;
                    v31 = v31 + 4;
                } while (v30 != v31);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "AvgFps", this->f0x5c_32)   == 0) {
            return 0;
        }
        v27 = a3->f0x18_32;
    }
    if (v27 != 0) {
    L_b54:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "GenFlg",   &v32);
        v33 = a3->f0x18_32;
        if (v33 != 0) {
            v34 = (int64_t)v33 << 2;
            v35 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v35) == (uint32_t)v32) {
                    return 1;
                }
                v35 = v35 + 4;
            } while (v34 != v35);
        }
    }
    v36 = ((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "GenFlg", this->f0x64_32);
    if ((uint8_t)v36 != 0) {
        return 1;
    }
    return 0;
}

uint64_t class_1462039e0__vf8(void)
{
    return 0x4afa300a;
}

int8_t class_1462039e0::vf10(int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 602124131) {
        if (a2 > 1817085622) {
            if (__builtin_expect(!!(a2 == 1817085623), 0)) {
                v1 = (int32_t)this->f0x58_32;
            } else if (a2 == 1929512943) {
                v1 = (int32_t)this->f0x70_32;
            } else {
                if (__builtin_expect(!!(a2 != 1949994142), 0)) {
                    return 0;
                }
                v1 = this->f0x44_32;
            }
        } else if (a2 == 602124132) {
            v1 = this->f0x68_32;
        } else if (a2 == 860216766) {
            v1 = this->f0x54_32;
        } else {
            if (a2 != 1433256159) {
                return 0;
            }
            v1 = (int32_t)this->f0x5c_32;
        }
    } else if (a2 > -452371230) {
        if (a2 == -452371229) {
            v1 = this->f0x6c_32;
        } else if (a2 == -356141491) {
            v1 = this->f0x40_32;
        } else {
            if (a2 != 229950895) {
                return 0;
            }
            v1 = (int32_t)this->f0x60_32;
        }
    } else if (a2 == -1899340895) {
        v1 = this->f0x64_32;
    } else if (a2 == -1289138535) {
        v1 = (int32_t)this->f0x74_32;
    } else {
        if (a2 != -737830537) {
            return 0;
        }
        v1 = (int32_t)this->f0x78_32;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}

int8_t class_1462039e0::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    v256_t v4;

    if (a3 < 128) {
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
            a2->f0x0_64 = (uint64_t)&g_1462039e0;
            v4 = *(v256_u *)(((char *)((void *)this)) + 92);
            *(v256_u *)(((char *)((void *)a2)) + 64) = *(v256_u *)(((char *)((void *)this)) + 64);
            *(v256_u *)(((char *)((void *)a2)) + 92) = v4;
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

void sub_142630fc0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1d5d == 1) {
        v1 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_1476d1d6b + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

struct class_146203a50 *class_146203a50::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;

    v1 = a5;
    v2 = a6;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)this))->ctor();
    this->vt = ((struct class_146203a50_vtbl *)((void *)&g_146203a50));
    this->f0x40_32 = a2;
    this->f0x44_32 = a3;
    this->f0x48_32 = a4;
    this->f0x4c_32 = v1;
    this->f0x50_32 = v2;
    return this;
}

uint64_t class_146203a50__vf3(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1476d1d8c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1476d1d8c);
        if (*(uint32_u *)&g_1476d1d8c == -1) {
            *(uint64_u *)&g_1476d1d75 = 0xe4b7aeb4a1998189;
            *(uint64_u *)&g_1476d1d70 = 0x9981898c92889a8b;
            *(uint8_t *)g_1476d1d7d = 0;
            atexit(sub_1426313f0);
            sub_1455db934(&g_1476d1d8c);
        }
    }
    if (*(uint8_t *)g_1476d1d7d == 0) {
        *(uint8_t *)g_1476d1d7d = 1;
        v1 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_1476d1d8b + v1) = (uint8_t)(v1 - 27) ^ *(uint8_t *)(g_1476d1d7d + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1d7e;
}

int8_t class_146203a50::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v17, v19, v20, v21;
    int32_t v2, v6, v10, v14, v18;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "IssueType",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = (int64_t)v2 << 2;
            v4 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v4) == (uint32_t)v1) goto L_b8;
                v4 = v4 + 4;
            } while (v3 != v4);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "IssueType", this->f0x40_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b8:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "IssueSubType",   &v5);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "IssueSubType", this->f0x44_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b14:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Ctx",   &v9);
        v10 = a3->f0x18_32;
        if (v10 != 0) {
            v11 = (int64_t)v10 << 2;
            v12 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v12) == (uint32_t)v9) goto L_b20;
                v12 = v12 + 4;
            } while (v11 != v12);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "Ctx", this->f0x48_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b20:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PrgmName",   &v13);
        v14 = a3->f0x18_32;
        if (v14 != 0) {
            v15 = (int64_t)v14 << 2;
            v16 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v16) == (uint32_t)v13) goto L_b26;
                v16 = v16 + 4;
            } while (v15 != v16);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "PrgmName", this->f0x4c_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b26:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "IssueDur",   &v17);
        v18 = a3->f0x18_32;
        if (v18 != 0) {
            v19 = (int64_t)v18 << 2;
            v20 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v20) == (uint32_t)v17) {
                    return 1;
                }
                v20 = v20 + 4;
            } while (v19 != v20);
        }
    }
    v21 = ((int8_t (*)(FD_ANYARGS))sub_1404e4af0)(a2, "IssueDur", this->f0x50_32);
    if ((uint8_t)v21 != 0) {
        return 1;
    }
    return 0;
}

uint64_t class_146203a50__vf8(void)
{
    return 0xeba7aea0;
}

int8_t class_146203a50::vf10(int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < -861450169) {
        if (a2 == -1751928219) {
            v1 = this->f0x44_32;
        } else {
            if (a2 != -1086532675) {
                return 0;
            }
            v1 = this->f0x4c_32;
        }
    } else if (a2 == 1882862145) {
        v1 = (int32_t)this->f0x50_32;
    } else if (a2 == 915533777) {
        v1 = this->f0x48_32;
    } else {
        if (a2 != -861450169) {
            return 0;
        }
        v1 = this->f0x40_32;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}

int8_t class_146203a50::vf11(struct s_142631320_1 *a2, uint32_t a3)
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
            a2->f0x0_64 = (uint64_t)&g_146203a50;
            *(uint128_t *)(((char *)((void *)a2)) + 64) = *(uint128_t *)(((char *)((void *)this)) + 64);
            a2->f0x50_32 = this->f0x50_32;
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

void sub_1426313f0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1d7d == 1) {
        v1 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_1476d1d8b + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

struct class_146203ba0 *class_146203ba0::ctor(uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;

    v1 = a5;
    v2 = a6;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)this))->ctor();
    this->vt = ((struct class_146203ba0_vtbl *)((void *)&g_146203ba0));
    this->f0x40_32 = a2;
    this->f0x48_64 = a3;
    this->f0x50_64 = a4;
    this->f0x58_32 = v1;
    this->f0x5c_32 = v2;
    return this;
}

uint64_t class_146203ba0__vf3(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1476d1dec > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1476d1dec);
        if (*(uint32_u *)&g_1476d1dec == -1) {
            *(uint64_u *)&g_1476d1dd2 = 0x4e0e05190f070d00;
            *(uint64_u *)&g_1476d1dcc = 0xd0019110a061404;
            *(uint8_t *)g_1476d1dda = 0;
            atexit(sub_142631820);
            sub_1455db934(&g_1476d1dec);
        }
    }
    if (*(uint8_t *)g_1476d1dda == 0) {
        *(uint8_t *)g_1476d1dda = 1;
        v1 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(g_1476d1de9 + v1) = (uint8_t)(v1 + 79) ^ *(uint8_t *)(g_1476d1dda + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1ddb;
}

int8_t class_146203ba0::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v17, v19, v20, v21;
    int32_t v2, v6, v10, v14, v18;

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
                if (*(uint32_u *)(((char *)((void *)a3)) + v4) == (uint32_t)v1) goto L_b8;
                v4 = v4 + 4;
            } while (v3 != v4);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "TriggerType", this->f0x40_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b8:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ContextParam1",   &v5);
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
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e5310)(a2, "ContextParam1", this->f0x48_64)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b14:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ContextParam2",   &v9);
        v10 = a3->f0x18_32;
        if (v10 != 0) {
            v11 = (int64_t)v10 << 2;
            v12 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v12) == (uint32_t)v9) goto L_b20;
                v12 = v12 + 4;
            } while (v11 != v12);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e5310)(a2, "ContextParam2", this->f0x50_64)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b20:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ContextParam3",   &v13);
        v14 = a3->f0x18_32;
        if (v14 != 0) {
            v15 = (int64_t)v14 << 2;
            v16 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v16) == (uint32_t)v13) goto L_b26;
                v16 = v16 + 4;
            } while (v15 != v16);
        }
    }
    if ((uint8_t)sub_141cb4190(a2, ((void *)("ContextParam3"))) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b26:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ContextParam4",   &v17);
        v18 = a3->f0x18_32;
        if (v18 != 0) {
            v19 = (int64_t)v18 << 2;
            v20 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v20) == (uint32_t)v17) {
                    return 1;
                }
                v20 = v20 + 4;
            } while (v19 != v20);
        }
    }
    v21 = sub_141cb4190(a2, ((void *)("ContextParam4")));
    if ((uint8_t)v21 != 0) {
        return 1;
    }
    return 0;
}

uint64_t class_146203ba0__vf8(void)
{
    return 0x4ac08656;
}

int8_t class_146203ba0::vf10(uint32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 == 0xd76dfdfd) {
        v1 = this->f0x50_64;
    } else if (a2 == 0xe79c9e5a) {
        v1 = this->f0x48_64;
    } else {
        if (a2 != 0xf4f279dd) {
            return 0;
        }
        v1 = this->f0x40_32;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}

int8_t class_146203ba0::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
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
            a2->f0x0_64 = (uint64_t)&g_146203ba0;
            *(v256_u *)(((char *)((void *)a2)) + 64) = *(v256_u *)(((char *)((void *)this)) + 64);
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

void sub_142631820(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1dda == 1) {
        v1 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(g_1476d1de9 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

int32_t sub_142631850(struct s_142631850_0 *a1)
{
    struct s_142631850_32 *v1;
    struct s_142631850_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_142631850_32 *)sub_144dd7540(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_142631850_33 *)v1->f0x898_64;
            if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) == 0) {
                return sub_140d8bf10(((struct class_1463e5de0 *)(v2->f0x20_64)), v2->f0x9c_32);
            }
        }
    }
    return 0;
}

uint64_t sub_1426318a0(void)
{
    uint64_t v1, v17, v18;
    uint128_t v2, v13, v16;
    uint32_t v3, v4, v5, v7, v8, v9;
    v256_t v6, v10, v11, v12, v14, v15;

    v1 = sub_14034cb70();
    v2 = *(uint128_t *)&g_1476cf760;
    v3 = *(uint32_u *)&g_1476cf770;
    v4 = *(uint32_u *)&g_1476cf774;
    v5 = *(uint32_u *)&g_1476cf778;
    v6 = *(v256_u *)&g_1476cf77c;
    v7 = *(uint32_u *)&g_1476cf7d0;
    v8 = *(uint32_u *)&g_1476cf7cc;
    v9 = *(uint32_u *)&g_1476cf7d4;
    v10 = v_eq32x8(v6, v256(0, 0, 0, 0));
    v11 = zext256_128(v_shuffle32x4(v2, v2, 3, 0, 1, 2));
    v12 = *(v256_u *)&g_1476cf79c;
    v13 = *(uint128_u *)&g_1476cf7bc;
    v14 = concat256_128(v_truncsats32to16x8(v10), v_truncsats32to16x8(v_eq32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v11, v11, 0, 1, 0, 3), zext256_32((uint32_t)v1), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(zext256_32(v3), zext256_32(v3), 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(zext256_32(v4), zext256_32(v4), 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(zext256_32(v5), zext256_32(v5), 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v256(0, 0, 0, 0))));
    v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v_eq32x8(v10, v10));
    v16 = ((uint128_t)v_truncsats16to8x8(extract128_256(v15, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v15));
    v17 = (uint64_t)(v7 != 0) + 1 - (v9 == 0) + (popcnt32(movemask32x4(v_eq32x4(v13, 0)) ^ 0xf) + (uint64_t)popcnt32(movemask32x8(v_eq32x8(v12, v256(0, 0, 0, 0))) ^ 0xff) + popcnt32(movemask8x16(v_shuffle32x4(v16, v16, 0, 2, 1, 3))) + 1 - (v8 == 0));
    if (v17 == 0) {
        v18 = 0;
    } else {
        v18 = ((uint32_t)(v13 >> 96) + (uint64_t)(uint32_t)(v13 >> 64) + v8 + v7 + v9 + ((uint32_t)(v13 >> 32) + ((uint32_t)v13 + (extract32_256(v12, 224) + (extract32_256(v12, 192) + (extract32_256(v12, 160) + (uint64_t)extract32_256(v12, 128))))) + (extract32_256(v12, 96) + (extract32_256(v12, 64) + (extract32_256(v12, 32) + (trunc32_256(v12) + (uint64_t)extract32_256(v6, 224)))) + (extract32_256(v6, 192) + (extract32_256(v6, 160) + (extract32_256(v6, 128) + (uint64_t)extract32_256(v6, 96))) + (extract32_256(v6, 64) + (extract32_256(v6, 32) + (v5 + (uint64_t)trunc32_256(v6))) + ((uint32_t)(v2 >> 96) + (uint64_t)v3 + v4 + ((uint32_t)(v2 >> 64) + (uint64_t)(uint32_t)(v2 >> 32) + ((uint32_t)v2 + (uint64_t)(uint32_t)v1)))))))) / v17;
    }
    return v18;
}

void sub_142631ae0(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    void *v5;
    uint64_t local_38;

    sub_14034c8c0(&local_38, 0);
    v1 = local_38;
    *(uint32_u *)a1 = 0;
    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    v2 = 8;
    do {
        v3 = *(uint64_u *)(g_1476cf568 + v2);
        if (v3 == 0 || v3 + 0x7530 < v1) goto continue_142631b6a;
        v4 = *(uint32_u *)(g_1476cf570 + v2);
        if (v4 > *(uint32_u *)a4) {
            *(uint32_u *)a4 = v4;
        }
        if (v4 > 7999) {
            v5 = a3;
        } else if (v4 > 3999) {
            v5 = a2;
        } else {
            if (v4 < 1000) goto continue_142631b6a;
            v5 = a1;
        }
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    continue_142631b6a:
        v2 = v2 + 16;
    } while (v2 != 488);
    return;
}

int32_t sub_142631b90(void)
{
    uint32_t local_18;
    uint8_t local_14[4];
    uint8_t local_10[4];
    uint8_t local_c[4];

    sub_142631ae0(local_c, local_10, local_14, &local_18);
    return local_18;
}

void sub_142631bc0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_38[48];

    ((struct class_1462035c0 *)((struct class_1462035c0 *)local_38))->ctor(a1, a2, a3);
    sub_140bb9650(local_38);
    return;
}

uint64_t sub_142631bf0(int32_t a1)
{
    int32_t v1, v3;
    uint64_t v2;

    if (a1 >= -1073741684) {
        v1 = a1 + 1073741684;
        if (__builtin_expect(!!(v1 > 10), 0)) {
            if (a1 == -1073741571) {
                return 0xd15e31ae;
            }
            if (__builtin_expect(!!(a1 != 0), 1)) {
                return 0x2e8ffceb;
            }
            v2 = (uint32_t)a1;
        } else {
            switch ((uint64_t)v1) {
            case 0:
                v2 = 0x70c6ed36;
                break;
            case 1:
                return 0x182eb08d;
            case 2:
                return 0x21b01c8f;
            case 3:
                return 0x1f22f793;
            case 4:
                return 0xb704620e;
            case 5:
                return 0x50ceebc8;
            case 6:
                return 0x3fb11768;
            case 7:
                return 0xf43158fc;
            case 8:
                return 0x7eb495ae;
            case 9:
                return 0x41bf9b47;
            case 10:
                return 0xde26cc73;
            default:
                __unreachable();
            }
        }
        return v2;
    }
    if (a1 > -1073741819) {
        if (!(a1 < -1073741795)) {
            if (__builtin_expect(!!(a1 == -1073741795), 0)) {
                return 0xed384c17;
            }
            if (a1 == -1073741787) {
                return 0x1812a917;
            }
            if (a1 == -1073741786) {
                return 0xecda2902;
            }
        } else {
            if (__builtin_expect(!!(a1 == -1073741787), 0)) {
                return 0x5eb4a31e;
            }
            if (a1 == -1073741816) {
                return 0x1681ad6c;
            }
        }
    } else {
        v3 = a1 + 2147483647;
        if (v3 <= 3) {
            switch ((uint64_t)v3) {
            case 0:
                return 0x807c5b92;
            case 1:
                return 0x480f1c34;
            case 2:
                return 0xefeafb91;
            case 3:
                return 0x126ccb7e;
            default:
                __unreachable();
            }
        }
        if (a1 == -1073741819) {
            return 0xde024ffb;
        }
    }
    return 0x2e8ffceb;
}

void sub_142631d10(struct s_142631d10_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5;
    uint64_t v6, v7, v8;
    uint8_t local_98[104];

    v1 = *(uint32_u *)&g_1476cf3b0;
    if (v1 != 0) {
        v2 = a1->f0x0_32;
        v3 = a1->f0xc_32;
        v4 = a1->f0x8_32;
        v6 = ((uint32_t)a1->f0x10_8 << 1) + ((uint64_t)a1->f0x11_8 << 2) + ((uint64_t)a1->f0x12_8 << 3);
        v5 = a1->f0x4_32;
        v7 = sub_142631bf0(v2);
        ((struct class_146203680 *)((struct class_146203680 *)local_98))->ctor((uint32_t)v7, v2, v6, v5, v4, v3);
        v8 = sub_145268610();
        sub_143dd7670((uint32_t)v8, ((struct class_146203680 *)(local_98)), v1);
    }
    return;
}

void sub_142631da0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint32_t v1, v5;
    uint8_t v2, v3;
    uint64_t v4;
    uint8_t local_c8[136];

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = sub_1426318a0();
    v5 = (uint32_t)sub_142631b90();
    ((struct class_1462039e0 *)((struct class_1462039e0 *)local_c8))->ctor(a1, a2, a4, v1, a3, v5, (uint32_t)v4, (uint32_t)(v2 + ((uint64_t)v3 << 1)));
    sub_140bb9650(local_c8);
    return;
}

uint64_t class_146204330__vf3(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1476d1a3c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1476d1a3c);
        if (*(uint32_u *)&g_1476d1a3c == -1) {
            *(uint64_u *)&g_1476d1a28 = 0x8bc3c8d7d0c9c9c2;
            *(uint8_t *)g_1476d1a30 = 0;
            atexit(sub_142631ff0);
            sub_1455db934(&g_1476d1a3c);
        }
    }
    if (*(uint8_t *)g_1476d1a30 == 0) {
        *(uint8_t *)g_1476d1a30 = 1;
        v1 = 0xfffffffffffffff8;
        do {
            *(uint8_t *)(g_1476d1a39 + v1) = (uint8_t)(v1 - 116) ^ *(uint8_t *)(g_1476d1a30 + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1a31;
}

uint64_t class_146204330__vf8(void)
{
    return 0x51f03714;
}

int8_t class_146204330::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    v256_t v4, v5;

    if (a3 < 144) {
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
            a2->f0x0_64 = (uint64_t)&g_1462042c0;
            v4 = *(v256_u *)(((char *)((void *)this)) + 64);
            v5 = *(v256_u *)(((char *)((void *)this)) + 107);
            *(v256_u *)(((char *)((void *)a2)) + 96) = *(v256_u *)(((char *)((void *)this)) + 96);
            *(v256_u *)(((char *)((void *)a2)) + 64) = v4;
            *(v256_u *)(((char *)((void *)a2)) + 107) = v5;
            a2->f0x0_64 = (uint64_t)&g_146204330;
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

void sub_142631ff0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1a30 == 1) {
        v1 = 0;
        do {
            *(uint8_t *)(g_1476d1a31 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 8);
    }
    return;
}

uint64_t class_1462043a0__vf8(void)
{
    return 0x7accbcee;
}

int8_t class_1462043a0::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    v256_t v4, v5;

    if (a3 < 144) {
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
            a2->f0x0_64 = (uint64_t)&g_1462042c0;
            v4 = *(v256_u *)(((char *)((void *)this)) + 64);
            v5 = *(v256_u *)(((char *)((void *)this)) + 107);
            *(v256_u *)(((char *)((void *)a2)) + 96) = *(v256_u *)(((char *)((void *)this)) + 96);
            *(v256_u *)(((char *)((void *)a2)) + 64) = v4;
            *(v256_u *)(((char *)((void *)a2)) + 107) = v5;
            a2->f0x0_64 = (uint64_t)&g_1462043a0;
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

void sub_142632120(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1a4b == 1) {
        v1 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(g_1476d1a57 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142632150(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    bool v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint64_t local_c0;
    uint8_t local_b8[88];
    uint8_t local_60[51];

    local_c0 = a5;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)local_b8))->ctor();
    *(ptr_u *)local_b8 = (void *)&g_1462042c0;
    *(uint32_u *)&local_b8[64] = a1;
    v1 = a2 != NULL;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = *(uint8_t *)a2;
    } else {
        v2 = 0;
    }
    *(uint8_t *)&local_b8[68] = v2;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)a3;
    }
    *(uint64_u *)&local_b8[72] = v3;
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)a4;
    }
    *(uint8_t *)&local_60[48] = v1;
    *(uint8_t *)&local_60[49] = a3 != NULL;
    *(uint64_u *)&local_b8[80] = v4;
    *(v256_u *)local_60 = v256(0, 0, 0, 0);
    *(v256_u *)&local_60[16] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_60[50] = a4 != NULL;
    sub_144dac8f0(local_60, &local_c0, 48);
    *(ptr_u *)local_b8 = (void *)&g_146204480;
    sub_140bb9650(local_b8);
    return;
}

int8_t class_146204480::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    v256_t v4, v5;

    if (a3 < 144) {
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
            a2->f0x0_64 = (uint64_t)&g_1462042c0;
            v4 = *(v256_u *)(((char *)((void *)this)) + 64);
            v5 = *(v256_u *)(((char *)((void *)this)) + 107);
            *(v256_u *)(((char *)((void *)a2)) + 96) = *(v256_u *)(((char *)((void *)this)) + 96);
            *(v256_u *)(((char *)((void *)a2)) + 64) = v4;
            *(v256_u *)(((char *)((void *)a2)) + 107) = v5;
            a2->f0x0_64 = (uint64_t)&g_146204480;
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

void sub_142632330(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1a82 == 1) {
        v1 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(g_1476d1a8d + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

int8_t class_1462045d0::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    v256_t v4, v5;

    if (a3 < 144) {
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
            a2->f0x0_64 = (uint64_t)&g_1462042c0;
            v4 = *(v256_u *)(((char *)((void *)this)) + 64);
            v5 = *(v256_u *)(((char *)((void *)this)) + 107);
            *(v256_u *)(((char *)((void *)a2)) + 96) = *(v256_u *)(((char *)((void *)this)) + 96);
            *(v256_u *)(((char *)((void *)a2)) + 64) = v4;
            *(v256_u *)(((char *)((void *)a2)) + 107) = v5;
            a2->f0x0_64 = (uint64_t)&g_1462045d0;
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

void sub_142632450(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1ae7 == 1) {
        v1 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(g_1476d1af7 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

uint64_t class_146204720__vf8(void)
{
    return 0x96291cdc;
}

int8_t class_146204720::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    v256_t v4, v5;

    if (a3 < 144) {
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
            a2->f0x0_64 = (uint64_t)&g_1462042c0;
            v4 = *(v256_u *)(((char *)((void *)this)) + 64);
            v5 = *(v256_u *)(((char *)((void *)this)) + 107);
            *(v256_u *)(((char *)((void *)a2)) + 96) = *(v256_u *)(((char *)((void *)this)) + 96);
            *(v256_u *)(((char *)((void *)a2)) + 64) = v4;
            *(v256_u *)(((char *)((void *)a2)) + 107) = v5;
            a2->f0x0_64 = (uint64_t)&g_146204720;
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

void sub_142632580(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1b4a == 1) {
        v1 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(g_1476d1b59 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

uint64_t class_146204790__vf3(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1476d1b74 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1476d1b74);
        if (*(uint32_u *)&g_1476d1b74 == -1) {
            *(uint64_u *)&g_1476d1b60 = 0x4b031c1710090902;
            *(uint8_t *)g_1476d1b68 = 0;
            atexit(sub_142632750);
            sub_1455db934(&g_1476d1b74);
        }
    }
    if (*(uint8_t *)g_1476d1b68 == 0) {
        *(uint8_t *)g_1476d1b68 = 1;
        v1 = 0xfffffffffffffff8;
        do {
            *(uint8_t *)(g_1476d1b71 + v1) = (uint8_t)(v1 + 76) ^ *(uint8_t *)(g_1476d1b68 + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1b69;
}

int8_t class_146204790::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    v256_t v4, v5;

    if (a3 < 144) {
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
            a2->f0x0_64 = (uint64_t)&g_1462042c0;
            v4 = *(v256_u *)(((char *)((void *)this)) + 64);
            v5 = *(v256_u *)(((char *)((void *)this)) + 107);
            *(v256_u *)(((char *)((void *)a2)) + 96) = *(v256_u *)(((char *)((void *)this)) + 96);
            *(v256_u *)(((char *)((void *)a2)) + 64) = v4;
            *(v256_u *)(((char *)((void *)a2)) + 107) = v5;
            a2->f0x0_64 = (uint64_t)&g_146204790;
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

void sub_142632750(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1b68 == 1) {
        v1 = 0;
        do {
            *(uint8_t *)(g_1476d1b69 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 8);
    }
    return;
}

void sub_142632780(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint8_t local_68[96];

    ((struct class_146203760 *)((struct class_146203760 *)local_68))->ctor(0x6d8cf496, 0, a1, 0xce1064da, a2, a3, a4, a5);
    sub_140bb9650(local_68);
    return;
}

void sub_1426327e0(uint8_t a1, int32_t a2, uint32_t a3)
{
    struct s_1426327e0_32 *v1;
    uint64_t v2;
    uint64_t local_18;
    uint64_t local_10;

    local_18 = a3;
    v1 = ((struct s_1422437a0_32 *)(*(ptr_u *)&g_14856c778));
    local_10 = a2;
    if (v1 != NULL) {
        ((struct class_1463dc0e0 *)(v1->f0x40_64))->sub_14324d290(a1, (uint32_t)a2);
    }
    if (a1 == 0) {
        v2 = 0x6a106fc5;
    } else {
        if (a1 != 1) {
            return;
        }
        v2 = 0x281ec6e4;
    }
    sub_14026a640(v2, 0, &local_10, &local_18);
    return;
}

void sub_142632850(uint8_t a1)
{
    uint8_t local_1;

    local_1 = a1;
    sub_14026a640(0x92624439, &local_1, 0, 0);
    return;
}

void sub_142632880(struct s_142632880_0 *a1, uint32_t a2)
{
    uint8_t local_20[16];

    sub_14220f1a0(a2);
    sub_145ea6690(local_20);
    if (a1->f0x0_32 != *(uint32_u *)local_20) {
        return;
    }
    if (a1->f0x4_32 == *(uint32_u *)&local_20[4]) {
        if (__builtin_expect(!!(a1->f0x8_32 == *(uint32_u *)&local_20[8]), 0)) {
            if (a1->f0xc_32 == *(uint32_u *)&local_20[12]) {
                sub_145b52a10(a1, 0); return;
            }
        }
    }
    return;
}

void sub_1426328e0(uint32_t a1)
{
    sub_1426328f0(a1); return;
}

void sub_1426328f0(uint32_t a1)
{
    sub_142632900(a1); return;
}

void sub_142632900(uint32_t a1)
{
    uint64_t local_40;
    uint8_t local_32[2];
    uint8_t local_30[40];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1476d0288)));
    if (*(uint32_u *)&g_1476d02b0 != a1) {
        sub_14220f2a0(((struct s_140143bb0_42 *)(local_32)));
        local_40 = a1;
        sub_14262c320(0x2632a9ae, 0, &local_40, 0, ((uint64_t)(local_30)));
    }
    *(uint32_u *)&g_1476d02b0 = a1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d0288)));
    return;
}

void sub_142632970(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint8_t local_60[88];

    ((struct class_1462038b0 *)((struct class_1462038b0 *)local_60))->ctor(a1, a2, a3, a4, a5, a6, a7, a8);
    sub_140bb9650(local_60);
    return;
}

void sub_1426329e0(uint8_t a1)
{
    uint32_t v1;

    *(uint8_t *)&g_1476cf418 = a1;
    v1 = *(uint32_u *)&g_1476cf414;
    if (__builtin_expect(!!((uint8_t)(a1 != 0 ? (uint32_t)(v1 != 0) : (uint32_t)(v1 != 0xcd2c2f6a)) == 0), 0)) {
        sub_140d8f530((v1 == 0) & a1, 0xcd2c2f6a); return;
    }
    return;
}

void sub_142632a20(uint32_t a1, uint32_t a2)
{
    struct s_142631850_0 *v1;
    uint32_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1476cf3f0)));
    if (*(uint32_u *)&g_1476cf3d0 != a1) {
        if (*(uint32_u *)&g_1476cf3d4 == a1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476cf3f0))); return;
        }
        v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        *(uint32_u *)&g_1476cf3e8 = *(uint32_u *)&g_14a958380;
        *(uint32_u *)&g_1476cf3d4 = a1;
        *(uint32_u *)&g_1476cf3d8 = a2;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = (uint8_t)sub_1450a0e20(v1, 0);
        }
        *(uint32_u *)&g_1476cf3dc = v2;
        *(uint32_u *)&g_1476cf3e0 = 0;
        *(uint32_u *)&g_1476cf3e4 = (uint32_t)sub_142631850(v1);
    } else {
        *(uint32_u *)&g_1476cf3d4 = a1;
        *(uint32_u *)&g_1476cf3e8 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476cf3f0))); return;
}

int8_t class_146203e40::vf10(int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > -521541813) {
        if (__builtin_expect(!!(a2 == -521541812), 0)) {
            v1 = this->f0x5c_32;
        } else if (a2 == 797562634) {
            v1 = this->f0x84_32;
        } else {
            if (__builtin_expect(!!(a2 != 802203685), 0)) {
                return 0;
            }
            v1 = this->f0x60_32;
        }
    } else if (a2 == -1988785155) {
        v1 = this->f0x58_32;
    } else if (a2 == -1954878459) {
        v1 = this->f0x68_32;
    } else {
        if (a2 != -1092729081) {
            return 0;
        }
        v1 = (int32_t)this->f0x64_32;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}

int8_t class_146203e40::vf11(struct s_142632b20_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    v256_t v4;

    if (a3 < 144) {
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
            a2->f0x0_64 = (uint64_t)&g_146203e40;
            v4 = *(v256_u *)(((char *)((void *)this)) + 96);
            *(v256_u *)(((char *)((void *)a2)) + 64) = *(v256_u *)(((char *)((void *)this)) + 64);
            *(v256_u *)(((char *)((void *)a2)) + 96) = v4;
            a2->f0x80_64 = this->f0x80_64;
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

void sub_142632c10(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1eb9 == 1) {
        v1 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(g_1476d1ecb + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142632c40(uint8_t a1)
{
    struct s_142632c40_32 *v1;

    v1 = ((struct s_1422437a0_32 *)(*(ptr_u *)&g_14856c778));
    if (v1 == NULL) {
        return;
    }
    ((struct class_1463dc0e0 *)(v1->f0x40_64))->sub_14324d6a0(a1); return;
}

void sub_142632c60(uint32_t a1, uint8_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    struct s_142632c60_32 *v1;
    uint32_t v2, v3, v4, v7, v8;
    uint64_t v5;
    uint8_t v6, v9, v10;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[11];

    if (*(uint128_t *)&g_1476cf420 != 0) {
        return;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v2 = a6;
    if (((v1 == NULL) | ((a3 != 0xd7491b08) & (a3 != 0x8faa42f))) != 0) {
        v3 = a3;
    } else {
        v3 = (uint8_t)sub_144e23920(v1->f0x9c_32) != 0 ? 0x402df314 : a3;
        a4 = (uint32_t)a4;
    }
    v4 = a7;
    v5 = a5;
    v6 = (a2 ^ 1) & (v2 != 0);
    if (v3 == 0xfd05b310 || v6 == 0 || *(uint64_u *)&g_1476cf440 != 0) {
        sub_142632e30(0x1e4d96b1, a1, a2, v3, (uint32_t)a4, v5, ((uint64_t)(&g_1476cf430)), ((uint64_t)(&g_1476cf440)));
        a4 = (uint32_t)a4;
    }
    v7 = a8;
    v8 = v3 ^ 0xfd05b310;
    v9 = (((v4 ^ 1) | v8) == 0) & v6;
    if (((*(uint64_u *)&g_1476cf458 != 0) & v6) != 1) {
        v10 = 0;
    } else {
        v10 = (v4 == v7) | (v3 != 0xfd05b310);
    }
    if ((v10 | v9) == 1) {
        sub_142632e30(0x9804d118, a1, v9, v3, (uint32_t)a4, v5, ((uint64_t)(&g_1476cf448)), ((uint64_t)(&g_1476cf458)));
    }
    if (__builtin_expect(!!(((v7 == 0) | a2) == 0), 0)) {
        *(uint32_u *)&local_50[7] = 0;
        *(uint64_u *)local_50 = 0;
        sub_145a780b0(local_50, ((void *)("%u")), v2);
        local_58 = v4;
        local_60 = v7;
        sub_14262c320(0x323b0e24, 0, &local_58, &local_60, ((uint64_t)(local_50)));
    }
    return;
}

void sub_142632e30(uint32_t a1, uint32_t a2, uint8_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_142632e30_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;
    uint64_t v6;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[192];

    v1 = (struct s_142632e30_32 *)a6;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_140d8bf10(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32);
    }
    local_118 = 0;
    if (a2 > 3) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(g_1462051d4 + ((uint64_t)a2 << 2));
    }
    v4 = (void *)a8;
    v5 = (void *)a7;
    if (a3 == 0) {
        ((struct class_146203ac0 *)((struct class_146203ac0 *)local_f8))->ctor(v5, a1, v3, *(uint64_u *)v4, a4, v2, ((uint64_t)(&local_118)));
        sub_140bb9650(local_f8);
        *(uint128_u *)v5 = 0;
        *(uint64_u *)v4 = 0;
    } else {
        sub_145ebee50(((struct s_14007c4d0_32 *)(&local_108)), a5);
        *(uint128_u *)v5 = local_108;
        v6 = sub_141994040();
        *(uint64_u *)v4 = v6;
        ((struct class_146203b30 *)((struct class_146203b30 *)local_f8))->ctor(0xfe13dc34, &local_108, 0, a1, v3, v6, 0, 0, v2);
        sub_140bb9650(local_f8);
    }
    return;
}

void sub_142632f70(uint32_t a1)
{
    uint64_t local_8;

    local_8 = a1;
    sub_141d85980(0x61516604, 0, &local_8, 0, 0);
    return;
}

void sub_142632fa0(struct s_142632fa0_0 *a1)
{
    uint32_t v1;
    struct s_142632fa0_32 *v2;
    struct s_142632fa0_33 *v3;
    uint32_t local_9c;
    uint8_t local_98[112];

    if (a1->f0x30_8 != 3) {
        return;
    }
    ((struct class_1463973c0 *)((struct class_1463973c0 *)local_98))->ctor();
    *(ptr_u *)local_98 = (void *)&g_146203840;
    *(v256_u *)&local_98[76] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[108] = 0;
    *(uint32_u *)&local_98[64] = 0x45e565c6;
    sub_1413ca1f0(&local_9c, ((struct class_1463e5de0 *)(a1->f0x20_64)));
    *(uint32_u *)&local_98[68] = local_9c;
    *(uint32_u *)&local_98[76] = 1;
    v1 = a1->f0x9c_32;
    v2 = (struct s_142632fa0_32 *)sub_144e59150(v1);
    if (v2 != NULL) {
        *(uint128_t *)&local_98[80] = *(uint128_t *)(((char *)((void *)v2)) + 384);
        sub_1413ca210(((struct s_1402720a0_2 *)(v2->f0x88_64)), &local_9c);
        *(uint32_u *)&local_98[96] = local_9c;
        sub_140b4aec0(v2->f0x40_32, ((struct s_140006c10_32 *)(v2->f0x50_64)), &local_9c);
        *(uint32_u *)&local_98[108] = local_9c;
    }
    v3 = (struct s_142632fa0_33 *)sub_144dd30d0(v1);
    if (v3 != NULL) {
        *(uint32_u *)&local_98[100] = v3->f0x68_32;
    }
    *(uint32_u *)&local_98[104] = (uint32_t)sub_142631850(a1);
    sub_140bb9650(local_98);
    return;
}

struct class_146203840 *class_146203840::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5ac0 *)((struct class_1465b5ac0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint64_t class_146203840__vf3(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1476d1cd8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1476d1cd8);
        if (*(uint32_u *)&g_1476d1cd8 == -1) {
            *(uint64_u *)&g_1476d1cc1 = 0xd48a869884818b92;
            *(uint64_u *)&g_1476d1cbc = 0x818b92888798869f;
            *(uint8_t *)g_1476d1cc9 = 0;
            atexit(sub_142633280);
            sub_1455db934(&g_1476d1cd8);
        }
    }
    if (*(uint8_t *)g_1476d1cc9 == 0) {
        *(uint8_t *)g_1476d1cc9 = 1;
        v1 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_1476d1cd7 + v1) = (uint8_t)(v1 - 43) ^ *(uint8_t *)(g_1476d1cc9 + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1cca;
}

uint64_t class_146203840__vf8(void)
{
    return 0x7fb65e2f;
}

int8_t class_146203840::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    v256_t v4;

    if (a3 < 112) {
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
            a2->f0x0_64 = (uint64_t)&g_146203840;
            v4 = *(v256_u *)(((char *)((void *)this)) + 80);
            *(v256_u *)(((char *)((void *)a2)) + 64) = *(v256_u *)(((char *)((void *)this)) + 64);
            *(v256_u *)(((char *)((void *)a2)) + 80) = v4;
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

void sub_142633280(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1cc9 == 1) {
        v1 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_1476d1cd7 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
