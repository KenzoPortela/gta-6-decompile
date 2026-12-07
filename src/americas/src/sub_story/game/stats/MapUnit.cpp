#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/stats/stats_14044f620.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/AxnSt.h"
#include "americas/src/sub_story/game/stats/stats_1404e3d50.h"
#include "americas/src/sub_story/game/stats/stats_1404e5520.h"
#include "americas/src/sub_story/game/stats/stats_141fb2bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/stats/stats_145064e60.h"
#include "americas/src/sub_story/game/stats/stats_1452d8740.h"
#include "americas/src/sub_story/game/stats/stats_1455b2870.h"
#include "americas/src/sub_story/game/stats/stats_1455b2890.h"

int8_t sub_1404e32c0(struct s_1404e3b90_0 *a1, void *a2, uint64_t a3)
{
    return sub_1404e3b90(a1, a2, a3);
}

int32_t sub_1404e32d0(struct s_1404e5520_0 *a1, void *a2, void *a3)
{
    return sub_1404e5520(a1, a2, a3);
}

int8_t sub_1404e32e0(struct s_1404e3d50_0 *a1, void *a2, uint64_t a3)
{
    return sub_1404e3d50(a1, a2, a3);
}

int8_t class_1463973c0::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v5;
    int32_t v2;

    if (__builtin_expect(!!((uint8_t)((struct class_146397430 *)((struct class_146397430 *)this))->vf6(a2, a3) == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a3->f0x18_32 != 0), 0)) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlPos",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = (int64_t)v2 << 2;
            v4 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v4) == (uint32_t)v1) {
                    return 1;
                }
                v4 = v4 + 4;
            } while (v3 != v4);
        }
    }
    if ((uint8_t)sub_1404e33d0(a2, ((void *)("PlPos")), 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_146778eee)), this->f0x30_32)   != 0) {
        if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467789e4)), this->f0x34_32)   != 0) {
            if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467783f3)), this->f0x38_32)   != 0) {
                v5 = sub_1404e3460(a2);
                if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int8_t sub_1404e33d0(struct s_1404e33d0_0 *a1, void *a2, void *a3)
{
    uint8_t v1, v2, v3;
    uint32_t v4;
    uint8_t local_419;
    uint8_t local_418[1024];

    if (__builtin_expect(!!((int32_t)a1->f0x4_32 > 63), 0)) {
        a1->f0x28_8 = a1->f0x28_8 | 1;
    } else {
        if (a3 != NULL) {
            *(uint32_u *)a3 = a1->f0x18_32;
        }
        v1 = a1->f0x28_8;
        if ((v1 & 1) != 0) {
            v2 = v1;
        } else {
            local_419 = 123;
            if (__builtin_expect(!!((uint8_t)sub_1404e3740(a1, a2) == 0), 0)) {
                v3 = v1 | 1;
                a1->f0x28_8 = v3;
                v2 = v3;
            } else {
                sub_141fb2bf0(a1, local_418, a2, &local_419);
                v2 = a1->f0x28_8;
            }
        }
        if (__builtin_expect(!!((v2 & 1) == 0), 1)) {
            v4 = ((uint64_t)a1->f0x0_32 << 1) + 1;
            a1->f0x0_32 = v4;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            return 1;
        }
    }
    return 0;
}

int8_t sub_1404e3460(struct s_1404e3460_0 *a1)
{
    int32_t v1, v3, v4, v6;
    int32_t v2, v5;
    uint8_t v7;
    int64_t v8, v10;
    uint64_t v9, v11;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        a1->f0x28_8 = a1->f0x28_8 | 1;
    } else {
        if ((uint8_t)sub_1404e36f0(a1->f0x24_32, 1) == 0 || (a1->f0x28_8 & 1) != 0) {
            v2 = v1;
        } else {
            sub_1404e37a0(a1, 10);
            v3 = a1->f0x4_32;
            if (v3 < 2) {
                v2 = v3;
            } else {
                v4 = 0;
                do {
                    sub_1404e37a0(a1, 9);
                    v5 = a1->f0x4_32;
                    v6 = v4 + 1;
                    v4 = v6;
                } while (v4 < (int32_t)(v5 - 1));
                v2 = v5;
            }
        }
        v7 = a1->f0x0_32;
        if ((uint8_t)sub_1404e3780(v7, v2) == 0) {
            if ((uint8_t)sub_1404e3790(v7, v2) == 0) {
                return 0;
            }
            if (a1->f0x20_32 != 1) {
                v8 = __clobbered_rdx;
                v9 = ((uint64_t)v8 & 0xffffffffffffff00) | 125;
            } else {
                v9 = (__clobbered_rdx & 0xffffffffffffff00) | 93;
            }
        } else {
            v10 = v2;
            v9 = ((uint64_t)v10 & 0xffffffffffffff00) | 125;
        }
        v11 = sub_1404e37a0(a1, v9);
        if ((uint8_t)v11 != 0) {
            a1->f0x4_32 = a1->f0x4_32 - 1;
            a1->f0x0_32 = a1->f0x0_32 >> 1;
            return 1;
        }
    }
    return 0;
}

int8_t sub_1404e3510(struct s_1404e3510_0 *a1, void *a2, float a3)
{
    uint64_t v1, v3, v5, v13, v14, v15, v16, v17;
    uint8_t v2, v4, v6;
    int32_t v7, v10, v11, v12;
    bool v8;
    uint32_t v9;
    uint8_t local_438[1024];

    v1 = sub_1404e3740(a1, a2);
    v2 = a1->f0x28_8;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    if ((uint8_t)v1 == 0) {
        v4 = (uint8_t)v3 | 1;
        a1->f0x28_8 = v4;
        return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
    }
    if (__builtin_expect(!!((v2 & 1) != 0), 1)) {
        return ~(uint8_t)v3 & 1;
    }
    v5 = sub_1404e3840(a1, sub_1404e3700((uint32_t)v3));
    v6 = v5;
    if (__builtin_expect(!!((uint8_t)sub_1404e36f0(a1->f0x24_32, 1) != 0 && (a1->f0x28_8 & 1) == 0), 0)) {
        v7 = a1->f0x4_32;
        v8 = v7 > 0;
        v9 = v8 ? 0 : (uint32_t)(uint8_t)v5;
        if ((v8 & (uint8_t)v5) != 1) {
            v10 = v7;
            v6 = v9;
        } else {
            v6 = (uint8_t)sub_1404e37a0(a1, 10);
            v10 = a1->f0x4_32;
        }
        if (v10 >= 1) {
            v11 = 0;
            do {
                if ((v6 & 1) == 0) {
                    v6 = 0;
                } else {
                    v6 = (uint8_t)sub_1404e37a0(a1, 9);
                    v10 = a1->f0x4_32;
                }
                v12 = v11 + 1;
                v11 = v12;
            } while (v11 < v10);
        }
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v13 = strlen(a2);
        if (__builtin_expect(!!(a1->f0x20_32 != 1), 0)) {
            if (v6 == 0) {
                sub_145064e60(local_438, ((void *)("%.5f")), (double)a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            v15 = sub_1452d8740(a1, a2, v13);
            v16 = (__clobbered_rdx & 0xffffffffffffff00) | 61;
        } else {
            if (v6 == 0) {
                sub_145064e60(local_438, ((void *)("%.5f")), (double)a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            if ((uint8_t)sub_1404e37a0(a1, 34) == 0) {
                sub_145064e60(local_438, ((void *)("%.5f")), (double)a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            if ((uint8_t)sub_1452d8740(a1, a2, v13) == 0) {
                sub_145064e60(local_438, ((void *)("%.5f")), (double)a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            v15 = sub_1404e37a0(a1, 34);
            v16 = (__clobbered_rdx & 0xffffffffffffff00) | 58;
        }
        if ((uint8_t)v15 == 0) {
            sub_145064e60(local_438, ((void *)("%.5f")), (double)a3,   &v14);
            v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
            v4 = (uint8_t)v3 | 1;
            a1->f0x28_8 = v4;
            return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
        }
        v6 = (uint8_t)sub_1404e37a0(a1, v16);
    }
    sub_145064e60(local_438, ((void *)("%.5f")), (double)a3,   &v14);
    if (v6 != 0) {
        v17 = strlen(local_438);
        v14 = sub_1452d8740(a1, local_438, v17);
        if ((uint8_t)v14 != 0) {
            return ~(uint8_t)((v14 & 0xffffffffffffff00) | a1->f0x28_8) & 1;
        }
    }
    v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
    v4 = (uint8_t)v3 | 1;
    a1->f0x28_8 = v4;
    return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
}

int8_t sub_1404e36f0(uint32_t a1, uint32_t a2)
{
    return (a1 & a2) != 0;
}

void *sub_1404e3700(uint32_t a1)
{
    return (uint8_t)sub_1404e3730(a1) != 0 ? (void *)&g_146789c42 : (void *)&g_14678d1bb;
}

int8_t sub_1404e3730(uint8_t a1)
{
    return (a1 & 2) >> 1;
}

int8_t sub_1404e3740(struct s_1404e3740_0 *a1, void *a2)
{
    uint64_t rax;
    uint32_t v1, v2;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = a1->f0x0_32;
        rax = sub_1404e3790((uint8_t)v1, a1->f0x4_32);
    } else {
        if (a1->f0x20_32 != 1) {
            return 1;
        }
        v2 = a1->f0x0_32;
        rax = sub_1404e3780((uint8_t)v2, a1->f0x4_32);
    }
    if ((uint8_t)rax != 0) {
        return 0;
    }
    return 1;
}

int8_t sub_1404e3780(uint8_t a1, int32_t a2)
{
    return (a2 > 0) & a1;
}

int8_t sub_1404e3790(uint8_t a1, int32_t a2)
{
    return ((a1 & 1) == 0) & (a2 > 0);
}

int32_t sub_1404e37a0(struct s_1404e37a0_0 *a1, uint64_t a2)
{
    uint64_t rbx;
    int8_t v1, v3, v7;
    uint64_t v2, v5, v6;
    struct s_144da7db0_0 *v4;
    uint8_t local_19;

    local_19 = a2;
    v1 = a1->f0x28_8;
    if ((v1 & 1) != 0) {
        v2 = (rbx & 0xffffffffffffff00) | v1;
        return (v2 & 0xffffffffffffff00) | (~(uint8_t)v2 & 1);
    }
    if ((uint32_t)sub_1455b2870(a1) == 0) {
        v3 = v1 | 1;
        a1->f0x28_8 = v3;
        v2 = (rbx & 0xffffffffffffff00) | v3;
    } else {
        if ((v1 & 4) != 0) {
            v4 = (struct s_144da7db0_0 *)a1->f0x8_64;
            if (v4 == NULL) {
                v5 = (uint32_t)a2;
            } else {
                sub_144da7db0(v4, &local_19, 1);
                v5 = (__clobbered_rdx & 0xffffffffffffff00) | local_19;
            }
        } else {
            *(uint8_t *)(a1->f0x10_64 + (int32_t)a1->f0x18_32) = a2;
            *(uint8_t *)(a1->f0x10_64 + (int32_t)a1->f0x18_32 + 1) = 0;
            v5 = (uint32_t)a2;
        }
        v6 = sub_1455b2890(a1->f0x20_32, v5);
        v7 = (a1->f0x28_8 & 0xfd) | ((uint8_t)v6 << 1);
        a1->f0x28_8 = v7;
        a1->f0x18_32 = a1->f0x18_32 + 1;
        v2 = (rbx & 0xffffffffffffff00) | v7;
    }
    return (v2 & 0xffffffffffffff00) | (~(uint8_t)v2 & 1);
}

int32_t sub_1404e3840(struct s_1404e3840_0 *a1, void *a2)
{
    uint64_t rbx;
    uint8_t v1, v6, v7, v8;
    uint64_t v2, v3;
    int32_t v4;
    struct s_144da7db0_0 *v5;

    v1 = a1->f0x28_8;
    if ((v1 & 1) != 0) {
        v2 = (rbx & 0xffffffffffffff00) | v1;
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (uint32_t)strlen(a2);
    if (v4 == 0) {
        v3 = (rbx & 0xffffffffffffff00) | 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((int32_t)sub_1455b2870(a1) >= v4) {
        if ((v1 & 4) != 0) {
            v5 = (struct s_144da7db0_0 *)a1->f0x8_64;
            if (v5 != NULL) {
                sub_144da7db0(v5, a2, (uint32_t)v4);
            }
        } else {
            memcpy(((void *)((int32_t)a1->f0x18_32 + a1->f0x10_64)), a2, (int64_t)v4);
            *(uint8_t *)(a1->f0x10_64 + (v4 + (int64_t)(int32_t)a1->f0x18_32)) = 0;
        }
        v6 = a1->f0x28_8;
        if (v4 < 1) {
            v2 = (rbx & 0xffffffffffffff00) | v6;
        } else {
            v7 = (v6 & 0xfd) | ((uint8_t)sub_1455b2890(a1->f0x20_32, *(uint8_t *)(((char *)(a2)) + (uint32_t)(v4 - 1))) << 1);
            a1->f0x28_8 = v7;
            v2 = (rbx & 0xffffffffffffff00) | v7;
        }
        a1->f0x18_32 = a1->f0x18_32 + v4;
    } else {
        v8 = v1 | 1;
        a1->f0x28_8 = v8;
        v2 = (rbx & 0xffffffffffffff00) | v8;
    }
    v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int32_t class_146397430::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v6, v8, v9;
    int32_t v2, v7;
    uint32_t v5;

    if (__builtin_expect(!!(this->f0x20_32 != 0), 0)) {
        if (__builtin_expect(!!(a3->f0x18_32 != 0), 0)) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MapUnit",   &v1);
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
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "MapUnit", this->f0x20_32)   == 0) {
            return 0;
        }
    }
L_b3:
    v5 = (rbp & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(this->f0x24_32 == 0), 1)) {
        return v5;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "InteriorName",   &v6);
        v7 = a3->f0x18_32;
        if (v7 != 0) {
            v8 = (int64_t)v7 << 2;
            v9 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v6) {
                    return v5;
                }
                v9 = v9 + 4;
            } while (v8 != v9);
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "InteriorName", this->f0x24_32)   != 0) {
        return v5;
    }
    return 0;
}

int8_t sub_1404e39d0(struct s_1404e39e0_0 *a1, void *a2)
{
    uint64_t r8;

    return sub_1404e39e0(a1, a2, r8);
}

int8_t sub_1404e39e0(struct s_1404e39e0_0 *a1, void *a2, uint32_t a3)
{
    int64_t v1, v3, v5, v13, v14, v15, v16, v17;
    int8_t v2, v4, v6;
    int32_t v7, v10, v11, v12;
    bool v8;
    uint32_t v9;
    uint8_t local_428[1024];

    v1 = sub_1404e3740(a1, a2);
    v2 = a1->f0x28_8;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    if ((uint8_t)v1 == 0) {
        v4 = (uint8_t)v3 | 1;
        a1->f0x28_8 = v4;
        return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
    }
    if ((v2 & 1) != 0) {
        return ~(uint8_t)v3 & 1;
    }
    v5 = sub_1404e3840(a1, sub_1404e3700((uint32_t)v3));
    v6 = v5;
    if (__builtin_expect(!!((uint8_t)sub_1404e36f0(a1->f0x24_32, 1) != 0 && (a1->f0x28_8 & 1) == 0), 0)) {
        v7 = a1->f0x4_32;
        v8 = v7 > 0;
        v9 = v8 ? 0 : (uint32_t)(uint8_t)v5;
        if (__builtin_expect(!!((v8 & (uint8_t)v5) != 1), 0)) {
            v10 = v7;
            v6 = v9;
        } else {
            v6 = (uint8_t)sub_1404e37a0(a1, 10);
            v10 = a1->f0x4_32;
        }
        if (v10 >= 1) {
            v11 = 0;
            do {
                if ((v6 & 1) == 0) {
                    v6 = 0;
                } else {
                    v6 = (uint8_t)sub_1404e37a0(a1, 9);
                    v10 = a1->f0x4_32;
                }
                v12 = v11 + 1;
                v11 = v12;
            } while (v11 < v10);
        }
    }
    if (a2 != NULL) {
        v13 = strlen(a2);
        if (a1->f0x20_32 != 1) {
            if (v6 == 0) {
                sub_145064e60(local_428, ((void *)("%u")), a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            v15 = sub_1452d8740(a1, a2, v13);
            v16 = (__clobbered_rdx & 0xffffffffffffff00) | 61;
        } else {
            if (v6 == 0) {
                sub_145064e60(local_428, ((void *)("%u")), a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            if ((uint8_t)sub_1404e37a0(a1, 34) == 0) {
                sub_145064e60(local_428, ((void *)("%u")), a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            if ((uint8_t)sub_1452d8740(a1, a2, v13) == 0) {
                sub_145064e60(local_428, ((void *)("%u")), a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            v15 = sub_1404e37a0(a1, 34);
            v16 = (__clobbered_rdx & 0xffffffffffffff00) | 58;
        }
        if ((uint8_t)v15 == 0) {
            sub_145064e60(local_428, ((void *)("%u")), a3,   &v14);
            v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
            v4 = (uint8_t)v3 | 1;
            a1->f0x28_8 = v4;
            return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
        }
        v6 = (uint8_t)sub_1404e37a0(a1, v16);
    }
    sub_145064e60(local_428, ((void *)("%u")), a3,   &v14);
    if (v6 != 0) {
        v17 = strlen(local_428);
        v14 = sub_1452d8740(a1, local_428, v17);
        if ((uint8_t)v14 != 0) {
            return ~(uint8_t)((v14 & 0xffffffffffffff00) | a1->f0x28_8) & 1;
        }
    }
    v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
    v4 = (uint8_t)v3 | 1;
    a1->f0x28_8 = v4;
    return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
}

int8_t sub_1404e3b90(struct s_1404e3b90_0 *a1, void *a2, uint64_t a3)
{
    int64_t v1, v3, v5, v13, v14, v15, v16, v17;
    int8_t v2, v4, v6;
    int32_t v7, v10, v11, v12;
    bool v8;
    uint32_t v9;
    uint8_t local_428[1024];

    v1 = sub_1404e3740(a1, a2);
    v2 = a1->f0x28_8;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    if ((uint8_t)v1 == 0) {
        v4 = (uint8_t)v3 | 1;
        a1->f0x28_8 = v4;
        return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
    }
    if (__builtin_expect(!!((v2 & 1) != 0), 1)) {
        return ~(uint8_t)v3 & 1;
    }
    v5 = sub_1404e3840(a1, sub_1404e3700((uint32_t)v3));
    v6 = v5;
    if (__builtin_expect(!!((uint8_t)sub_1404e36f0(a1->f0x24_32, 1) != 0 && (a1->f0x28_8 & 1) == 0), 0)) {
        v7 = a1->f0x4_32;
        v8 = v7 > 0;
        v9 = v8 ? 0 : (uint32_t)(uint8_t)v5;
        if ((v8 & (uint8_t)v5) != 1) {
            v10 = v7;
            v6 = v9;
        } else {
            v6 = (uint8_t)sub_1404e37a0(a1, 10);
            v10 = a1->f0x4_32;
        }
        if (v10 >= 1) {
            v11 = 0;
            do {
                if ((v6 & 1) == 0) {
                    v6 = 0;
                } else {
                    v6 = (uint8_t)sub_1404e37a0(a1, 9);
                    v10 = a1->f0x4_32;
                }
                v12 = v11 + 1;
                v11 = v12;
            } while (v11 < v10);
        }
    }
    if (a2 != NULL) {
        v13 = strlen(a2);
        if (__builtin_expect(!!(a1->f0x20_32 != 1), 0)) {
            if (v6 == 0) {
                sub_145064e60(local_428, ((void *)("%I64u")), a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            v15 = sub_1452d8740(a1, a2, v13);
            v16 = (__clobbered_rdx & 0xffffffffffffff00) | 61;
        } else {
            if (v6 == 0) {
                sub_145064e60(local_428, ((void *)("%I64u")), a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            if ((uint8_t)sub_1404e37a0(a1, 34) == 0) {
                sub_145064e60(local_428, ((void *)("%I64u")), a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            if ((uint8_t)sub_1452d8740(a1, a2, v13) == 0) {
                sub_145064e60(local_428, ((void *)("%I64u")), a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            v15 = sub_1404e37a0(a1, 34);
            v16 = (__clobbered_rdx & 0xffffffffffffff00) | 58;
        }
        if ((uint8_t)v15 == 0) {
            sub_145064e60(local_428, ((void *)("%I64u")), a3,   &v14);
            v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
            v4 = (uint8_t)v3 | 1;
            a1->f0x28_8 = v4;
            return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
        }
        v6 = (uint8_t)sub_1404e37a0(a1, v16);
    }
    sub_145064e60(local_428, ((void *)("%I64u")), a3,   &v14);
    if (v6 != 0) {
        v17 = strlen(local_428);
        v14 = sub_1452d8740(a1, local_428, v17);
        if ((uint8_t)v14 != 0) {
            return ~(uint8_t)((v14 & 0xffffffffffffff00) | a1->f0x28_8) & 1;
        }
    }
    v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
    v4 = (uint8_t)v3 | 1;
    a1->f0x28_8 = v4;
    return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
}
