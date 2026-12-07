#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14301ce30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_14042b530.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_140603590.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/camera/camera_140f0b7e0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/task/ai_14179e880.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/audio/audio_141dd72b0.h"
#include "americas/src/sub_story/game/scene/scene_141dd7480.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/scene/scene_14213b5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142391740.h"
#include "americas/src/sub_story/game/peds/peds_1427c54d0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_143013bf0.h"
#include "americas/src/sub_story/game/peds/peds_143018f50.h"
#include "americas/src/sub_story/game/peds/peds_14301e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eae50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eae70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eae90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eaeb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eaed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eaef0.h"
#include "americas/src/sub_story/game/system/system_1432eaf10.h"
#include "americas/src/sub_story/game/camera/camera_143866210.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/task/ai_1440b3160.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/script/script_144fc0db0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145000130.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299800.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/physics/physics_1453f62a0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145750f80.h"
#include "americas/src/sub_story/game/renderer/renderer_145834d60.h"
#include "americas/src/sub_story/game/task/ai_145925440.h"

__regs_t sub_14301ce30(struct s_14301ce30_0 *a1)
{
    struct s_14301ce30_32 *rax;
    uint32_t v1, v3, v4;
    uint64_t v2;
    void *v5, *v6;
    uint128_t v7, v8;
    uint8_t local_70[40];

    if ((a1->f0x28_8 & 0x10) == 0) {
        return __regs(  (uint64_t)rax,   0xbf800000);
    }
    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return __regs(  (uint64_t)rax,   0xbf800000);
    }
    rax = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   0xbf800000);
    }
    v3 = *(uint32_u *)(rax->f0x28_64 + (v2 << 2));
    if (((v3 >> 17) & 0x3ff) != v1 >> 22) {
        return __regs(  (uint64_t)rax,   0xbf800000);
    }
    v4 = rax->f0x30_32;
    if ((v3 & v4) != v4) {
        return __regs(  (uint64_t)rax,   0xbf800000);
    }
    v5 = (void *)rax->f0x0_64;
    if (v5 == NULL) {
        return __regs(  (uint64_t)rax,   0xbf800000);
    }
    v6 = ((char *)(v5)) + (uint32_t)v2 * rax->f0x8_32;
    if (*(uint8_t *)(((char *)(v6)) + 48) != 2) {
        return __regs(  (uint64_t)rax,   0xbf800000);
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_70))->ctor_8();
    rax = (struct s_14301ce30_32 *)sub_144e681a0(*(uint32_u *)(((char *)(v6)) + 156), ((struct s_144e68240_1 *)(local_70)));
    if ((uint8_t)(uint64_t)rax == 0) {
        v7 = 0xbf800000;
    } else {
        ((void (*)(FD_ANYARGS))sub_14301cf30)(*(uint64_u *)&local_70[32],   &v7);
        rax = (struct s_14301ce30_32 *)((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_14301cf40)(a1,   &v8)).reg[0]);
        if ((int8_t)a1->f0x28_8 >= 0) {
            v7 = insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < as_f32((uint32_t)v7)), 0, 32) & insert128(v7, as_u32(as_f32((uint32_t)v7) - as_f32((uint32_t)v8)), 0, 32);
        }
    }
    return __regs(  (uint64_t)rax,   v7);
}

void sub_14301cf30(void *a1)
{
    sub_1432eaeb0(a1); return;
}

__regs_t sub_14301cf40(struct s_14301cf40_0 *a1)
{
    int64_t rax;
    uint128_t v1, v2;
    float v3;

    if (a1->f0x20_32 == 0) {
        v1 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_14301cfa0)(a1->f0x18_32,   &v2);
        rax = (uint32_t)sub_144dc06c0(a1->f0x20_32);
        v3 = (float)rax * 0.001f;
        v1 = insert128(__clobbered_xmm1, (uint32_t)-(int32_t)!(v3 <= as_f32((uint32_t)v2)), 0, 32) & insert128(__clobbered_xmm1, as_u32(v3 - as_f32((uint32_t)v2)), 0, 32);
    }
    return __regs(  rax,   v1);
}

void sub_14301cfa0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_14301cfa0_32 *v2;
    void *v5, *v6;
    uint8_t local_50[40];

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
        if (*(uint8_t *)(((char *)(v6)) + 48) == 2) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_8();
            if ((uint8_t)sub_144e681a0(*(uint32_u *)(((char *)(v6)) + 156), ((struct s_144e68240_1 *)(local_50))) != 0) {
                sub_14301d050(((void *)(*(uint64_u *)&local_50[32])));
            }
        }
    }
    return;
}

void sub_14301d050(void *a1)
{
    sub_1432eaed0(a1); return;
}

void sub_14301d060(void *a1)
{
    sub_1432eae70(a1); return;
}

void sub_14301d070(void *a1)
{
    sub_1432eae90(a1); return;
}

void sub_14301d080(void *a1)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 40;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0x7f;
    v2 = ((char *)(a1)) + 41;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfc;
    return;
}

void sub_14301d090(struct s_14301d090_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8;
    struct s_14301d090_32 *v3;
    void *v6, *v7;
    uint128_t local_48;
    uint128_t local_38;

    sub_14301d080(a1);
    a1->f0x28_8 = a1->f0x28_8 & 0xf1;
    a1->f0x20_32 = 0;
    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
        if (*(uint8_t *)(((char *)(v7)) + 48) == 2) {
            local_48 = *(uint128_t *)(((char *)(v7)) + 112);
            sub_144dc3790(&local_48, &local_38);
            *(uint128_t *)a1 = local_38;
            v8 = ((uint64_t)(sub_144eb3550(*(uint32_u *)(((char *)(v7)) + 156))));
            if (v8 != 0) {
                sub_14505a960(((void *)(v8 + 128)), 13, *(uint32_u *)&g_14abbef40);
                ((void (*)(FD_ANYARGS))sub_14301d190)(a1, 13); return;
            }
        }
    }
    return;
}

void sub_14301d190(struct s_14301d190_0 *a1)
{
    if ((a1->f0x28_8 & 0x10) != 0) {
        sub_14301d1b0(a1, 0x120e2eb9, 0); return;
    }
    return;
}

void sub_14301d1b0(struct s_14301d1b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;

    sub_140f0b7e0(a1);
    sub_14301d1f0(a1, a2);
    v1 = a1->f0x28_8;
    a1->f0x28_8 = (((uint8_t)a3 ^ v1) & 1) ^ v1;
    return;
}

void sub_14301d1f0(struct s_14301d1f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v11, v14, v15, v17;
    uint64_t v2, v12, v13, v16, v18;
    struct s_14301d1f0_32 *v3;
    void *v6, *v7, *v8, *v20;
    struct s_14301d1f0_33 *v9;
    struct s_1451fcd90_0 *v10;
    uint8_t v19;
    uint64_t local_418;
    uint8_t local_410[20];
    uint32_t local_3f8;
    uint32_t local_3f0;
    uint8_t local_3e8[680];
    uint8_t local_6e[29];

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(ptr_u *)v7;
    v9 = (struct s_14301d1f0_33 *)VTCALL(v8, 45)(v7, 0, v8, v6);
    if (v9 == NULL) {
        return;
    }
    *(uint64_u *)local_410 = 0;
    *(uint64_u *)&local_410[8] = 0xffffffff00000000;
    *(uint32_u *)&local_410[16] = 0;
    if ((uint8_t)sub_14132ad80(((struct s_14132ad80_0 *)(local_410)), 0x4b598752) == 0) {
        return;
    }
    v10 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_410));
    v11 = (uint32_t)sub_1451fcdb0(v10);
    if (__builtin_expect(!!(v11 == 0), 0)) {
        local_418 = 0xffffffffffffffff;
    } else if (v10 == NULL) {
        local_418 = 0xffffffffffffffff;
    } else {
        v12 = 0;
        v13 = v11 - 1;
        do {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = (uint32_t)sub_1451fcd90(v10, v14);
            if (v15 < a2) {
                v12 = v14 + 1;
            } else {
                if (v15 <= a2) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_418)), v10, *(uint32_u *)&local_410[12], v14);
                    goto L_b17;
                }
                v13 = v14 - 1;
            }
        } while ((int32_t)v12 <= (int32_t)v13);
        local_418 = 0xffffffffffffffff;
    }
L_b17:
    v16 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_418)), ((struct s_140196350_32 *)(local_3e8)));
    if (*(uint32_u *)local_3e8 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_3e8 = v16 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_3e8)), ((struct s_140196350_32 *)(&local_3f0)));
    v17 = local_3f0;
    sub_145213ee0(((struct s_140196350_32 *)(&local_418)), ((struct s_140196350_32 *)(&local_3f8)));
    if (v17 == local_3f8) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
    *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 0x82;
    *(uint32_u *)&local_3e8[676] = 0;
    VCALL(v9, 41)(v9);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 24))(v9)   < 2) {
        v18 = 0;
    } else {
        v19 = v9->f0x120_8;
        if ((v19 & 1) == 0) {
            v18 = 0;
        } else {
            v18 = sub_1453f62a0(v19);
        }
    }
    v20 = ((char *)((void *)a1)) + 16;
    *(uint8_t *)&local_6e[22] = v18;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v20)), 0);
    sub_1404a75b0(v9, local_418, ((struct s_1409d8bb0_32 *)(v20)), ((uint64_t)(local_3e8)));
    sub_144de1380(local_6e);
    return;
}

uint64_t sub_14301d440(struct s_14301d440_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5, v9;
    uint64_t v2;
    struct s_14301d440_32 *v3;
    void *v6, *v7, *v8;

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v2 = (uint32_t)v2 * v3->f0x8_32;
    v7 = ((char *)(v6)) + v2;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 2) {
        return v2;
    }
    v2 = ((uint64_t)(sub_144eb3550(*(uint32_u *)(((char *)(v7)) + 156))));
    if (v2 != 0) {
        v8 = (void *)(v2 + 128);
        v2 = sub_140603590(v8, 13);
        if (__builtin_expect(!!((uint32_t)v2 == 0), 1)) {
            sub_14505a960(v8, 13, *(uint32_u *)&g_14abbef40);
            ((void (*)(FD_ANYARGS))sub_14301d190)(a1, 13);
            v9 = *(uint32_u *)&g_14abbef40;
            a1->f0x24_32 = v9;
            if (a2 != 0) {
                return sub_14301d540(a1);
            }
            v2 = v9;
        }
    }
    return v2;
}

int8_t sub_14301d540(void *a1)
{
    void *v1, *v2;
    uint8_t v3;

    v1 = ((char *)(a1)) + 40;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0x80;
    v2 = ((char *)(a1)) + 41;
    v3 = (*(uint8_t *)v2 & 0xfc) + 1;
    *(uint8_t *)v2 = v3;
    return v3;
}

int32_t sub_14301d550(struct s_14301d550_0 *a1)
{
    uint64_t r12;
    uint32_t v1, v4, v5, v12, v15, v19, v24, v32, v37, v42, v49, v50, v51, v52, v57, v79, v99, v104, v105,
        v109, v112, v113, v121, v129, v130;
    uint64_t v2, v17, v18, v20, v22, v36, v44, v54, v58, v59, v62, v98, v101, v106, v114, v118;
    struct s_14301d550_32 *v3;
    void *v6, *v7, *v8, *v14, *v33, *v83, *v97, *v126;
    struct s_14301d550_33 *v9, *v11;
    bool v10, v53, v60, v128;
    uint8_t v13, v21, v25, v28, v29, v31, v34, v43, v45, v48, v56, v61, v70, v71, v74, v75, v76, v78,
        v80, v82, v84, v85, v90, v91, v93, v94, v95, v107, v108, v111, v116, v117, v120, v122, v123, v125,
        v131;
    struct s_14301d550_34 *v16;
    uint128_t v23, v26, v27, v38, v39, v40, v41, v46, v55, v63, v64, v67, v68, v69, v72, v86, v87, v88,
        v92, v96, v102, v103;
    float v30, v47, v65, v66, v89;
    struct s_14301d550_36 *v35;
    struct s_1440b3160_0 *v73;
    struct s_14301d550_37 *v77;
    struct s_14301d550_38 *v81;
    struct s_1402eb370_0 *v100;
    struct s_14301d550_40 *v110;
    struct s_14301d550_43 *v115;
    struct s_14301d550_39 *v119;
    struct s_14301d550_41 *v124;
    struct s_14301d550_44 *v127;
    uint8_t local_14d;
    uint8_t local_14c[4];
    uint64_t local_148;
    uint8_t local_13c[4];
    uint8_t local_138[8];
    uint8_t local_130[4];
    uint8_t local_12c[4];
    uint8_t local_128[8];
    uint8_t local_120[40];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = ((char *)(v7)) + 48;
    if (*(uint8_t *)v8 != 2) {
        return 0;
    }
    v9 = (struct s_14301d550_33 *)sub_145299800(((struct class_1461f7650 *)(v7)), 1, 1);
    v10 = sub_145234970(((struct s_1400016d0_33 *)(v7)), 0, 0) != 0;
    if (__builtin_expect(!!(!v10), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1452efd70(*(uint32_u *)(((char *)(v7)) + 156)) != 0), 1)) {
            v11 = (struct s_14301d550_33 *)sub_143866210(((struct s_1400016d0_33 *)(v7)));
            if (v11 != NULL) {
                if ((uint8_t)sub_144fd55e0(v11->f0x9c_32) != 0) {
                    v12 = (r12 & 0xffffffffffffff00) | 1;
                    goto L_b12;
                }
            }
        }
    }
    if (v9 == NULL) {
        sub_140f0b7e0(a1);
        return 0;
    }
    v11 = v9;
    v12 = 0;
L_b12:
    if (__builtin_expect(!!((uint8_t)sub_140e6b0e0(v11, 0) != 0), 1)) {
        v13 = a1->f0x29_8;
        if ((v13 & 4) == 0) {
            a1->f0x29_8 = v13 | 4;
            if (__builtin_expect(!!((uint8_t)sub_144fc0db0(v11, ((struct s_1400016d0_33 *)(v7))) == 0), 0)) {
                sub_140f0b7e0(a1);
                return 0;
            }
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_8();
        v14 = ((char *)(v7)) + 156;
        if ((uint8_t)sub_144e681a0(*(uint32_u *)v14, ((struct s_144e68240_1 *)(local_120))) == 0) {
            sub_140f0b7e0(a1);
            return 0;
        }
        v15 = *(uint32_u *)v14;
        local_148 = (uint64_t)v11;
        *(uint32_u *)local_14c = (uint32_t)sub_14528e7f0(v15);
        v16 = (struct s_14301d550_34 *)sub_144dd1230(v15);
        *(uint32_u *)local_12c = v12;
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v17 = 1.0f == v16->f0x44_f32;
        }
        local_b8 = *(uint128_t *)(((char *)(v7)) + 112);
        sub_144dc3790(&local_b8, &local_e8);
        local_a8 = local_e8;
        v18 = sub_145289370(&local_a8, 77);
        v19 = *(uint32_u *)v14;
        v20 = sub_144e24610(v19, 15);
        v21 = *(uint8_t *)v8;
        v22 = (uint32_t)v20;
        if ((uint8_t)sub_144dd12a0(v21, v19, local_d8) == 0) {
            v23 = 0;
        } else {
            v23 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v21 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_d8 << 4));
        }
        v24 = *(uint32_u *)local_14c;
        v25 = a1->f0x28_8;
        v26 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = (uint8_t)v18 | (uint8_t)v20;
        *(uint32_u *)local_14c = ((uint64_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 | (uint8_t)v17);
        v29 = v28 << 6;
        v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
        v31 = ((-(int32_t)(1.0f > v30) ^ v25) & 0x20) ^ ((v25 & 0xbf) | v29);
        a1->f0x28_8 = v31;
        v32 = *(uint32_u *)v14;
        v33 = (void *)((void * (*)(FD_ANYARGS))sub_144eb3550)(v32, v29);
        v34 = v10 | *(uint8_t *)local_12c;
        if (__builtin_expect(!!(v33 == NULL), 0)) {
            if (v34 != 0) {
                return (v22 & 0xffffffffffffff00) | 1;
            }
        } else if (v34 != 0) {
            if ((uint8_t)sub_14505a940(((char *)(v33)) + 128, 13) == 0) {
                return (v22 & 0xffffffffffffff00) | 1;
            }
            goto L_b33;
        }
        if (v28 == 0) {
            *(uint32_u *)local_14c = (v31 & 0x20) == 0 ? (uint32_t)*(uint8_t *)local_14c : 1;
        }
    L_b33:
        *(ptr_u *)local_128 = v33;
        v35 = (struct s_14301d550_36 *)sub_144fc0920(v32);
        *(ptr_u *)local_138 = v35;
        if (v35 == NULL) {
            *(uint32_u *)local_13c = 0;
        } else {
            *(uint32_u *)local_13c = ((uint64_t)v35 & 0xffffffffffffff00) | ((v35->f0xe0_8 & 0x20) >> 5);
        }
        v36 = sub_14179e880(((void *)(*(uint64_u *)&local_120[32])), 5);
        v37 = ((uint64_t)v32 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v36 == 0) {
            if ((uint8_t)sub_14179e880(((void *)(*(uint64_u *)&local_120[32])), 3) == 0) {
                v37 = (uint32_t)sub_14179e880(((void *)(*(uint64_u *)&local_120[32])), 2);
            }
        }
        ((void (*)(FD_ANYARGS))sub_14301cf30)(*(uint64_u *)&local_120[32],   &v38);
        ((void (*)(FD_ANYARGS))sub_14301d070)(*(uint64_u *)&local_120[32],   &v39);
        if (!(as_f32((uint32_t)v39) > 0.0f)) {
            ((void (*)(FD_ANYARGS))sub_1432eaef0)(*(uint64_u *)&local_120[32],   &v40);
            if (!(as_f32((uint32_t)v40) >= 0.0f)) {
                ((void (*)(FD_ANYARGS))sub_1432eaf10)(*(uint64_u *)&local_120[32],   &v41);
                if (!(as_f32((uint32_t)v41) >= 0.0f)) {
                    *(uint32_u *)local_130 = 0;
                    *(uint32_u *)local_138 = 0;
                    v42 = 0;
                    v43 = 1;
                    v44 = 0;
                    v45 = 0;
                    goto L_b78;
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_14301d070)(*(uint64_u *)&local_120[32],   &v46);
        v47 = as_f32((uint32_t)v46) * as_f32((uint32_t)v46);
        if (v30 > 0.0f && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) == 0) {
            *(uint128_t *)a1 = local_e8;
        }
        v48 = a1->f0x28_8;
        v49 = a1->f0x20_32;
        if (__builtin_expect(!!((((~v48 & 0xc) != 0) | !(v47 > v30)) == 0), 1)) {
            if (((v49 != 0) | v28) == 0) {
                v50 = *(uint32_u *)&g_14abbef40;
                v51 = 0;
                a1->f0x20_32 = v50;
            } else {
                v51 = 0;
            }
        } else if (v49 == 0) {
            v51 = 0;
        } else {
            v52 = 0;
            v51 = (v17 & 0xffffffffffffff00) | (v48 & 1);
            a1->f0x20_32 = v52;
        }
        local_14d = v28;
        v53 = v30 > 0.0f;
        v54 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_14301cf40)(a1,   &v55)).reg[0]);
        v56 = a1->f0x28_8;
        v57 = v_fcmp_oeq32x4(0, v38) | v_fcmp_olt32x4(v38, v55);
        v58 = v57;
        v59 = (uint32_t)((v54 & 0xffffffffffffff00) | v56);
        v60 = (v56 & 2) == 0;
        v61 = (v56 & 0xfd) | (((uint8_t)v57 & 1) << 1);
        a1->f0x28_8 = v61;
        if ((v56 & 8) != 0) {
            v62 = (v59 & 0xffffffffffffff00) | v61;
        } else {
            ((void (*)(FD_ANYARGS))sub_1432eaef0)(*(uint64_u *)&local_120[32],   &v63);
            v64 = *(uint128_t *)a1;
            v65 = as_f32((uint32_t)v63) * as_f32((uint32_t)v63);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v64, 0)) & 7) == 0) {
                v66 = 0.0f;
            } else {
                v67 = v_fsub32x4(local_e8, v64);
                v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
            }
            v70 = (a1->f0x28_8 & 0xf7) | ((v66 > v65) << 3);
            a1->f0x28_8 = v70;
            v62 = (v59 & 0xffffffffffffff00) | v70;
            v37 = v37;
        }
        v71 = (uint8_t)v57 & v60;
        if (__builtin_expect(!!(((uint8_t)v62 & 4) == 0), 1)) {
            ((void (*)(FD_ANYARGS))sub_1432eaf10)(*(uint64_u *)&local_120[32],   &v72);
            v73 = ((struct s_143018f50_37 *)(*(ptr_u *)local_138));
            v74 = 4;
            if (__builtin_expect(!!(v73 == NULL), 0)) {
                v75 = (a1->f0x28_8 & 0xfb) | (v74 & 4);
                a1->f0x28_8 = v75;
                v62 = (v58 & 0xffffffffffffff00) | v75;
            } else if (!(as_f32((uint32_t)v72) >= 0.0f)) {
                v76 = (a1->f0x28_8 & 0xfb) | (v74 & 4);
                a1->f0x28_8 = v76;
                v62 = (v58 & 0xffffffffffffff00) | v76;
            } else {
                v77 = (struct s_14301d550_37 *)sub_1440b3160(v73, ((struct s_1400016d0_33 *)(local_148)));
                if (v77 == NULL) {
                    v78 = (a1->f0x28_8 & 0xfb) | (v74 & 4);
                    a1->f0x28_8 = v78;
                    v62 = (v58 & 0xffffffffffffff00) | v78;
                } else {
                    v79 = v77->f0x1c_32;
                    if (v79 == 0) {
                        v80 = (a1->f0x28_8 & 0xfb) | (v74 & 4);
                        v62 = (v58 & 0xffffffffffffff00) | v80;
                        a1->f0x28_8 = v80;
                    } else {
                        v81 = (struct s_14301d550_38 *)sub_144f1f810(v79);
                        if (v81 == NULL) {
                            v82 = (a1->f0x28_8 & 0xfb) | (v74 & 4);
                            a1->f0x28_8 = v82;
                            v62 = (v58 & 0xffffffffffffff00) | v82;
                        } else {
                            local_c8 = local_e8;
                            v83 = (void *)v81->f0x18_64;
                            if (v83 == NULL) {
                                v84 = (a1->f0x28_8 & 0xfb) | (v74 & 4);
                                a1->f0x28_8 = v84;
                                v62 = (v58 & 0xffffffffffffff00) | v84;
                            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v83, 13))(v83, &local_c8, local_d8)   == 0) {
                                v85 = (a1->f0x28_8 & 0xfb) | (v74 & 4);
                                a1->f0x28_8 = v85;
                                v62 = (v58 & 0xffffffffffffff00) | v85;
                            } else {
                                v86 = v_fsub32x4(local_e8, *(uint128_u *)local_d8);
                                v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                                v89 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)));
                                if (0.0f >= v89) {
                                    v90 = 0;
                                    v91 = (a1->f0x28_8 & 0xfb) | (v90 & 4);
                                    a1->f0x28_8 = v91;
                                    v62 = (v58 & 0xffffffffffffff00) | v91;
                                } else {
                                    ((void (*)(FD_ANYARGS))sub_1432eaf10)(*(uint64_u *)&local_120[32],   &v92);
                                    if (__builtin_expect(!!(!(as_f32((uint32_t)v92) * as_f32((uint32_t)v92) > v89)), 1)) {
                                        v93 = (a1->f0x28_8 & 0xfb) | (v74 & 4);
                                        a1->f0x28_8 = v93;
                                        v62 = (v58 & 0xffffffffffffff00) | v93;
                                    } else {
                                        v94 = 0;
                                        v95 = (a1->f0x28_8 & 0xfb) | (v94 & 4);
                                        a1->f0x28_8 = v95;
                                        v62 = (v58 & 0xffffffffffffff00) | v95;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        *(uint32_u *)local_130 = v51;
        *(uint32_u *)local_138 = (v58 & 0xffffffffffffff00) | (v71 & v53);
        if ((~(uint8_t)v62 & 0xc) != 0) {
            v42 = 0;
            v43 = 0;
            v44 = 0;
            v45 = 0;
        } else if (local_14d == 0) {
            v42 = 0;
            v44 = (v62 & 0xffffffffffffff00) | ((uint8_t)v62 >> 1);
            v45 = (v47 > v30) & (uint8_t)v37 & ~(uint8_t)*(uint32_u *)local_14c & (as_f32((uint32_t)v55) > 0.0f);
            v43 = 1;
        } else if (((uint8_t)v62 & 1) != 0) {
            a1->f0x20_32 = 0;
            v42 = 1;
            v43 = 1;
            v44 = 0;
            v45 = 0;
        } else {
            v42 = 0;
            v43 = 1;
            v44 = 0;
            v45 = 0;
        }
    L_b78:
        ((void (*)(FD_ANYARGS))sub_14301d060)(*(uint64_u *)&local_120[32],   &v96);
        v97 = *(ptr_u *)local_128;
        if (v97 == NULL) {
            a1->f0x20_32 = 0;
            return (v44 & 0xffffffffffffff00) | 1;
        }
        v98 = sub_140603590(((char *)(v97)) + 128, 13);
        if (__builtin_expect(!!((uint32_t)v98 == 0), 0)) {
            a1->f0x20_32 = 0;
            return (v44 & 0xffffffffffffff00) | 1;
        }
        v99 = f32_to_i64_trunc(as_f32((uint32_t)v96) * 1000.0f);
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v98, 13)   <= v99) {
            a1->f0x20_32 = 0;
            return (v44 & 0xffffffffffffff00) | 1;
        }
        v100 = (struct s_1402eb370_0 *)local_148;
        *(uint32_u *)local_128 = v42;
        v101 = ((uint64_t)(sub_1402eb370(v100, 0)));
        ((void (*)(FD_ANYARGS))sub_1432eae50)(*(uint64_u *)&local_120[32],   &v102);
        if (v101 == 0 || ((uint8_t)v44 & 1) == 0) {
            if (as_f32((uint32_t)v102) > 0.0f) {
                a1->f0x1c_32 = *(uint32_u *)&g_14abbef40;
            }
        } else {
            if (as_f32((uint32_t)v102) > 0.0f) {
                ((void (*)(FD_ANYARGS))sub_1432eae50)(*(uint64_u *)&local_120[32],   &v103);
                v104 = a1->f0x1c_32;
                if (v104 != 0) {
                    v105 = f32_to_i64_trunc(as_f32((uint32_t)v103) * 1000.0f);
                    if ((uint32_t)sub_144dc06c0(v104) <= v105) goto L_b87;
                }
                sub_14301e0b0(a1, ((struct s_14003d350_38 *)(v7)), local_148);
                sub_14301e170(((struct s_1400016d0_33 *)(v7)));
                v45 = 1;
            }
        L_b87:
            v106 = sub_14179e880(((void *)(*(uint64_u *)&local_120[32])), 0);
            if ((uint8_t)v106 != 0) {
                sub_14301e0b0(a1, ((struct s_14003d350_38 *)(v7)), local_148);
                ((void (*)(FD_ANYARGS))sub_14301e170)(v7,   &v106);
                v45 = 1;
            }
            v107 = *(uint8_t *)(((char *)(v7)) + 250);
            v45 = (v107 != 1) & v45 & ((uint8_t)(((v106 & 0xffffffffffffff00) | v107) - 7) < 254);
        }
        if ((int8_t)a1->f0x28_8 <= -1) {
            v108 = a1->f0x29_8;
            if ((v108 & 1) != 0) {
                local_14d = v37;
                v109 = *(uint32_u *)v14;
                v110 = (struct s_14301d550_40 *)sub_1450572a0(v109);
                if (v110 != NULL) {
                    v111 = v110->f0x10_32;
                    if ((v108 & 2) != 0) {
                        v112 = (v44 & 0xffffffffffffff00) | 1;
                        if ((~(uint8_t)*(uint32_u *)local_12c & ((v111 & 4) == 0)) != 0) {
                            return v112;
                        }
                        sub_14301d090(a1);
                        return v112;
                    }
                    if ((v111 & 4) == 0) {
                        a1->f0x29_8 = v108 | 2;
                        return (v44 & 0xffffffffffffff00) | 1;
                    }
                }
                v113 = a1->f0x24_32;
                if (v113 != 0) {
                    v114 = sub_144dc06c0(v113);
                    if ((uint32_t)v114 > (uint32_t)sub_1403639b0() * 720) {
                        sub_14301d080(a1);
                        return (v44 & 0xffffffffffffff00) | 1;
                    }
                }
                v115 = (struct s_14301d550_43 *)sub_144f68b80(*(uint32_u *)(local_148 + 156));
                if (v115 == NULL) {
                    if (__builtin_expect(!!(v101 == 0), 0)) {
                        a1->f0x20_32 = 0;
                        return (v44 & 0xffffffffffffff00) | 1;
                    }
                } else if (v101 == 0 && (v115->f0x58cc_8 & 2) == 0) {
                    a1->f0x20_32 = 0;
                    return (v44 & 0xffffffffffffff00) | 1;
                }
                if ((uint8_t)sub_145925440(v109) == 0) {
                    a1->f0x20_32 = 0;
                    return (v44 & 0xffffffffffffff00) | 1;
                }
                sub_14301d080(a1);
                v37 = ((uint64_t)v109 & 0xffffffffffffff00) | local_14d;
            }
        }
        if ((uint8_t)sub_14301e1f0(((struct s_140001440_32 *)(local_148))) == 0) {
            v116 = 0;
        } else {
            v117 = (uint8_t)v37 | *(uint8_t *)local_14c;
            if (((uint8_t)v44 & 1) != 0) {
                v118 = sub_14179e880(((void *)(*(uint64_u *)&local_120[32])), 1);
                if (((~(uint8_t)v118 | *(uint8_t *)local_13c | v117) & 1) == 0) {
                    sub_14301e220(((struct s_1400016d0_33 *)(v7)));
                }
            }
            if ((v117 & 1) == 0) {
                v119 = (struct s_14301d550_39 *)local_148;
                v116 = 0;
            } else {
                v120 = (uint8_t)v44 ^ 1;
                v121 = (*(uint8_t *)local_14c & v43) != 0 ? (uint32_t)(a1->f0x28_8 >> 4) : 0;
                if (((~v43 | *(uint8_t *)local_13c | (uint8_t)v121) & 1) != 0) {
                    v122 = v121;
                } else {
                    v122 = (uint8_t)sub_14179e880(((void *)(*(uint64_u *)&local_120[32])), 5);
                }
                v123 = v120 | v122;
                v44 = (v44 & 0xffffffffffffff00) | v123;
                if ((v123 & 1) == 0) {
                    v119 = (struct s_14301d550_39 *)local_148;
                    v124 = (struct s_14301d550_41 *)sub_144f68b80(v119->f0x9c_32);
                    if (v124 == NULL) {
                        v125 = 0;
                    } else {
                        v125 = (v124->f0x58cc_8 & 2) >> 1;
                    }
                    if ((*(uint8_t *)local_13c & ((v101 != 0) | v125)) != 0) {
                        v116 = 0;
                        goto L_b135;
                    }
                    if ((uint8_t)sub_14179e880(((void *)(*(uint64_u *)&local_120[32])), 3) != 0) goto L_b126;
                    if ((uint8_t)sub_14179e880(((void *)(*(uint64_u *)&local_120[32])), 2) != 0) {
                        v126 = (void *)sub_14506c3d0(*(uint32_u *)v14);
                        if (v126 != NULL) {
                            v127 = (struct s_14301d550_44 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v126, 44)(v126))), 0x2c719ad);
                            if (v127 != NULL) {
                                v128 = (*(uint8_t *)(v127->f0x48_64 + 30) & 8) == 0;
                                goto L_b105;
                            }
                        }
                    }
                    v119 = (struct s_14301d550_39 *)local_148;
                    v116 = 0;
                    goto L_b135;
                }
                v128 = (v122 & 1) == 0;
            L_b105:
                v119 = (struct s_14301d550_39 *)local_148;
                if (__builtin_expect(!!(v128), 0)) {
                    v116 = 0;
                    goto L_b135;
                }
            L_b126:
                sub_14301e170(((struct s_1400016d0_33 *)(v7)));
                sub_14301e310(((struct s_1400016d0_33 *)(v7)), v119);
                v129 = *(uint32_u *)local_14c;
                v130 = *(uint32_u *)local_138;
                v116 = (uint8_t)v129 ^ 1;
                *(uint32_u *)local_138 = ((uint64_t)v130 & 0xffffffffffffff00) | ((uint8_t)v130 & (uint8_t)v129);
            }
        L_b135:
            if (*(uint8_t *)local_13c == 0) {
                sub_14301e4e0(((struct s_1400016d0_33 *)(v7)), v119);
            }
        }
        v131 = *(uint32_u *)local_138;
        if (*(uint8_t *)local_128 == 0) {
            if (__builtin_expect(!!(v131 == 0), 0)) {
                if (v116 == 0) {
                    if (*(uint8_t *)local_130 == 0) {
                        if (v45 == 0) {
                            sub_140f0b7e0(a1);
                        } else {
                            sub_14301e5c0(a1, (uint8_t)*(uint32_u *)local_13c & (v101 != 0));
                        }
                    } else {
                        sub_14301e560(a1);
                    }
                } else {
                    sub_14301e5a0(a1, __noarg, __noarg);
                }
            } else {
                sub_14301e580(a1, __noarg, __noarg);
            }
        } else {
            sub_14301e560(a1);
            sub_140f0b7e0(a1);
        }
        if (*(uint8_t *)local_14c != 0) {
            sub_14301e560(a1);
            sub_140f0b7e0(a1);
        }
        return (v44 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)local_14c == 0);
    }
    sub_140f0b7e0(a1);
    v44 = 0;
    return (v44 & 0xffffffffffffff00) | 1;
}

uint64_t sub_14301e0b0(struct s_14301e0b0_0 *a1, struct s_14301e0b0_1 *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v7, v8;
    uint64_t v2;
    struct s_14301e0b0_32 *v3;
    struct s_14301e0b0_33 *v6;
    uint8_t local_2c[12];
    uint8_t local_20[32];

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x1c_32 = v1;
    if (a2->f0x30_8 != 2) {
        v2 = v1;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = (uint32_t)((a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000;
        *(ptr_u *)&local_20[8] = (void *)sub_14301e760;
        *(ptr_u *)local_20 = local_2c;
        *(uint32_u *)local_2c = v8 | v7;
        *(uint32_u *)&local_2c[4] = v5;
        *(uint32_u *)&local_2c[8] = 0;
        *(ptr_u *)&local_20[16] = (void *)sub_1427c6090;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v2 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
    }
    return v2;
}

void sub_14301e170(struct s_144ef3fe0_0 *a1)
{
    uint128_t v1;
    struct class_1462b03e0 *v2;
    uint128_t local_d8;
    uint8_t local_c0[176];

    local_d8 = 0;
    sub_1402a6520(a1, ((struct s_14007c4d0_32 *)(&local_d8)), 2);
    ((struct class_146209880 *)((struct class_146209880 *)local_c0))->ctor();
    v1 = local_d8;
    v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(ptr_u *)local_c0 = (void *)&g_1463b8d70;
    *(uint128_u *)&local_c0[160] = v1;
    *(uint32_u *)&local_c0[16] = 700;
    v2->vt->vf1(v2, local_c0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
    return;
}

int8_t sub_14301e1f0(struct s_14301e1f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1400818b0(v1) == 0) {
        v2 = sub_1453d8230(v1);
        v3 = (uint8_t)v2 ^ 1;
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_14301e220(struct s_14301e220_0 *a1)
{
    uint32_t v1, v6;
    struct s_14301e220_33 *v2;
    uint64_t v3;
    void *v4;
    struct s_14301e220_32 *v5;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_145000130(v1) == 0) {
        v2 = (struct s_14301e220_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 30, 0, 1, 5);
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0x70_64;
        v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
        if (v3 != 0) {
            ((fn_t)v3)(v4);
        }
        if (v4 != NULL) {
            *(ptr_u *)(((char *)(v4)) + 8) = a1;
        }
        v2->f0x60_64 = (uint64_t)sub_142dc1320;
        v2->f0x68_64 = (uint64_t)sub_1408d04c0;
        v2->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v5 = (struct s_14301e220_32 *)sub_141967a40(v1);
        v6 = v5->f0xe0_32;
        if (((uint8_t)v6 & 0x20) == 0) {
            v5->f0xe0_32 = v6 | 0x20;
            if ((v5->f0xf8_64 | v5->f0xe8_64) != 0) {
                ((fn_t)v5->f0x100_64)(((char *)((void *)v5)) + 232, 5); return;
            }
        }
    }
    return;
}

void sub_14301e310(struct s_14301e310_0 *a1, struct s_14301e310_1 *a2)
{
    struct s_14301e310_35 *v1;
    struct s_14399c030_0 *v2;
    uint8_t local_378[16];
    uint128_t local_368;
    uint8_t local_358[32];
    uint8_t local_338[112];
    uint8_t local_2c8[72];
    uint8_t local_280[42];
    uint8_t local_1f8[30];
    uint8_t local_1b8[8];
    uint8_t local_1a8[384];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_378[4] = 0;
        *(uint32_u *)&local_378[12] = 0;
    }
    *(uint32_u *)local_378 = 24;
    sub_140888210(((struct s_140886cc0_0 *)(local_378)), a1);
    ((struct class_1463b7340 *)((struct class_1463b7340 *)local_338))->ctor_2();
    sub_140886630(local_1b8, ((struct s_14006aff0_33 *)(local_378)));
    sub_145750f80(((struct class_1463b7340 *)(local_338)), *(uint32_u *)local_1b8, a2, 0, ((uint64_t)(a1)), 0);
    local_368 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_368, local_1f8);
    *(uint8_t *)&local_1f8[29] = 6;
    *(uint32_u *)&local_280[12] = (uint32_t)sub_144fd53c0();
    if (a1->f0x30_8 == 2) {
        sub_14037d730(((struct s_140086070_2 *)(local_2c8)), a1, 1);
    }
    if ((*(uint8_t *)sub_1401ec990(((void *)(*(uint64_u *)&local_1f8[16]))) & 8) != 0) {
        if ((*(uint8_t *)&local_280[41] & 2) == 0) {
            if ((uint8_t)sub_1454387b0(a2->f0x9c_32) == 0) {
                *(uint8_t *)&local_280[41] = *(uint8_t *)&local_280[41] | 2;
            }
        }
    }
    v1 = (struct s_14301e310_35 *)sub_144f68b80(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_140019da0(v1->f0xcc00_32, local_280);
    }
    sub_141dd72b0(((struct class_1463b7340 *)(local_338)), 0);
    v2 = (struct s_14399c030_0 *)sub_145226dc0(a2->f0x9c_32);
    if (v2 != NULL) {
        *(ptr_u *)local_1b8 = a2;
        ((struct class_1463b7340 *)((struct class_1463b7340 *)local_1a8))->ctor(((struct s_140083b20_1 *)(local_338)));
        *(ptr_u *)local_358 = local_1b8;
        *(ptr_u *)&local_358[8] = (void *)sub_14301e610;
        *(ptr_u *)&local_358[16] = (void *)sub_14301e6f0;
        *(ptr_u *)&local_358[24] = (void *)sub_140004380;
        sub_14399c030(v2, ((struct s_140007b80_0 *)(local_358)));
    }
    sub_141dd7480(((struct s_140083b20_1 *)(local_338)));
    return;
}

void sub_14301e4e0(struct s_14301e4e0_0 *a1, struct s_142af3f00_1 *a2)
{
    struct s_142af3f00_1 *v1;
    struct s_14301e4e0_32 *v2;
    uint32_t v3, v5, v7;
    void *v4;
    struct s_142af3f00_1 *v6;

    sub_142af3f00(a1, a2);
    v1 = (struct s_142af3f00_1 *)sub_145234970(a1, 0, 0);
    if (v1 != NULL) {
        sub_142af3f00(a1, v1);
    }
    v2 = (struct s_14301e4e0_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (uint32_t)sub_144db6280(v2->f0x8_64);
    if (v3 == 0) {
        return;
    }
    v4 = ((char *)((void *)v2)) + 64;
    v5 = 0;
    do {
        v6 = (struct s_142af3f00_1 *)sub_144db6390(v4, v5);
        if (v6 != NULL) {
            sub_142af3f00(a1, v6);
        }
        v7 = v5 + 1;
        v5 = v7;
    } while (v3 != v5);
    return;
}

void sub_14301e560(struct s_14301e560_0 *a1)
{
    if ((a1->f0x28_8 & 0x10) != 0) {
        sub_14301d1b0(a1, 0xec2d0b4f, 0); return;
    }
    return;
}

void sub_14301e580(struct s_14301e580_0 *a1, uint64_t a2, uint64_t a3)
{
    if ((a1->f0x28_8 & 0x10) != 0) {
        sub_14301d1b0(a1, 0xd659151c, (a3 & 0xffffffffffffff00) | 1); return;
    }
    return;
}

void sub_14301e5a0(struct s_14301e5a0_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_14301d1b0(a1, (a1->f0x28_8 & 0x10) == 0 ? (uint32_t)0x6447d799 : 0x42feae9d, (a3 & 0xffffffffffffff00) | 1); return;
}

uint64_t sub_14301e5c0(struct s_14301e5c0_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_14301e5c0_32 *v2;

    v1 = a1->f0x28_8;
    a1->f0x28_8 = v1 | 1;
    if ((v1 & 0x10) == 0) {
        v2 = (struct s_14301e5c0_32 *)((rax & 0xffffffffffffff00) | v1);
    } else {
        v2 = (struct s_14301e5c0_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 16)));
        if (v2 == NULL || (v2->f0xf7_8 & 4) == 0) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142391740)(((void *)(*(uint64_u *)&g_149e24e00 + 384)), a2)));
        }
    }
    return   (uint64_t)v2;
}

void sub_14301e610(void *a1, struct s_14301e610_1 *a2)
{
    uint32_t v1, v4, v5, v6;
    struct s_14301e610_33 *v2;
    void *v3;
    uint8_t local_198[260];

    if ((uint8_t)sub_140ef1420(*(uint32_u *)(*(uint64_u *)a1 + 156), a2->f0x9c_32, 1) == 0) {
        return;
    }
    ((struct class_1463b7340 *)((struct class_1463b7340 *)local_198))->ctor(((struct s_140083b20_1 *)(((char *)(a1)) + 16)));
    v1 = *(uint32_u *)&local_198[256];
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v4 = v1 & 0x1ffff;
        v3 = (void *)v2->f0x28_64;
        v5 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v4 << 2));
        if ((~v5 & v2->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (__builtin_expect(!!(v4 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2), 1)) {
                    sub_141dd72b0(((struct class_1463b7340 *)(local_198)), 0);
                    return;
                }
            }
        }
    } else {
        v3 = (void *)v2->f0x28_64;
    }
    v6 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_198[256] = (*(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    sub_141dd72b0(((struct class_1463b7340 *)(local_198)), 0);
    return;
}

void sub_14301e6f0(void *a1, void *a2)
{
    if (a1 == NULL) {
        return;
    }
    *(uint64_u *)a1 = *(uint64_u *)a2;
    ((struct class_1463b7340 *)((struct class_1463b7340 *)((uint64_t)a1 + 16)))->ctor(((struct s_140083b20_1 *)(((char *)(a2)) + 16))); return;
}

struct class_1463b8d70 *class_1463b8d70::vf1()
{
    struct class_1463b8d70 *v1;

    v1 = (struct class_1463b8d70 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1463b8d70_vtbl *)((void *)&g_1463b8d70));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 700;
    }
    return v1;
}
