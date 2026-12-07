#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1423063d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141290630.h"
#include "americas/src/sub_story/game/network/network_1414e71b0.h"
#include "americas/src/sub_story/game/network/network_144037ae0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b060.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b130.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b1c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b260.h"
#include "americas/src/sub_story/game/network/network_145ea9ce0.h"
#include "americas/src/sub_story/game/network/network_145ea9d90.h"

uint64_t sub_1423063d0(uint32_t a1)
{
    struct s_1423063d0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_147455f40;
    if (a1 != 1) {
        v2 = a1;
    } else {
        sub_142306430(((fn_t)v1->f0x10_64)(&g_147455f40));
        v1 = *(ptr_u *)&g_147455f40;
        *(uint64_u *)&g_149e24da8 = 0;
        v2 = 1;
    }
    return sub_144039090(((fn_t)v1->f0x18_64)(&g_147455f40), v2);
}

void sub_142306430(struct s_142306430_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v8;
    void *v4, *v5, *v7, *v9, *v12, *v14;
    struct s_145ea9ce0_1 *v6;
    struct s_142306430_32 *v10, *v11;
    struct s_14574b130_1 *v13;

    if (a1->f0x82b10_8 != 1) {
        return;
    }
    if (a1->f0x8_64 != -1) {
        v1 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
        if (v1 == 1) {
            v2 = sub_144de8620();
            v3 = atomic_cas64((uint64_t)&a1->f0x8_64, v2, 0xffffffffffffffff);
            VCALL(a1, 8)(a1);
        }
    }
    v4 = (void *)a1 + 0x6410;
    v5 = (void *)a1 + 0x82410;
    while (a1->f0x63e8_64 != 0) {
        v6 = (struct s_145ea9ce0_1 *)a1->f0x63d8_64;
        if (v6 != NULL) {
            sub_145ea9ce0((void *)a1 + 0x63d8, v6);
        }
        if ((((uint64_t)v5 <= (uint64_t)v6) | ((uint64_t)v4 > (uint64_t)v6)) != 0) {
            sub_140093420(a1->f0x6408_64, v6);
        } else {
            sub_145ea9d90(v4, v6);
        }
    }
    if (a1->f0x82438_8 == 1) {
        a1->f0x6408_64 = 0;
        a1->f0x82438_8 = 0;
    }
    v7 = (void *)a1 + 6728;
    sub_140c75480(v7);
    if (a1->f0x63d0_8 == 1) {
        v8 = a1->f0x1a78_64;
        v9 = (void *)a1 + 6768;
        while (v8 != 0) {
            v10 = (struct s_142306430_32 *)a1->f0x1a68_64;
            if (v10 != NULL) {
                a1->f0x1a68_64 = v10->f0x8_64;
                v10->f0x8_64 = 0;
                v11 = (struct s_142306430_32 *)a1->f0x1a68_64;
                *(uint64_u *)(v11 == NULL ? (uint64_t)v9 : (uint64_t)v11 + 16) = 0;
                a1->f0x1a78_64 = v8 - 1;
            }
            sub_1412908b0(v7, v10);
            v8 = a1->f0x1a78_64;
        }
        a1->f0x1a60_64 = 0;
        a1->f0x63d0_8 = 0;
    }
    sub_144e9b630(v7);
    v12 = (void *)a1 + 3000;
    sub_140c75480(v12);
    if (a1->f0x1a40_8 == 1) {
        while (a1->f0xbe8_64 != 0) {
            v13 = (struct s_14574b130_1 *)a1->f0xbd8_64;
            if (v13 != NULL) {
                sub_14574b130((void *)a1 + 3032, v13);
            }
            sub_14574b060(v12, v13);
        }
        a1->f0xbd0_64 = 0;
        a1->f0x1a40_8 = 0;
    }
    sub_144e9b630(v12);
    v14 = (void *)a1 + 40;
    sub_140c75480(v14);
    if (a1->f0xbb0_8 == 1) {
        sub_142306650(v14);
        a1->f0x40_64 = 0;
        a1->f0xbb0_8 = 0;
    }
    sub_144e9b630(v14);
    a1->f0x82b10_8 = 0;
    return;
}

void sub_142306650(struct s_142306650_0 *a1)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v9;
    struct s_142306650_32 *v7, *v8;

    v1 = a1->f0x30_64;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 40;
    v3 = (void *)a1 + 56;
    v4 = (void *)a1 + 568;
    v5 = (void *)a1 + 608;
    v6 = (void *)a1 + 2912;
    do {
        v7 = (struct s_142306650_32 *)a1->f0x20_64;
        if (v7 != NULL) {
            a1->f0x20_64 = v7->f0x8_64;
            v7->f0x8_64 = 0;
            v8 = (struct s_142306650_32 *)a1->f0x20_64;
            *(uint64_u *)(v8 == NULL ? (uint64_t)v2 : (uint64_t)v8 + 16) = 0;
            a1->f0x30_64 = v1 - 1;
        }
        v9 = (void *)v7->f0x0_64;
        VCALL(v9, 6)(v9);
        VCALL(v9, 4)(v9, 0);
        if ((((uint64_t)v4 <= (uint64_t)v9) | ((uint64_t)v3 > (uint64_t)v9)) != 0) {
            if ((uint64_t)v5 > (uint64_t)v9 || (uint64_t)v6 <= (uint64_t)v9) {
                sub_140093420(a1->f0x18_64, v7);
            } else {
                sub_14574b260(v5, v9);
            }
        } else {
            sub_14574b1c0(v3, v9);
        }
        v1 = a1->f0x30_64;
    } while (v1 != 0);
    return;
}
