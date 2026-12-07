#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588bf50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/script/script_1400c6d90.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/scene/scene_14132c240.h"
#include "americas/src/sub_story/game/audio/audio_1414dc920.h"
#include "americas/src/sub_story/game/renderer/renderer_1414dd630.h"
#include "americas/src/sub_story/game/frontend/frontend_141b976b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

void sub_14588bf50(struct s_14588bf50_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v14, v18;
    struct s_14588bf50_32 *v3;
    uint32_t v4, v7, v8, v11, v15, v21;
    struct s_14588bf50_34 *v5;
    struct s_14588bf50_33 *v6;
    struct s_14588bf50_35 *v9;
    bool v10;
    int8_t v12;
    struct s_145353900_0 *v13;
    void *v16, *v17, *v19, *v22;
    struct s_14588bf50_36 *v20;
    uint32_t local_4c;
    uint8_t local_48[13];

    v1 = a2;
    v2 = v1 << 3;
    v3 = *(ptr_u *)(a1->f0x38_64 + v2);
    v4 = v3->f0x10_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)&g_14abbe2e8;
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_14588bf50_34 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    v9 = (struct s_14588bf50_35 *)sub_141b976b0(v3, &local_4c);
    v10 = v9 == NULL;
    if (__builtin_expect(!!(!v10), 0)) {
        if (v9->f0x4c_8 == 1) {
            sub_14509ce30(v5, 0, 0, 0);
        }
        v11 = v9->f0x50_32;
        if (__builtin_expect(!!(v5 == NULL || (v11 & 0x100) == 0), 1)) {
            v12 = v11;
        } else {
            v13 = (struct s_145353900_0 *)sub_140adfb80(v5->f0x9c_32);
            if (v13 == NULL) {
                v12 = v11;
            } else {
                sub_145353900(v13, 42);
                v12 = v9->f0x50_32;
            }
        }
        if (v12 < 0) {
            sub_1414dd630(a1, v3->f0x0_64, v3->f0x8_16, v9, local_4c, 0, 0);
        }
    }
    if (v3->f0x19_8 == 0) {
        if (a1->f0x40_32 > a1->f0x44_32) {
            if (__builtin_expect(!!(v10), 0)) {
                v14 = 0;
            } else {
                v14 = (__clobbered_r9 & 0xffffffffffffff00) | ((v9->f0x50_8 & 0x20) >> 5);
            }
            sub_14588c180(local_48, v3->f0x0_64, v5, v14);
            v16 = (void *)a1->f0x48_64;
            v15 = a1->f0x44_32;
            a1->f0x44_32 = v15 + 1;
            if (v16 != NULL) {
                v17 = v16 + ((uint64_t)v15 << 4);
                *(uint64_u *)v17 = *(uint64_u *)local_48;
                *(uint32_u *)(v17 + 8) = *(uint32_u *)&local_48[8];
                *(uint8_t *)(v17 + 12) = *(uint8_t *)&local_48[12];
            }
        }
    }
    if (v5 == NULL) {
        v18 = 2;
    } else {
        v19 = (void *)sub_144e3bfa0(v5);
        if (sub_144e8f430(v19, *(uint32_u *)&g_14aae383c) != 0) {
            v18 = 5;
        } else {
            v18 = 2;
        }
    }
    sub_141215fe0(v5, v18);
    v20 = *(ptr_u *)&g_14875e8d0;
    sub_14551cc70(v20, v3);
    if (v20->f0x18_64 != 0) {
        sub_140189080(v20, v3);
    }
    v21 = a1->f0x34_32 - 1;
    if (v21 != a2) {
        v22 = (void *)a1->f0x38_64;
        *(uint64_u *)(v22 + v2) = *(uint64_u *)(v22 + ((uint64_t)v21 << 3));
        v1 = a1->f0x34_32 - 1;
    }
    a1->f0x34_32 = v1;
    return;
}

struct s_14588c180_0 *sub_14588c180(struct s_14588c180_0 *a1, struct s_14588c180_1 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v3;
    struct s_14588c180_32 *v2;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = 0x1ffff;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x8_32 = v1;
    a1->f0xc_8 = a4;
    a2->f0x72_8 = a2->f0x72_8 | 4;
    return a1;
}
