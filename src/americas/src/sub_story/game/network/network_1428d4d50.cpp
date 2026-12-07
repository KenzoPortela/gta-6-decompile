#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "__w/1/s/Source/Shared/xsapi_json_utils.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/stats/stats_140467df0.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140467f20.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/stats/stats_140468420.h"
#include "americas/src/sub_story/game/stats/stats_140468460.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/text/text_1412aeda0.h"
#include "americas/src/sub_story/game/network/network_1414994d0.h"
#include "americas/src/sub_story/game/network/network_141641f90.h"
#include "americas/src/sub_story/game/script/script_14183bf00.h"
#include "americas/src/sub_story/game/animation/animation_1419bf8a0.h"
#include "americas/src/sub_story/game/network/network_1419bf920.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a840.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91b0.h"
#include "americas/src/sub_story/game/network/network_141df2760.h"
#include "americas/src/sub_story/game/network/network_14221f670.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d4cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/stats/stats_145064e60.h"
#include "americas/src/sub_story/game/stats/stats_145292be0.h"
#include "americas/src/sub_story/game/stats/stats_145292d40.h"
#include "americas/src/sub_story/game/stats/stats_1452d8740.h"
#include "americas/src/sub_story/game/stats/stats_1455b2890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145ba7350.h"

int32_t sub_1428d4d50(struct s_1428d4d50_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint16_t v2;
    bool v3, v9;
    uint32_t v4, v5, v6, v7;
    uint64_t v8;
    struct s_1428d4d50_0 *v10, *v11, *v12;

    v1 = a1->f0xf_8;
    v2 = a1->f0x8_16;
    v3 = v1 > -1;
    v4 = v3 ? (uint32_t)v2 : (uint32_t)(uint8_t)v1 & 0x7f;
    v5 = v3 ? (uint32_t)a1->f0xa_16 : 15;
    v6 = a2 + v4;
    if (v6 <= v5) {
        v7 = v5;
    } else if (v6 < 16) {
        if (v1 < 0) {
            v7 = v6;
        } else {
            v8 = a1->f0x0_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x0_64 = 0;
            v7 = v6;
        }
    } else {
        v9 = v5 != 0;
        v10 = (struct s_1428d4d50_0 *)sub_144f97130(v6);
        if ((v3 & v9) != 0) {
            v11 = (struct s_1428d4d50_0 *)a1->f0x0_64;
            if (v2 != 0) {
                memcpy(v10, ((void *)(v11 != NULL ? (uint64_t)v11 : (uint64_t)&g_14678d1bb)), v2);
            }
            if (v11 != NULL) {
                sub_144d9c130(((uint64_t)(v11)));
            }
            a1->f0x0_64 = (uint64_t)v10;
        } else {
            if (v4 != 0) {
                v12 = (struct s_1428d4d50_0 *)a1->f0x0_64;
                memcpy(v10, ((void *)(v1 < 0 ? (uint64_t)a1 : (v12 != NULL ? (uint64_t)v12 : (uint64_t)&g_14678d1bb))), v4);
            }
            a1->f0x0_64 = (uint64_t)v10;
            a1->f0xc_8 = 0;
        }
        v7 = v6;
    }
    return v7;
}

int8_t sub_1428d4e50(void *a1, void *a2)
{
    uint8_t v1, v4;
    int8_t v2;
    void *v3;

    v1 = *(uint8_t *)a1;
    v2 = v1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = ((char *)(a1)) + 1;
        do {
            if ((uint8_t)v2 != *(uint8_t *)a2) {
                return v2 < *(int8_t *)a2;
            }
            v4 = *(uint8_t *)v3;
            a2 = ((char *)(a2)) + 1;
            v2 = v4;
            v3 = ((char *)(v3)) + 1;
        } while (v2 != 0);
    }
    return 0 < *(int8_t *)a2;
}

void sub_1428d4e80(struct s_1428d4e80_0 *a1, void *a2, int32_t a3)
{
    uint16_t v1, v6;
    uint64_t v2;
    int32_t v3;
    void *v4, *v5;

    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x8_16;
    v2 = v1 + (uint64_t)(uint32_t)a3;
    if ((int32_t)v2 >= a1->f0xa_16) {
        v3 = v2 + 1;
        v4 = (void *)sub_144f97130((uint64_t)v3 << 1);
        v5 = (void *)a1->f0x0_64;
        if (v5 == NULL) {
            a1->f0xa_16 = v3;
            v6 = v1;
        } else {
            memcpy(v4, v5, (uint32_t)v1 << 1);
            a1->f0xa_16 = v3;
            sub_144d9c130(((uint64_t)(v5)));
            v6 = a1->f0x8_16;
        }
        a1->f0x0_64 = (uint64_t)v4;
    } else {
        v6 = v1;
        v4 = (void *)a1->f0x0_64;
    }
    memcpy(((char *)(v4)) + ((uint64_t)v6 << 1), a2, (int64_t)(a3 << 1));
    *(uint16_u *)(a1->f0x0_64 + ((a3 + (uint64_t)a1->f0x8_16) << 1)) = 0;
    a1->f0x8_16 = a1->f0x8_16 + (uint16_t)a3;
    return;
}

void sub_1428d4f40(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_147b94260;
    *(uint32_u *)&g_147b94260 = v1 - 1;
    if (v1 == 1) {
        sub_1428d4f50(); return;
    }
    return;
}

void sub_1428d4f50(void)
{
    struct s_1428d4f50_34 *v1;

    if (__builtin_expect(!!(*(int32_u *)&g_147b94284 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147b94284);
        if (*(uint32_u *)&g_147b94284 == -1) {
            *(uint64_u *)&g_147b94278 = 0;
            *(uint32_u *)&g_147b94280 = 0;
            sub_1455db934(&g_147b94284);
        }
    }
    v1 = ((struct s_1428d4f50_34 *)(*(ptr_u *)&g_147b94278));
    while (v1 != NULL) {
        sub_1428d4fd0(((struct s_141b505a0_0 *)(v1)));
        v1 = (struct s_1428d4f50_34 *)v1->f0x20_64;
    }
    return;
}

void sub_1428d4fd0(struct s_1428d4fd0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    return;
}

struct class_1462fe9e8 *class_1462fe9e8::ctor_2()
{
    this->vt = ((struct class_1462fe9e8_vtbl *)((void *)&g_1462fe9e8));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_16 = 256;
    sub_141fb2800(((char *)((void *)this)) + 20);
    return this;
}

void sub_1428d5050(struct s_1428d4fd0_0 *a1)
{
    sub_1428d4fd0(a1); return;
}

struct s_1428d5060_0 *sub_1428d5060(struct s_1428d5060_0 *a1, struct s_1428d5060_1 *a2)
{
    struct s_1428d5060_32 *v1, *v3;
    struct s_1428d5060_0 *v2;

    v1 = NULL;
    v2 = a1;
    for (;;) {
        v3 = (struct s_1428d5060_32 *)v2->f0x0_64;
        if ((void *)v3 != a2) {
            v1 = v3;
            v2 = ((struct s_141b505a0_0 *)(((char *)((void *)v3)) + 40));
        } else {
            break;
        }
    }
    if (a2 != NULL) {
        *(uint64_u *)(v1 == NULL ? (uint64_t)a1 : (uint64_t)&v1->f0x28_64) = v3->f0x28_64;
        v3->f0x28_64 = 0;
        if (a2->f0x30_8 == 1) {
            a1->f0x14_32 = a1->f0x14_32 - 1;
        }
        a1->f0x10_32 = a1->f0x10_32 - 1;
    }
    return ((struct s_141b505a0_0 *)(((char *)((void *)v3)) + 40));
}

struct s_1428d50a0_0 *sub_1428d50a0(struct s_1428d50a0_0 *a1, uint64_t a2, void *a3)
{
    a1->f0x8_64 = a2;
    a1->f0x20_32 = 5;
    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x18_64 = 0;
    return a1;
}

void sub_1428d50c0(struct s_1428d50c0_0 *a1, void *a2, uint64_t a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x0_64;
    if (v2 == 0) {
        if (v1 == 7) {
            ((fn_t)a1->f0x8_64)(a2, a3, a4, a4); return;
        }
    } else if (v1 == 7) {
        ((fn_t)a1->f0x8_64)(v2, a2, a3, a4); return;
    }
    return;
}

void sub_1428d5100(struct s_1428d5100_0 *a1)
{
    uint64_t v1;

    a1->f0x26_8 = 1;
    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)(a1); return;
}

int32_t sub_1428d5120(struct s_1428d5120_0 *a1, void *a2)
{
    uint64_t rax;
    uint32_t v1, v4;
    uint32_t v2, v5, v6;
    uint8_t v3;

    v1 = a1->f0x18_32;
    v2 = v1 + 48;
    v3 = ~a1->f0x24_8 & (v2 <= (int32_t)a1->f0x14_32);
    v4 = (rax & 0xffffffffffffff00) | v3;
    if (v3 != 1) {
        sub_1428d5100(((struct s_1428d5100_0 *)(a1)));
        v4 = v4;
    } else {
        if (a1->f0x25_8 == 0) {
            v5 = a1->f0x10_32;
            sub_145ba73d0(((void *)((v5 >> 3) + a1->f0x0_64)), a2, ((uint32_t)v5 & 7) + v1, 0);
            v6 = a1->f0x18_32 + 48;
            v4 = v4;
        } else {
            v6 = v2;
        }
        a1->f0x18_32 = v6;
        if (v6 > (int32_t)a1->f0x1c_32) {
            a1->f0x1c_32 = v6;
        }
    }
    return v4;
}

int32_t sub_1428d51a0(struct s_1428d5120_0 *a1, void *a2)
{
    return sub_1428d5120(a1, a2);
}

struct s_1428d51d0_0 *sub_1428d51b0(struct s_1428d51d0_0 *a1, void *a2)
{
    sub_1428d51d0(a1, a2);
    return a1;
}

void sub_1428d51d0(struct s_1428d51d0_0 *a1, void *a2)
{
    uint128_t v1;
    void *v2, *v3;

    sub_1414995b0(((struct s_14098c0e0_32 *)(a1)));
    if (a2 == NULL) {
        a1->f0xe0_32 = 0;
        return;
    }
    v1 = *(uint128_u *)a2;
    v2 = ((char *)((void *)a1)) + 96;
    *(uint128_u *)(((char *)((void *)a1)) + 160) = v1;
    a1->f0xe0_32 = 16;
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    v3 = ((char *)((void *)a1)) + 128;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(uint128_u *)v2 = v1;
    *(v256_u *)v2 = xor256(*(v256_u *)v2, v256(0x3636363636363636, 0x3636363636363636, 0x3636363636363636, 0x3636363636363636));
    *(v256_u *)v3 = xor256(*(v256_u *)v3, v256(0x3636363636363636, 0x3636363636363636, 0x3636363636363636, 0x3636363636363636));
    sub_1414995b0(((struct s_14098c0e0_32 *)(a1)));
    sub_1419bf920(a1, v2, 64); return;
}

int8_t sub_1428d5270(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 127), 0)) {
        return 0;
    }
    return (*(uint8_t *)(g_1462fea60 + a1) & 4) >> 2;
}

int8_t sub_1428d5290(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 127), 0)) {
        return 0;
    }
    return (*(uint8_t *)(g_1462fea60 + a1) & 8) >> 3;
}

int8_t sub_1428d52b0(uint32_t a1)
{
    return ((uint64_t)a1 - 48 < 10) & (a1 < 128);
}

void sub_1428d52d0(struct s_1428d52d0_0 *a1, int32_t a2)
{
    uint8_t v1, v6, v7, v8;
    int32_t v2, v9;
    uint32_t v3;
    uint64_t v4, v5, v10;

    if (a1->f0x8_64 != 0) {
        return;
    }
    v1 = a1->f0x28_8;
    a1->f0x28_8 = v1 & 0xfe;
    v2 = a1->f0x18_32;
    if ((((v1 & 4) == 0) & (v2 != a2)) != 1) {
        return;
    }
    if (v2 <= a2) {
        v3 = 0;
    } else {
        v4 = a1->f0x10_64;
        v5 = a2;
        if (a1->f0x20_32 != 1) {
            v3 = 0;
            do {
                v6 = *(uint8_t *)(v4 + v5);
                if (v6 == 125) {
                    v3 = v3 + 1;
                } else if (v6 == 123) {
                    v3 = v3 - 1;
                }
                v5 = v5 + 1;
            } while ((uint64_t)v2 != v5);
        } else {
            v3 = 0;
            do {
                v7 = *(uint8_t *)(v4 + v5) & 0xdf;
                v5 = v5 + 1;
                v3 = v3 - (v7 == 91) + (v7 == 93);
            } while ((uint64_t)v2 != v5);
        }
    }
    a1->f0x4_32 = a1->f0x4_32 + v3;
    a1->f0x0_32 = a1->f0x0_32 >> (-(uint8_t)v3 & 0x1f);
    if (a2 == 0) {
        v8 = (*(uint8_t *)a1->f0x10_64 == 44) << 1;
    } else {
        v8 = 0;
    }
    a1->f0x18_32 = a2;
    sub_1404e37a0(a1, 0);
    v9 = a1->f0x18_32;
    a1->f0x18_32 = v9 - 1;
    if (v9 >= 2) {
        v10 = sub_1455b2890(a1->f0x20_32, *(uint8_t *)(a1->f0x10_64 + v9 - 2));
        v8 = (uint8_t)v10 << 1;
    }
    a1->f0x28_8 = (a1->f0x28_8 & 0xfd) | v8;
    return;
}

int8_t sub_1428d53d0(struct s_1428d53d0_0 *a1, void *a2, double a3)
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
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v4 = (uint8_t)v3 | 1;
        a1->f0x28_8 = v4;
        return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
    }
    if ((v2 & 1) != 0) {
        return ~(uint8_t)v3 & 1;
    }
    v5 = sub_1404e3840(a1, sub_1404e3700((uint32_t)v3));
    v6 = v5;
    if ((uint8_t)sub_1404e36f0(a1->f0x24_32, 1) != 0 && (a1->f0x28_8 & 1) == 0) {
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
        if (a1->f0x20_32 != 1) {
            if (v6 == 0) {
                sub_145064e60(local_438, ((void *)("%.5f")), a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            v15 = sub_1452d8740(a1, a2, v13);
            v16 = (__clobbered_rdx & 0xffffffffffffff00) | 61;
        } else {
            if (v6 == 0) {
                sub_145064e60(local_438, ((void *)("%.5f")), a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            if ((uint8_t)sub_1404e37a0(a1, 34) == 0) {
                sub_145064e60(local_438, ((void *)("%.5f")), a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            if ((uint8_t)sub_1452d8740(a1, a2, v13) == 0) {
                sub_145064e60(local_438, ((void *)("%.5f")), a3,   &v14);
                v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
                v4 = (uint8_t)v3 | 1;
                a1->f0x28_8 = v4;
                return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
            }
            v15 = sub_1404e37a0(a1, 34);
            v16 = (__clobbered_rdx & 0xffffffffffffff00) | 58;
        }
        if ((uint8_t)v15 == 0) {
            sub_145064e60(local_438, ((void *)("%.5f")), a3,   &v14);
            v3 = (v14 & 0xffffffffffffff00) | a1->f0x28_8;
            v4 = (uint8_t)v3 | 1;
            a1->f0x28_8 = v4;
            return ~(uint8_t)((v3 & 0xffffffffffffff00) | v4) & 1;
        }
        v6 = (uint8_t)sub_1404e37a0(a1, v16);
    }
    sub_145064e60(local_438, ((void *)("%.5f")), a3,   &v14);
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

int8_t sub_1428d5580(struct s_1428d53d0_0 *a1, void *a2)
{
    uint128_t xmm2;

    return sub_1428d53d0(a1, a2, xmm2);
}

int32_t sub_1428d5590(struct s_140468000_0 *a1, void *a2)
{
    uint64_t v1;
    struct class_14633d7c0 *v2;
    uint32_t v3, v4;
    uint8_t local_38[16];

    sub_140467f00(local_38);
    v1 = sub_140467df0(a1, a2, ((struct s_140467df0_2 *)(local_38)));
    v2 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_38[8]));
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            v2->vt->vf1(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            v1 = (uint32_t)v1;
            if (v4 == 1) {
                v2->vt->vf2(v2);
            }
        }
    }
    return v1;
}

int32_t sub_1428d55f0(struct s_140468000_0 *a1, uint32_t a2, struct s_1428d55f0_2 *a3)
{
    struct s_140467f20_0 *v1;
    struct class_14633d7c0 *v2, *v3;
    uint32_t v4, v5, v6, v7, v9, v10;
    struct class_14633d7c0 *v8;
    uint8_t local_40[32];

    sub_140467f00(local_40);
    if ((uint8_t)sub_140468000(a1, ((struct s_140468000_0 *)(local_40))) != 0) {
        do {
            v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)local_40));
            if ((uint32_t)sub_144fc21d0(sub_140467f20(v1, *(uint32_u *)&local_40[16]), 0) != a2) continue;
            if (__builtin_expect(!!(a3->f0x0_64 != (uint64_t)v1), 0)) {
                v2 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_40[8]));
                v3 = (struct class_14633d7c0 *)a3->f0x8_64;
                if (v3 != NULL) {
                    v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                    if (v4 == 1) {
                        v3->vt->vf1(v3);
                        v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                        if (v5 == 1) {
                            v3->vt->vf2(v3);
                        }
                    }
                }
                a3->f0x0_64 = (uint64_t)v1;
                a3->f0x8_64 = (uint64_t)v2;
                if (v2 != NULL) {
                    v6 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
                }
            }
            *(uint128_u *)(((char *)((void *)a3)) + 16) = *(uint128_u *)&local_40[16];
            v7 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            goto L_b10;
        } while ((uint8_t)sub_140467f40(((struct s_140467f40_0 *)(local_40)), ((struct s_140468000_0 *)(local_40))) != 0);
    }
    v7 = 0;
L_b10:
    v8 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_40[8]));
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            v8->vt->vf1(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                v8->vt->vf2(v8);
            }
        }
    }
    return v7;
}

int32_t sub_1428d56e0(void *a1, void *a2)
{
    uint8_t v1, v5, v8;
    uint32_t v2, v4;
    uint64_t v3, v7;
    uint8_t v6;
    uint8_t local_48[32];
    uint8_t local_28[5];

    *(uint8_t *)&local_28[4] = 0;
    *(uint32_u *)local_28 = 0;
    v1 = *(uint8_t *)a1;
    v2 = (uint64_t)(uint8_t)v1 - 110;
    if (v2 > 7) {
        if (v1 == 98) {
            v3 = 8;
            v4 = 1;
            *(uint32_u *)a2 = v3;
            return v4;
        }
        if (v1 == 102) {
            v3 = 12;
            v4 = 1;
            *(uint32_u *)a2 = v3;
            return v4;
        }
    } else {
        switch ((uint64_t)v2) {
        case 0:
            v3 = 10;
            v4 = 1;
            *(uint32_u *)a2 = v3;
            return v4;
        case 1: case 2: case 3: case 5:
            break;
        case 4:
            v3 = 13;
            v4 = 1;
            *(uint32_u *)a2 = v3;
            return v4;
        case 6:
            v3 = 9;
            v4 = 1;
            *(uint32_u *)a2 = v3;
            return v4;
        case 7:
            v5 = *(uint8_t *)(((char *)(a1)) + 1);
            v6 = v5;
            if ((uint8_t)sub_1428d5290((uint32_t)v5) == 0) {
                v3 = 117;
                v4 = 1;
                *(uint32_u *)a2 = v3;
                return v4;
            }
            v7 = 0;
            for (;;) {
                *(uint8_t *)(local_48 + v7 + 32) = v6;
                v8 = *(uint8_t *)(((char *)(a1)) + v7 + 2);
                v6 = v8;
                if ((uint8_t)sub_1428d5290((uint32_t)v8) == 0) break;
                if (v7 < 3) {
                    v7 = v7 + 1;
                } else {
                    break;
                }
            }
            v4 = v7 + 2;
            v3 = strtol(local_28, 0, 16);
            *(uint32_u *)a2 = v3;
            return v4;
        default:
            __unreachable();
        }
    }
    v3 = (uint32_t)v1;
    v4 = 1;
    *(uint32_u *)a2 = v3;
    return v4;
}

int8_t sub_1428d57c0(struct s_140468460_0 *a1, void *a2)
{
    void *v1, *v4;
    uint64_t v2;
    uint8_t v3;
    uint64_t local_20;

    v1 = (void *)sub_140468460(a1);
    local_20 = 0;
    *(uint32_u *)_errno() = 0;
    if (*(uint8_t *)v1 != 48) {
        v2 = 10;
    } else {
        v3 = *(uint8_t *)(((char *)(v1)) + 1);
        if (v3 == 120) {
            v2 = 16;
        } else {
            v2 = v3 == 88 ? (uint32_t)16 : 10;
        }
    }
    *(uint64_u *)a2 = strtoull(v1, &local_20, v2);
    v4 = (void *)_errno();
    return (local_20 != (uint64_t)v1) & (*(uint32_u *)v4 == 0);
}

int8_t sub_1428d5840(struct s_140468460_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t local_28;

    v1 = (void *)sub_140468460(a1);
    v2 = *(uint64_u *)_errno;
    local_28 = 0;
    *(uint32_u *)((fn_t)v2)()   = 0;
    *(uint32_u *)a2 = (uint32_t)strtof(v1, &local_28);
    v3 = ((fn_t)v2)();
    return (local_28 != (uint64_t)v1) & (*(uint32_u *)v3 == 0);
}

int8_t sub_1428d58a0(struct s_140468420_0 *a1, struct s_1428d58a0_1 *a2)
{
    uint64_t v1, v3, v4;
    struct s_1428d58a0_1 *v2;
    uint16_t v5;
    uint32_t local_1c;

    v1 = sub_140468420(a1);
    sub_1428d5910(a2, (uint32_t)v1);
    local_1c = 0;
    if (__builtin_expect(!!((int8_t)a2->f0xf_8 < 0), 1)) {
        v2 = a2;
        v3 = 15;
    } else {
        v2 = (struct s_1428d58a0_1 *)a2->f0x0_64;
        v3 = a2->f0xa_16;
    }
    v4 = sub_145292d40(a1, v2, v3, &local_1c);
    v5 = local_1c;
    if ((int8_t)a2->f0xf_8 < 0) {
        a2->f0xf_8 = (uint8_t)v5 | 0x80;
    } else if (a2->f0xa_16 != 0) {
        a2->f0x8_16 = v5;
    }
    return v4;
}

void sub_1428d5910(struct s_1428d5910_0 *a1, uint64_t a2)
{
    uint8_t v1, v3, v4;
    uint16_t v2;
    uint32_t v5, v7;
    struct s_1428d5910_0 *v6;
    uint8_t v8;
    bool v9;
    uint128_t local_48;

    v1 = a1->f0xf_8;
    v2 = (uint32_t)a2 + 1;
    if ((v1 > -1 ? (uint32_t)a1->f0xa_16 : 15) == v2) {
        v3 = v1;
    } else {
        if (v2 == 0) {
            sub_1403c9020(a1); return;
        }
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_48)), 0, 0);
        v4 = a1->f0xf_8;
        v5 = v4 < 0 ? (uint32_t)(uint8_t)v4 & 0x7f : (uint32_t)a1->f0x8_16;
        sub_1428d5a30(((struct s_1428d5a30_0 *)(&local_48)), v2);
        v6 = (struct s_1428d5910_0 *)a1->f0x0_64;
        v7 = (uint16_t)a2;
        sub_141a66930(((struct s_140008d40_0 *)(&local_48)), ((void *)((int8_t)a1->f0xf_8 < 0 ? (uint64_t)a1 : (v6 != NULL ? (uint64_t)v6 : (uint64_t)&g_14678d1bb))), v5 >= v7 ? v7 : v5);
        sub_1403c9020(a1);
        *(uint128_u *)a1 = local_48;
        local_48 = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(&local_48)));
        v3 = a1->f0xf_8;
    }
    if (v3 < 0) {
        v8 = (uint8_t)a2 | 0x80;
        a1->f0xf_8 = v8;
        v3 = v8;
    } else if (a1->f0xa_16 != 0) {
        a1->f0x8_16 = a2;
    }
    v9 = v3 < 0;
    *(uint8_t *)((v9 ? (uint64_t)a1 : a1->f0x0_64) + (v9 ? (uint64_t)(v3 & 0x7f) : (uint64_t)a1->f0x8_16)) = 0;
    return;
}

void sub_1428d5a30(struct s_1428d5a30_0 *a1, uint16_t a2)
{
    uint8_t v1;
    struct s_1428d5a30_0 *v2;

    v1 = a1->f0xf_8;
    if ((v1 > -1 || (v1 & 0x7f) != 0) && a1->f0x0_64 != 0) {
        return;
    }
    if (a2 < 16) {
        a1->f0xf_8 = 128;
        v2 = a1;
    } else {
        a1->f0xc_8 = 0;
        v2 = (struct s_1428d5a30_0 *)sub_144f97130(a2);
        a1->f0x0_64 = (uint64_t)v2;
        a1->f0x8_16 = 0;
        a1->f0xa_16 = a2;
        a1->f0xf_8 = v1 & 0x7f;
        if (v2 == NULL) {
            return;
        }
    }
    v2->f0x0_8 = 0;
    return;
}

void sub_1428d5a90(struct s_140468000_0 *a1, void *a2, struct s_1428d58a0_1 *a3)
{
    struct class_14633d7c0 *v1;
    uint32_t v2, v3;
    uint8_t local_40[16];

    sub_140467f00(local_40);
    if ((uint8_t)sub_140467df0(a1, a2, ((struct s_140467df0_2 *)(local_40))) != 0) {
        sub_1428d58a0(((struct s_140468000_0 *)(local_40)), a3);
    }
    v1 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_40[8]));
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf1(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                v1->vt->vf2(v1);
            }
        }
    }
    return;
}

int8_t sub_1428d5b10(struct s_1428d5b10_0 *a1)
{
    void *v1, *v9, *v18, *v33, *v49;
    uint64_t v2, v5, v6, v8, v13, v14, v16, v19, v22, v23, v25, v26, v30, v31, v34, v37, v38, v40, v41,
        v42, v43, v46, v47, v50, v53, v54, v56, v57, v61, v62, v66, v67;
    uint32_t v3, v4, v7, v10, v11, v12, v15, v17, v20, v21, v24, v27, v28, v29, v32, v35, v36, v39, v44,
        v45, v48, v51, v52, v55, v58, v59, v60, v63, v64, v65, v68;
    uint32_t local_34;

    if ((int32_t)a1->f0x0_32 > 63) {
        return 0;
    }
    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x20_64;
    if ((uint64_t)v1 < v2) {
        v3 = a1->f0x8_32;
        v4 = a1->f0x4_32;
        for (;;) {
            local_34 = 0;
            v5 = sub_14221f7d0(v1, &local_34);
            if ((uint8_t)sub_145292be0((uint32_t)v5) == 0) break;
            local_34 = 0;
            v6 = sub_14221f7d0(v1, &local_34);
            v1 = ((char *)(v1)) + (int32_t)local_34;
            a1->f0x18_64 = (uint64_t)v1;
            if (__builtin_expect(!!((uint32_t)v6 == 10), 0)) {
                v7 = v4 + 1;
                a1->f0x4_32 = v7;
                v3 = 1;
                v4 = v7;
            } else {
                v3 = v3 + 1;
            }
            a1->f0x8_32 = v3;
            if ((uint64_t)v1 >= v2) break;
        }
    }
    local_34 = 0;
    v8 = sub_14221f7d0(v1, &local_34);
    v9 = ((char *)(v1)) + (int32_t)local_34;
    a1->f0x18_64 = (uint64_t)v9;
    if (__builtin_expect(!!((uint32_t)v8 != 10), 0)) {
        v10 = a1->f0x8_32 + 1;
        a1->f0x8_32 = v10;
        if ((((uint32_t)v8 != 123) | ((uint64_t)v9 > v2)) != 0) {
            return 0;
        }
        if (__builtin_expect(!!((uint64_t)v9 >= v2), 0)) {
            v11 = v10;
        } else {
            v11 = v10;
            v12 = a1->f0x4_32;
            for (;;) {
                local_34 = 0;
                v13 = sub_14221f7d0(v9, &local_34);
                if ((uint8_t)sub_145292be0((uint32_t)v13) == 0) break;
                local_34 = 0;
                v14 = sub_14221f7d0(v9, &local_34);
                v9 = ((char *)(v9)) + (int32_t)local_34;
                a1->f0x18_64 = (uint64_t)v9;
                if (__builtin_expect(!!((uint32_t)v14 == 10), 0)) {
                    v15 = v12 + 1;
                    a1->f0x4_32 = v15;
                    v11 = 1;
                    v12 = v15;
                } else {
                    v11 = v11 + 1;
                }
                a1->f0x8_32 = v11;
                if ((uint64_t)v9 >= v2) break;
            }
        }
        local_34 = 0;
        if ((uint32_t)sub_14221f7d0(v9, &local_34) == 125) {
            local_34 = 0;
            v16 = sub_14221f7d0(v9, &local_34);
            a1->f0x18_64 = (int32_t)local_34 + (uint64_t)v9;
            if (__builtin_expect(!!((uint32_t)v16 == 10), 0)) {
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v17 = 1;
            } else {
                v17 = v11 + 1;
            }
            a1->f0x8_32 = v17;
            return 1;
        }
        if ((uint8_t)sub_1428d6aa0(a1) == 0) {
            return 0;
        }
        v18 = (void *)a1->f0x18_64;
        v19 = a1->f0x20_64;
        if ((uint64_t)v18 < v19) {
            v20 = a1->f0x8_32;
            v21 = a1->f0x4_32;
            for (;;) {
                local_34 = 0;
                v22 = sub_14221f7d0(v18, &local_34);
                if ((uint8_t)sub_145292be0((uint32_t)v22) == 0) break;
                local_34 = 0;
                v23 = sub_14221f7d0(v18, &local_34);
                v18 = ((char *)(v18)) + (int32_t)local_34;
                a1->f0x18_64 = (uint64_t)v18;
                if (__builtin_expect(!!((uint32_t)v23 == 10), 0)) {
                    v24 = v21 + 1;
                    a1->f0x4_32 = v24;
                    v20 = 1;
                    v21 = v24;
                } else {
                    v20 = v20 + 1;
                }
                a1->f0x8_32 = v20;
                if ((uint64_t)v18 >= v19) break;
            }
        }
        local_34 = 0;
        v25 = sub_14221f7d0(v18, &local_34);
        v26 = (int32_t)local_34 + (uint64_t)v18;
        a1->f0x18_64 = v26;
        if ((uint32_t)v25 != 10) {
            v27 = a1->f0x8_32 + 1;
            a1->f0x8_32 = v27;
            if ((((uint32_t)v25 != 58) | (v26 > v19)) != 0) {
                return 0;
            }
            v28 = v27;
            v29 = a1->f0x4_32;
            while (v26 < v19) {
                local_34 = 0;
                v30 = sub_14221f7d0(((void *)(v26)), &local_34);
                if ((uint8_t)sub_145292be0((uint32_t)v30) == 0) break;
                local_34 = 0;
                v31 = sub_14221f7d0(((void *)(v26)), &local_34);
                v26 = v26 + (int32_t)local_34;
                a1->f0x18_64 = v26;
                if (__builtin_expect(!!((uint32_t)v31 == 10), 0)) {
                    v32 = v29 + 1;
                    a1->f0x4_32 = v32;
                    v28 = 1;
                    v29 = v32;
                } else {
                    v28 = v28 + 1;
                }
                a1->f0x8_32 = v28;
            }
            if ((uint8_t)sub_1428d6500(a1)   == 0) {
                return 0;
            }
            v33 = (void *)a1->f0x18_64;
            v34 = a1->f0x20_64;
            if ((uint64_t)v33 < v34) {
                v35 = a1->f0x8_32;
                v36 = a1->f0x4_32;
                for (;;) {
                    local_34 = 0;
                    v37 = sub_14221f7d0(v33, &local_34);
                    if ((uint8_t)sub_145292be0((uint32_t)v37) == 0) break;
                    local_34 = 0;
                    v38 = sub_14221f7d0(v33, &local_34);
                    v33 = ((char *)(v33)) + (int32_t)local_34;
                    a1->f0x18_64 = (uint64_t)v33;
                    if (__builtin_expect(!!((uint32_t)v38 == 10), 0)) {
                        v39 = v36 + 1;
                        a1->f0x4_32 = v39;
                        v35 = 1;
                        v36 = v39;
                    } else {
                        v35 = v35 + 1;
                    }
                    a1->f0x8_32 = v35;
                    if ((uint64_t)v33 >= v34) break;
                }
            }
            for (;;) {
                local_34 = 0;
                if ((uint32_t)sub_14221f7d0(v33, &local_34) != 44) {
                    local_34 = 0;
                    v40 = sub_14221f7d0(v33, &local_34);
                    v41 = (int32_t)local_34 + (uint64_t)v33;
                    a1->f0x18_64 = v41;
                    if ((uint32_t)v40 == 10) break;
                    a1->f0x8_32 = a1->f0x8_32 + 1;
                    return ((uint32_t)v40 == 125) & (v41 <= v34);
                }
                local_34 = 0;
                v42 = sub_14221f7d0(v33, &local_34);
                v43 = (int32_t)local_34 + (uint64_t)v33;
                a1->f0x18_64 = v43;
                if (__builtin_expect(!!((uint32_t)v42 == 10), 0)) {
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v44 = 1;
                } else {
                    v44 = a1->f0x8_32 + 1;
                }
                a1->f0x8_32 = v44;
                v45 = a1->f0x4_32;
                while (v43 < v34) {
                    local_34 = 0;
                    v46 = sub_14221f7d0(((void *)(v43)), &local_34);
                    if ((uint8_t)sub_145292be0((uint32_t)v46) == 0) break;
                    local_34 = 0;
                    v47 = sub_14221f7d0(((void *)(v43)), &local_34);
                    v43 = v43 + (int32_t)local_34;
                    a1->f0x18_64 = v43;
                    if ((uint32_t)v47 == 10) {
                        v48 = v45 + 1;
                        a1->f0x4_32 = v48;
                        v44 = 1;
                        v45 = v48;
                    } else {
                        v44 = v44 + 1;
                    }
                    a1->f0x8_32 = v44;
                }
                if ((uint8_t)sub_1428d6aa0(a1) == 0) {
                    return 0;
                }
                v49 = (void *)a1->f0x18_64;
                v50 = a1->f0x20_64;
                if ((uint64_t)v49 < v50) {
                    v51 = a1->f0x8_32;
                    v52 = a1->f0x4_32;
                    for (;;) {
                        local_34 = 0;
                        v53 = sub_14221f7d0(v49, &local_34);
                        if ((uint8_t)sub_145292be0((uint32_t)v53) == 0) break;
                        local_34 = 0;
                        v54 = sub_14221f7d0(v49, &local_34);
                        v49 = ((char *)(v49)) + (int32_t)local_34;
                        a1->f0x18_64 = (uint64_t)v49;
                        if (__builtin_expect(!!((uint32_t)v54 == 10), 0)) {
                            v55 = v52 + 1;
                            a1->f0x4_32 = v55;
                            v51 = 1;
                            v52 = v55;
                        } else {
                            v51 = v51 + 1;
                        }
                        a1->f0x8_32 = v51;
                        if ((uint64_t)v49 >= v50) break;
                    }
                }
                local_34 = 0;
                v56 = sub_14221f7d0(v49, &local_34);
                v57 = (int32_t)local_34 + (uint64_t)v49;
                a1->f0x18_64 = v57;
                if ((uint32_t)v56 == 10) break;
                v58 = a1->f0x8_32 + 1;
                a1->f0x8_32 = v58;
                if ((uint32_t)v56 != 58 || v57 > v50) {
                    return 0;
                }
                v59 = v58;
                v60 = a1->f0x4_32;
                while (v57 < v50) {
                    local_34 = 0;
                    v61 = sub_14221f7d0(((void *)(v57)), &local_34);
                    if ((uint8_t)sub_145292be0((uint32_t)v61) == 0) break;
                    local_34 = 0;
                    v62 = sub_14221f7d0(((void *)(v57)), &local_34);
                    v57 = v57 + (int32_t)local_34;
                    a1->f0x18_64 = v57;
                    if (__builtin_expect(!!((uint32_t)v62 == 10), 0)) {
                        v63 = v60 + 1;
                        a1->f0x4_32 = v63;
                        v59 = 1;
                        v60 = v63;
                    } else {
                        v59 = v59 + 1;
                    }
                    a1->f0x8_32 = v59;
                }
                if ((uint8_t)sub_1428d6500(a1)   == 0) {
                    return 0;
                }
                v33 = (void *)a1->f0x18_64;
                v34 = a1->f0x20_64;
                if ((uint64_t)v33 >= v34) continue;
                v64 = a1->f0x8_32;
                v65 = a1->f0x4_32;
                for (;;) {
                    local_34 = 0;
                    v66 = sub_14221f7d0(v33, &local_34);
                    if ((uint8_t)sub_145292be0((uint32_t)v66) == 0) break;
                    local_34 = 0;
                    v67 = sub_14221f7d0(v33, &local_34);
                    v33 = ((char *)(v33)) + (int32_t)local_34;
                    a1->f0x18_64 = (uint64_t)v33;
                    if (__builtin_expect(!!((uint32_t)v67 == 10), 0)) {
                        v68 = v65 + 1;
                        a1->f0x4_32 = v68;
                        v64 = 1;
                        v65 = v68;
                    } else {
                        v64 = v64 + 1;
                    }
                    a1->f0x8_32 = v64;
                    if ((uint64_t)v33 >= v34) break;
                }
            }
        }
    }
    a1->f0x4_32 = a1->f0x4_32 + 1;
    a1->f0x8_32 = 1;
    return 0;
}

int8_t sub_1428d6130(struct s_1428d6130_0 *a1)
{
    void *v1, *v9, *v18;
    uint64_t v2, v5, v6, v8, v13, v14, v16, v19, v22, v23, v25, v26, v29, v30, v34, v35, v37, v38;
    uint32_t v3, v4, v7, v10, v11, v12, v15, v17, v20, v21, v24, v27, v28, v31, v32, v33, v36, v39;
    uint32_t local_34;

    if (__builtin_expect(!!((int32_t)a1->f0x0_32 > 63), 0)) {
        return 0;
    }
    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x20_64;
    if ((uint64_t)v1 < v2) {
        v3 = a1->f0x8_32;
        v4 = a1->f0x4_32;
        for (;;) {
            local_34 = 0;
            v5 = sub_14221f7d0(v1, &local_34);
            if ((uint8_t)sub_145292be0((uint32_t)v5) == 0) break;
            local_34 = 0;
            v6 = sub_14221f7d0(v1, &local_34);
            v1 = ((char *)(v1)) + (int32_t)local_34;
            a1->f0x18_64 = (uint64_t)v1;
            if (__builtin_expect(!!((uint32_t)v6 == 10), 0)) {
                v7 = v4 + 1;
                a1->f0x4_32 = v7;
                v3 = 1;
                v4 = v7;
            } else {
                v3 = v3 + 1;
            }
            a1->f0x8_32 = v3;
            if ((uint64_t)v1 >= v2) break;
        }
    }
    local_34 = 0;
    v8 = sub_14221f7d0(v1, &local_34);
    v9 = ((char *)(v1)) + (int32_t)local_34;
    a1->f0x18_64 = (uint64_t)v9;
    if (__builtin_expect(!!((uint32_t)v8 != 10), 1)) {
        v10 = a1->f0x8_32 + 1;
        a1->f0x8_32 = v10;
        if (__builtin_expect(!!((((uint32_t)v8 != 91) | ((uint64_t)v9 > v2)) != 0), 0)) {
            return 0;
        }
        if ((uint64_t)v9 >= v2) {
            v11 = v10;
        } else {
            v11 = v10;
            v12 = a1->f0x4_32;
            for (;;) {
                local_34 = 0;
                v13 = sub_14221f7d0(v9, &local_34);
                if ((uint8_t)sub_145292be0((uint32_t)v13) == 0) break;
                local_34 = 0;
                v14 = sub_14221f7d0(v9, &local_34);
                v9 = ((char *)(v9)) + (int32_t)local_34;
                a1->f0x18_64 = (uint64_t)v9;
                if (__builtin_expect(!!((uint32_t)v14 == 10), 0)) {
                    v15 = v12 + 1;
                    a1->f0x4_32 = v15;
                    v11 = 1;
                    v12 = v15;
                } else {
                    v11 = v11 + 1;
                }
                a1->f0x8_32 = v11;
                if ((uint64_t)v9 >= v2) break;
            }
        }
        local_34 = 0;
        if ((uint32_t)sub_14221f7d0(v9, &local_34) == 93) {
            local_34 = 0;
            v16 = sub_14221f7d0(v9, &local_34);
            a1->f0x18_64 = (int32_t)local_34 + (uint64_t)v9;
            if (__builtin_expect(!!((uint32_t)v16 == 10), 0)) {
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v17 = 1;
            } else {
                v17 = v11 + 1;
            }
            a1->f0x8_32 = v17;
            return 1;
        }
        if ((uint8_t)sub_1428d6500(a1)   == 0) {
            return 0;
        }
        v18 = (void *)a1->f0x18_64;
        v19 = a1->f0x20_64;
        if ((uint64_t)v18 < v19) {
            v20 = a1->f0x8_32;
            v21 = a1->f0x4_32;
            for (;;) {
                local_34 = 0;
                v22 = sub_14221f7d0(v18, &local_34);
                if ((uint8_t)sub_145292be0((uint32_t)v22) == 0) break;
                local_34 = 0;
                v23 = sub_14221f7d0(v18, &local_34);
                v18 = ((char *)(v18)) + (int32_t)local_34;
                a1->f0x18_64 = (uint64_t)v18;
                if (__builtin_expect(!!((uint32_t)v23 == 10), 0)) {
                    v24 = v21 + 1;
                    a1->f0x4_32 = v24;
                    v20 = 1;
                    v21 = v24;
                } else {
                    v20 = v20 + 1;
                }
                a1->f0x8_32 = v20;
                if ((uint64_t)v18 >= v19) break;
            }
        }
        for (;;) {
            local_34 = 0;
            if ((uint32_t)sub_14221f7d0(v18, &local_34) != 44) break;
            local_34 = 0;
            v25 = sub_14221f7d0(v18, &local_34);
            v26 = (int32_t)local_34 + (uint64_t)v18;
            a1->f0x18_64 = v26;
            if (__builtin_expect(!!((uint32_t)v25 == 10), 0)) {
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v27 = 1;
            } else {
                v27 = a1->f0x8_32 + 1;
            }
            a1->f0x8_32 = v27;
            v28 = a1->f0x4_32;
            while (v26 < v19) {
                local_34 = 0;
                v29 = sub_14221f7d0(((void *)(v26)), &local_34);
                if ((uint8_t)sub_145292be0((uint32_t)v29) == 0) break;
                local_34 = 0;
                v30 = sub_14221f7d0(((void *)(v26)), &local_34);
                v26 = v26 + (int32_t)local_34;
                a1->f0x18_64 = v26;
                if ((uint32_t)v30 == 10) {
                    v31 = v28 + 1;
                    a1->f0x4_32 = v31;
                    v27 = 1;
                    v28 = v31;
                } else {
                    v27 = v27 + 1;
                }
                a1->f0x8_32 = v27;
            }
            if ((uint8_t)sub_1428d6500(a1)   == 0) {
                return 0;
            }
            v18 = (void *)a1->f0x18_64;
            v19 = a1->f0x20_64;
            if ((uint64_t)v18 >= v19) continue;
            v32 = a1->f0x8_32;
            v33 = a1->f0x4_32;
            for (;;) {
                local_34 = 0;
                v34 = sub_14221f7d0(v18, &local_34);
                if ((uint8_t)sub_145292be0((uint32_t)v34) == 0) break;
                local_34 = 0;
                v35 = sub_14221f7d0(v18, &local_34);
                v18 = ((char *)(v18)) + (int32_t)local_34;
                a1->f0x18_64 = (uint64_t)v18;
                if (__builtin_expect(!!((uint32_t)v35 == 10), 0)) {
                    v36 = v33 + 1;
                    a1->f0x4_32 = v36;
                    v32 = 1;
                    v33 = v36;
                } else {
                    v32 = v32 + 1;
                }
                a1->f0x8_32 = v32;
                if ((uint64_t)v18 >= v19) break;
            }
        }
        local_34 = 0;
        v37 = sub_14221f7d0(v18, &local_34);
        v38 = (int32_t)local_34 + (uint64_t)v18;
        a1->f0x18_64 = v38;
        if (__builtin_expect(!!((uint32_t)v37 == 10), 0)) {
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v39 = 1;
        } else {
            v39 = a1->f0x8_32 + 1;
        }
        a1->f0x8_32 = v39;
        return ((uint32_t)v37 == 93) & (v38 <= v19);
    }
    a1->f0x4_32 = a1->f0x4_32 + 1;
    a1->f0x8_32 = 1;
    return 0;
}

int32_t sub_1428d6500(struct s_1428d6500_0 *a1)
{
    void *v1, *v10, *v22, *v32, *v40, *v47;
    uint64_t v2, v3, v4, v7, v8, v11, v13, v14, v16, v17, v19, v20, v21, v24, v25, v27, v28, v30, v35,
        v37, v38, v43, v45, v50;
    uint32_t v5, v6, v9, v12, v15, v18, v23, v26, v29, v31, v36, v39, v44, v46, v51;
    int8_t v33, v41, v48;
    bool v34, v42, v49;
    uint8_t local_48[8];

    *(uint32_u *)local_48 = 0;
    v1 = (void *)a1->f0x18_64;
    v2 = sub_14221f7d0(v1, local_48);
    if (__builtin_expect(!!((uint32_t)v2 != 34), 0)) {
        if ((((uint32_t)v2 != 45) & ((uint8_t)sub_1428d52b0((uint32_t)v2) ^ 1)) == 0) {
            *(uint32_u *)local_48 = 0;
            v3 = sub_14221f7d0(v1, local_48);
            if (__builtin_expect(!!((uint32_t)v3 == 45), 1)) {
                *(uint32_u *)local_48 = 0;
                v4 = sub_14221f7d0(v1, local_48);
                v1 = ((char *)(v1)) + *(int32_u *)local_48;
                a1->f0x18_64 = (uint64_t)v1;
                if ((uint32_t)v4 == 10) {
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    a1->f0x8_32 = 1;
                } else {
                    a1->f0x8_32 = a1->f0x8_32 + 1;
                }
                *(uint32_u *)local_48 = 0;
                v3 = sub_14221f7d0(v1, local_48);
            }
            if ((uint32_t)v3 != 48) {
                if ((uint8_t)sub_1428d52b0((uint32_t)v3) == 0) {
                    return 0;
                }
                v5 = a1->f0x8_32;
                v6 = a1->f0x4_32;
                for (;;) {
                    *(uint32_u *)local_48 = 0;
                    v7 = sub_14221f7d0(v1, local_48);
                    if ((uint8_t)sub_1428d52b0((uint32_t)v7) == 0) break;
                    *(uint32_u *)local_48 = 0;
                    v8 = sub_14221f7d0(v1, local_48);
                    v1 = ((char *)(v1)) + *(int32_u *)local_48;
                    a1->f0x18_64 = (uint64_t)v1;
                    if (__builtin_expect(!!((uint32_t)v8 == 10), 0)) {
                        v9 = v6 + 1;
                        a1->f0x4_32 = v9;
                        v5 = 1;
                        v6 = v9;
                    } else {
                        v5 = v5 + 1;
                    }
                    a1->f0x8_32 = v5;
                }
                v10 = v1;
            } else {
                *(uint32_u *)local_48 = 0;
                v11 = sub_14221f7d0(v1, local_48);
                v10 = ((char *)(v1)) + *(int32_u *)local_48;
                a1->f0x18_64 = (uint64_t)v10;
                if ((uint32_t)v11 == 10) {
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    a1->f0x8_32 = 1;
                    v5 = 1;
                } else {
                    v12 = a1->f0x8_32 + 1;
                    a1->f0x8_32 = v12;
                    v5 = v12;
                }
            }
            *(uint32_u *)local_48 = 0;
            if ((uint32_t)sub_14221f7d0(v10, local_48) == 46) {
                *(uint32_u *)local_48 = 0;
                v13 = sub_14221f7d0(v10, local_48);
                v10 = ((char *)(v10)) + *(int32_u *)local_48;
                a1->f0x18_64 = (uint64_t)v10;
                if (__builtin_expect(!!((uint32_t)v13 == 10), 0)) {
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v5 = 1;
                } else {
                    v5 = v5 + 1;
                }
                a1->f0x8_32 = v5;
                *(uint32_u *)local_48 = 0;
                v14 = sub_14221f7d0(v10, local_48);
                if ((uint8_t)sub_1428d52b0((uint32_t)v14) == 0) {
                    return 0;
                }
                v15 = a1->f0x4_32;
                for (;;) {
                    *(uint32_u *)local_48 = 0;
                    v16 = sub_14221f7d0(v10, local_48);
                    if ((uint8_t)sub_1428d52b0((uint32_t)v16) == 0) break;
                    *(uint32_u *)local_48 = 0;
                    v17 = sub_14221f7d0(v10, local_48);
                    v10 = ((char *)(v10)) + *(int32_u *)local_48;
                    a1->f0x18_64 = (uint64_t)v10;
                    if (__builtin_expect(!!((uint32_t)v17 == 10), 0)) {
                        v18 = v15 + 1;
                        a1->f0x4_32 = v18;
                        v5 = 1;
                        v15 = v18;
                    } else {
                        v5 = v5 + 1;
                    }
                    a1->f0x8_32 = v5;
                }
                v1 = v10;
            }
            *(uint32_u *)local_48 = 0;
            v19 = sub_14221f7d0(v10, local_48);
            v20 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(((uint32_t)v19 & 0xffffffdf) != 69), 1)) {
                return v20;
            }
            *(uint32_u *)local_48 = 0;
            v21 = sub_14221f7d0(v10, local_48);
            v22 = ((char *)(v10)) + *(int32_u *)local_48;
            a1->f0x18_64 = (uint64_t)v22;
            if (__builtin_expect(!!((uint32_t)v21 == 10), 0)) {
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = 1;
            } else {
                v23 = v5 + 1;
            }
            a1->f0x8_32 = v23;
            *(uint32_u *)local_48 = 0;
            v24 = sub_14221f7d0(v22, local_48);
            if ((uint32_t)v24 == 45 || (uint32_t)v24 == 43) {
                *(uint32_u *)local_48 = 0;
                v25 = sub_14221f7d0(v22, local_48);
                v22 = ((char *)(v22)) + *(int32_u *)local_48;
                a1->f0x18_64 = (uint64_t)v22;
                if (__builtin_expect(!!((uint32_t)v25 == 10), 0)) {
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v23 = 1;
                } else {
                    v23 = v23 + 1;
                }
                a1->f0x8_32 = v23;
                *(uint32_u *)local_48 = 0;
                v24 = sub_14221f7d0(v22, local_48);
            }
            if ((uint8_t)sub_1428d52b0((uint32_t)v24) == 0) {
                return 0;
            }
            v26 = a1->f0x4_32;
            for (;;) {
                *(uint32_u *)local_48 = 0;
                v27 = sub_14221f7d0(v22, local_48);
                if ((uint8_t)sub_1428d52b0((uint32_t)v27) == 0) {
                    return v20;
                }
                *(uint32_u *)local_48 = 0;
                v28 = sub_14221f7d0(v22, local_48);
                v22 = ((char *)(v22)) + *(int32_u *)local_48;
                a1->f0x18_64 = (uint64_t)v22;
                if (__builtin_expect(!!((uint32_t)v28 == 10), 0)) {
                    v29 = v26 + 1;
                    a1->f0x4_32 = v29;
                    v23 = 1;
                    v26 = v29;
                } else {
                    v23 = v23 + 1;
                }
                a1->f0x8_32 = v23;
            }
        }
        if (!((int32_t)v2 < 110)) {
            if ((uint32_t)v2 != 91) {
                if ((uint32_t)v2 == 116) {
                    v38 = a1->f0x20_64;
                    *(uint32_u *)&local_48[4] = a1->f0x4_32;
                    v39 = a1->f0x8_32;
                    v40 = (void *)"true";
                    v20 = 0;
                    do {
                        v41 = *(uint8_t *)v40;
                        v42 = v41 == 0;
                        v20 = (v20 & 0xffffffffffffff00) | (uint8_t)v42;
                        if (__builtin_expect(!!(v42), 0)) {
                            return v20;
                        }
                        *(uint32_u *)local_48 = 0;
                        v43 = sub_14221f7d0(v1, local_48);
                        v1 = ((char *)(v1)) + *(int32_u *)local_48;
                        a1->f0x18_64 = (uint64_t)v1;
                        if (__builtin_expect(!!((uint32_t)v43 == 10), 0)) {
                            v44 = *(uint32_u *)&local_48[4] + 1;
                            *(uint32_u *)&local_48[4] = v44;
                            a1->f0x4_32 = v44;
                            v39 = 1;
                        } else {
                            v39 = v39 + 1;
                        }
                        a1->f0x8_32 = v39;
                        v40 = ((char *)(v40)) + 1;
                    } while (((uint64_t)v1 > v38 ? 0 : (int32_t)(int8_t)v43) == v41);
                    return v20;
                }
                if (__builtin_expect(!!((uint32_t)v2 != 110), 0)) {
                    return 0;
                }
                v45 = a1->f0x20_64;
                *(uint32_u *)&local_48[4] = a1->f0x4_32;
                v46 = a1->f0x8_32;
                v47 = (void *)"null";
                v20 = 0;
                do {
                    v48 = *(uint8_t *)v47;
                    v49 = v48 == 0;
                    v20 = (v20 & 0xffffffffffffff00) | (uint8_t)v49;
                    if (__builtin_expect(!!(v49), 0)) {
                        return v20;
                    }
                    *(uint32_u *)local_48 = 0;
                    v50 = sub_14221f7d0(v1, local_48);
                    v1 = ((char *)(v1)) + *(int32_u *)local_48;
                    a1->f0x18_64 = (uint64_t)v1;
                    if (__builtin_expect(!!((uint32_t)v50 == 10), 0)) {
                        v51 = *(uint32_u *)&local_48[4] + 1;
                        *(uint32_u *)&local_48[4] = v51;
                        a1->f0x4_32 = v51;
                        v46 = 1;
                    } else {
                        v46 = v46 + 1;
                    }
                    a1->f0x8_32 = v46;
                    v47 = ((char *)(v47)) + 1;
                } while (((uint64_t)v1 > v45 ? 0 : (int32_t)(int8_t)v50) == v48);
                return v20;
            }
            a1->f0x0_32 = a1->f0x0_32 + 1;
            v37 = sub_1428d5b10(a1);
        } else {
            if (__builtin_expect(!!((uint32_t)v2 != 91), 0)) {
                if ((uint32_t)v2 != 102) {
                    return 0;
                }
                v30 = a1->f0x20_64;
                *(uint32_u *)&local_48[4] = a1->f0x4_32;
                v31 = a1->f0x8_32;
                v32 = (void *)"false";
                v20 = 0;
                do {
                    v33 = *(uint8_t *)v32;
                    v34 = v33 == 0;
                    v20 = (v20 & 0xffffffffffffff00) | (uint8_t)v34;
                    if (__builtin_expect(!!(v34), 0)) {
                        return v20;
                    }
                    *(uint32_u *)local_48 = 0;
                    v35 = sub_14221f7d0(v1, local_48);
                    v1 = ((char *)(v1)) + *(int32_u *)local_48;
                    a1->f0x18_64 = (uint64_t)v1;
                    if (__builtin_expect(!!((uint32_t)v35 == 10), 0)) {
                        v36 = *(uint32_u *)&local_48[4] + 1;
                        *(uint32_u *)&local_48[4] = v36;
                        a1->f0x4_32 = v36;
                        v31 = 1;
                    } else {
                        v31 = v31 + 1;
                    }
                    a1->f0x8_32 = v31;
                    v32 = ((char *)(v32)) + 1;
                } while (((uint64_t)v1 > v30 ? 0 : (int32_t)(int8_t)v35) == v33);
                return v20;
            }
            a1->f0x0_32 = a1->f0x0_32 + 1;
            v37 = sub_1428d6130(a1);
        }
        a1->f0x0_32 = a1->f0x0_32 - 1;
    } else {
        v37 = sub_1428d6aa0(a1);
    }
    return (uint64_t)(uint32_t)v37;
}

int32_t sub_1428d6aa0(struct s_1428d6aa0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v5, v7, v13, v14, v17, v18, v21, v22, v25;
    uint32_t v4, v6, v8, v9, v10, v11, v12, v15, v16, v19, v20, v23, v24, v26;
    uint8_t local_48[8];

    *(uint32_u *)local_48 = 0;
    v1 = (void *)a1->f0x18_64;
    v2 = sub_14221f7d0(v1, local_48);
    v3 = *(int32_u *)local_48 + (uint64_t)v1;
    a1->f0x18_64 = v3;
    if (__builtin_expect(!!((uint32_t)v2 != 10), 1)) {
        v4 = a1->f0x8_32 + 1;
        a1->f0x8_32 = v4;
        v5 = a1->f0x20_64;
        if (__builtin_expect(!!((((uint8_t)v2 != 34) | (v3 > v5)) != 0), 0)) {
            return 0;
        }
        *(uint32_u *)&local_48[4] = a1->f0x4_32;
        v6 = v4;
        for (;;) {
            *(uint32_u *)local_48 = 0;
            v7 = sub_14221f7d0(((void *)(v3)), local_48);
            v3 = *(int32_u *)local_48 + v3;
            a1->f0x18_64 = v3;
            if (__builtin_expect(!!((uint32_t)v7 == 10), 0)) {
                v8 = *(uint32_u *)&local_48[4] + 1;
                *(uint32_u *)&local_48[4] = v8;
                a1->f0x4_32 = v8;
                v6 = 1;
            } else {
                v6 = v6 + 1;
            }
            a1->f0x8_32 = v6;
            v9 = v3 > v5 ? 0 : (uint32_t)v7;
            if (v9 == 92) {
                *(uint32_u *)local_48 = 0;
                v10 = (uint32_t)sub_14221f7d0(((void *)(v3)), local_48);
                v3 = *(int32_u *)local_48 + v3;
                a1->f0x18_64 = v3;
                if (__builtin_expect(!!(v10 == 10), 0)) {
                    v11 = *(uint32_u *)&local_48[4] + 1;
                    *(uint32_u *)&local_48[4] = v11;
                    a1->f0x4_32 = v11;
                    v6 = 1;
                } else {
                    v6 = v6 + 1;
                }
                a1->f0x8_32 = v6;
                v12 = v3 > v5 ? 0 : v10;
                if ((uint8_t)sub_1428d5270(v12) != 0) continue;
                if (v12 != 117) {
                    return 0;
                }
                *(uint32_u *)local_48 = 0;
                v13 = sub_14221f7d0(((void *)(v3)), local_48);
                v14 = *(int32_u *)local_48 + v3;
                a1->f0x18_64 = v14;
                if (__builtin_expect(!!((uint32_t)v13 == 10), 0)) {
                    v15 = *(uint32_u *)&local_48[4] + 1;
                    *(uint32_u *)&local_48[4] = v15;
                    a1->f0x4_32 = v15;
                    v16 = 1;
                } else {
                    v16 = v6 + 1;
                }
                a1->f0x8_32 = v16;
                if ((uint8_t)sub_1428d5290(v14 > v5 ? 0 : (uint32_t)v13) == 0) {
                    return 0;
                }
                *(uint32_u *)local_48 = 0;
                v17 = sub_14221f7d0(((void *)(v14)), local_48);
                v18 = *(int32_u *)local_48 + v14;
                a1->f0x18_64 = v18;
                if (__builtin_expect(!!((uint32_t)v17 == 10), 0)) {
                    v19 = *(uint32_u *)&local_48[4] + 1;
                    *(uint32_u *)&local_48[4] = v19;
                    a1->f0x4_32 = v19;
                    v20 = 1;
                } else {
                    v20 = v16 + 1;
                }
                a1->f0x8_32 = v20;
                if ((uint8_t)sub_1428d5290(v18 > v5 ? 0 : (uint32_t)v17) == 0) {
                    return 0;
                }
                *(uint32_u *)local_48 = 0;
                v21 = sub_14221f7d0(((void *)(v18)), local_48);
                v22 = *(int32_u *)local_48 + v18;
                a1->f0x18_64 = v22;
                if (__builtin_expect(!!((uint32_t)v21 == 10), 0)) {
                    v23 = *(uint32_u *)&local_48[4] + 1;
                    *(uint32_u *)&local_48[4] = v23;
                    a1->f0x4_32 = v23;
                    v24 = 1;
                } else {
                    v24 = v20 + 1;
                }
                a1->f0x8_32 = v24;
                if ((uint8_t)sub_1428d5290(v22 > v5 ? 0 : (uint32_t)v21) == 0) {
                    return 0;
                }
                *(uint32_u *)local_48 = 0;
                v25 = sub_14221f7d0(((void *)(v22)), local_48);
                v3 = *(int32_u *)local_48 + v22;
                a1->f0x18_64 = v3;
                if (__builtin_expect(!!((uint32_t)v25 == 10), 0)) {
                    v26 = *(uint32_u *)&local_48[4] + 1;
                    *(uint32_u *)&local_48[4] = v26;
                    a1->f0x4_32 = v26;
                    v6 = 1;
                } else {
                    v6 = v24 + 1;
                }
                a1->f0x8_32 = v6;
                if ((uint8_t)sub_1428d5290(v3 > v5 ? 0 : (uint32_t)v25) == 0) {
                    return 0;
                }
            } else {
                if (v9 == 34) {
                    return 1;
                }
                if ((uint8_t)sub_1452d8850(v9) != 0) {
                    return 0;
                }
            }
        }
    }
    a1->f0x4_32 = a1->f0x4_32 + 1;
    a1->f0x8_32 = 1;
    return 0;
}

uint64_t sub_1428d6d90(struct s_140468000_0 *a1, void *a2)
{
    uint64_t v1;
    struct class_14633d7c0 *v2;
    uint32_t v3, v4;
    uint8_t local_38[16];

    sub_140467f00(local_38);
    if ((uint8_t)sub_140467df0(a1, ((void *)(&g_14677cfa9)), ((struct s_140467df0_2 *)(local_38))) == 0) {
        *(uint32_u *)a2 = 0;
        v1 = 0;
    } else {
        *(uint32_u *)a2 = (uint32_t)sub_140468420(((struct s_140468000_0 *)(local_38)));
        v1 = ((uint64_t)(sub_140468460(((struct s_140468000_0 *)(local_38)))));
    }
    v2 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_38[8]));
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            v2->vt->vf1(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                v2->vt->vf2(v2);
            }
        }
    }
    return v1;
}

struct class_1462feae0 *class_1462feae0::ctor()
{
    this->vt = ((struct class_1462feae0_vtbl *)((void *)&g_1462feae0));
    memset(((char *)((void *)this)) + 8, 0, 512);
    return this;
}

struct class_1462feae0 *class_1462feae0::deleting_dtor(uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 8);
    }
    return this;
}

uint64_t sub_1428d6e80(struct s_1428d6e80_0 *a1)
{
    uint64_t v1;

    v1 = sub_1428d6ec0(a1->f0x8_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1428d6ef0)(a1)));
    }
    a1->f0x8_32 = 1;
    a1->f0x204_32 = 0;
    return   v1;
}

int8_t sub_1428d6ec0(uint32_t a1)
{
    uint64_t v1;

    if (a1 != 0) {
        if ((uint8_t)sub_1428d6f00(a1) == 0) {
            v1 = sub_14255ff10(a1);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}

void sub_1428d6ef0(struct s_1428d6ef0_0 *a1)
{
    a1->f0x8_32 = 22;
    return;
}

int8_t sub_1428d6f00(uint32_t a1)
{
    return a1 == 21;
}

uint64_t sub_1428d6f10(struct s_1428d6f10_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x8_32;
    v2 = v1 - 1;
    if (v2 > 1) {
        if (v1 != 22) {
            sub_1428d6ef0(a1);
        }
    } else {
        a1->f0x8_32 = 21;
    }
    return VCALL(a1, 2)(a1, v2);
}

int32_t sub_1428d6f50(struct s_1428d6f50_0 *a1, void *a2, int32_t a3)
{
    uint64_t r15;
    uint64_t v1, v2, v12, v22, v34;
    void *v3;
    uint32_t v4, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v18, v19, v20, v30, v31, v32, v33, v35,
        v36, v38, v40, v41, v42;
    uint8_t v5;
    int32_t v17, v21, v23, v24, v25, v26, v27, v28, v29, v37, v39;
    uint8_t local_170[4];
    uint8_t local_16c[36];
    uint8_t local_148[264];

    a1->f0x1bc_32 = 0;
    if (a3 < 1) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 + 184;
        *(ptr_u *)&local_16c[28] = ((char *)((void *)a1)) + 12;
        *(uint64_u *)&local_16c[20] = v2;
        *(ptr_u *)&local_16c[12] = ((char *)((void *)a1)) + 116;
        v1 = 0;
        v3 = ((char *)((void *)a1)) + 48;
        do {
            v4 = a1->f0x8_32 - 1;
            if (v4 > 19) goto continue_b99;
            v5 = *(uint8_t *)(((char *)(a2)) + (int32_t)v1);
            r15 = (r15 & 0xffffffffffffff00) | v5;
            switch ((uint64_t)v4) {
            case 0:
                VCALL(a1, 1)(a1, v2, &g_1467515ac);
                a1->f0x8_32 = 2;
                v2 = __clobbered_rdx;
                goto L_b5;
            case 1:
                goto L_b5;
            case 2:
                if ((uint8_t)((v5 & 0xdf) - 65) > 25) {
                    if (v5 < 58) {
                        if (v5 == 33) {
                            a1->f0x8_32 = 13;
                            goto continue_b99;
                        }
                        if (v5 != 47) goto L_1428d76c5;
                        a1->f0x8_32 = 17;
                        goto continue_b99;
                    }
                    if (v5 != 95) {
                        if (v5 == 63) {
                            a1->f0x8_32 = 20;
                            goto continue_b99;
                        }
                        if (v5 != 58) goto L_1428d76c5;
                    }
                }
                a1->f0x70_32 = 1;
                a1->f0x30_8 = v5;
                a1->f0x8_32 = 4;
                goto continue_b99;
            case 3:
                if ((uint8_t)(r15 - 48) >= 11 && (uint8_t)((v5 & 0xdf) - 65) >= 26) {
                    v6 = (uint32_t)v5 - 45;
                    if (v6 > 50 || !(((uint64_t)0x4000000000003 >> ((uint64_t)v6 & 0x3f)) & 1)) {
                        v7 = a1->f0x70_32;
                        if (v7 > 63) goto L_1428d76c5;
                        *(uint8_t *)(((char *)((void *)a1)) + v7 + 48) = 0;
                        a1->f0x8_32 = 5;
                        v8 = a1->f0x204_32;
                        if (v8 > 15) {
                            v9 = v8;
                        } else {
                            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v8 << 2) + 452) = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144fc21d0)(v3, 0, 172);
                            v9 = a1->f0x204_32;
                        }
                        v10 = v9 + 1;
                        v1 = (uint32_t)v1 - 1;
                        a1->f0x204_32 = v10;
                        VCALL(a1, 3)(a1, &g_14678d1bb, &g_14678d1bb, v3);
                        r15 = v10;
                        v2 = __clobbered_rdx;
                        goto continue_b99;
                    }
                }
                v11 = a1->f0x70_32;
                if (v11 >= 63) goto L_1428d76c5;
                v12 = v11;
                goto L_b44;
            case 4:
                if (__builtin_expect(!!((uint8_t)((v5 & 0xdf) - 65) > 25), 0)) {
                    if (__builtin_expect(!!(v5 > 61), 0)) {
                        if (v5 == 62) {
                            a1->f0x8_32 = 11;
                            a1->f0x1bc_32 = v1 + 1;
                            goto continue_b99;
                        }
                        if (v5 != 95) goto L_1428d75e2;
                    } else {
                        if (v5 == 47) {
                            a1->f0x8_32 = 19;
                            goto continue_b99;
                        }
                        if (v5 != 58) goto L_1428d75e2;
                    }
                }
                a1->f0xb4_32 = 1;
                a1->f0x74_8 = v5;
                a1->f0x8_32 = 6;
                goto continue_b99;
            case 5:
                if (__builtin_expect(!!((uint8_t)(r15 - 48) >= 11 && (uint8_t)((v5 & 0xdf) - 65) >= 26), 0)) {
                    v13 = (uint32_t)v5 - 45;
                    if (v13 > 50 || !(((uint64_t)0x4000000000003 >> ((uint64_t)v13 & 0x3f)) & 1)) {
                        v14 = a1->f0xb4_32;
                        if (v14 > 63) goto L_1428d76c5;
                        *(uint8_t *)(((char *)((void *)a1)) + v14 + 116) = 0;
                        a1->f0x8_32 = 7;
                        v1 = (uint32_t)v1 - 1;
                        goto continue_b99;
                    }
                }
                v15 = a1->f0xb4_32;
                if (v15 > 62) goto L_1428d76c5;
                a1->f0xb4_32 = v15 + 1;
                *(uint8_t *)(((char *)((void *)a1)) + v15 + 116) = v5;
                goto continue_b99;
            case 6:
                if (v5 != 61) goto L_1428d75e2;
                a1->f0x8_32 = 8;
                goto continue_b99;
            case 7:
                if (v5 != 39 && v5 != 34) goto L_1428d75e2;
                a1->f0x1c0_32 = (int8_t)v5;
                a1->f0x1b8_32 = 0;
                a1->f0x8_32 = 9;
                goto continue_b99;
            case 8:
                v16 = a1->f0x1b8_32;
                if (a1->f0x1c0_32 != (uint32_t)(int8_t)v5) {
                    if (v16 > 254) goto L_1428d76c5;
                    a1->f0x1b8_32 = v16 + 1;
                    *(uint8_t *)(((char *)((void *)a1)) + v16 + 184) = v5;
                    goto continue_b99;
                }
                if (__builtin_expect(!!(v16 > 255), 1)) {
                    sub_1428d6ef0(a1);
                    goto L_b139;
                }
                if (__builtin_expect(!!(a1->f0x70_32 == 0), 0)) {
                    sub_1428d6ef0(a1);
                    goto L_b139;
                }
                *(uint8_t *)(((char *)((void *)a1)) + v16 + 184) = 0;
                *(uint32_u *)local_170 = 256;
                if (__builtin_expect(!!((uint8_t)sub_1428d7800(local_148, local_170, ((void *)(*(uint64_u *)&local_16c[20])), a1->f0x1b8_32, ((uint64_t)(local_16c))) == 0), 0)) {
                    sub_1428d6ef0(a1);
                    v2 = (uint64_t)local_170;
                    goto continue_b99;
                }
                VCALL(a1, 6)(a1, v3, *(uint64_u *)&local_16c[12], local_148);
                a1->f0x8_32 = 10;
                v2 = __clobbered_rdx;
                goto continue_b99;
            case 9:
                if (v5 == 59) {
                    a1->f0x8_32 = 5;
                    goto continue_b99;
                }
                if ((uint32_t)isspace((uint32_t)(int8_t)v5) != 0) {
                    v2 = __clobbered_rdx;
                    goto continue_b99;
                }
                a1->f0x8_32 = 5;
                v1 = (uint32_t)v1 - 1;
                v2 = __clobbered_rdx;
                goto continue_b99;
            case 10:
                if (v5 != 60 && v5 != 38) goto continue_b99;
                v17 = a1->f0x1bc_32;
                v18 = (uint32_t)v1 - v17;
                if ((int32_t)v1 > v17) {
                    *(ptr_u *)&local_16c[4] = v3;
                    v19 = 0;
                    for (;;) {
                        *(uint32_u *)local_16c = 256;
                        if ((uint8_t)sub_1428d7800(local_148, local_16c, ((char *)(a2)) + (a1->f0x1bc_32 + v19), v18 - v19, ((uint64_t)(local_170))) == 0) {
                            sub_1428d6ef0(a1);
                            v2 = (uint64_t)local_16c;
                            break;
                        }
                        VCALL(a1, 5)(a1, local_148, 0, *(uint32_u *)local_16c);
                        v20 = v19 + *(uint32_u *)local_170;
                        if (__builtin_expect(!!(v20 >= v18), 1)) {
                            v2 = __clobbered_rdx;
                            break;
                        }
                        v19 = v20;
                    }
                    v3 = *(ptr_u *)&local_16c[4];
                    if (a1->f0x8_32 != 22) {
                        a1->f0x1bc_32 = v1;
                    }
                }
                if (__builtin_expect(!!(v5 == 60), 0)) {
                    a1->f0x8_32 = 3;
                    goto continue_b99;
                }
                a1->f0x2c_32 = 1;
                a1->f0xc_8 = v5;
                a1->f0xd_8 = 0;
                a1->f0x8_32 = 12;
                goto continue_b99;
            case 11:
                v21 = a1->f0x2c_32;
                a1->f0x2c_32 = v21 + 1;
                *(uint8_t *)(((char *)((void *)a1)) + v21 + 12) = v5;
                *(uint8_t *)(((char *)((void *)a1)) + (int32_t)a1->f0x2c_32 + 12) = 0;
                if (v5 != 59) {
                    if (a1->f0x2c_32 < 31) goto continue_b99;
                    goto L_1428d76c5;
                }
                v22 = sub_1428d7990(((void *)(*(uint64_u *)&local_16c[28])), a1->f0x2c_32, local_148);
                if ((int32_t)v22 < 0) {
                    v2 = __clobbered_rdx;
                    sub_1428d6ef0(a1);
                    goto L_b139;
                }
                *(uint8_t *)local_170 = v22;
                VCALL(a1, 5)(a1, local_170, 0, 1);
                a1->f0x1bc_32 = v1 + 1;
                a1->f0x8_32 = 11;
                v2 = __clobbered_rdx;
                goto continue_b99;
            case 12:
                if (v5 != 91) {
                    if (v5 != 45) goto L_1428d76c5;
                    a1->f0x8_32 = 20;
                    goto continue_b99;
                }
                a1->f0x2c_32 = 1;
                a1->f0xc_16 = 91;
                a1->f0x8_32 = 14;
                goto continue_b99;
            case 13:
                v23 = a1->f0x2c_32;
                a1->f0x2c_32 = v23 + 1;
                *(uint8_t *)(((char *)((void *)a1)) + v23 + 12) = v5;
                v24 = a1->f0x2c_32;
                if (v24 > 7 || v5 != *(uint8_t *)(g_1462feb17 + v24)) goto L_1428d76c5;
                if (v24 != 7) goto continue_b99;
                a1->f0x2c_32 = 0;
                a1->f0x1bc_32 = v1 + 1;
                a1->f0x8_32 = 15;
                goto continue_b99;
            case 14:
                if (v5 != 93) goto continue_b99;
                if ((int32_t)((uint32_t)v1 - a3) > -4) {
                    v25 = a1->f0x1bc_32;
                    VCALL(a1, 5)(a1, ((char *)(a2)) + v25, 0, (uint32_t)v1 - v25);
                    return v1;
                }
                v26 = a1->f0x2c_32;
                a1->f0x2c_32 = v26 + 1;
                *(uint8_t *)(((char *)((void *)a1)) + v26 + 12) = 93;
                a1->f0x8_32 = 16;
                goto continue_b99;
            case 15:
                v27 = a1->f0x2c_32;
                a1->f0x2c_32 = v27 + 1;
                *(uint8_t *)(((char *)((void *)a1)) + v27 + 12) = v5;
                v28 = a1->f0x2c_32;
                if (v28 > 3) goto L_1428d76c5;
                if (v5 != *(uint8_t *)(g_1467883a6 + v28)) {
                    a1->f0x2c_32 = 0;
                    a1->f0x8_32 = 15;
                    v1 = (uint32_t)v1 - (v28 - 1);
                    goto continue_b99;
                }
                if (v28 != 3) goto continue_b99;
                v29 = a1->f0x1bc_32;
                v30 = (uint32_t)v1 - v29;
                if ((int32_t)(v30 + 1) < 4) {
                    v2 = v29;
                    break;
                }
                VCALL(a1, 5)(a1, ((char *)(a2)) + v29, 0, v30 - 2);
                v2 = __clobbered_rdx;
                break;
            case 16:
                if ((uint8_t)((v5 & 0xdf) - 65) >= 26 && v5 != 95 && v5 != 58) goto L_1428d76c5;
                a1->f0x70_32 = 1;
                a1->f0x30_8 = v5;
                a1->f0x8_32 = 18;
                goto continue_b99;
            case 17:
                if ((uint8_t)(r15 - 48) >= 11 && (uint8_t)((v5 & 0xdf) - 65) >= 26) {
                    v31 = (uint32_t)v5 - 45;
                    if (v31 > 50 || !(((uint64_t)0x4000000000003 >> ((uint64_t)v31 & 0x3f)) & 1)) {
                        v32 = a1->f0x70_32;
                        if (v32 > 63) goto L_1428d76c5;
                        *(uint8_t *)(((char *)((void *)a1)) + v32 + 48) = 0;
                        a1->f0x8_32 = 19;
                        v1 = (uint32_t)v1 - 1;
                        goto continue_b99;
                    }
                }
                v33 = a1->f0x70_32;
                if (v33 > 62) goto L_1428d76c5;
                v12 = v33;
                goto L_b44;
            case 18:
                if (v5 != 62) goto L_1428d75e2;
                v34 = ((int32_t (*)(FD_ANYARGS))sub_144fc21d0)(v3, 0, 172);
                v35 = a1->f0x204_32;
                if (v35 == 0) {
                    v2 = v35;
                    sub_1428d6ef0(a1);
                    goto L_b139;
                }
                v36 = v35 - 1;
                if (v35 <= 16) {
                    if ((uint32_t)v34 != *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v36 << 2) + 452)) {
                        v2 = v36;
                        sub_1428d6ef0(a1);
                        goto L_b139;
                    }
                }
                a1->f0x204_32 = v36;
                VCALL(a1, 4)(a1, &g_14678d1bb, &g_14678d1bb, v3);
                a1->f0x8_32 = 2;
                v2 = __clobbered_rdx;
                goto continue_b99;
            case 19:
                if (v5 != 62) goto continue_b99;
                break;
            default:
                __unreachable();
            }
            a1->f0x8_32 = 2;
            goto continue_b99;
        L_1428d75e2:
            if (__builtin_expect(!!((uint32_t)isspace((uint32_t)(int8_t)v5) != 0), 1)) {
                v2 = __clobbered_rdx;
                goto continue_b99;
            }
            v2 = __clobbered_rdx;
            sub_1428d6ef0(a1);
        L_b139:
            goto continue_b99;
        L_b44:
            a1->f0x70_32 = v12 + 1;
            *(uint8_t *)(((char *)((void *)a1)) + v12 + 48) = v5;
            goto continue_b99;
        L_1428d76c5:
            sub_1428d6ef0(a1);
            goto continue_b99;
        L_b5:
            if (v5 == 60) {
                a1->f0x8_32 = 3;
            }
        continue_b99:
            v37 = (uint32_t)v1 + 1;
            v1 = (uint32_t)v37;
        } while (v37 < a3);
        v1 = (uint32_t)v37;
    }
    v38 = a1->f0x8_32;
    if (v38 == 15) {
        v25 = a1->f0x1bc_32;
        VCALL(a1, 5)(a1, ((char *)(a2)) + v25, 0, (uint32_t)v1 - v25);
        return v1;
    }
    if (__builtin_expect(!!(v38 != 11), 0)) {
        return v1;
    }
    v39 = a1->f0x1bc_32;
    v40 = (uint32_t)v1 - v39;
    if ((int32_t)v1 <= v39) {
        return v1;
    }
    v41 = 0;
    for (;;) {
        *(uint32_u *)local_16c = 256;
        if ((uint8_t)sub_1428d7800(local_148, local_16c, ((char *)(a2)) + (a1->f0x1bc_32 + v41), v40 - v41, ((uint64_t)(local_170))) == 0) break;
        VCALL(a1, 5)(a1, local_148, 0, *(uint32_u *)local_16c);
        v42 = v41 + *(uint32_u *)local_170;
        if (__builtin_expect(!!(v42 >= v40), 1)) {
            return v1;
        }
        v41 = v42;
    }
    sub_1428d6ef0(a1);
    return v1;
}

int8_t sub_1428d7800(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v4, *v10;
    uint64_t v2, v3;
    int32_t v5, v6, v7, v8, v14;
    uint8_t v9, v11, v13, v15;
    bool v12;
    uint32_t v16;

    v1 = (void *)a5;
    *(uint32_u *)a2 = 0;
    v2 = *(uint32_u *)a2;
    v3 = (uint64_t)a1 + v2 - 1;
    *(uint32_u *)v1 = 0;
    if (((v3 > (uint64_t)a1) & ((int32_t)a4 > 0)) != 1) {
        v4 = a1;
    } else {
        v6 = a4 - 5;
        v5 = a4 - 4;
        v7 = a4 - 3;
        v8 = 0;
        v4 = a1;
        v9 = 1;
        do {
            v10 = ((char *)(a3)) + v8;
            v11 = *(uint8_t *)v10;
            if (v11 != 38) {
                *(uint8_t *)v4 = v11;
            } else if (v8 >= v5 || *(uint8_t *)(((char *)(v10)) + 1) != 97 || *(uint8_t *)(((char *)(v10)) + 2) != 109 || *(uint8_t *)(((char *)(v10)) + 3) != 112 || *(uint8_t *)(((char *)(v10)) + 4) != 59) {
                v12 = v8 >= v6;
                if (v12 || *(uint8_t *)(((char *)(v10)) + 1) != 97 || *(uint8_t *)(((char *)(v10)) + 2) != 112 || *(uint8_t *)(((char *)(v10)) + 3) != 111 || *(uint8_t *)(((char *)(v10)) + 4) != 115 || *(uint8_t *)(((char *)(v10)) + 5) != 59) {
                    if (v8 < v7) {
                        v13 = *(uint8_t *)(((char *)(v10)) + 1);
                        if (v13 == 108) {
                            if (*(uint8_t *)(((char *)(v10)) + 2) != 116 || *(uint8_t *)(((char *)(v10)) + 3) != 59) goto L_1428d790f;
                            *(uint8_t *)v4 = 60;
                        } else {
                            if (v13 != 103 || *(uint8_t *)(((char *)(v10)) + 2) != 116 || *(uint8_t *)(((char *)(v10)) + 3) != 59) goto L_1428d790f;
                            *(uint8_t *)v4 = 62;
                        }
                        v8 = v8 + 3;
                        goto continue_b36;
                    }
                L_1428d790f:
                    if (v12 || *(uint8_t *)(((char *)(v10)) + 1) != 113 || *(uint8_t *)(((char *)(v10)) + 2) != 117 || *(uint8_t *)(((char *)(v10)) + 3) != 111 || *(uint8_t *)(((char *)(v10)) + 4) != 116 || *(uint8_t *)(((char *)(v10)) + 5) != 59) {
                        v9 = 0;
                        goto continue_b36;
                    }
                    *(uint8_t *)v4 = 34;
                } else {
                    *(uint8_t *)v4 = 39;
                }
                v8 = v8 + 5;
            } else {
                *(uint8_t *)v4 = 38;
                v8 = v8 + 4;
            }
        continue_b36:
            *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
            v14 = v8 + 1;
            v4 = ((char *)(v4)) + 1;
            v8 = v14;
        } while (v8 < (int32_t)a4 && (uint64_t)v4 < v3);
        if ((v9 & 1) == 0) {
            *(uint32_u *)a2 = 0;
            v15 = 0;
            *(uint8_t *)a1 = 0;
            return v15;
        }
    }
    v16 = (uint64_t)v4 - (uint64_t)a1;
    *(uint32_u *)a2 = v16;
    a1 = ((char *)(a1)) + v16;
    v15 = 1;
    *(uint8_t *)a1 = 0;
    return v15;
}

int32_t sub_1428d7990(void *a1, uint64_t a2, void *a3)
{
    uint8_t v1, v2, v3, v4;
    uint32_t v5, v6;

    *(uint32_u *)a3 = 0;
    if (*(uint8_t *)a1 != 38) {
        return 0xffffffff;
    }
    if (!((uint32_t)a2 < 5)) {
        v3 = *(uint8_t *)(((char *)(a1)) + 1);
        v1 = v3;
        if (v3 == 97) {
            v4 = *(uint8_t *)(((char *)(a1)) + 2);
            if (v4 == 109) {
                if (*(uint8_t *)(((char *)(a1)) + 3) != 112 || *(uint8_t *)(((char *)(a1)) + 4) != 59) {
                    return 0xffffffff;
                }
                v5 = 5;
                v6 = 38;
                *(uint32_u *)a3 = v5;
                return v6;
            }
            if ((((uint32_t)a2 != 5) & (v4 == 112)) == 0 || *(uint8_t *)(((char *)(a1)) + 3) != 111 || *(uint8_t *)(((char *)(a1)) + 4) != 115 || *(uint8_t *)(((char *)(a1)) + 5) != 59) {
                return 0xffffffff;
            }
            v6 = 39;
            v5 = 6;
            *(uint32_u *)a3 = v5;
            return v6;
        }
        v2 = (uint32_t)a2 != 5;
    } else {
        if ((uint32_t)a2 != 4) {
            return 0xffffffff;
        }
        v1 = *(uint8_t *)(((char *)(a1)) + 1);
        v2 = 0;
    }
    if (v1 == 108) {
        if (*(uint8_t *)(((char *)(a1)) + 2) != 116 || *(uint8_t *)(((char *)(a1)) + 3) != 59) {
            return 0xffffffff;
        }
        v6 = 60;
    } else {
        if (v1 != 103) {
            if (((v2 ^ 1) | (v1 != 113)) != 0 || *(uint8_t *)(((char *)(a1)) + 2) != 117 || *(uint8_t *)(((char *)(a1)) + 3) != 111 || *(uint8_t *)(((char *)(a1)) + 4) != 116 || *(uint8_t *)(((char *)(a1)) + 5) != 59) {
                return 0xffffffff;
            }
            v6 = 34;
            v5 = 6;
            *(uint32_u *)a3 = v5;
            return v6;
        }
        if (*(uint8_t *)(((char *)(a1)) + 2) != 116 || *(uint8_t *)(((char *)(a1)) + 3) != 59) {
            return 0xffffffff;
        }
        v6 = 62;
    }
    v5 = 4;
    *(uint32_u *)a3 = v5;
    return v6;
}

void sub_1428d7aa0(struct s_1428d7aa0_0 *a1)
{
    int8_t v1;
    bool v2;
    uint8_t v3, v6, v7;
    uint64_t v4;
    void *v5;

    v1 = a1->f0xf_8;
    v2 = v1 < 0;
    if ((v2 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x8_16) == 0) {
        return;
    }
    if (!v2) {
        a1 = (struct s_1428d7aa0_0 *)a1->f0x0_64;
    }
    v3 = a1->f0x0_8;
    if (v3 == 0) {
        return;
    }
    v4 = v3;
    v5 = ((char *)((void *)a1)) + 1;
    do {
        if ((uint8_t)(v4 - 65) <= 25) {
            v6 = (uint8_t)v4 | 0x20;
            *(uint8_t *)(((char *)(v5)) - 1) = v6;
            v4 = (v4 & 0xffffffffffffff00) | v6;
        }
        v7 = *(uint8_t *)v5;
        v4 = (v4 & 0xffffffffffffff00) | v7;
        v5 = ((char *)(v5)) + 1;
    } while (v7 != 0);
    return;
}

void sub_1428d7ae0(struct s_1428d7ae0_0 *a1)
{
    int8_t v1;
    bool v2;
    uint8_t v3, v6, v7;
    uint64_t v4;
    void *v5;

    v1 = a1->f0xf_8;
    v2 = v1 < 0;
    if ((v2 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x8_16) == 0) {
        return;
    }
    if (!v2) {
        a1 = (struct s_1428d7ae0_0 *)a1->f0x0_64;
    }
    v3 = a1->f0x0_8;
    if (v3 == 0) {
        return;
    }
    v4 = v3;
    v5 = ((char *)((void *)a1)) + 1;
    do {
        if ((uint8_t)(v4 - 97) <= 25) {
            v6 = (uint8_t)v4 - 32;
            *(uint8_t *)(((char *)(v5)) - 1) = v6;
            v4 = (v4 & 0xffffffffffffff00) | v6;
        }
        v7 = *(uint8_t *)v5;
        v4 = (v4 & 0xffffffffffffff00) | v7;
        v5 = ((char *)(v5)) + 1;
    } while (v7 != 0);
    return;
}

void sub_1428d7b20(struct s_1428d7b20_0 *a1, int32_t a2)
{
    int8_t v1;
    uint32_t v2;
    bool v3;
    int64_t v4, v5;
    uint64_t v6, v9;
    void *v7;
    uint8_t v8, v10;

    v1 = a1->f0xf_8;
    v2 = (uint32_t)(uint8_t)v1 & 0x7f;
    v3 = v1 < 0;
    if ((v3 ? v2 : (uint32_t)a1->f0x8_16) == 0) {
        return;
    }
    if (!v3) {
        a1 = (struct s_1428d7b20_0 *)a1->f0x0_64;
    }
    v5 = a2;
    v4 = a2 + 1;
    v6 = v2;
    do {
        v7 = ((char *)((void *)a1)) + v5;
        v8 = *(uint8_t *)v7;
        v9 = (v6 & 0xffffffffffffff00) | v8;
        if ((uint8_t)(v9 - 97) > 25) {
            v6 = v9;
        } else {
            v10 = v8 - 32;
            *(uint8_t *)v7 = v10;
            v6 = (v6 & 0xffffffffffffff00) | v10;
        }
        v5 = v5 + 1;
    } while (v5 < v4);
    return;
}

int32_t sub_1428d7b70(struct s_1428d7b70_0 *a1, void *a2)
{
    uint64_t v1, v5, v7, v8, v10;
    uint8_t v2;
    bool v3;
    uint32_t v4, v9;
    struct s_1428d7b70_0 *v6;

    v1 = strlen(a2);
    v2 = a1->f0xf_8;
    v3 = v2 < 0;
    v4 = v3 ? (uint32_t)(uint8_t)v2 & 0x7f : (uint32_t)a1->f0x8_16;
    v5 = v4 - (uint32_t)v1;
    if (v4 >= (uint32_t)v1) {
        v6 = (struct s_1428d7b70_0 *)a1->f0x0_64;
        v7 = v5 + (v3 ? (uint64_t)a1 : (v6 != NULL ? (uint64_t)v6 : (uint64_t)&g_14678d1bb));
        v8 = v1 - 1;
        for (;;) {
            v9 = (uint32_t)v8 >> 31;
            if ((int32_t)v8 < 0) {
                return v9;
            }
            v10 = (uint32_t)v8 & 0x7fffffff;
            if (*(uint8_t *)(v7 + v10) != *(uint8_t *)(((char *)(a2)) + v10)) {
                return v9;
            }
            v8 = v8 - 1;
        }
    }
    return 0;
}

int8_t sub_1428d7bf0(struct s_1428d7bf0_0 *a1, void *a2)
{
    uint64_t v1, v6, v7;
    int8_t v2;
    bool v3;
    struct s_1428d7bf0_0 *v4, *v5;
    uint8_t v8, v9;

    v1 = strlen(a2);
    v2 = a1->f0xf_8;
    v3 = v2 < 0;
    if ((v3 ? (uint32_t)(uint8_t)v2 & 0x7f : (uint32_t)a1->f0x8_16) >= (uint32_t)v1) {
        v4 = (struct s_1428d7bf0_0 *)a1->f0x0_64;
        v5 = (struct s_1428d7bf0_0 *)(v3 ? (uint64_t)a1 : (v4 != NULL ? (uint64_t)v4 : (uint64_t)&g_14678d1bb));
        if ((uint32_t)v1 == 0) {
            v1 = (v1 & 0xffffffffffffff00) | 1;
        } else {
            v6 = (uint64_t)(uint32_t)v1 - 1;
            v7 = 0;
            for (;;) {
                v8 = *(uint8_t *)(((char *)((void *)v5)) + v7);
                v9 = *(uint8_t *)(((char *)(a2)) + v7);
                v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v8 == v9);
                if (__builtin_expect(!!(v8 != v9), 0)) {
                    return v1;
                }
                if (v6 != v7) {
                    v7 = v7 + 1;
                } else {
                    break;
                }
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_1428d7c70(struct s_1428d7c70_0 *a1, uint8_t a2, int32_t a3)
{
    uint8_t v1;
    struct s_1428d7c70_0 *v2, *v5;
    int32_t v3, v6;
    bool v4;
    uint32_t v7;
    uint64_t v8;

    v1 = a1->f0xf_8;
    v2 = (struct s_1428d7c70_0 *)a1->f0x0_64;
    v3 = a3 != -1 ? a3 : 0;
    v4 = v1 < 0;
    v5 = (struct s_1428d7c70_0 *)(v4 ? (uint64_t)a1 : (v2 != NULL ? (uint64_t)v2 : (uint64_t)&g_14678d1bb));
    v6 = v4 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x8_16;
    v7 = v6 - v3;
    if (v6 <= v3) {
        return 0xffffffff;
    }
    v8 = v3;
    while (*(uint8_t *)(((char *)((void *)v5)) + v8) != a2) {
        if (v7 == 1) {
            return 0xffffffff;
        }
        v8 = v8 + 1;
        v7 = v7 - 1;
    }
    return v8;
}

int32_t sub_1428d7cd0(struct s_1428d7cd0_0 *a1, void *a2)
{
    struct s_1428d7cd0_0 *v1, *v4;
    uint8_t v2;
    bool v3;
    void *v5, *v7, *v8;
    uint64_t v6;

    v1 = (struct s_1428d7cd0_0 *)a1->f0x0_64;
    v2 = a1->f0xf_8;
    v3 = v2 < 0;
    v4 = (struct s_1428d7cd0_0 *)(v3 ? (uint64_t)a1 : (v1 != NULL ? (uint64_t)v1 : (uint64_t)&g_14678d1bb));
    v5 = (void *)strstr(v4, a2);
    if (v5 == NULL) {
        return -(int32_t)(v5 == NULL) | ((uint32_t)(uint64_t)v5 - (uint32_t)(uint64_t)v4);
    }
    v6 = (v3 ? (uint64_t)((uint32_t)(uint8_t)v2 & 0x7f) : (uint64_t)a1->f0x8_16) + (uint64_t)v4;
    if ((uint64_t)v5 >= v6) {
        v5 = NULL;
        return -(int32_t)(v5 == NULL) | ((uint32_t)(uint64_t)v5 - (uint32_t)(uint64_t)v4);
    }
    for (;;) {
        v7 = ((char *)(v5)) + 1;
        if ((uint64_t)v7 >= v6) {
            return -(int32_t)(v5 == NULL) | ((uint32_t)(uint64_t)v5 - (uint32_t)(uint64_t)v4);
        }
        v8 = (void *)strstr(v7, a2);
        if (v8 == NULL) {
            return -(int32_t)(v5 == NULL) | ((uint32_t)(uint64_t)v5 - (uint32_t)(uint64_t)v4);
        }
        if ((uint64_t)v8 < v6) {
            v5 = v8;
        } else {
            break;
        }
    }
    return -(int32_t)(v5 == NULL) | ((uint32_t)(uint64_t)v5 - (uint32_t)(uint64_t)v4);
}

void sub_1428d7d60(struct s_1428d7d60_0 *a1, int32_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint64_t v1, v9, v10, v15, v19, v21;
    int8_t v2, v12, v20;
    bool v3;
    int32_t v4, v5, v8, v13, v14;
    uint32_t v6;
    struct s_1428d7d60_0 *v7, *v22, *v23;
    void *v11, *v18;
    int64_t v16, v17;
    uint8_t local_40[15];

    v1 = (uint32_t)a2;
    v2 = a1->f0xf_8;
    v3 = v2 < 0;
    v4 = v3 ? (uint32_t)(uint8_t)v2 & 0x7f : (uint32_t)a1->f0x8_16;
    if ((((int32_t)(a3 + v1) > v4) | (((int32_t)((uint32_t)a3 | a2) < 0) | (v4 == 0))) != 0) {
        return;
    }
    v5 = a5;
    v6 = v4 - (uint32_t)a3 + v5;
    if (v3) {
        v7 = a1;
    } else {
        v7 = (struct s_1428d7d60_0 *)a1->f0x0_64;
    }
    v8 = v5 - (uint32_t)a3;
    if (v5 <= (int32_t)a3) {
        if (v8 <= -1) {
            if (v4 + v8 > a2) {
                v9 = (uint32_t)a3 - v5;
                v10 = v1;
                v11 = ((char *)((void *)v7)) + v1;
                do {
                    *(uint8_t *)v11 = *(uint8_t *)(((char *)((void *)v7)) + (uint32_t)(v9 + v10));
                    v12 = a1->f0xf_8;
                    v13 = (uint32_t)v10 + 1;
                    v10 = (uint32_t)v13;
                    v11 = ((char *)(v11)) + 1;
                } while ((int32_t)((v12 < 0 ? (uint32_t)(uint8_t)v12 & 0x7f : (uint32_t)a1->f0x8_16) + v8) > v13);
            }
            sub_1428d5910(a1, v6);
            if ((int8_t)a1->f0xf_8 < 0) {
                v7 = a1;
            } else {
                v7 = (struct s_1428d7d60_0 *)a1->f0x0_64;
            }
        }
    } else {
        sub_1428d5910(a1, v6);
        if ((int8_t)a1->f0xf_8 < 0) {
            v7 = a1;
        } else {
            v7 = (struct s_1428d7d60_0 *)a1->f0x0_64;
        }
        v14 = v8 + a2;
        if ((uint16_t)v6 > v14) {
            v15 = ~(uint64_t)(uint32_t)v8 + (uint64_t)v7;
            v16 = (uint16_t)v6;
            do {
                v17 = v16 - 1;
                *(uint8_t *)(((char *)((void *)v7)) + v16 - 1) = *(uint8_t *)(v15 + v16);
                v16 = v17;
            } while (v16 > v14);
        }
    }
    if (v5 >= 1) {
        v18 = ((char *)((void *)v7)) + v1;
        v19 = 0;
        do {
            *(uint8_t *)(((char *)(v18)) + v19) = *(uint8_t *)(((char *)(a4)) + v19);
            v19 = v19 + 1;
        } while ((uint32_t)v5 != v19);
    }
    v20 = a1->f0xf_8;
    v21 = (uint16_t)v6;
    if ((uint16_t)v6 > 15 || (v20 < 0 ? (uint32_t)(uint8_t)v20 & 0x70 : (uint32_t)a1->f0x8_16) < 16) {
        if (v20 < 0) {
            a1->f0xf_8 = (uint8_t)v6 | 0x80;
            *(uint8_t *)(((char *)((void *)a1)) + v21) = 0;
        } else {
            a1->f0x8_16 = v6;
            v22 = (struct s_1428d7d60_0 *)a1->f0x0_64;
            if (v22 != NULL) {
                *(uint8_t *)(((char *)((void *)v22)) + v21) = 0;
            }
        }
    } else {
        *(uint64_u *)&local_40[7] = 0;
        *(uint64_u *)local_40 = 0;
        v23 = (struct s_1428d7d60_0 *)a1->f0x0_64;
        memcpy(local_40, v23, v21);
        if (v23 != NULL) {
            sub_144d9c130(((uint64_t)(v23)));
        }
        sub_1401bd1f0(a1, local_40, (uint16_t)v6);
    }
    return;
}

void sub_1428d7f20(struct s_14047eb00_1 *a1, struct s_14047eb00_0 *a2, struct s_14079e350_0 *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_141b7a840(a1, a4, 0xffffffff);
    if (!(v1 == 0)) {
        if (v1 == -1) {
            sub_14047eb00(a2, a1);
            sub_14079e350(a3, ((void *)(&g_14678d1bb))); return;
        }
        sub_1428d4cc0(a2, a1, 0, v1);
        v2 = v1 + (uint32_t)strlen(a4);
    } else {
        sub_14079e350(a2, ((void *)(&g_14678d1bb)));
        v2 = (uint32_t)strlen(a4);
    }
    sub_1428d4cc0(a3, a1, v2, 0xffffffff); return;
}

void sub_1428d7fd0(struct s_1428d7fd0_0 *a1)
{
    int8_t v1, v4;
    uint32_t v2, v3, v5, v6;
    void *v7, *v8, *v9;

    v1 = a1->f0xf_8;
    v2 = v1 < 0 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x8_16;
    v3 = (uint32_t)sub_1428d4d50(a1, 2);
    if (!(v3 > 15)) {
        v9 = ((char *)((void *)a1)) + v2;
        *(uint8_t *)v9 = 92;
        a1->f0xf_8 = ((uint8_t)v2 + 1) | 0x80;
        v8 = ((char *)(v9)) + 1;
    } else {
        *(uint8_t *)(a1->f0x0_64 + v2) = 92;
        v4 = a1->f0xf_8;
        v5 = v4 > -1 ? (uint32_t)a1->f0xa_16 : 15;
        v6 = v2 + 1;
        a1->f0x8_16 = v6;
        a1->f0xa_16 = v3 > v5 ? v3 : v5;
        a1->f0xf_8 = v4 & 0x7f;
        v7 = (void *)a1->f0x0_64;
        if (v7 == NULL) {
            return;
        }
        v8 = ((char *)(v7)) + v6;
    }
    *(uint8_t *)v8 = 0;
    return;
}

void sub_1428d8060(struct s_1428d8060_0 *a1)
{
    int8_t v1, v9;
    uint32_t v2, v8;
    struct s_1428d8060_0 *v3, *v10, *v11;
    uint64_t v4, v5, v6, v7;
    uint8_t local_50[15];

    v1 = a1->f0xf_8;
    if (v1 < 0) {
        v2 = (uint32_t)(uint8_t)v1 & 0x7f;
        v3 = a1;
    } else {
        v2 = a1->f0x8_16;
        v3 = (struct s_1428d8060_0 *)a1->f0x0_64;
    }
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = *(uint64_u *)isspace;
        v6 = v2;
        v4 = 0;
        v7 = v6;
        for (;;) {
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v5))((uint32_t)*(int8_t *)(((char *)((void *)v3)) + v4))   == 0) break;
            v4 = v4 + 1;
            if (v4 == v6) {
                sub_1403c9020(((struct s_140008d40_0 *)(a1)));
                return;
            }
            v7 = v7 - 1;
        }
        if (v4 != 0) {
            v8 = v2 - (uint32_t)v4;
            if (v2 <= (uint32_t)v4) {
                v9 = v1;
            } else {
                do {
                    v3->f0x0_8 = *(uint8_t *)(((char *)((void *)v3)) + v4);
                    v3 = ((struct s_1428d8060_0 *)(((char *)((void *)v3)) + 1));
                    v7 = v7 - 1;
                } while (v7 != 0);
                v9 = a1->f0xf_8;
            }
            if (__builtin_expect(!!(v8 > 15 || (v9 < 0 ? (uint32_t)(v9 & 0x70) : (uint32_t)a1->f0x8_16) < 16), 0)) {
                if (v9 < 0) {
                    a1->f0xf_8 = (uint8_t)v8 | 0x80;
                    *(uint8_t *)(((char *)((void *)a1)) + v8) = 0;
                } else {
                    a1->f0x8_16 = v8;
                    v10 = (struct s_1428d8060_0 *)a1->f0x0_64;
                    if (v10 != NULL) {
                        *(uint8_t *)(((char *)((void *)v10)) + (uint16_t)v8) = 0;
                    }
                }
            } else {
                *(uint64_u *)&local_50[7] = 0;
                *(uint64_u *)local_50 = 0;
                v11 = (struct s_1428d8060_0 *)a1->f0x0_64;
                memcpy(local_50, v11, v8);
                if (v11 != NULL) {
                    sub_144d9c130(((uint64_t)(v11)));
                }
                sub_1401bd1f0(((struct s_140008d40_0 *)(a1)), local_50, v8);
            }
        }
    }
    if ((uint32_t)v4 != v2) {
        return;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(a1)));
    return;
}

void sub_1428d8180(struct s_1428d8180_0 *a1)
{
    int8_t v1;
    struct s_1428d8180_0 *v2, *v6;
    uint32_t v3, v4;
    bool v5;
    int32_t v7;
    uint64_t v8, v9, v10;
    uint8_t local_50[15];

    v1 = a1->f0xf_8;
    v2 = (struct s_1428d8180_0 *)a1->f0x0_64;
    v3 = a1->f0x8_16;
    v4 = v1 > -1 ? v3 : (uint32_t)(uint8_t)v1 & 0x7f;
    v5 = v1 < 0;
    v6 = (struct s_1428d8180_0 *)(v5 ? (uint64_t)a1 : (v2 != NULL ? (uint64_t)v2 : (uint64_t)&g_14678d1bb));
    v7 = v4 - 1;
    if (v4 == 0) {
        sub_1403c9020(a1); return;
    }
    v8 = *(uint64_u *)isspace;
    v9 = (uint32_t)v7;
    for (;;) {
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v8))((uint32_t)*(int8_t *)(((char *)((void *)v6)) + v9))   == 0) break;
        if ((int64_t)v9 <= 0) {
            sub_1403c9020(a1); return;
        }
        v9 = v9 - 1;
    }
    if (v7 <= (int32_t)v9) {
        return;
    }
    v10 = (uint64_t)(uint32_t)v9 + 1;
    if (v9 <= 14) {
        if ((v5 ? (uint32_t)(uint8_t)v1 & 0x70 : v3) >= 16) {
            *(uint64_u *)&local_50[7] = 0;
            *(uint64_u *)local_50 = 0;
            memcpy(local_50, v2, (uint32_t)v10);
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            sub_1401bd1f0(a1, local_50, (uint32_t)v10);
            return;
        }
    }
    if (v5) {
        a1->f0xf_8 = (uint8_t)v10 | 0x80;
        *(uint8_t *)(((char *)((void *)a1)) + v10) = 0;
    } else {
        a1->f0x8_16 = v10;
        if (v2 != NULL) {
            *(uint8_t *)(((char *)((void *)v2)) + (uint16_t)v10) = 0;
        }
    }
    return;
}

void sub_1428d8290(struct s_1428d8060_0 *a1)
{
    sub_1428d8060(a1);
    sub_1428d8180(((struct s_140008d40_0 *)(a1))); return;
}

void sub_1428d82b0(struct s_1428d82b0_0 *a1, struct s_1428d82b0_1 *a2)
{
    int32_t v1, v3;
    struct s_1428d82b0_0 *v2, *v7, *v10;
    uint8_t v4, v8;
    uint32_t v5, v9;
    uint16_t v6;
    uint32_t local_20;
    uint8_t local_1c[4];

    if ((a2->f0x8_8 & 1) != 0) {
        VCALL(a2, 5)(a2, local_1c);
        sub_1428d5a30(((struct s_1428d5a30_0 *)(a1)), *(uint16_u *)local_1c);
        v1 = *(uint32_u *)local_1c;
        if (v1 < 1) {
            sub_1403c9020(a1);
        } else {
            if ((int8_t)a1->f0xf_8 < 0) {
                v2 = a1;
            } else {
                v2 = (struct s_1428d82b0_0 *)a1->f0x0_64;
            }
            VCALL(a2, 13)(a2, v2, (uint32_t)v1);
            v3 = *(uint32_u *)local_1c;
            if (__builtin_expect(!!(v3 > 15), 0)) {
                v4 = a1->f0xf_8;
                v5 = v3 - 1;
                a1->f0x8_16 = v5;
                if (v4 < 0) {
                    v6 = 15;
                } else {
                    v6 = a1->f0xa_16;
                }
                a1->f0xa_16 = v6;
                a1->f0xf_8 = v4 & 0x7f;
                v7 = (struct s_1428d82b0_0 *)a1->f0x0_64;
                if (v7 != NULL) {
                    *(uint8_t *)(((char *)((void *)v7)) + v5) = 0;
                }
            } else {
                a1->f0xf_8 = (uint8_t)((int64_t)v3 - 1) | 0x80;
                *(uint8_t *)(((char *)((void *)a1)) + v3 - 1) = 0;
            }
        }
    } else {
        v8 = a1->f0xf_8;
        v9 = v8 < 0 ? (uint32_t)(uint8_t)v8 & 0x7f : (uint32_t)a1->f0x8_16;
        local_20 = v9;
        if (v9 == 0) {
            VCALL(a2, 5)(a2, &local_20);
        } else {
            local_20 = v9 + 1;
            VCALL(a2, 5)(a2, &local_20);
            v10 = (struct s_1428d82b0_0 *)a1->f0x0_64;
            VCALL(a2, 12)(a2, (int8_t)a1->f0xf_8 < 0 ? (uint64_t)a1 : (v10 != NULL ? (uint64_t)v10 : (uint64_t)&g_14678d1bb));
        }
    }
    return;
}
