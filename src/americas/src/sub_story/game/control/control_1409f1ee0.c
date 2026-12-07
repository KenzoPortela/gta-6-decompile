#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409f1ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/control/control_1409f21f0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/task/ai_14236d550.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457efeb0.h"

void sub_1409f1ee0(void)
{
    struct s_1409f1f30_1 *v1;
    struct s_1409f2130_1 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_1409f2130_1 *)sub_1450718b0(v1, 1);
        if (v2 != NULL) {
            sub_1409f1ff0(v2, v1);
            sub_1409f1f30(v2, v1); return;
        }
    }
    return;
}

void sub_1409f1f30(struct s_1409f21f0_1 *a1, struct s_1409f1f30_1 *a2)
{
    struct s_1409f1f30_32 *v1;
    struct s_1409f1f30_33 *v2;
    void *v3, *v6, *v11, *v13;
    uint32_t v4, v7, v12, v14;
    struct s_1409f1f30_34 *v5;
    uint64_t v8;
    uint8_t v9, v10;
    uint8_t local_40[16];
    uint8_t local_30[16];

    sub_1409f21f0(local_30, a1, 0xaf56198b);
    sub_1409f21f0(local_40, a1, 0xed408d3c);
    v1 = *(ptr_u *)&local_30[8];
    v2 = *(ptr_u *)&local_40[8];
    if (v1 == NULL) {
        if (v2 == NULL) {
            return;
        }
        v3 = *(ptr_u *)local_40;
    } else {
        if (v2 == NULL) {
            v3 = *(ptr_u *)local_30;
            v4 = atomic_add32((uint64_t)v3, 0xffffffff);
            return;
        }
        v5 = (struct s_1409f1f30_34 *)a2->f0x20_64;
        if (v5 == NULL) {
            v6 = *(ptr_u *)local_40;
            v7 = atomic_add32((uint64_t)v6, 0xffffffff);
        } else {
            v8 = v5->f0x60_64;
            if (v8 == 0x6b13b6b43f959856) {
                v9 = 0;
                v10 = 1;
            } else {
                if (v8 != 0xfbf1dae41545b75d) {
                    v11 = *(ptr_u *)local_40;
                    v12 = atomic_add32((uint64_t)v11, 0xffffffff);
                    v3 = *(ptr_u *)local_30;
                    v4 = atomic_add32((uint64_t)v3, 0xffffffff);
                    return;
                }
                v9 = 1;
                v10 = 0;
            }
            v1->f0x18_8 = v9;
            v2->f0x18_8 = v10;
            v13 = *(ptr_u *)local_40;
            v14 = atomic_add32((uint64_t)v13, 0xffffffff);
        }
        v3 = *(ptr_u *)local_30;
    }
    v4 = atomic_add32((uint64_t)v3, 0xffffffff);
    return;
}

void sub_1409f1ff0(struct s_1409f2130_1 *a1, struct s_1409f1ff0_1 *a2)
{
    struct s_1409f1ff0_32 *v1;
    struct s_1409f1ff0_33 *v2;
    void *v3, *v9;
    uint32_t v4, v5, v10;
    struct s_1409f1ff0_34 *v6;
    int32_t v7;
    struct s_1409f2100_0 *v8;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[16];
    uint8_t local_40[16];

    sub_1409f21f0(local_40, a1, 0xca898b4f);
    v1 = *(ptr_u *)&local_40[8];
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1409f1ff0_33 *)sub_144f68b80(a2->f0x9c_32);
    if (v2 == NULL) {
        v3 = *(ptr_u *)local_40;
        v4 = atomic_add32((uint64_t)v3, 0xffffffff);
        return;
    }
    sub_140019da0(v2->f0xcc00_32, &local_54);
    v5 = *(uint32_u *)sub_140081740(v2, local_54);
    v6 = (struct s_1409f1ff0_34 *)sub_1452fb8a0(v5, 0);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if (v6->f0xacc0_f32 > 0.0f) {
            sub_14236d550(&local_58, a2);
            sub_1457eff40(v1, local_58);
            v1->f0x18_8 = 1;
            v3 = *(ptr_u *)local_40;
            v4 = atomic_add32((uint64_t)v3, 0xffffffff);
            return;
        }
    }
    v1->f0x18_8 = 0;
    if ((uint8_t)sub_1454387e0(v2) != 0) {
        v7 = v2->f0x5f2c_32;
    } else {
        v7 = 0;
    }
    sub_1409f2130(local_50, a1);
    v8 = *(ptr_u *)&local_50[8];
    if (v8 == NULL) {
        v3 = *(ptr_u *)local_40;
        v4 = atomic_add32((uint64_t)v3, 0xffffffff);
        return;
    }
    if (__builtin_expect(!!(v7 > 0), 0)) {
        sub_1409f2110(v8, (uint32_t)(v7 - 1));
    } else {
        sub_1409f2100(v8);
    }
    v9 = *(ptr_u *)local_50;
    v10 = atomic_add32((uint64_t)v9, 0xffffffff);
    v3 = *(ptr_u *)local_40;
    v4 = atomic_add32((uint64_t)v3, 0xffffffff);
    return;
}

void sub_1409f2100(struct s_1409f2100_0 *a1)
{
    a1->f0x24_32 = 0xffffffff;
    return;
}

void sub_1409f2110(struct s_1409f2110_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(*(uint32_u *)(a1->f0x8_64 + 40) <= (uint32_t)a2), 0)) {
        a2 = 0xffffffff;
    }
    a1->f0x24_32 = a2;
    return;
}

void sub_1409f2130(struct s_1409f2130_0 *a1, struct s_1409f2130_1 *a2)
{
    void *v1, *v4, *v6;
    uint8_t v2;
    uint16_t v3;
    uint32_t v5, v7;
    uint8_t local_38[3];
    uint8_t local_34[4];
    uint8_t local_30[16];

    v1 = (void *)a2 + 704;
    sub_140d1b0b0(v1, local_38, 0x310d731b);
    v2 = *(uint8_t *)&local_38[2];
    if (v2 == 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v3 = *(uint16_u *)local_38;
    if (v3 == 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    *(uint16_u *)local_34 = v3;
    *(uint8_t *)&local_34[2] = v2;
    *(uint8_t *)&local_34[3] = 0;
    sub_140d1b010(v1, local_30, local_34);
    v4 = *(ptr_u *)&local_30[8];
    if (v4 == NULL) {
        *(uint128_u *)a1 = 0;
        return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x9451c547)   == 0), 0)) {
        *(uint128_u *)a1 = 0;
    } else {
        a1->f0x0_64 = (uint64_t)&a2->f0x2e8_32;
        a1->f0x8_64 = (uint64_t)v4;
        v5 = atomic_add32((uint64_t)&a2->f0x2e8_32, 1);
    }
    v6 = *(ptr_u *)local_30;
    v7 = atomic_add32((uint64_t)v6, 0xffffffff);
    return;
}
