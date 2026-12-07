#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140ae92a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/task/ai_1405e1120.h"
#include "americas/src/sub_story/game/control/control_14060e890.h"
#include "americas/src/sub_story/game/system/system_140c9b5b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140fb0b80.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfbff0.h"
#include "americas/src/sub_story/game/physics/physics_14211a730.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/physics/physics_1451ee8c0.h"
#include "americas/src/sub_story/game/system/system_1454f1380.h"
#include "americas/src/sub_story/game/system/system_1454f6c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d470.h"
#include "americas/src/sub_story/game/physics/physics_1455a0070.h"

void sub_140ae92a0(struct s_140ae92a0_0 *a1)
{
    void *v1;
    uint8_t local_30[32];

    sub_140ae92f0(local_30, sub_144e98af0(a1->f0x8_64));
    v1 = (void *)a1 + 968;
    *(v256_u *)v1 = *(v256_u *)local_30;
    sub_140ae9350(v1, *(uint32_u *)&g_14abbef4c);
    return;
}

struct s_140ae92f0_0 *sub_140ae92f0(struct s_140ae92f0_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x18_32 = 0;
    *(uint128_u *)&a1->f0x8_64 = 0;
    if (a2 != NULL) {
        v1 = VCALL(a2, 54)(a2);
        a1->f0x8_64 = v1;
        if (v1 != 0) {
            v2 = (void *)a1->f0x0_64;
            a1->f0x10_64 = VCALL(v2, 59)(v2);
            a1->f0x18_32 = *(uint32_u *)(a1->f0x8_64 + 144);
        }
    }
    return a1;
}

__regs_t sub_140ae9350(struct s_140ae9350_0 *a1, uint128_t a2)
{
    uint64_t v1;
    uint128_t v2;
    struct s_140ae9350_32 *v3;

    v1 = ((int8_t (*)(FD_ANYARGS))sub_140ae93b0)(a1,   &v2);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    sub_140ae9450(a1->f0x10_64, a1->f0x0_64, a2, *(uint32_u *)&g_149dd7208);
    v3 = (struct s_140ae9350_32 *)a1->f0x0_64;
    return __tailcall(sub_140ae93e0(v3->f0x1c_8, v3->f0x20_64, *(uint32_u *)&g_14a95de90));
}

int8_t sub_140ae93b0(struct s_140ae93b0_0 *a1)
{
    struct s_140ae93b0_32 *v1;

    if ((uint8_t)sub_140ae9400(a1) != 0) {
        v1 = (struct s_140ae93b0_32 *)a1->f0x0_64;
        if (v1->f0x156_8 == 1) {
            return v1->f0x20_64 != 0;
        }
    }
    return 0;
}

void sub_140ae93e0(uint8_t a1, struct s_140ae93e0_1 *a2, float a3)
{
    if (__builtin_expect(!!((a1 & 8) == 0 && a2 != NULL), 1)) {
        a2->f0x2d8_32 = as_u32(a3);
        a2->f0x2dc_32 = as_u32(a3);
    }
    return;
}

int8_t sub_140ae9400(struct s_140ae9400_0 *a1)
{
    uint64_t v1, v3, v5;
    void *v2, *v4;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        if (v1 == VCALL(v2, 54)(v2)) {
            v3 = a1->f0x10_64;
            if (v3 != 0) {
                v4 = (void *)a1->f0x0_64;
                v5 = VCALL(v4, 59)(v4);
                return v3 == v5;
            }
        }
    }
    return 0;
}

void sub_140ae9450(struct s_140ae9450_0 *a1, struct s_140ae9450_1 *a2, uint128_t a3, uint32_t a4)
{
    uint32_t v1, v12;
    void *v2;
    uint64_t v3, v4, v5, v11, v13, v14;
    uint8_t v6;
    struct s_140ae9450_32 *v7;
    struct s_140ae9450_1 *v8;
    struct s_140004b40_0 *v9;
    bool v10;
    uint64_t local_48;
    uint64_t local_40;

    sub_144daa2b0(&local_48);
    sub_140c9b5b0(a1);
    a1->f0x10_f64 = (double)as_f32((uint32_t)a3) + a1->f0x10_f64;
    a1->f0x360_32 = 0;
    a1->f0x370_32 = a3;
    a1->f0x374_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 888) = 0;
    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x38_64;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            v5 = (uint64_t)v2 + v4 + 1;
            v6 = *(uint8_t *)v5;
            *(uint8_t *)v5 = (v6 & 0xef) | (((~v6 & 3) == 0) << 4);
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    sub_1455a0070(a1);
    v7 = (struct s_140ae9450_32 *)a2->f0x20_64;
    if ((v7->f0x26e_8 & 2) != 0) {
        if ((a2->f0x1c_8 & 8) == 0) {
            v8 = a2;
        } else {
            v8 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x38_64 + 168) + 128);
        }
        v9 = (struct s_140004b40_0 *)VCALL(v8, 133)(v8);
        v10 = v9 == NULL;
        if (!v10) {
            sub_140004b40(v9);
        }
        if ((v7->f0x560_8 & 2) != 0) {
            sub_1405e1120(v7);
            v7->f0x560_8 = v7->f0x560_8 & 0xfd;
        }
        sub_1451ee8c0(v7, __noarg, __noarg, __noarg);
        if (!v10) {
            sub_144d9dab0(v9);
        }
    }
    sub_14211a730(a1);
    sub_141bfbff0(a1, 0);
    a1->f0x570_8 = 0;
    a1->f0x588_64 = 0;
    if ((uint8_t)sub_14060e890(a1, a2) != 0) {
        sub_1454f1380(a1, (void *)a1 + 1352, a4);
    }
    v11 = sub_140fb0b80(a1, a2, 0xffffffff);
    v12 = a1->f0x368_32 + 1;
    a1->f0x368_32 = v12;
    if (__builtin_expect(!!(((v12 != a4) | (uint8_t)v11) == 0), 1)) {
        ((void (*)(FD_ANYARGS))sub_1447fba30)(a1, a2->f0x20_64, (void *)a1 + 1392,   &v13);
        if ((uint8_t)v13 == 0) {
            sub_14551d470(a1, a2);
            sub_1454f6c10(a1, a2->f0x20_64);
            goto L_140ae962a;
        }
    }
    sub_1447e7880(a1, a2, 0xffffffff);
    a1->f0x368_32 = a4;
L_140ae962a:
    sub_14060e890(a1, a2);
    QueryPerformanceCounter(&local_40);
    v14 = a1->f0x0_64 + 28;
    *(float_u *)v14 = f32_fma((float)(int64_t)(local_40 - local_48), *(float_u *)&g_149e4f5c4, *(float_u *)v14);
    return;
}
