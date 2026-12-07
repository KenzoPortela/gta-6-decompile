#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/MapUnit_2.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/stats/stats_14044f620.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/stats/stats_1414d8810.h"
#include "americas/src/sub_story/game/network/network_141921040.h"
#include "americas/src/sub_story/game/network/network_141c12e50.h"
#include "americas/src/sub_story/game/stats/stats_141c84dc0.h"
#include "americas/src/sub_story/game/system/system_141d6d3b0.h"
#include "americas/src/sub_story/game/stats/EvEndRsn.h"
#include "americas/src/sub_story/game/stats/stats_1420988a0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_145268620.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/stats/stats_1459682f0.h"
#include "americas/src/sub_story/game/stats/stats_145eb7c30.h"

int32_t sub_143dd8f80(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = ((char *)(a1)) + 36;
    v2 = 0;
    for (;;) {
        if ((uint32_t)sub_144fc21d0(v1, 0) == a3) break;
        v2 = v2 + 1;
        if (a2 == v2) {
            return 0xffffffff;
        }
        v1 = ((char *)(v1)) + 80;
    }
    return v2;
}

int32_t sub_143dd8fe0(void *a1, struct s_1404e33d0_0 *a2, struct s_143dd8ff0_2 *a3)
{
    return sub_143dd8ff0(((struct s_143dd8ff0_0 *)(((char *)(a1)) + 48)), a2, a3);
}

int32_t sub_143dd8ff0(struct s_143dd8ff0_0 *a1, struct s_1404e33d0_0 *a2, struct s_143dd8ff0_2 *a3)
{
    uint64_t rbp;
    struct s_143dd8ff0_32 *v1;
    uint64_t v2, v7, v9, v13, v14, v15, v17, v18, v21;
    void *v3, *v4, *v6, *v10;
    uint16_t v5;
    bool v8;
    struct s_1457d1ec0_0 *v11;
    int64_t v12;
    int32_t v16;
    struct s_1420988a0_2 *v19;
    uint32_t v20;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = (struct s_143dd8ff0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(a1->f0x8_64 == 0), 1)) {
            return 0;
        }
        if (v1->f0x2c_32 == 0) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
        local_68 = (uint64_t)a1;
        *(ptr_u *)&local_60[24] = a3;
        v2 = 0;
        do {
            v3 = (void *)a1->f0x8_64;
            v4 = (void *)(v1->f0x0_64 + v2 * 80);
            v5 = *(uint16_u *)(((char *)(v4)) + 64);
            v6 = ((char *)(v4)) + 68;
            v7 = *(uint16_u *)v6;
            v8 = v5 < 2;
            if (v8) {
                v9 = 0;
                rbp = (rbp & 0xffffffffffff0000) | 1;
            } else {
                v9 = 2;
                rbp = *(uint16_u *)(((char *)(v3)) + v7);
            }
            v10 = ((char *)(v4)) + 72;
            if (*(uint16_u *)v10 == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 872, 0x4f5d993b, 8, ((char *)(v4)) + 36);
                v11 = (struct s_1457d1ec0_0 *)&g_146c31f30;
                v12 = 1;
                v13 = 872;
                v14 = 0x46d08f64;
                sub_1457d1ec0(v11, v12, v13, v14);
                return 0;
            }
            if (*(int8_t *)(((char *)(v4)) + 75) > (int8_t)a3->f0x1c_8) goto continue_b9;
            if (a3->f0x18_32 != 0) {
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, ((char *)(v4)) + 36,   &v15);
                a3 = ((struct s_140592830_32 *)(*(ptr_u *)&local_60[24]));
                a1 = (struct s_143dd8ff0_0 *)local_68;
                v16 = a3->f0x18_32;
                if (v16 != 0) {
                    v17 = (int64_t)v16 << 2;
                    v18 = 0;
                    do {
                        if (*(uint32_u *)(((char *)((void *)a3)) + v18) == (uint32_t)v15) goto continue_b9;
                        v18 = v18 + 4;
                    } while (v17 != v18);
                }
            }
            v19 = ((struct s_1420988a0_2 *)(((char *)(v3)) + v9 + v7));
            if (v8 || (uint16_t)rbp == 0) {
                if (v5 > 1) goto continue_b9;
                if (*(uint8_t *)(((char *)(v4)) + 74) != 11) {
                    if ((uint8_t)sub_1420988a0(((struct s_1420988a0_0 *)(v4)), a2, v19, 0) != 0) {
                        a1 = (struct s_143dd8ff0_0 *)local_68;
                        rbp = 0;
                        goto continue_b9;
                    }
                    return 0;
                }
                *(uint64_u *)local_60 = *(uint64_u *)(((char *)(v4)) + 56);
                *(uint32_u *)&local_60[16] = *(uint16_u *)v10;
                *(uint64_u *)&local_60[8] = *(uint16_u *)v6 + a1->f0x8_64;
                if ((uint8_t)sub_1404e33d0(a2, ((char *)(v4)) + 36, 0) == 0) {
                    return 0;
                }
                if ((uint8_t)sub_143dd8ff0(((struct s_143dd8ff0_0 *)(local_60)), a2, a3)   == 0) {
                    return 0;
                }
                v20 = rbp;
            } else {
                if ((uint8_t)sub_1404e4b00(a2, ((char *)(v4)) + 36) == 0) {
                    return 0;
                }
                for (;;) {
                    if (*(uint8_t *)(((char *)(v4)) + 74) != 11) {
                        v21 = sub_1420988a0(((struct s_1420988a0_0 *)(v4)), a2, v19, 1);
                    } else {
                        *(uint64_u *)local_60 = *(uint64_u *)(((char *)(v4)) + 56);
                        *(uint32_u *)&local_60[16] = *(uint16_u *)v10;
                        *(ptr_u *)&local_60[8] = v19;
                        if ((uint8_t)sub_1404e33d0(a2, 0, 0) == 0) {
                            return 0;
                        }
                        if ((uint8_t)sub_143dd8ff0(((struct s_143dd8ff0_0 *)(local_60)), a2, a3)   == 0) {
                            return 0;
                        }
                        v21 = sub_1404e3460(a2);
                    }
                    if ((uint8_t)v21 == 0) {
                        return 0;
                    }
                    v20 = (rbp & 0xffffffffffff0000) | (uint16_t)((uint16_t)rbp - 1);
                    if ((uint16_t)rbp != 1) {
                        v19 = ((struct s_1420988a0_2 *)(((char *)((void *)v19)) + *(uint16_u *)v10));
                        rbp = v20;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)sub_1404e3460(a2) == 0) {
                return 0;
            }
            a1 = (struct s_143dd8ff0_0 *)local_68;
            rbp = v20;
        continue_b9:
            v1 = (struct s_143dd8ff0_32 *)a1->f0x0_64;
            v2 = v2 + 1;
        } while (v2 < v1->f0x2c_32);
        return (rbp & 0xffffffffffffff00) | 1;
    }
    sub_1402675a0(((uint64_t)(&g_146c31f30)), 4, __noarg, 862, 0x534f5e2f, 0);
    v11 = (struct s_1457d1ec0_0 *)&g_146c31f30;
    v12 = 1;
    v13 = 862;
    v14 = 0xcb29a2d5;
    sub_1457d1ec0(v11, v12, v13, v14);
    return 0;
}

int8_t sub_143dd92e0(struct s_143dd92e0_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint8_t local_21;
    uint64_t local_20;

    local_20 = 0;
    local_21 = 0;
    if ((uint8_t)sub_141c84dc0(a1, ((struct s_141c84dc0_1 *)(a1->f0x30_64)), a1->f0x38_64, a2, ((uint64_t)(&local_20)), ((uint64_t)(&local_21))) != 0 && local_21 == 0) {
        if (*(uint8_t *)(*(uint64_u *)a1->f0x30_64 + (uint64_t)a2 * 80 + 74) == 1) {
            v1 = (void *)local_20;
            *(uint8_t *)a3 = *(uint8_t *)v1;
            return 1;
        }
    }
    return 0;
}

int8_t sub_143dd9360(struct s_143dd9360_0 *a1, uint32_t a2, void *a3)
{
    uint8_t v1;
    uint32_t v2;
    uint8_t local_21;
    uint64_t local_20;

    local_20 = 0;
    local_21 = 0;
    if ((uint8_t)sub_141c84dc0(a1, ((struct s_141c84dc0_1 *)(a1->f0x30_64)), a1->f0x38_64, a2, ((uint64_t)(&local_20)), ((uint64_t)(&local_21))) == 0 || local_21 != 0 || *(uint8_t *)(*(uint64_u *)a1->f0x30_64 + (uint64_t)a2 * 80 + 74) != 2) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)local_20;
        *(uint32_u *)a3 = v2;
        v1 = 1;
    }
    return v1;
}

int8_t sub_143dd93e0(struct s_143dd93e0_0 *a1, uint32_t a2, void *a3)
{
    uint8_t v1;
    uint32_t v2;
    uint8_t local_21;
    uint64_t local_20;

    local_20 = 0;
    local_21 = 0;
    if ((uint8_t)sub_141c84dc0(a1, ((struct s_141c84dc0_1 *)(a1->f0x30_64)), a1->f0x38_64, a2, ((uint64_t)(&local_20)), ((uint64_t)(&local_21))) == 0 || local_21 != 0 || ((uint32_t)*(uint8_t *)(*(uint64_u *)a1->f0x30_64 + (uint64_t)a2 * 80 + 74) | 8) != 12) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)local_20;
        *(uint32_u *)a3 = v2;
        v1 = 1;
    }
    return v1;
}

int8_t sub_143dd9470(struct s_143dd9470_0 *a1, uint32_t a2, void *a3)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_21;
    uint64_t local_20;

    local_20 = 0;
    local_21 = 0;
    if ((uint8_t)sub_141c84dc0(a1, ((struct s_141c84dc0_1 *)(a1->f0x30_64)), a1->f0x38_64, a2, ((uint64_t)(&local_20)), ((uint64_t)(&local_21))) == 0 || local_21 != 0 || *(uint8_t *)(*(uint64_u *)a1->f0x30_64 + (uint64_t)a2 * 80 + 74) != 5) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)local_20;
        *(uint64_u *)a3 = v2;
        v1 = 1;
    }
    return v1;
}

int8_t sub_143dd94f0(struct s_143dd94f0_0 *a1, uint32_t a2, void *a3)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_21;
    uint64_t local_20;

    local_20 = 0;
    local_21 = 0;
    if ((uint8_t)sub_141c84dc0(a1, ((struct s_141c84dc0_1 *)(a1->f0x30_64)), a1->f0x38_64, a2, ((uint64_t)(&local_20)), ((uint64_t)(&local_21))) == 0 || local_21 != 0 || *(uint8_t *)(*(uint64_u *)a1->f0x30_64 + (uint64_t)a2 * 80 + 74) != 8) {
        v1 = 0;
    } else {
        v2 = local_20;
        *(uint64_u *)a3 = v2;
        v1 = 1;
    }
    return v1;
}

int8_t sub_143dd9570(struct s_1459682f0_0 *a1, uint32_t a2, void *a3)
{
    return sub_1459682f0(a1, a2, a3);
}

int32_t sub_143dd9580(struct s_143dd9580_0 *a1, uint32_t a2, void *a3)
{
    struct s_143dd9580_32 *v1;
    int32_t v2, v3;
    uint64_t v4, v5;
    void *v6;
    uint8_t local_20[8];

    v1 = (struct s_143dd9580_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x2c_32 <= a2) {
        return 0;
    }
    v2 = (uint32_t)*(uint8_t *)(v1->f0x0_64 + (uint64_t)a2 * 80 + 74) - 1;
    if (__builtin_expect(!!(v2 > 11), 0)) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0:
        *(uint8_t *)local_20 = 0;
        v3 = (uint32_t)((int8_t (*)(FD_ANYARGS))sub_143dd92e0)(a1, a2, local_20, 0);
        v4 = *(uint8_t *)local_20;
        break;
    case 1:
        *(uint32_u *)local_20 = 0;
        v3 = (uint32_t)((int8_t (*)(FD_ANYARGS))sub_143dd9360)(a1, a2, local_20, 0);
        v4 = *(int32_u *)local_20;
        break;
    case 2:
        return ((int8_t (*)(FD_ANYARGS))sub_1459682f0)(a1, a2, a3, 0);
    case 3:
        *(uint32_u *)local_20 = 0;
        v3 = (uint32_t)((int8_t (*)(FD_ANYARGS))sub_143dd93e0)(a1, a2, local_20, 0);
        v4 = *(uint32_u *)local_20;
        break;
    case 4:
        return ((int8_t (*)(FD_ANYARGS))sub_143dd9470)(a1, a2, a3, 0);
    case 5: case 6: case 8: case 9: case 10:
        return 0;
    case 7:
        *(uint64_u *)local_20 = 0;
        v5 = ((int8_t (*)(FD_ANYARGS))sub_143dd94f0)(a1, a2, local_20, 0);
        v6 = *(ptr_u *)local_20;
        v3 = v5;
        if (v6 == NULL) {
            v4 = 0;
        } else {
            v4 = (uint32_t)sub_144fc21d0(v6, 0);
        }
        break;
    case 11:
        return ((int8_t (*)(FD_ANYARGS))sub_143dd9570)(a1, a2, a3, 0);
    default:
        __unreachable();
    }
    *(uint64_u *)a3 = v4;
    return v3;
}

struct class_14654cd60 *class_14654cd60::ctor(void *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t local_18;

    v1 = a5;
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->vt = ((struct class_14654cd60_vtbl *)((void *)&g_14654cd60));
    this->f0x40_32 = a3;
    this->f0x44_32 = a4;
    this->f0x48_8 = v1;
    this->f0x4c_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_64 = 0;
    local_18 = a2 != NULL ? (uint64_t)a2 : (uint64_t)"METRIC_JIT";
    sub_144dac8f0(((char *)((void *)this)) + 32, &local_18, 32);
    if (__builtin_expect(!!(*(uint64_u *)&g_1498c0e90 != 0), 0)) {
        sub_145eb7c30(this);
    }
    return this;
}

int32_t class_14654cd60::vf6(struct s_1404e3040_0 *a2, struct s_140592830_32 *a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v8, v9, v10, v12, v13, v14;
    int32_t v3, v7, v11;
    uint8_t local_b8[32];
    uint8_t local_98[100];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0x70_32 == 0) {
        return v1;
    }
    if (this->f0x4c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MapUnit",   &v2);
            v3 = a3->f0x18_32;
            if (v3 != 0) {
                v4 = (int64_t)v3 << 2;
                v5 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v5) == (uint32_t)v2) goto L_b8;
                    v5 = v5 + 4;
                } while (v4 != v5);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "MapUnit", this->f0x4c_32)   == 0) {
            return 0;
        }
    }
L_b8:
    if (this->f0x50_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "InteriorName",   &v6);
            v7 = a3->f0x18_32;
            if (v7 != 0) {
                v8 = (int64_t)v7 << 2;
                v9 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v6) goto L_b15;
                    v9 = v9 + 4;
                } while (v8 != v9);
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "InteriorName", this->f0x50_32)   == 0) {
            return 0;
        }
    }
L_b15:
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlPos",   &v10);
        v11 = a3->f0x18_32;
        if (v11 != 0) {
            v12 = (int64_t)v11 << 2;
            v13 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v13) == (uint32_t)v10) goto L_143dd98a1;
                v13 = v13 + 4;
            } while (v12 != v13);
        }
    }
    if ((uint8_t)sub_1404e33d0(a2, ((void *)("PlPos")), 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_146778eee)), this->f0x60_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467789e4)), this->f0x64_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467783f3)), this->f0x68_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3460(a2) == 0) {
        return 0;
    }
L_143dd98a1:
    *(uint32_u *)&local_98[96] = 0;
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint128_u *)&local_98[40] = 0;
    *(uint128_u *)&local_98[52] = 0;
    *(uint128_u *)&local_98[72] = 0;
    *(uint32_u *)&local_98[88] = 0;
    sub_141c12e50(local_98, ((char *)((void *)this)) + 32, 32);
    *(uint32_u *)&local_98[32] = this->f0x40_32;
    v14 = (uint64_t)local_b8 + (uint64_t)*(uint32_u *)&local_98[96] * 24;
    *(ptr_u *)(v14 + 88) = ((char *)((void *)this)) + 116;
    *(uint32_u *)(v14 + 96) = this->f0x70_32;
    *(uint64_u *)(v14 + 80) = ((uint64_u)(sub_141d774b0(this->f0x44_32)));
    if (__builtin_expect(!!((uint8_t)sub_143dd8fe0(local_98, a2, a3) == 0), 0)) {
        v1 = 0;
    }
    return v1;
}

int32_t class_14654cd60::vf10(uint32_t a2, void *a3)
{
    uint32_t v1;
    struct s_143dd9940_32 *v2;
    uint64_t v3, v4;
    uint8_t local_98[100];

    v1 = this->f0x70_32;
    if (v1 != 0) {
        v2 = (struct s_143dd9940_32 *)sub_141d774b0(this->f0x44_32);
        if (v2 != NULL) {
            v3 = sub_143dd8f80(((void *)(v2->f0x0_64)), v2->f0x2c_32, a2);
            if ((int32_t)v3 < 0) {
                return 0;
            }
            *(uint32_u *)&local_98[96] = 0;
            *(v256_u *)local_98 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_98[40] = 0;
            *(uint32_u *)&local_98[88] = 0;
            *(uint128_u *)&local_98[72] = 0;
            *(uint32_u *)&local_98[32] = this->f0x40_32;
            *(ptr_u *)&local_98[48] = v2;
            *(ptr_u *)&local_98[56] = ((char *)((void *)this)) + 116;
            *(uint32_u *)&local_98[64] = v1;
            v4 = sub_143dd9580(((struct s_141d6d530_0 *)(local_98)), (uint32_t)v3, a3);
            return v4;
        }
    }
    return 0;
}

int32_t class_14654cd60::vf11(struct class_14654cd60 *a2, uint32_t a3)
{
    uint64_t v1;
    v256_t v2, v3;
    uint32_t v4, v5;

    if (__builtin_expect(!!(a3 < 128), 1)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    if (this->vt->vf7(this)   <= v1) {
        if (a2 != NULL) {
            a2->vt = ((struct class_14654cd60_vtbl *)((void *)&g_1465b5ac0));
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->vt = ((struct class_14654cd60_vtbl *)((void *)&g_14654cd60));
            v2 = *(v256_u *)(((char *)((void *)this)) + 32);
            v3 = *(v256_u *)(((char *)((void *)this)) + 88);
            *(v256_u *)(((char *)((void *)a2)) + 64) = *(v256_u *)(((char *)((void *)this)) + 64);
            *(v256_u *)(((char *)((void *)a2)) + 32) = v2;
            *(v256_u *)(((char *)((void *)a2)) + 88) = v3;
        }
        v4 = this->f0x70_32;
        v5 = (v1 & 0xffffffffffffff00) | 1;
        if (v4 != 0) {
            memcpy(((char *)((void *)a2)) + 116, ((char *)((void *)this)) + 116, v4);
        }
    } else {
        if (this->vt->vf7(this)   > v1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
            __trap("bp");
        }
        v5 = 0;
    }
    return v5;
}

uint64_t sub_143dd9ac0(uint32_t a1)
{
    uint32_t v1, v17, v18, v19, v20, v21, v22, v23, v26;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v24, v27, v31;
    uint128_t v25;
    v256_t v28, v29, v30;

    v1 = *(uint32_u *)&g_1498b2c50;
    v2 = (uint64_t)v1 * 1808;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 1808;
    *(uint32_u *)&g_1498b2c50 = (uint32_t)(v8 >> 4);
    v10 = 0;
    do {
        *(uint64_u *)(g_1498b2c60 + v10) = 0x8080808080808080;
        *(uint64_u *)(g_1498b2c60 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 1808;
    } while (v9 != v10);
    if (v1 == 0) {
        return (uint64_t)&g_1498ada90;
    }
    v11 = v2 + (uint64_t)g_1498b2c60;
    v12 = (uint64_t)g_1498b2c60;
    do {
        v13 = v12 + 16;
        v14 = 0;
        do {
            v15 = v12 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = v13 + v14 * 112;
            v17 = *(uint32_u *)v16;
            v18 = *(uint32_u *)&g_1498b2c50 - 1;
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = v21 >> 7;
            for (;;) {
                v23 = v22 & v18;
                v24 = (uint64_t)v23 * 1808 + (uint64_t)g_1498b2c60;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v22 = v23 + 1;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v24 + v27) = (uint8_t)v21 & 0x7f;
            v28 = *(v256_u *)v16;
            v29 = *(v256_u *)(v16 + 32);
            v30 = *(v256_u *)(v16 + 64);
            v31 = v24 + v27 * 112;
            *(v256_u *)(v31 + 96) = *(v256_u *)(v16 + 80);
            *(v256_u *)(v31 + 80) = v30;
            *(v256_u *)(v31 + 48) = v29;
            *(v256_u *)(v31 + 16) = v28;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v12 = v12 + 1808;
    } while (v12 != v11);
    return (uint64_t)&g_1498ada90;
}

void sub_143dd9c70(struct s_143dd9c70_0 *a1)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint32_t v1, v8, v10, v11;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5, v6, v7, v12;
    struct s_143dd9c70_32 *v9;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    v1 = a1->f0x40_32;
    if (v1 > 4096) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 1658, 0x8cb04c8b, 824, a1, v1, 4096);
        v2 = (struct s_1457d1ec0_0 *)&g_146c31f30;
        v3 = 1;
        v4 = 1658;
        v5 = 0xc0087727;
    } else if (a1->f0x30_64 == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31f30)), 5, 1659, 0xa41f98dd);
        v2 = (struct s_1457d1ec0_0 *)&g_146c31f30;
        v3 = 1;
        v4 = 1659;
        v5 = 0x75d38639;
    } else {
        if (v1 != 0) {
            v6 = ((uint64_t)v1 + 143) & 0xfffffffffffffff0;
            __chkstk();
            v7 = (uint64_t)&local_18 - v6;
            v8 = a1->f0x20_32;
            v9 = ((struct s_143dd9c70_32 *)(*(ptr_u *)(((char *)((void *)a1)) + 48 + (uint64_t)a1->f0x60_32 * 24)));
            v10 = v9->f0x28_32;
            *(uint8_t *)(v7 - 16) = v9->f0x33_8;
            ((struct class_14654cd60 *)((struct class_14654cd60 *)v7))->ctor(a1, v8, v10, __unset(stack_28));
            v11 = a1->f0x40_32;
            memcpy(((void *)(v7 + 116)), ((void *)(a1->f0x38_64)), v11);
            *(uint32_u *)(v7 + 112) = v11;
            v12 = sub_145268620();
            sub_140bb9680((uint32_t)v12, ((void *)(v7)));
            return;
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31f30)), 5, 1660, 0x89dfcfd);
        v2 = (struct s_1457d1ec0_0 *)&g_146c31f30;
        v3 = 1;
        v4 = 1660;
        v5 = 0x1b5fcfc1;
    }
    sub_1457d1ec0(v2, v3, v4, v5); return;
}
