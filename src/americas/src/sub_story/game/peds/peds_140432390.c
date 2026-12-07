#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/script/script_140193010.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/peds/peds_142d3ce30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"

void sub_140432390(struct s_140432440_0 *a1, struct s_140432390_1 *a2)
{
    uint8_t v1;

    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 == 4), 0)) {
        sub_140432440(a1, a2); return;
    }
    if (v1 == 3) {
        sub_140432510(a1, a2); return;
    }
    if (v1 == 2) {
        sub_1404325e0(a1, a2); return;
    }
    return;
}

void sub_1404323b0(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint16_u *)(sub_144e59150(a1) + 40) != 0xffff), 0)) {
        v1 = sub_140bb8540(a1);
        sub_1404327b0(*(uint64_u *)&g_14ab72e08, v1 + 40); return;
    }
    return;
}

void sub_1404323f0(struct s_1404323f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(*(uint16_u *)(sub_144db6340(v1) + 1788) != 0xffff), 0)) {
        v2 = sub_144db6340(v1);
        sub_1404327b0(*(uint64_u *)&g_14a9ec940, v2 + 1788);
        sub_140432990(a1); return;
    }
    return;
}

void sub_140432440(struct s_140432440_0 *a1, struct s_140432440_1 *a2)
{
    struct s_140432440_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v6, *v8, *v10;
    int16_t v5, v7, v9;

    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (void *)a1->f0x758_64;
    v4 = v3 + ((uint64_t)(uint16_t)v2 << 1);
    v5 = *(uint16_u *)v4;
    if ((a2->f0xe9_8 & 1) == 0) {
        if (v5 == 0xffff) {
            return;
        }
        v6 = (void *)a1->f0x748_64;
        v7 = a1->f0x750_32 - 1;
        a1->f0x750_16 = v7;
        v8 = v6 + ((uint64_t)v5 << 1);
        *(uint16_u *)v8 = *(uint16_u *)(v6 + ((uint64_t)v7 << 1));
        *(uint16_u *)v4 = 0xffff;
        if (a1->f0x750_16 > v5) {
            *(uint16_u *)(v3 + ((uint64_t)*(uint16_u *)v8 << 1)) = v5;
        }
    } else {
        if (v5 != 0xffff) {
            return;
        }
        v9 = a1->f0x750_16;
        v10 = (void *)a1->f0x748_64;
        a1->f0x750_16 = v9 + 1;
        *(uint16_u *)(v10 + ((uint64_t)v9 << 1)) = v2;
        *(uint16_u *)v4 = v9;
    }
    sub_144e98dd0((void *)a1 + 1896, v2, 0); return;
}

void sub_140432510(struct s_140432510_0 *a1, struct s_140432510_1 *a2)
{
    struct s_140432510_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v6, *v8, *v10;
    int16_t v5, v7, v9;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (void *)a1->f0x788_64;
    v4 = v3 + ((uint64_t)(uint16_t)v2 << 1);
    v5 = *(uint16_u *)v4;
    if ((a2->f0xe9_8 & 1) == 0) {
        if (v5 == 0xffff) {
            return;
        }
        v6 = (void *)a1->f0x778_64;
        v7 = a1->f0x780_32 - 1;
        a1->f0x780_16 = v7;
        v8 = v6 + ((uint64_t)v5 << 1);
        *(uint16_u *)v8 = *(uint16_u *)(v6 + ((uint64_t)v7 << 1));
        *(uint16_u *)v4 = 0xffff;
        if (a1->f0x780_16 > v5) {
            *(uint16_u *)(v3 + ((uint64_t)*(uint16_u *)v8 << 1)) = v5;
        }
    } else {
        if (v5 != 0xffff) {
            return;
        }
        v9 = a1->f0x780_16;
        v10 = (void *)a1->f0x778_64;
        a1->f0x780_16 = v9 + 1;
        *(uint16_u *)(v10 + ((uint64_t)v9 << 1)) = v2;
        *(uint16_u *)v4 = v9;
    }
    sub_144e98dd0((void *)a1 + 1944, v2, 0); return;
}

void sub_1404325e0(struct s_1404325e0_0 *a1, struct s_1404325e0_1 *a2)
{
    struct s_1404325e0_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v6, *v8, *v10;
    int16_t v5, v7, v9;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (void *)a1->f0x7b8_64;
    v4 = v3 + ((uint64_t)(uint16_t)v2 << 1);
    v5 = *(uint16_u *)v4;
    if ((a2->f0xe9_8 & 1) == 0) {
        if (v5 == 0xffff) {
            return;
        }
        v6 = (void *)a1->f0x7a8_64;
        v7 = a1->f0x7b0_32 - 1;
        a1->f0x7b0_16 = v7;
        v8 = v6 + ((uint64_t)v5 << 1);
        *(uint16_u *)v8 = *(uint16_u *)(v6 + ((uint64_t)v7 << 1));
        *(uint16_u *)v4 = 0xffff;
        if (a1->f0x7b0_16 > v5) {
            *(uint16_u *)(v3 + ((uint64_t)*(uint16_u *)v8 << 1)) = v5;
        }
    } else {
        if (v5 != 0xffff) {
            return;
        }
        v9 = a1->f0x7b0_16;
        v10 = (void *)a1->f0x7a8_64;
        a1->f0x7b0_16 = v9 + 1;
        *(uint16_u *)(v10 + ((uint64_t)v9 << 1)) = v2;
        *(uint16_u *)v4 = v9;
    }
    sub_144e98dd0((void *)a1 + 1992, v2, 0); return;
}

void sub_1404326b0(struct s_1404326b0_0 *a1, struct s_1404326b0_1 *a2)
{
    struct s_1404326b0_33 *v1;
    int32_t v2, v4, v6, v7, v10, v11, v12;
    uint64_t v3, v9;
    int32_t v5;
    struct s_1404326b0_32 *v8;

    if (__builtin_expect(!!((a2->f0xe8_8 & 2) != 0), 0)) {
        if ((uint8_t)sub_14501d380(a2->f0x9c_32) != 0) {
            v1 = *(ptr_u *)&g_14abb6918;
            v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
            v3 = a1->f0x730_64 + ((uint64_t)((v2 >> 5) & 0x7ff) << 2);
            if ((*(uint32_u *)v3 >> (v2 & 0x1f)) & 1) {
                return;
            }
            v4 = atomic_add32((uint64_t)&a1->f0x740_32, 1);
            v5 = v4 + 1;
            if (v5 > (int32_t)a1->f0x744_32) {
                v6 = atomic_add32((uint64_t)&a1->f0x740_32, 0xffffffff);
                return;
            }
            v7 = atomic_or32(v3, (uint32_t)1 << ((uint8_t)v2 & 0x1f));
            sub_144e98dd0((void *)a1 + 1824, v2, 0); return;
        }
    }
    v8 = *(ptr_u *)&g_14abb6918;
    v2 = ((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32;
    v9 = a1->f0x730_64 + ((uint64_t)((v2 >> 5) & 0x7ff) << 2);
    v10 = v2 & 0x1f;
    if (__builtin_expect(!!(!(lshr32(*(uint32_u *)v9, v10) & 1)), 1)) {
        return;
    }
    v11 = *(uint32_u *)v9;
    *(uint32_u *)v9 = v11 & ~shl32(1, v10);
    if (lshr32(v11, v10) & 1) {
        v12 = atomic_add32((uint64_t)&a1->f0x740_32, 0xffffffff);
        sub_144e98dd0((void *)a1 + 1824, v2, 0); return;
    }
    return;
}

void sub_1404327b0(struct s_1404327b0_0 *a1, void *a2)
{
    uint16_t v1, v4;
    uint32_t v2, v5, v6, v9, v11, v13, v20, v21, v22, v23, v24, v25;
    bool v3, v7, v10, v15, v19;
    uint64_t v8;
    uint64_t v12, v14, v16, v17, v18;
    uint64_t local_48;

    v1 = *(uint16_u *)a2;
    if (v1 == 0xffff) {
        return;
    }
    v2 = a1->f0x58_32;
    v3 = v2 == 0;
    if (v2 != 0) {
        v4 = v1;
    } else {
        v5 = a1->f0x0_32;
        for (;;) {
            if ((v5 & 0x10000ff) == 0) {
                v6 = atomic_cas32((uint64_t)a1, v5, v5 | 0x1000000);
                v7 = v5 == v6;
                if (v5 == v6) break;
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            } else {
                v8 = v5;
                v9 = atomic_cas32((uint64_t)a1, v5, v5 + 0x10000);
                v10 = v5 == v9;
                if (v5 != v9) {
                    v5 = v10 ? v8 : (uint64_t)v9;
                    continue;
                }
                v11 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
                v12 = a1->f0x10_64;
                v13 = v11;
                while (v13 != 0) {
                    if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                        pause();
                        v12 = a1->f0x10_64;
                    } else {
                        v14 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                        v15 = v12 == v14;
                        v16 = v15 ? v12 : v14;
                        if (v12 == v16) goto L_b18;
                        v12 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = a1->f0x10_64;
                do {
                    local_48 = v17;
                    for (; v17 <= 4294967295; v17 = local_48) {
                        if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_48) != 0) goto L_b18;
                    }
                    v18 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v19 = v17 == v18;
                    v17 = v19 ? v17 : v18;
                } while (local_48 != (uint64_t)v17);
            L_b18:
                v5 = v8;
            }
        }
        v4 = *(uint16_u *)a2;
    }
    v20 = a1->f0x50_32;
    v21 = a1->f0x4c_32;
    v22 = (uint32_t)v4 >> 2;
    v23 = v20 - 1;
    if (v21 <= v22) {
        sub_142d3ce30(a1, v23, v22);
    } else {
        v24 = v21 - 1;
        v25 = v21 + ((uint64_t)a1->f0x54_8 << 2);
        sub_142d3ce30(a1, v24, v22);
        if (v25 != v20) {
            sub_142d3ce30(a1, v23, v25 - 1);
        }
        a1->f0x4c_32 = v24;
    }
    *(uint16_u *)a2 = 0xffff;
    a1->f0x50_32 = v23;
    sub_14268d440(a1, v3); return;
}

void sub_140432940(struct s_140432940_0 *a1)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a1->f0x50_64;
    if (v1 != 0) {
        v2 = (void *)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
        ((fn_t)v1)(v2);
        v3 = a1->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(v2);
        }
        a1->f0x60_64 = 0;
        *(uint128_u *)&a1->f0x50_64 = 0;
    }
    return;
}

void sub_140432990(struct s_140432990_0 *a1)
{
    int32_t v1;
    struct s_140432a70_0 *v2;

    v1 = (uint32_t)a1->f0xfa_8 - 1;
    if (v1 > 13) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_140432ab0)(a1, 136);
        v2 = (struct s_140432a70_0 *)&g_14a4a9a58;
        break;
    case 1: case 6:
        v2 = (struct s_140432a70_0 *)&g_14a4ab1e0;
        break;
    case 2: case 3:
        return;
    case 4: case 5:
        ((void (*)(FD_ANYARGS))sub_140432ab0)(a1, 136);
        sub_140432a70(&g_14a4a8aa8, a1->f0x9c_32);
        if ((uint8_t)(a1->f0xfa_8 - 5) > 1) {
            return;
        }
        v2 = (struct s_140432a70_0 *)&g_14a4a9280;
        break;
    case 7:
        v2 = (struct s_140432a70_0 *)&g_14a4ab9b8;
        break;
    case 8: case 9: case 10:
        v2 = (struct s_140432a70_0 *)&g_14a4aaa08;
        break;
    case 11: case 12: case 13:
        sub_140432a70(&g_14a4aa230, a1->f0x9c_32);
        if ((uint8_t)sub_1451190e0(*(uint32_u *)(a1->f0x20_64 + 92)) == 0) {
            return;
        }
        v2 = (struct s_140432a70_0 *)&g_14a4a82d0;
        break;
    default:
        __unreachable();
    }
    sub_140432a70(v2, a1->f0x9c_32); return;
}

void sub_140432a70(struct s_140432a70_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 8;
    v3 = v2;
    v4 = (uint64_t)v1 << 2;
    while (*(uint32_u *)v3 != a2) {
        if (v4 == 4) {
            return;
        }
        v3 = v3 + 4;
        v4 = v4 - 4;
    }
    v5 = v1 - 1;
    v6 = v2 + (v5 << 2);
    if (v6 != v3) {
        *(uint32_u *)v3 = *(uint32_u *)v6;
        v5 = a1->f0x4_32 - 1;
    }
    a1->f0x4_32 = v5;
    return;
}

void sub_140432ab0(void *a1)
{
    uint32_t v1, v3, v4, v7, v8;
    struct s_140432ab0_32 *v2;
    uint64_t v5, v6;
    void *v9;
    struct s_140432ab0_33 *v10, *v11;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    v4 = *(uint32_u *)&g_147f0ab74;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (v5 << 2) + (uint64_t)g_147f0ab78;
            if (*(uint32_u *)v6 == v1) break;
            v5 = v5 + 1;
            if (v4 == v5) goto L_b10;
        }
        v7 = v4 - 1;
        if (v7 != (uint32_t)v5) {
            *(uint32_u *)v6 = *(uint32_u *)(g_147f0ab78 + ((uint64_t)v7 << 2));
        }
        *(uint32_u *)&g_147f0ab74 = v7;
    }
L_b10:
    v8 = *(uint32_u *)&g_147f0ac58;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)(*(uint64_u *)&g_147f0ac50 + ((uint64_t)(v1 % v8) << 3));
    v10 = *(ptr_u *)v9;
    if (v10 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v1 != v10->f0x0_32), 0)) {
        for (;;) {
            v11 = (struct s_140432ab0_33 *)v10->f0x30_64;
            if (v11 == NULL) {
                return;
            }
            if (v1 != v11->f0x0_32) {
                v10 = v11;
            } else {
                break;
            }
        }
        v9 = (void *)v10 + 48;
        v10 = v11;
    }
    *(uint64_u *)v9 = v10->f0x30_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 64);
    *(uint32_u *)&g_147f0ac60 = *(uint32_u *)&g_147f0ac60 - 1;
    return;
}
