#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413c9410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e440.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f090.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/network/network_1451c4110.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"

void sub_1413c9410(struct s_1401ee510_1 *a1)
{
    struct s_1413c9410_32 *v1;
    uint8_t v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1413c9410_32 *)sub_1413c9450(*(uint64_u *)&g_149dc5c30, a1);
    if (v1 != NULL) {
        v2 = v1->f0x24_8;
        if ((v2 & 0x10) == 0) {
            sub_1413c9460(v1); return;
        }
        v1->f0x24_8 = v2 | 2;
    }
    return;
}

uint64_t sub_1413c9450(void *a1, struct s_1401ee510_1 *a2)
{
    return sub_1401ee510(a1, a2);
}

void sub_1413c9460(struct s_1413c9460_0 *a1)
{
    if ((uint8_t)sub_140d8f6d0(a1->f0x8_32) == 0) {
        return;
    }
    if (a1->f0x1e8_8 != 1) {
        a1->f0x208_64 = a1->f0x58_64;
        if ((uint8_t)sub_1413c94d0((void *)a1 + 488, (void *)a1 + 112) == 0) {
            a1->f0x24_8 = a1->f0x24_8 | 8;
        }
        a1->f0x1e8_8 = 1;
        a1->f0x250_32 = a1->f0x8_32;
        sub_140c5e5f0(a1, 1); return;
    }
    a1->f0x24_8 = a1->f0x24_8 | 4;
    return;
}

int32_t sub_1413c94d0(struct s_1413c94d0_0 *a1, void *a2)
{
    struct s_1413c94d0_32 *v1, *v6;
    struct s_1413c94d0_33 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v7, v13, v14, v15;
    uint32_t v8, v10, v12, v16;
    struct s_1413c9710_3 *v9, *v11;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_4a[10];

    if (a1->f0x20_64 != 0) {
        sub_140133280(local_4a, 1, 1);
        v1 = (struct s_1413c94d0_32 *)sub_1451c4110(a2, 0);
        v2 = (struct s_1413c94d0_33 *)a1->f0x20_64;
        v3 = v2->f0x28_16;
        v4 = (void *)v2->f0x20_64;
        v5 = sub_140301080(v4, v3);
        v6 = (struct s_1413c94d0_32 *)sub_1451c4110(a2, 1);
        v7 = sub_140301090(v4, v3);
        *(uint64_u *)&local_4a[2] = v5;
        if (v1 == NULL || v5 == 0) {
            v8 = 0xffffffff;
            v9 = NULL;
        } else {
            sub_1413c9680(v1->f0x9c_32);
            v10 = v1->f0x9c_32;
            v9 = (struct s_1413c9710_3 *)sub_1413c9650(v10);
            v8 = (uint32_t)sub_1413c96d0(v10);
        }
        if (v6 == NULL || v7 == 0) {
            v11 = NULL;
        } else {
            sub_1413c9680(v6->f0x9c_32);
            v12 = v6->f0x9c_32;
            v11 = (struct s_1413c9710_3 *)sub_1413c9650(v12);
            v13 = sub_1413c96d0(v12);
            if (v11 != NULL && v8 > (uint32_t)v13) {
                v14 = *(uint64_u *)&local_4a[2];
                local_58 = (uint64_t)v9;
                local_68 = (uint64_t)v1;
                local_60 = v14;
                v15 = v7;
                v9 = v11;
                goto L_b10;
            }
        }
        if (v9 == NULL) {
            v16 = 0;
            sub_140133500(*(uint8_t *)local_4a, *(uint8_t *)&local_4a[1]);
            return v16;
        }
        v15 = *(uint64_u *)&local_4a[2];
        local_58 = (uint64_t)v11;
        local_60 = v7;
        local_68 = (uint64_t)v6;
        v6 = v1;
    L_b10:
        if ((uint8_t)sub_1413c9710(a1, v6, v15, v9, local_68, local_60, local_58) == 0) {
            v16 = 0;
            sub_140133500(*(uint8_t *)local_4a, *(uint8_t *)&local_4a[1]);
            return v16;
        }
        v16 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if (a1->f0x4c_32 == 0 || a1->f0x50_32 >= a1->f0x54_32) {
            sub_140133500(*(uint8_t *)local_4a, *(uint8_t *)&local_4a[1]);
            return v16;
        }
        a1->f0x58_8 = 1;
        sub_140133500(*(uint8_t *)local_4a, *(uint8_t *)&local_4a[1]);
        return v16;
    }
    return 0;
}

uint64_t sub_1413c9650(uint32_t a1)
{
    struct s_144f01450_0 *v1;

    v1 = (struct s_144f01450_0 *)sub_144f013e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144f01450(v1);
}

int8_t sub_1413c9680(uint32_t a1)
{
    struct s_1451dc3c0_0 *v1;
    struct s_1413c9680_32 *v2;
    struct s_1413c9680_33 *v3;

    v1 = (struct s_1451dc3c0_0 *)sub_145009180(a1);
    if (v1 != NULL) {
        v2 = (struct s_1413c9680_32 *)sub_1451dc3c0(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        if (v2 != NULL) {
            v3 = (struct s_1413c9680_33 *)v2->f0x1c0_64;
            if (v3 != NULL) {
                return (v3->f0x4_32 & 0xc0000) == 0x40000;
            }
        }
    }
    return 0;
}

int32_t sub_1413c96d0(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_144f3aef0(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_1450e52e0(v1 + 16, 64);
    return ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v2, 64);
}

int32_t sub_1413c9710(struct s_1413c9710_0 *a1, struct s_1413c9710_1 *a2, uint64_t a3, struct s_1413c9710_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v7, v8;
    struct s_1413c9710_32 *v3;
    uint64_t v4;
    uint128_t v5;
    bool v6;
    uint32_t local_44;

    v1 = (a3 != 0) & (a2 != NULL);
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 != 1) {
        return v2;
    }
    v3 = (struct s_1413c9710_32 *)a7;
    v4 = sub_14175f090(a2);
    ((void (*)(FD_ANYARGS))sub_1413c9860)(a2->f0x9c_32,   &v5);
    v6 = !(as_f32((uint32_t)v5) > *(float_u *)&g_14a951a38);
    if ((uint8_t)sub_1413c9680(a2->f0x9c_32) != 0) {
        *(uint128_u *)&a1->f0x4c_32 = *(uint128_u *)((void *)a4 + 4560);
        if (a1->f0x4c_32 != 0) {
            if (a1->f0x50_32 >= a1->f0x54_32) goto L_b3;
            goto L_b10;
        }
    }
    if (((uint8_t)v4 & v6) == 0) {
    L_b3:
        if (a5 == 0) {
            a1->f0x60_64 = a3;
            a1->f0x38_32 = a4->f0x1338_32;
            a1->f0x3c_32 = 0;
            v7 = 0;
        } else {
            a1->f0x60_64 = a6;
            if (v3 != NULL) {
                a1->f0x38_32 = v3->f0x1338_32;
                a1->f0x3c_32 = a4->f0x133c_32;
                v7 = v3->f0x125c_32;
            } else {
                a1->f0x38_32 = 0;
                a1->f0x3c_32 = a4->f0x133c_32;
                v7 = 0;
            }
        }
        a1->f0x44_32 = v7;
        return v2;
    }
L_b10:
    a1->f0x60_64 = a3;
    a1->f0x38_32 = a4->f0x1338_32;
    if (v3 == NULL) {
        v8 = 0;
    } else {
        v8 = v3->f0x133c_32;
    }
    a1->f0x3c_32 = v8;
    sub_1413c98a0(&local_44, a2->f0x9c_32);
    a1->f0x40_32 = local_44;
    return v2;
}

void sub_1413c9860(uint32_t a1)
{
    struct s_1451dc3c0_0 *v1;

    v1 = (struct s_1451dc3c0_0 *)sub_145009180(a1);
    if (v1 != NULL) {
        (void)(sub_1451dc3c0(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0);
    }
    return;
}

void sub_1413c98a0(void *a1, uint32_t a2)
{
    struct s_1413c98a0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1413c98a0_32 *)sub_144f013e0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x348_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}
