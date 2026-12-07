#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eceda0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140070090.h"
#include "americas/src/sub_story/game/scene/scene_140070150.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/stats/stats_1413d7360.h"
#include "americas/src/sub_story/game/network/network_1420a2a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

int8_t sub_144eceda0(struct s_144eceda0_0 *a1, uint16_t a2)
{
    uint64_t v1, v3, v5, v8, v9, v12, v16;
    uint32_t v2, v10, v13, v17;
    void *v4, *v6;
    int16_t v7, v19;
    bool v11, v15;
    uint16_t v14, v18;

    v1 = a1->f0x3828_64 + (uint64_t)a2 * 20;
    if (*(uint16_u *)(v1 + 10) != 0) {
        return 0;
    }
    v2 = a1->f0x3990_32;
    v3 = a1->f0x428_64 + (uint64_t)*(uint16_u *)v1 * 2000;
    if (v2 < *(uint8_t *)(v3 + 24) || v2 > *(uint8_t *)(v3 + 25)) {
        return 0;
    }
    v4 = (void *)(v1 + 14);
    if (*(uint16_u *)v4 != 0xfff0) {
        return 0;
    }
    v5 = a1->f0x3868_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 3) << 4);
    if (*(uint32_u *)(v5 + 32) != *(uint8_t *)(v3 + 27)) {
        return 0;
    }
    if (*(uint64_u *)(v3 + 1976) == 0 || (*(uint64_u *)(v3 + 1968) & *(uint64_u *)(v5 + 40)) == 0) {
        v6 = (void *)(v3 + 1984);
        v7 = *(uint16_u *)v6;
        if (__builtin_expect(!!(v7 > -1), 0)) {
            v8 = sub_144ecef40((void *)a1 + 0x3930, (uint16_t)v7);
            v9 = *(uint32_u *)v8;
            for (;;) {
                if ((int32_t)v9 < 1) {
                    return 0;
                }
                v10 = atomic_cas32(v8, (uint32_t)v9, (uint32_t)(v9 - 1));
                v11 = (uint32_t)v9 == v10;
                if ((uint32_t)v9 != v10) {
                    v9 = v11 ? v9 : (uint64_t)v10;
                } else {
                    break;
                }
            }
            if ((uint8_t)sub_144ecf000(a1, a2) == 0) {
                v12 = a1->f0x3938_64 + ((uint64_t)(uint32_t)*(int16_u *)v6 << 2);
                v13 = atomic_add32(v12, 1);
                return 0;
            }
            v14 = atomic_cas16((uint64_t)v4, 0xfff0, 1);
            v15 = v14 == 0xfff0;
            if (!v15) {
                v16 = a1->f0x3938_64 + ((uint64_t)(uint32_t)*(int16_u *)v6 << 2);
                v17 = atomic_add32(v16, 1);
                sub_144ecf3a0(a1, a2);
                return 0;
            }
        } else {
            if ((uint8_t)sub_144ecf000(a1, a2) == 0) {
                return 0;
            }
            v18 = atomic_cas16((uint64_t)v4, 0xfff0, 1);
            if (v18 != 0xfff0) {
                sub_144ecf3a0(a1, a2);
                return 0;
            }
        }
        v19 = *(uint16_u *)(v3 + 1986);
        if (v19 >= 0) {
            sub_144ecef40((void *)a1 + 0x3930, (uint16_t)v19);
        }
        sub_144ecef90(a1, a2);
        return 1;
    }
    return 0;
}

void *sub_144ecef40(struct s_144ecef40_0 *a1, int16_t a2)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint32_t v5, v6, v7;

    v1 = (uint32_t)a2;
    v2 = (void *)(a1->f0x8_64 + (v1 << 2));
    if (__builtin_expect(!!(*(uint32_u *)v2 == 0x80000001), 0)) {
        v3 = *(ptr_u *)(a1->f0x10_64 + 8);
        v4 = v3 + v1 * 24;
        v5 = *(uint32_u *)(v4 + 16);
        v6 = v5 - ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v4 + 8)))(*(uint64_u *)v4, v3);
        v7 = atomic_cas32((uint64_t)v2, 0x80000001, v6);
    }
    return v2;
}

void sub_144ecef90(struct s_144ecef90_0 *a1, uint16_t a2)
{
    uint16_t v1;

    v1 = *(uint16_u *)(a1->f0x3828_64 + (uint64_t)a2 * 20);
    if ((uint8_t)sub_144ecf080(a1, a2) == 0) {
        if ((uint8_t)sub_140070090(a1, v1, a2) == 0) {
            sub_144ecf260(a1, v1, a2);
            sub_140070090(a1, v1, 0xffff); return;
        }
    }
    return;
}

int32_t sub_144ecf000(struct s_144ecf000_0 *a1, uint16_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    bool v11;

    v1 = a1->f0x3828_64 + (uint64_t)a2 * 20;
    v2 = *(uint16_u *)v1;
    v4 = a1->f0x428_64 + v2 * 2000;
    v3 = (v2 & 0xffffffffffffff00) | 1;
    v5 = *(uint64_u *)(v4 + 1976);
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return v3;
    }
    v6 = *(uint64_u *)(v4 + 1968);
    v7 = a1->f0x3868_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 3) << 4) + 40;
    v8 = *(uint64_u *)v7;
    for (;;) {
        v9 = v8 & v6;
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v9 == 0);
        if (v9 != 0) break;
        v10 = atomic_cas64(v7, v8, v8 | v5);
        v11 = v8 == v10;
        v8 = v11 ? v8 : v10;
        if (v11) break;
    }
    return v3;
}

int8_t sub_144ecf080(struct s_144ecf080_0 *a1, uint16_t a2)
{
    uint16_t v1;
    uint64_t v2, v4, v8;
    struct s_144ecf230_0 *v3;
    int32_t v5, v6, v9, v10;
    struct s_145560970_0 *v7;
    bool v11;
    uint8_t local_9c[4];
    uint8_t local_98[40];
    uint8_t local_70[12];
    uint8_t local_60[32];

    v1 = *(uint16_u *)(a1->f0x3828_64 + (uint64_t)a2 * 20);
    v2 = a1->f0x428_64 + (uint64_t)v1 * 2000;
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x3960_64 + 64) + ((uint64_t)(uint32_t)*(int16_u *)(v2 + 1988) << 3));
    v4 = a1->f0x3918_64 + ((uint32_t)v1 << 5);
    v5 = *(uint32_u *)v4;
    if (__builtin_expect(!!(v5 == -32), 1)) {
        return 0;
    }
    if (v5 == 0) {
        return 0;
    }
    v6 = *(uint8_t *)(v2 + 1990);
    if (v5 >= v6) {
        return 0;
    }
    v7 = *(ptr_u *)&g_14a210cb0;
    *(uint128_t *)local_98 = 0;
    *(uint64_u *)&local_98[16] = 0x400000005;
    *(uint32_u *)&local_98[24] = 4;
    *(uint64_u *)&local_98[32] = 0;
    if ((uint8_t)sub_144ecf1e0(local_98, v3) == 0) {
        return 0;
    }
    v8 = (uint32_t)v5;
    for (;;) {
        if ((uint32_t)v8 == 0 || (uint32_t)v8 == -32) break;
        v9 = v8 + 1;
        if (v9 > v6) break;
        v10 = atomic_cas32(v4, (uint32_t)v8, (uint32_t)v9);
        v11 = (uint32_t)v8 == (uint32_t)v10;
        if ((uint32_t)v8 == (uint32_t)v10) {
            *(ptr_u *)local_70 = a1;
            *(uint16_u *)&local_70[8] = v1;
            *(uint16_u *)&local_70[10] = a2;
            *(ptr_u *)local_60 = local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_1420a2a10;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1400548c0(v7, local_9c, local_60, local_98);
            return 1;
        }
        v8 = v11 ? (uint64_t)(uint32_t)v8 : (uint64_t)(uint32_t)v10;
    }
    sub_140070150(local_98);
    return 0;
}

int8_t sub_144ecf1e0(struct s_144ecf1e0_0 *a1, struct s_144ecf230_0 *a2)
{
    struct s_144ecf230_0 *v1;
    uint8_t v2;
    uint64_t v3;

    a1->f0x8_8 = a1->f0x8_8 & 0xdf;
    v1 = (struct s_144ecf230_0 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1 == a2;
    } else {
        v3 = sub_144ecf230(a2);
        if ((uint8_t)v3 != 0) {
            a1->f0x20_64 = (uint64_t)a2;
            v2 = 1;
        } else {
            a1->f0x8_8 = a1->f0x8_8 | 0x20;
            v2 = 0;
        }
    }
    return v2;
}

int8_t sub_144ecf230(struct s_144ecf230_0 *a1)
{
    uint32_t v1, v3;
    bool v2, v4;

    v1 = a1->f0xf0_32;
    for (;;) {
        v2 = v1 > 3;
        if (!v2) break;
        v3 = atomic_cas32((uint64_t)&a1->f0xf0_32, v1, v1 + 1);
        v4 = v1 == v3;
        v1 = v4 ? (uint64_t)v1 : (uint64_t)v3;
        if (v4) break;
    }
    return v2;
}

void sub_144ecf260(struct s_144ecf260_0 *a1, uint32_t a2, uint16_t a3)
{
    void *v1, *v2, *v3, *v4, *v6, *v7, *v8, *v10, *v12, *v16, *v17, *v20;
    uint32_t v5, v9, v11, v13, v14, v15, v19, v21, v22, v23;
    uint64_t v18;

    v1 = (void *)a1->f0x3918_64;
    v2 = (void *)a1 + ((a2 & 0x1f) << 5) + 32;
    sub_140004b40(v2);
    v3 = v1 + ((uint32_t)(uint16_t)a2 << 5);
    v4 = v3 + 12;
    v5 = *(uint32_u *)v4;
    v6 = v3 + 8;
    if (__builtin_expect(!!(v5 == *(uint32_u *)v6), 0)) {
        v7 = v3 + 24;
        v8 = *(ptr_u *)v7;
        v9 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v10 = (void *)sub_144d9c140(2, (uint64_t)v9 << 1);
        v11 = *(uint32_u *)v4;
        if (v11 != 0) {
            v12 = v3 + 16;
            v13 = *(uint32_u *)v12;
            v14 = *(uint32_u *)v6;
            v15 = v11 + v13;
            v16 = v8 + ((uint64_t)v13 << 1);
            if (__builtin_expect(!!(v15 > v14), 0)) {
                memcpy(v10, v16, (v14 - (uint64_t)v13) << 1);
                v17 = v10 + ((uint64_t)(*(uint32_u *)v6 - *(uint32_u *)v12) << 1);
                v16 = v8;
                v18 = (uint64_t)*(uint32_u *)(v3 + 20) << 1;
            } else {
                v17 = v10;
                v18 = (v15 - (uint64_t)v13) << 1;
            }
            memcpy(v17, v16, v18);
            *(uint32_u *)v12 = 0;
            v19 = *(uint32_u *)v4;
            *(uint32_u *)(v3 + 20) = v19 - (v19 >= v9 ? v9 : 0);
        }
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        *(ptr_u *)v7 = v10;
        *(uint32_u *)v6 = v9;
    } else {
        v10 = *(ptr_u *)(v3 + 24);
    }
    v20 = v3 + 20;
    *(uint16_u *)(v10 + ((uint64_t)*(uint32_u *)v20 << 1)) = a3;
    v21 = *(uint32_u *)v20;
    v22 = *(uint32_u *)v6;
    v23 = v21 + 1;
    *(uint32_u *)v20 = v21 + (uint64_t)-(v23 >= v22 ? v22 : 0) + 1;
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v2, (uint8_t)v23); return;
}

void sub_144ecf3a0(struct s_144ecf3a0_0 *a1, uint16_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    bool v7;

    v1 = a1->f0x3828_64 + (uint64_t)a2 * 20;
    v2 = *(uint64_u *)(a1->f0x428_64 + (uint64_t)*(uint16_u *)v1 * 2000 + 1976);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ~v2;
        v4 = a1->f0x3868_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 3) << 4) + 40;
        v5 = *(uint64_u *)v4;
        for (;;) {
            v6 = atomic_cas64(v4, v5, v5 & v3);
            v7 = v5 == v6;
            v5 = v7 ? v5 : v6;
            if (v7) break;
        }
    }
    return;
}
