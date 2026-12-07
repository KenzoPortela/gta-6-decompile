#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144eb7730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/camera/camera_1400be6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401885c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/network/network_140dab790.h"
#include "americas/src/sub_story/game/network/network_141213000.h"
#include "americas/src/sub_story/game/network/network_144978ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

uint64_t class_1465e5e40::vf6(uint64_t a2, struct s_140006c10_32 *a3, uint32_t a4)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 5360;
    sub_14505e8a0(v1, ((struct class_146696f80 *)(this->f0x880_64)));
    this->f0x970_64 = (uint64_t)v1;
    if ((int32_t)a3->f0xc_32 >= 1) {
        sub_144eb77b0(((struct s_14001ae10_0 *)(((char *)((void *)this)) + 2240)), a4);
    }
    sub_144eb7790(this);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144eb77a0)(this)));
}

void sub_144eb7790(struct class_1465e5e40 *a1)
{
    a1->f0x880_64 = 0;
    return;
}

void sub_144eb77a0(struct class_1465e5e40 *a1)
{
    a1->f0x888_64 = 0;
    return;
}

void sub_144eb77b0(struct s_144eb77b0_0 *a1, uint32_t a2)
{
    struct s_144eb77b0_32 *v1;
    struct s_144eb77b0_33 *v2;
    uint128_t local_38;

    v1 = (struct s_144eb77b0_32 *)a1->f0x80_64;
    v2 = (struct s_144eb77b0_33 *)v1->f0x10_64;
    if ((uint8_t)sub_144eb7830(v2) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
        local_38 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_144978ef0(v2->f0xc_32, ((void *)(v2->f0x10_64)), &local_38);
        v1 = (struct s_144eb77b0_32 *)a1->f0x80_64;
    }
    *(uint64_u *)(a1->f0x88_64 + 32) = 0;
    sub_144eb7840(v1); return;
}

int8_t sub_144eb7830(struct s_144eb7830_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (int32_t)a1->f0xc_32 > 0;
}

void sub_144eb7840(struct s_144eb7840_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8;
    void *v2;
    uint64_t v6, v9;
    struct s_144eb7840_32 *v7;

    v1 = a1->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x30_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = ((struct s_144eb7840_32 *)(((char *)(v2)) + (v6 + 16)));
        do {
            sub_144eb7980(((struct s_144eb7980_0 *)(v7->f0x8_64)));
            if (v4 == v3) {
                v8 = v3;
                goto continue_b8;
            }
            v8 = v4 + 1;
            for (;;) {
                if (v8 >= v3) {
                    if (__builtin_expect(!!(v8 == v3), 1)) {
                        v8 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
                v8 = v8 + 1;
            }
        continue_b8:
            v9 = ((v8 & 0xf) << 4) + ((uint64_t)(v8 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_144eb7840_32 *)(v9 + 16);
            v4 = v8;
        } while (v9 != (uint64_t)(a1->f0x20_32 & 0xfffffff) * 272 + a1->f0x30_64);
    }
    a1->f0x10_64 = 0;
    a1->f0x17c_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 648) = 0;
    a1->f0x298_64 = 0;
    return;
}

void sub_144eb7980(struct s_144eb7980_0 *a1)
{
    void *v1;

    sub_144eb7af0(((struct s_144eb7af0_0 *)(a1)));
    sub_144eb7a30(a1->f0x4_32, ((struct s_140001550_33 *)(a1->f0x10_64)));
    sub_144eb7aa0(a1->f0x9c4_32, ((struct s_140003730_35 *)(a1->f0x9c8_64)));
    sub_1450626e0(((char *)((void *)a1)) + 2992);
    v1 = (void *)a1->f0xbd0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint64_u *)v1 = 6;
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee3b0)), ((uint64_t)(v1))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v1)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee3b0)), v1);
        }
        a1->f0xbd0_64 = 0;
    }
    a1->f0xbe7_32 = 0;
    a1->f0xbe4_32 = 0;
    return;
}

void sub_144eb7a30(uint32_t a1, struct s_144eb7a70_0 *a2)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 304;
        do {
            sub_144eb7a70(a2);
            a2 = ((struct s_140001550_33 *)(((char *)((void *)a2)) + 304));
            v1 = v1 - 304;
        } while (v1 != 0);
    }
    return;
}

void sub_144eb7a70(struct s_144eb7a70_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
        v3 = 0;
        do {
            *(uint32_u *)(((char *)((void *)a1)) + v3 + 32) = 0;
            v3 = v3 + 72;
        } while (v2 != v3);
    }
    return;
}

void sub_144eb7aa0(uint32_t a1, struct s_144eb7ae0_0 *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 4) + (v1 << 6);
        do {
            sub_144eb7ae0(a2);
            a2 = ((struct s_140003730_35 *)(((char *)((void *)a2)) + 80));
            v2 = v2 - 80;
        } while (v2 != 0);
    }
    return;
}

void sub_144eb7ae0(struct s_144eb7ae0_0 *a1)
{
    a1->f0x18_32 = 0;
    return;
}

void sub_144eb7af0(struct s_144eb7af0_0 *a1)
{
    struct s_144eb7af0_32 *v1;
    uint64_t v2, v3;
    uint8_t local_24[4];

    if (__builtin_expect(!!(a1->f0xbe9_8 != 1), 1)) {
        return;
    }
    sub_141213130(local_24);
    if (a1->f0xbe6_16 == 0) {
        return;
    }
    v1 = (struct s_144eb7af0_32 *)a1->f0xbd8_64;
    v2 = a1->f0xbe4_16;
    do {
        v3 = v2 << 3;
        if ((uint8_t)sub_140188880(((void *)(*(uint64_u *)(*(uint64_u *)(v1->f0x180_64 + v3) + 8)))) != 0) {
            sub_1400266a0(((void *)(*(uint64_u *)(*(uint64_u *)(v1->f0x180_64 + v3) + 8))));
        }
        v2 = v2 + 1;
    } while (v2 < a1->f0xbe6_16 + (uint64_t)a1->f0xbe4_16);
    return;
}
