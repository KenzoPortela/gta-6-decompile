#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14405be90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/network/network_1404e0fa0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080e1b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080e1c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080e1d0.h"
#include "americas/src/sub_story/game/physics/physics_14080e5f0.h"
#include "americas/src/sub_story/game/physics/physics_14080e840.h"
#include "americas/src/sub_story/game/physics/physics_1420ac830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ed3870.h"
#include "americas/src/sub_story/game/audio/audio_144f21050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5b70.h"
#include "americas/src/sub_story/game/network/network_145270e30.h"
#include "americas/src/sub_story/game/network/network_1452d5ba0.h"
#include "americas/src/sub_story/game/physics/physics_1453eb490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b260.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b550.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145f02860.h"

void sub_14405be90(struct s_14080e5f0_0 *a1, struct s_14405be90_1 *a2)
{
    int32_t v1, v6, v7, v10;
    struct s_14405be90_35 *v2;
    struct s_14405be90_33 *v3;
    void *v4, *v5;
    uint128_t v8;
    uint64_t v9;

    sub_144ed3870(a1);
    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(!((v1 >> 12) & 1)), 0)) {
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
        if ((*(uint8_t *)((v2 != NULL ? (uint64_t)v2 : *(uint64_u *)&g_14abcd240 + 104) + 16) & 0x20) != 0) {
            return;
        }
        sub_144f21050(a1); return;
    }
    v3 = (void *)a2 + ((uint64_t)(v1 & 0x1f) << 2) + ((uint64_t)((v1 >> 5) & 0x3f) << 2) + 8;
    do {
        v4 = (void *)v3 + 8;
        v5 = (v3->f0x4_8 & 0x1f) == 0 ? NULL : v4;
        v6 = (uint32_t)sub_14405c500(v3, 0x3165b05d, 0xffffffff);
        if (v6 > 3) goto continue_b8;
        switch ((uint64_t)v6) {
        case 0:
            v7 = v3->f0x4_32;
            sub_1452d5ba0(a1, v5, (v7 >> 11) & 1 ? (uint64_t)v4 + ((uint64_t)(v7 & 0x1f) << 2) + ((uint64_t)((v7 >> 5) & 0x3f) << 2) + 4 : 0, 1, 1);
            break;
        case 1:
            sub_1453eb490(a1, v5, sub_14405c640(v3), 1);
            break;
        case 2:
            ((void (*)(FD_ANYARGS))sub_14405c700)(v3,   &v8);
            sub_14080e5f0(a1, v5, v8, 1);
            break;
        case 3:
            v9 = sub_14405c5c0(v3);
            sub_14080e840(a1, v5, (uint8_t)v9, 1);
            break;
        default:
            __unreachable();
        }
    continue_b8:
        v10 = v3->f0x4_32;
        v3 = v4 + ((uint64_t)(v10 >> 13) << 2);
    } while (v10 > 8191);
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
    if ((*(uint8_t *)((v2 != NULL ? (uint64_t)v2 : *(uint64_u *)&g_14abcd240 + 104) + 16) & 0x20) != 0) {
        return;
    }
    sub_144f21050(a1); return;
}

int16_t sub_14405c000(struct s_14405c000_0 *a1, struct s_145b3b550_1 *a2)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v4, v6, v9, v13, v14, v17, v19;
    void *v7, *v10, *v11, *v15, *v18, *v21;
    uint8_t v8;
    struct s_14405c000_34 *v12;
    uint128_t v16;
    uint32_t v20;
    uint64_t local_70;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    local_70 = v2;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = a1->f0x0_64 + v3;
        v7 = (void *)(v6 + 16);
        v8 = *(uint8_t *)v7;
        if (v8 >= 4) goto continue_b3;
        switch ((uint64_t)v8) {
        case 0:
            v9 = *(uint64_u *)v6;
            v10 = *(ptr_u *)(v6 + 8);
            v11 = (void *)(v9 == 0 ? (uint64_t)"value" : v9);
            v12 = (struct s_14405c000_34 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(104, 220);
            if (v12 == NULL) {
                sub_14405c3f0(0, v10);
                __trap("bp");
            }
            v12->f0x19_8 = 0;
            *(uint128_u *)v12 = 0;
            v12->f0x10_32 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v2 == 0) {
                v12->f0x1a_16 = 0;
            }
            v12->f0x20_32 = 0;
            *(v256_u *)((void *)v12 + 40) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v12 + 68) = v256(0, 0, 0, 0);
            v12->f0x18_8 = 1;
            sub_144fb5b70(v12, v11, 1);
            sub_14405c3f0(v12, v10);
            break;
        case 1:
            v13 = *(uint64_u *)v6;
            v14 = *(uint64_u *)(v6 + 8);
            v15 = (void *)(v13 == 0 ? (uint64_t)"value" : v13);
            v12 = (struct s_14405c000_34 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(104, 220);
            if (v12 != NULL) {
                v12->f0x19_8 = 0;
                *(uint128_u *)v12 = 0;
                v12->f0x10_32 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v2 == 0) {
                    v12->f0x1a_16 = 0;
                }
                v12->f0x20_32 = 0;
                *(v256_u *)((void *)v12 + 40) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v12 + 68) = v256(0, 0, 0, 0);
                v12->f0x18_8 = 1;
                sub_144fb5b70(v12, v15, 1);
            }
            sub_145b3b520(v12, v14);
            break;
        case 2:
            v16 = *(uint64_u *)(v6 + 8);
            v17 = *(uint64_u *)v6;
            v18 = (void *)(v17 == 0 ? (uint64_t)"value" : v17);
            v12 = (struct s_14405c000_34 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(104, 220);
            if (v12 != NULL) {
                v12->f0x19_8 = 0;
                *(uint128_u *)v12 = 0;
                v12->f0x10_32 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v2 == 0) {
                    v12->f0x1a_16 = 0;
                }
                v12->f0x20_32 = 0;
                *(v256_u *)((void *)v12 + 40) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v12 + 68) = v256(0, 0, 0, 0);
                v12->f0x18_8 = 1;
                sub_144fb5b70(v12, v18, 1);
            }
            sub_14405c3c0(v12, v16);
            break;
        case 3:
            v19 = *(uint64_u *)v6;
            v20 = ((uint64_t)a2 & 0xffffffffffffff00) | *(uint8_t *)(v6 + 8);
            v21 = (void *)(v19 == 0 ? (uint64_t)"value" : v19);
            v12 = (struct s_14405c000_34 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(104, 220);
            if (v12 != NULL) {
                v12->f0x19_8 = 0;
                *(uint128_u *)v12 = 0;
                v12->f0x10_32 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v2 == 0) {
                    v12->f0x1a_16 = 0;
                }
                v12->f0x20_32 = 0;
                *(v256_u *)((void *)v12 + 40) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v12 + 68) = v256(0, 0, 0, 0);
                v12->f0x18_8 = 1;
                sub_144fb5b70(v12, v21, 1);
            }
            sub_14405c390(v12, v20);
            break;
        default:
            __unreachable();
        }
        sub_145b3b550(v12, a2);
        sub_14080e1b0(v12, "type", *(uint8_t *)v7, 1);
        v5 = a1->f0x8_16;
    continue_b3:
        v4 = v4 + 1;
        v3 = v3 + 24;
    } while (v4 < v5);
    return v5;
}

void *sub_14405c390(void *a1, uint8_t a2)
{
    sub_14080e1d0(a1, "value", a2, 0);
    return a1;
}

void *sub_14405c3c0(void *a1, uint128_t a2)
{
    sub_14080e1c0(a1, "value", a2, 0);
    return a1;
}

struct s_14405c3f0_0 *sub_14405c3f0(struct s_14405c3f0_0 *a1, void *a2)
{
    uint16_t v1;
    uint8_t v2, v3;
    void *v4, *v12;
    uint64_t v5, v7, v11;
    bool v6;
    int32_t v8;
    int32_t v9, v10;

    if (a2 == NULL) {
        v1 = 64;
    } else {
        v2 = *(uint8_t *)a2;
        v3 = v2;
        if (v2 == 0) {
            return a1;
        }
        v4 = a2;
        for (;;) {
            v5 = v3;
            v6 = v3 > 32;
            if (__builtin_expect(!!(!v6), 1)) {
                if (((uint64_t)0x100003600 >> (v5 & 0x3f)) & 1) {
                    v4 = v4 + 1;
                } else if (v3 == 0) {
                    sub_1404e0fa0(a1, "content", "ascii", 0, 0);
                    sub_1404e0fa0(a1, "xml:space", "preserve", 1, 1);
                    if (*(uint8_t *)a2 != 0) break;
                    return a1;
                }
            }
            if (v6 || !(((uint64_t)0x100003600 >> (v5 & 0x3f)) & 1)) break;
            v3 = *(uint8_t *)v4;
        }
        v7 = strlen(a2);
        v8 = a1->f0x5c_32;
        v9 = (uint32_t)v7 + 1;
        if (v8 >= (int32_t)v9) {
            v10 = v8;
        } else {
            v11 = a1->f0x50_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint128_u *)&a1->f0x50_64 = 0;
            v10 = 0;
        }
        if (v10 < v9) {
            sub_145f02860((void *)a1 + 80, v9, a1->f0x58_32);
        }
        a1->f0x58_32 = v9;
        if ((uint32_t)v7 == -1) {
            v12 = NULL;
        } else {
            v12 = (void *)a1->f0x50_64;
        }
        memcpy(v12, a2, v9);
        v1 = 32;
    }
    a1->f0x1a_16 = a1->f0x1a_16 | v1;
    return a1;
}

uint64_t sub_14405c500(struct s_14405c500_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v5, v10;
    uint32_t v2, v3, v8;
    void *v4;
    struct s_14405c500_32 *v6, *v7;
    uint8_t v9;

    v1 = a3;
    v2 = a1->f0x4_32;
    v3 = (v2 >> 5) & 0x3f;
    if (v3 == 0) {
        return v1;
    }
    v4 = (void *)a1 + ((uint64_t)(v2 & 0x1f) << 2);
    v5 = (uint64_t)v4 + ((uint64_t)v3 << 2) + 8;
    v6 = v4 + 8;
    for (;;) {
        if (v6->f0x0_32 == a2) break;
        v7 = (void *)v6 + 4;
        for (;;) {
            v8 = v7->f0x0_32;
            if ((~((0x1010100 - v8) | v8) & 0x80808080) == 0) {
                v7 = (void *)v7 + 4;
            } else {
                break;
            }
        }
        if ((uint64_t)&v7->f0x4_8 == v5) {
            return v1;
        }
        v6 = (void *)v7 + 4;
    }
    v9 = v6->f0x4_8;
    if (v9 != 48 || ((uint32_t)v6->f0x5_8 | 0x20) != 120) {
        v10 = _strtoui64((void *)v6 + 4 + (v9 == 45), 0, 10);
        v1 = v9 != 45 ? v10 : -v10;
    } else {
        v1 = _strtoui64((void *)v6 + 6, 0, 16);
    }
    return v1;
}

uint64_t sub_14405c5c0(struct s_14405c5c0_0 *a1)
{
    uint32_t v1, v2, v9;
    uint64_t v3, v4, v6;
    void *v5;
    struct s_14405c5c0_32 *v7, *v8;
    uint8_t v10;

    v1 = a1->f0x4_32;
    v2 = (v1 >> 5) & 0x3f;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v1 & 0x1f;
        v5 = (void *)a1 + (v4 << 2);
        v6 = (uint64_t)v5 + ((uint64_t)v2 << 2) + 8;
        v7 = v5 + 8;
        for (;;) {
            if (v7->f0x0_32 == 0x1e720953) break;
            v8 = (void *)v7 + 4;
            for (;;) {
                v9 = v8->f0x0_32;
                if ((~((0x1010100 - v9) | v9) & 0x80808080) == 0) {
                    v8 = (void *)v8 + 4;
                } else {
                    break;
                }
            }
            if ((uint64_t)&v8->f0x4_8 == v6) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v7 = (void *)v8 + 4;
            v4 = 0;
        }
        v10 = v7->f0x4_8 - 48;
        if (v10 > 54) {
            v3 = (v4 & 0xffffffffffffff00) | 1;
        } else {
            v3 = (uint64_t)0x3fffffffbffffe >> (v10 & 0x3f);
        }
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

uint64_t sub_14405c640(struct s_14405c640_0 *a1)
{
    uint32_t v1, v2, v7;
    void *v3;
    uint64_t v4, v9;
    struct s_14405c640_32 *v5, *v6;
    uint8_t v8;

    v1 = a1->f0x4_32;
    v2 = (v1 >> 5) & 0x3f;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 0;
    }
    v3 = (void *)a1 + ((uint64_t)(v1 & 0x1f) << 2);
    v4 = (uint64_t)v3 + ((uint64_t)v2 << 2) + 8;
    v5 = v3 + 8;
    for (;;) {
        if (v5->f0x0_32 == 0x1e720953) break;
        v6 = (void *)v5 + 4;
        for (;;) {
            v7 = v6->f0x0_32;
            if ((~((0x1010100 - v7) | v7) & 0x80808080) == 0) {
                v6 = (void *)v6 + 4;
            } else {
                break;
            }
        }
        if ((uint64_t)&v6->f0x4_8 == v4) {
            return 0;
        }
        v5 = (void *)v6 + 4;
    }
    v8 = v5->f0x4_8;
    if (__builtin_expect(!!(v8 == 48 && ((uint32_t)v5->f0x5_8 | 0x20) == 120), 0)) {
        return _strtoui64((void *)v5 + 6, 0, 16);
    }
    v9 = _strtoui64((void *)v5 + 4 + (v8 == 45), 0, 10);
    return v8 != 45 ? v9 : -v9;
}

void sub_14405c700(struct s_14405c700_0 *a1)
{
    uint32_t v1, v2, v7;
    void *v3, *v5, *v6;
    uint64_t v4;

    v1 = a1->f0x4_32;
    v2 = (v1 >> 5) & 0x3f;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1 + ((uint64_t)(v1 & 0x1f) << 2);
    v4 = (uint64_t)v3 + ((uint64_t)v2 << 2) + 8;
    v5 = v3 + 8;
    for (;;) {
        v6 = v5 + 4;
        if (*(uint32_u *)v5 == 0x1e720953) break;
        v5 = v6;
        do {
            v7 = *(uint32_u *)v5;
            v5 = v5 + 4;
        } while ((~((0x1010100 - v7) | v7) & 0x80808080) == 0);
        if ((uint64_t)v5 == v4) {
            return;
        }
    }
    sub_145270e30(v6, 0); return;
}
