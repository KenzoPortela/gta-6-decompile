#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424b6530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"

struct s_1424b6530_0 *sub_1424b6530(struct s_1424b6530_0 *a1, uint32_t a2, struct s_1450caf90_0 *a3, uint32_t a4)
{
    a1->f0x0_64 = (uint64_t)a3;
    sub_1450caf90(a3, a1);
    a1->f0x8_32 = a2;
    a1->f0xc_32 = a4;
    sub_14540ab70((void *)a1 + 16);
    sub_1424b6570(a1);
    return a1;
}

void sub_1424b6570(struct s_1424b6570_0 *a1)
{
    struct s_1424b6570_32 *v1;
    struct s_1424b6570_33 *v2;
    uint32_t v3;
    struct s_140ee5f40_0 *v4;
    uint64_t v5;
    uint8_t local_28[4];
    uint8_t local_24[4];

    v1 = (struct s_1424b6570_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1424b6570_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x8_32;
    if ((uint8_t)sub_140ee5f40(v2->f0x2128_64, v3) == 0) {
        v4 = (struct s_140ee5f40_0 *)v2->f0x2130_64;
        if ((uint8_t)sub_140ee5f40(v4, v3) == 0) goto L_b7;
        sub_1431fd1b0(v4, local_28, v3);
        v5 = (uint64_t)local_28;
    } else {
        sub_1431fd110((void *)v2 + 8144, local_24, v3);
        v5 = (uint64_t)local_24;
    }
    sub_140426f90((void *)a1 + 16, v5);
    sub_144ea5460(v5);
L_b7:
    if ((uint8_t)sub_144ddb170(a1->f0x10_16) != 0) {
        sub_145297970((void *)a1 + 16, 7);
    }
    return;
}

void sub_1424b6640(void *a1)
{
    struct s_1450cb0e0_0 *v1;

    sub_144ea5460(a1 + 16);
    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, a1);
    }
    *(uint64_u *)a1 = 0;
    return;
}

int32_t sub_1424b6670(uint32_t a1, struct s_1450caf90_0 *a2)
{
    uint64_t v1, v2, v5, v7;
    uint16_t v3;
    struct s_1424b6530_0 *v4;
    void *v6, *v8;

    v1 = sub_1424b6770(a1, a2);
    v2 = sub_1424b67b0((uint32_t)v1);
    if ((uint32_t)v2 == -1) {
        v3 = *(uint16_u *)&g_147612d50;
        v4 = (struct s_1424b6530_0 *)sub_144f97130(24);
        if (v4 == NULL) {
            v5 = v3;
        } else {
            sub_1424b6530(v4, a1, a2, (uint32_t)sub_1424b67f0());
            v5 = *(uint16_u *)&g_147612d50;
        }
        v6 = *(ptr_u *)&g_147612d48;
        if ((uint16_t)v5 != *(uint16_u *)&g_147612d58) {
            v7 = v5;
            v8 = v6;
        } else {
            v8 = (void *)sub_144d9c140(8, ((uint64_t)(uint16_t)v5 << 3) + 128);
            memcpy(v8, v6, (uint32_t)(uint16_t)v5 << 3);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            v7 = *(uint16_u *)&g_147612d50;
            *(uint16_u *)&g_147612d58 = (uint16_t)v5 + 16;
            *(ptr_u *)&g_147612d48 = v8;
        }
        *(uint16_u *)&g_147612d50 = v7 + 1;
        *(ptr_u *)(v8 + ((uint64_t)(uint16_t)v7 << 3)) = v4;
        v2 = v3;
    } else {
        v8 = *(ptr_u *)&g_147612d48;
    }
    return *(uint32_u *)(*(uint64_u *)(v8 + ((uint64_t)(uint32_t)v2 << 3)) + 12);
}

int32_t sub_1424b6770(uint32_t a1, void *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_1424b6770_32 *v4;

    v1 = *(uint16_u *)&g_147612d50;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_147612d48;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4->f0x8_32 == a1 && v4->f0x0_64 == (uint64_t)a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
    }
    return v4->f0xc_32;
}

int32_t sub_1424b67b0(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_147612d50;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_147612d48;
    v3 = 0;
    while (*(uint32_u *)(*(uint64_u *)(v2 + (v3 << 3)) + 12) != a1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
    }
    return v3;
}

int32_t sub_1424b67f0(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v8, v9;
    int32_t v4, v5, v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_147612d50;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_147612d48;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(*(uint64_u *)(v2 + (v3 << 3)) + 12);
        v6 = v5 > v4 ? v5 : v4;
        v3 = v3 + 1;
        v4 = v6;
    } while (v1 != v3);
    v7 = v6 + 1;
    v8 = 0;
    for (;;) {
        v9 = 0;
        for (;;) {
            if ((uint32_t)v8 == *(uint32_u *)(*(uint64_u *)(v2 + (v9 << 3)) + 12)) break;
            v9 = v9 + 1;
            if (v1 == v9) {
                return v8;
            }
        }
        if ((uint32_t)v8 != v7) {
            v8 = (uint32_t)(v8 + 1);
        } else {
            break;
        }
    }
    return (uint64_t)v7;
}

uint64_t sub_1424b6850(uint32_t a1)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4;

    v1 = sub_1424b67b0(a1);
    if ((uint32_t)v1 != -1) {
        v2 = *(uint64_u *)&g_147612d48;
        v3 = *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v1 << 3));
        if (v3 != NULL) {
            sub_1424b6640(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24);
            v2 = *(uint64_u *)&g_147612d48;
        }
        v4 = *(uint32_u *)&g_147612d50 - 1;
        *(uint16_u *)&g_147612d50 = v4;
        *(uint64_u *)(v2 + ((uint64_t)((uint32_t)v1 & 0xffff) << 3)) = *(uint64_u *)(v2 + ((uint64_t)(v4 & 0xffff) << 3));
        v1 = v2;
    }
    return v1;
}
