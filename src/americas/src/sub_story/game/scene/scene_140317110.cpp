#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/audio/audio_140127200.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140319fd0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/animation/animation_14036c100.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c66920.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2320.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/script/script_14211fa40.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/audio/audio_14245c0a0.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/vfx/vfx_144865530.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da2920.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"
#include "americas/src/sub_story/game/audio/audio_145103080.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/camera/camera_1451d37a0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3a70.h"
#include "americas/src/sub_story/game/camera/camera_1451d3ae0.h"
#include "americas/src/sub_story/game/script/script_1451d3cb0.h"
#include "americas/src/sub_story/game/script/script_1451d3d40.h"
#include "americas/src/sub_story/game/script/script_1451d3dd0.h"
#include "americas/src/sub_story/game/script/script_1451d3e40.h"
#include "americas/src/sub_story/game/script/script_1451d3e50.h"
#include "americas/src/sub_story/game/script/script_1451d3fb0.h"
#include "americas/src/sub_story/game/script/script_1451d4580.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452178c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145217a30.h"
#include "americas/src/sub_story/game/audio/audio_145217d90.h"
#include "americas/src/sub_story/game/audio/audio_145218090.h"
#include "americas/src/sub_story/game/task/ai_145252210.h"
#include "americas/src/sub_story/game/scene/scene_1452b2e40.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/script/script_1453a58c0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e50.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/physics/physics_145515410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456b2a60.h"
#include "americas/src/sub_story/game/peds/peds_1456b2a80.h"

int8_t sub_140317110(void)
{
    sub_140317120();
    return 1;
}

void sub_140317120(void)
{
    uint8_t local_1048[4104];
    uint8_t local_40[48];

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            __chkstk();
            sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_40)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1048)), 4096);
            sub_1403171a0();
            sub_144e529a0(((struct s_1400ca9a0_35 *)(local_40)));
        }
    }
    return;
}

void sub_1403171a0(void)
{
    sub_1403171c0();
    sub_1451d37a0(); return;
}

void sub_1403171c0(void)
{
    sub_1403171d0(); return;
}

void sub_1403171d0(void)
{
    sub_1403182c0();
    sub_140317260();
    sub_1451d4580();
    sub_1403171f0(); return;
}

__regs_t sub_1403171f0(void)
{
    uint128_t xmm0;
    uint64_t rax;
    struct s_1403171f0_32 *v1;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(*(uint8_t *)&g_14a9edad0 == 1), 0)) {
        sub_1448683b0(&g_14a9ed810);
        sub_1456b2a80();
        ((void (*)(FD_ANYARGS))sub_144868350)(&g_14a9ed810,   &xmm0,   &rax);
        sub_1456b2a60();
        *(uint8_t *)&g_14a9edad0 = 0;
    }
    if (v1 != NULL) {
        rax = sub_144f68b50(v1->f0x9c_32);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_1456b2a60());
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_140317260(void)
{
    uint32_t v1, v9, v12;
    int64_t v2;
    float v3, v4;
    struct s_140317260_35 *v5;
    struct s_140317260_36 *v6;
    struct s_140317260_32 *v7;
    struct s_140317260_33 *v8;
    uint8_t v10;
    struct s_140317260_34 *v11;
    uint128_t v13;
    uint64_t v14;
    uint8_t local_1d8[284];
    uint8_t local_b8[20];

    v1 = *(uint32_u *)&g_14aa31a7c;
    v2 = v1 - *(uint32_u *)&g_14a9edbc8;
    *(uint32_u *)&g_14a9edbc8 = v1;
    v3 = *(float_u *)&g_14a9eda80;
    if (__builtin_expect(!!(*(uint8_t *)&g_14a9edbbc != 0), 0)) {
        if (*(float_u *)(g_149e8dae8 + ((uint64_t)*(uint8_t *)&g_149e8daf4 << 2)) >= v3) {
            sub_1456b2a60();
            if ((*(uint8_t *)&g_14a9edbbc & 1) == 0) {
                return;
            }
        }
    } else {
        if (__builtin_expect(!!(!(v3 >= *(float_u *)(g_149e8dad8 + ((uint64_t)*(uint8_t *)&g_149e8dae4 << 2)))), 1)) {
            return;
        }
        *(uint32_u *)&g_14a9edbc0 = 0;
        sub_140319ec0();
        *(uint8_t *)&g_14a9edbbc = 1;
    }
    v4 = (float)v2 * 0.001f + *(float_u *)&g_14a9edbc0;
    *(float_u *)&g_14a9edbc0 = v4;
    if (__builtin_expect(!!(v4 >= *(float_u *)&g_14a9edbc4), 0)) {
        v5 = (struct s_140317260_35 *)sub_1403174a0(0x3a5504c2);
        if (v5 != NULL && v5->f0x30_8 == 3) {
            v6 = (struct s_140317260_36 *)sub_144fa1860(v5->f0x9c_32);
            if (v6 != NULL && (v6->f0xe58_8 & 0x40) != 0) {
                sub_140319440(((struct s_1400016d0_33 *)(v5)));
            }
        }
    }
    v7 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a9edbd8));
    if (v7 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e23920(v7->f0x9c_32) == 0), 1)) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1d8)));
        *(uint32_u *)&local_b8[16] = 0x18b2e250;
        v8 = ((struct s_14003d350_38 *)(*(ptr_u *)&g_14a9edbd8));
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v9 = 0x1ffff;
        } else {
            v10 = v8->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)v8 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_1d8[56] = v9;
        *(uint32_u *)&local_1d8[280] = 0x4dbe4e9f;
        ((void (*)(FD_ANYARGS))sub_140319c80)(  &v13);
        *(uint32_u *)&local_1d8[272] = v13;
        if ((uint8_t)sub_140319fd0(((struct s_1400016d0_33 *)(v8))) != 0) {
            sub_140fbd330(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14a9edbd8)), ((struct s_140fbd330_1 *)(local_1d8)));
        }
        sub_1450bc1b0(((struct s_140030be0_0 *)(&g_14a9edbd0)), 0);
        sub_1403c9020(((struct s_140008d40_0 *)(local_b8)));
        if (__builtin_expect(!!(*(uint16_u *)&local_1d8[226] != 0), 0)) {
            v14 = *(uint64_u *)&local_1d8[216];
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
        }
    }
    *(uint32_u *)&g_14a9edbc0 = 0;
    sub_140319ec0();
    return;
}

uint64_t sub_1403174a0(uint32_t a1)
{
    return sub_140318140(sub_1452cd2d0(a1));
}

uint64_t sub_1403174c0(struct s_1451d3e50_0 *a1, struct s_140317be0_2 *a2)
{
    struct s_145103080_0 *v1;

    v1 = (struct s_145103080_0 *)sub_1403174f0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_145103000(v1);
}

void *sub_1403174f0(struct s_1451d3e50_0 *a1, struct s_140317be0_2 *a2)
{
    struct s_1403174f0_32 *v1;
    void *v2;

    v1 = (struct s_1403174f0_32 *)sub_1451d3e50(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x1c0_64;
    }
    return v2;
}

uint64_t sub_140317510(struct s_140317510_0 *a1)
{
    uint128_t v1;

    v1 = VCALL(a1, 17)(a1);
    return ((uint64_t)(sub_140317550(a1->f0xac_32, ((void *)(a1->f0xb0_64)), f64_to_i64_trunc(as_f64((uint64_t)v1) * 1000.0))));
}

void *sub_140317550(uint32_t a1, void *a2, int32_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = a1;
        do {
            if (*(int32_u *)(((char *)(a2)) + 4) > a3) {
                return a2;
            }
            a2 = ((char *)(a2)) + 12;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}

uint64_t sub_140317570(struct s_140317570_0 *a1)
{
    struct s_1451d3ae0_0 *v1;
    struct s_140317570_32 *v2;
    uint32_t v3, v5, v8, v9;
    uint64_t v4, v6, v7, v12;
    struct s_144dd3550_0 *v10;
    struct s_140317570_33 *v11;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1451d3ae0_0 *)a1->f0x8_64;
    v2 = (struct s_140317570_32 *)a1->f0x0_64;
    if ((uint8_t)sub_1451d3cb0(v2, v1) == 0) {
        return sub_1403181f0(a1);
    }
    if (v1 == NULL) {
        return sub_1403181f0(a1);
    }
    local_30 = a1->f0x54_32;
    v3 = v2->f0xc_32;
    if (v3 != a1->f0x50_32) {
        sub_140318170(v1, &local_30, v3);
        a1->f0x50_32 = v3;
        v2 = (struct s_140317570_32 *)a1->f0x0_64;
    }
    v4 = sub_1451d3d40(v2);
    v5 = a1->f0x5c_32;
    if (((v5 == (uint32_t)v4) | (~a1->f0x60_8 & (v5 != 0))) != 1) {
        a1->f0x5c_32 = v4;
    } else {
        v6 = sub_144e66270(local_30);
        v7 = sub_144e66270(a1->f0x54_32);
        a1->f0x5c_32 = v4;
        if ((uint32_t)v6 == (uint32_t)v7) goto L_1403175f1;
    }
    v8 = a1->f0x58_32;
    if ((uint8_t)sub_1403178d0(v8) != 0) {
        sub_140317960(v8);
    }
    v9 = local_30;
    v10 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(((void *)(v9)), &local_2c);
    v11 = (struct s_140317570_33 *)sub_144dd3550(v10, local_2c, 269);
    a1->f0x10_64 = (uint64_t)v11;
    a1->f0x54_32 = v9;
    if (v11 != NULL) {
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 112)), v11->f0x24_32, 0);
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 128)), *(uint32_u *)(a1->f0x10_64 + 36), 0);
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 144)), *(uint32_u *)(a1->f0x10_64 + 36), 0);
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 160)), *(uint32_u *)(a1->f0x10_64 + 36), 0);
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 176)), *(uint32_u *)(a1->f0x10_64 + 36), 0);
    }
L_1403175f1:
    sub_140317760(a1);
    sub_1451d3fb0(a1);
    sub_140317720(((struct s_140317720_0 *)(a1)));
    v12 = sub_1451d3a70(((struct s_140317570_32 *)(a1->f0x0_64)));
    if (__builtin_expect(!!((uint8_t)v12 != 0), 1)) {
        return v12;
    }
    return sub_1403181f0(a1);
}

void sub_140317720(struct s_140317720_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x6c_8 == 1), 0)) {
        v1 = a1->f0x64_32;
        if ((uint8_t)sub_140317a20(v1) != 0) {
            a1->f0x6c_8 = 0;
            a1->f0x64_64 = 0xffffffff;
        }
    }
    return;
}

void sub_140317760(struct s_140317760_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    struct s_140317760_32 *v5;
    struct s_140317760_33 *v6;
    void *v7, *v8, *v10, *v11;
    struct s_140317760_35 *v9;
    uint64_t local_50;
    uint128_t local_48;

    v1 = sub_140317920(a1);
    v2 = a1->f0x58_32;
    v3 = sub_1403178d0(v2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        if ((uint8_t)v3 != 0) {
            sub_140317960(v2);
        }
    } else if ((uint8_t)v3 == 0) {
        sub_140317a90(a1);
    }
    v4 = a1->f0x58_32;
    v5 = (struct s_140317760_32 *)sub_1403178e0(v4);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140317a20(v4) != 0), 0)) {
            sub_140318230(((char *)((void *)a1)) + 88); return;
        }
    } else {
        local_50 = v5->f0x4_64;
        if (sub_144da31b0(((struct s_140837590_37 *)(&local_50))) == 0) {
            return;
        }
        if (v5->f0x18_8 == 0) {
            v6 = (struct s_140317760_33 *)sub_144da31b0(((struct s_140837590_37 *)(&local_50)));
            v7 = (void *)(v6->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_48 = *(uint128_t *)(a1->f0x0_64 + 32);
            sub_145020110(((struct s_14501fd90_1 *)(v7)), &local_48, 1);
        }
        sub_140317970(a1->f0x5c_32);
        v8 = (void *)sub_144da31b0(((struct s_140837590_37 *)(&local_50)));
        VCALL(v8, 3)(v8, 0xc5ee6946);
        v9 = ((struct s_140317760_35 *)(*(ptr_u *)(a1->f0x0_64 + 48)));
        if (v9 != NULL) {
            if (v9->f0x24_32 != 0) {
                v10 = (void *)sub_144da31b0(((struct s_140837590_37 *)(&local_50)));
                v11 = *(ptr_u *)v10;
                VTCALL(v11, 3)(v10, 0xa6e06a25, v11);
            }
        }
    }
    return;
}

int8_t sub_1403178d0(uint32_t a1)
{
    return sub_1451d3e40(a1);
}

void *sub_1403178e0(int32_t a1)
{
    return (void *)(uint64_t)((uint8_t)sub_1451d3e40((uint32_t)a1) != 0 ? ((int64_t)a1 << 6) + 5546901136 : 0);
}

int8_t sub_140317920(struct s_140317920_0 *a1)
{
    uint64_t v1;
    struct s_140317920_32 *v2;

    v1 = sub_1403179a0(a1);
    v2 = (struct s_140317920_32 *)a1->f0x10_64;
    if (v2 != NULL && v2->f0x50_8 != 0) {
        v1 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & ((uint8_t)sub_140317af0(a1) ^ 1));
    }
    return v1;
}

uint64_t sub_140317960(int32_t a1)
{
    return sub_140317b70((uint32_t)a1);
}

float sub_140317970(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 0x4286a2d1) {
        v1 = 0x3f800000;
    } else {
        v1 = 0;
    }
    if (a1 == 0x27ec26d8) {
        v1 = 0xbf800000;
    }
    return as_f32(v1);
}

int8_t sub_1403179a0(struct s_1403179a0_0 *a1)
{
    struct s_1403179a0_32 *v1;
    uint128_t v2, v3, v5;
    float v4, v6, v7;
    uint128_t local_28;

    if (__builtin_expect(!!(a1->f0x0_64 != 0), 1)) {
        if (a1->f0x10_64 != 0) {
            sub_144ec37c0(&local_28);
            v1 = (struct s_1403179a0_32 *)a1->f0x10_64;
            v2 = v_fsub32x4(*(uint128_t *)(a1->f0x0_64 + 32), local_28);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v1->f0x4_f32;
            v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            if (v6 >= v4 * v4) {
                v7 = v1->f0x8_f32;
                return v7 * v7 > v6;
            }
        }
    }
    return 0;
}

int8_t sub_140317a20(int32_t a1)
{
    uint64_t v1, v3;
    v256_t v2;
    uint8_t local_48[64];

    if (__builtin_expect(!!((uint8_t)sub_1451d3e40((uint32_t)a1) != 0), 0)) {
        v1 = (int64_t)a1 << 6;
        v2 = *(v256_u *)(g_14a9efeb0 + v1);
        *(v256_u *)local_48 = *(v256_u *)(g_14a9efe90 + v1);
        *(v256_u *)&local_48[32] = v2;
        if (*(uint8_t *)&local_48[27] == 1) {
            v3 = sub_144da31b0(((struct s_140837590_37 *)(&local_48[4])));
            return v3 == 0;
        }
    }
    return 0;
}

struct s_140317a90_16 *sub_140317a90(struct s_140317a90_0 *a1)
{
    struct s_140317a90_16 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_140317a90_16 *)a1->f0x10_64;
    if (v1 == NULL || a1->f0x0_64 == 0) {
        return v1;
    }
    v2 = v1->f0xc_64;
    v3 = (uint32_t)sub_144e66270(v1->f0x28_32);
    if (v3 != 0xe38fcf16 && v3 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144877a30(((struct s_140317570_32 *)(a1->f0x0_64))) != 0), 0)) {
            v2 = *(uint64_u *)(a1->f0x10_64 + 40);
        }
    }
    return ((struct s_140317570_33 *)(sub_1403187b0(a1, v2)));
}

int32_t sub_140317af0(struct s_140317af0_0 *a1)
{
    struct s_140317af0_32 *v1, *v6;
    uint32_t v2, v3, v4;
    uint64_t v5;
    struct s_140317af0_33 *v7;
    struct s_1451dc3c0_0 *v8;

    v1 = (struct s_140317af0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x10_64 == 0) {
        return 0;
    }
    v2 = v1->f0xc_32;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    for (; v2 != v3; v3 = v4 + 1, v4 = v3) {
        v6 = (struct s_140317af0_32 *)a1->f0x0_64;
        v7 = (struct s_140317af0_33 *)sub_1451d3dd0(v6->f0xc_32, ((void *)(v6->f0x10_64)), v4);
        if (v7 == NULL || v7->f0x30_8 != 3) continue;
        v8 = (struct s_1451dc3c0_0 *)sub_145009180(v7->f0x9c_32);
        if (v8 != NULL) {
            v5 = (v5 & 0xffffffffffffff00) | 1;
            if (sub_1451dc3c0(v8, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
                return v5;
            }
        }
    }
    return 0;
}

uint64_t sub_140317b70(int32_t a1)
{
    uint64_t v1;

    v1 = sub_1451d3e40((uint32_t)a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    return ((uint64_t)(sub_140317bb0(((void *)(((int64_t)a1 << 6) + 5546901136)))));
}

struct s_140318010_0 *sub_140317bb0(void *a1)
{
    struct s_140318010_0 *v1;

    v1 = (struct s_140318010_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 4)));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140318010_0 *)(sub_140318010(v1, 0x7585d45d)));
}

void sub_140317be0(struct s_140317be0_0 *a1, struct s_140317be0_1 *a2, struct s_140317be0_2 *a3)
{
    float v1, v6, v25, v28;
    bool v2, v5, v18, v33, v38, v42;
    uint32_t v3, v4, v10, v11, v14, v15, v32, v34, v36;
    uint64_t v7, v8, v22, v23, v31;
    struct s_140317be0_35 *v9;
    struct s_140317be0_36 *v12;
    uint16_t v13, v17;
    int16_t v16;
    uint8_t v19, v20, v21, v30;
    uint128_t v24, v27;
    void *v26;
    struct s_140317be0_37 *v29;
    int64_t v35, v37, v39, v40, v41;
    v256_t v43;
    uint8_t local_128[8];
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[85];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;

    if (__builtin_expect(!!((uint8_t)sub_144da2920(a1->f0x61c_32) == 0 && (a3->f0x2e_8 != 0 || (*(uint32_u *)(a1->f0x360_64 + 1) & 0xc) != 4) && (a3->f0x2d_8 != 0 || (*(uint32_u *)(a1->f0x360_64 + 1) & 0x30) != 16)), 0)) {
        v1 = as_f32((uint32_t)sub_1453a58c0(1));
        v2 = f32_unordered(v1, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || v2), 0)) {
            local_110 = (uint64_t)a2;
            v3 = a1->f0x338_32;
            for (;;) {
            continue_b13:
                if (__builtin_expect(!!((v3 & 0x1ff0000) == 0), 1)) {
                    v4 = atomic_cas32((uint64_t)&a1->f0x338_32, v3, v3 + 1);
                    v5 = v3 == v4;
                    if (v3 != v4) {
                        v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                        continue;
                    }
                    if (a1->f0x354_32 == 0) {
                        local_120 = 0;
                        *(uint64_u *)local_128 = 0;
                        local_118 = 0;
                        v6 = 0.0f;
                    } else {
                        local_118 = 0;
                        *(uint64_u *)local_128 = 0;
                        local_120 = 0;
                        v7 = 0;
                        v6 = 0.0f;
                        do {
                            v8 = v7 << 3;
                            v9 = ((struct s_140219d90_34 *)(*(ptr_u *)(a1->f0x358_64 + v8)));
                            if (__builtin_expect(!!(v9 != NULL), 0)) {
                                v10 = v9->f0x388_32;
                                v11 = *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)(v10 >> 5) << 2) + 28);
                                if (!((v11 >> (v10 & 0x1f)) & 1)) {
                                    if ((uint64_t)v9 != a3->f0x20_64) {
                                        v12 = (struct s_140317be0_36 *)VCALL(v9, 6)(v9, v11);
                                        if (v12 == NULL) {
                                            v13 = 0xffff;
                                            v14 = 0xfffc0000;
                                        } else {
                                            v15 = v12->f0xaf4_32;
                                            v13 = v15;
                                            v14 = v15 & 0xffff0000;
                                        }
                                        v16 = a3->f0x50_16;
                                        v17 = a3->f0x52_16;
                                        v18 = v13 == (uint16_t)v16;
                                        v19 = (uint16_t)((v14 >> 16) ^ v17) < 4;
                                        if (v18 || a3->f0x31_8 == 0) {
                                            if ((uint8_t)sub_144d9d7a0((uint16_t)v16, v17) == 0) {
                                                v20 = 0;
                                            } else if (a3->f0x2f_8 != 1) {
                                                v20 = 0;
                                            } else {
                                                v21 = v18 & v19;
                                                if (((~(uint8_t)local_120 | v21) & 1) == 0) goto continue_b40;
                                                if (!v18 && (*(uint8_t *)local_128 & 1) != 0) goto continue_b40;
                                                v22 = local_120;
                                                v23 = *(uint64_u *)local_128;
                                                v20 = (((v13 != (uint16_t)v16) | (uint8_t)v23) & ((v21 ^ 1) | (uint8_t)v22)) ^ 1;
                                                local_120 = (v22 & 0xffffffffffffff00) | ((uint8_t)v22 | v21);
                                                *(uint64_u *)local_128 = (v23 & 0xffffffffffffff00) | ((uint8_t)v23 | v18);
                                            }
                                            ((void (*)(FD_ANYARGS))sub_14245c0a0)(*(uint64_u *)(a1->f0x358_64 + v8),   &v24);
                                            v25 = as_f32((uint32_t)v24) * v1;
                                            v26 = *(ptr_u *)(a1->f0x358_64 + v8);
                                            VCALL(v26, 8)(v26, local_98);
                                            ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_98,   &v27);
                                            if (__builtin_expect(!!((v20 & 1) == 0), 0)) {
                                                if (!(v25 > v6)) goto continue_b40;
                                                v28 = a3->f0x18_f32;
                                                if (!(v28 * v28 > as_f32((uint32_t)v27))) goto continue_b40;
                                            }
                                            local_118 = *(uint64_u *)(a1->f0x358_64 + v8);
                                            v6 = v25;
                                        }
                                    }
                                }
                            }
                        continue_b40:
                            v7 = v7 + 1;
                        } while (v7 < a1->f0x354_32);
                    }
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 824)));
                    v29 = (struct s_140317be0_37 *)local_110;
                    v29->f0x0_64 = local_118;
                    v30 = *(uint64_u *)local_128;
                    v29->f0x8_f32 = v6;
                    v29->f0xc_8 = v30;
                    v29->f0xd_8 = local_120;
                    break;
                }
                v31 = v3;
                v32 = atomic_cas32((uint64_t)&a1->f0x338_32, v3, v3 + 256);
                v33 = v3 == v32;
                if (v3 != v32) {
                    v3 = v33 ? v31 : (uint64_t)v32;
                    continue;
                }
                v34 = ((uint32_t)a1->f0x340_64 >> 7) & 0xffffff;
                v35 = a1->f0x340_64;
                v36 = v34;
                while (v36 != 0) {
                    if (__builtin_expect(!!(v35 < 4294967296), 0)) {
                        pause();
                        v35 = a1->f0x340_64;
                    } else {
                        v37 = atomic_cas64((uint64_t)&a1->f0x340_64, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                        v38 = v35 == v37;
                        v39 = v38 ? v35 : v37;
                        if (v35 == v39) {
                            v3 = v31;
                            goto continue_b13;
                        }
                        v35 = v39;
                    }
                    v36 = v36 - 1;
                }
                v40 = a1->f0x340_64;
                do {
                    *(uint64_u *)local_108 = v40;
                    for (; v40 <= 4294967295; v40 = *(uint64_u *)local_108) {
                        if (__builtin_expect(!!((uint8_t)sub_140006180(((char *)((void *)a1)) + 832, 1, local_108) != 0), 1)) {
                            v3 = v31;
                            goto continue_b13;
                        }
                    }
                    v41 = atomic_cas64((uint64_t)&a1->f0x340_64, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                    v42 = v40 == v41;
                    v40 = v42 ? v40 : v41;
                } while (*(uint64_u *)local_108 != (uint64_t)v40);
                v3 = v31;
            }
        } else {
            *(uint128_u *)&local_108[12] = *(uint128_u *)(((char *)((void *)a3)) + 12);
            *(uint128_t *)local_108 = *(uint128_t *)a3;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)&local_108[28] = a3->f0x1c_32;
            v43 = *(v256_u *)(((char *)((void *)a3)) + 53);
            *(v256_u *)&local_108[32] = *(v256_u *)&a3->f0x20_64;
            *(v256_u *)&local_108[53] = v43;
            sub_144ec37c0(&local_88);
            local_a8 = local_88;
            sub_144f3ce30(local_108, &local_a8);
            sub_14245f290(a1, a2, ((struct s_140219d90_2 *)(local_108)));
        }
    } else {
        a2->f0x6_64 = 0;
        a2->f0x0_64 = 0;
    }
    return;
}

uint64_t sub_140318010(struct s_140318010_0 *a1, uint32_t a2)
{
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146cee318 + 16))(&g_146cee318, a1);
    return sub_140951aa0(((struct s_1405288e0_32 *)(a1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2);
}

void sub_140318070(void *a1)
{
    uint128_t local_28;

    sub_1451fccf0(&local_28);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        *(uint128_t *)a1 = 0;
    } else {
        *(uint128_t *)a1 = local_28;
    }
    return;
}

void sub_1403180d0(struct s_1403180d0_0 *a1, uint128_t a2)
{
    uint128_t v1, v2;
    float v3, v4;

    v1 = sinf(a2);
    v2 = cosf(a2);
    v3 = a1->f0x4_f32;
    v4 = a1->f0x0_f32;
    a1->f0x4_f32 = f32_fma(v3, as_f32((uint32_t)v2), v4 * as_f32((uint32_t)v1));
    a1->f0x0_f32 = f32_fma(v4, as_f32((uint32_t)v2), -(v3 * as_f32((uint32_t)v1)));
    return;
}

uint64_t sub_140318140(uint64_t a1)
{
    struct s_140318140_32 *v1;

    v1 = (struct s_140318140_32 *)sub_1452cd260(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140318270(v1->f0x14_32, ((void *)(v1->f0x18_64)));
}

void sub_140318170(struct s_1451d3ae0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v8;
    void *v2, *v7;
    uint64_t v3, v4;
    uint8_t local_68[44];

    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[40] = 0;
    sub_1451d3ae0(a1, ((struct s_1414c26b0_1 *)(local_68)));
    v1 = *(uint32_u *)&local_68[40];
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v3 = (uint64_t)v1 << 3;
        v2 = *(ptr_u *)&local_68[32];
        v4 = 0;
        v5 = 0;
        v6 = 0xffffffff;
        for (;;) {
            v7 = ((char *)(v2)) + v4;
            v8 = *(uint32_u *)v7;
            if (__builtin_expect(!!(v8 <= a3 && v8 > v5), 1)) {
                v5 = v8;
                v6 = *(uint32_u *)(((char *)(v7)) + 4);
            }
            v4 = v4 + 8;
            if (v3 == v4) {
                *(uint32_u *)a2 = v6;
                return;
            }
        }
    }
    v6 = 0xffffffff;
    *(uint32_u *)a2 = v6;
    return;
}

uint64_t sub_1403181f0(struct s_1403181f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x58_32;
    if ((uint8_t)sub_1403178d0(v1) != 0) {
        sub_140317960(v1);
    }
    v2 = sub_140318230(((char *)((void *)a1)) + 88);
    a1->f0x0_64 = 0;
    return v2;
}

uint64_t sub_140318230(void *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)a1;
    v2 = sub_1451d3e40((uint32_t)v1);
    if ((uint8_t)v2 != 0) {
        v2 = sub_1403193b0(((struct s_1403193b0_0 *)(((int64_t)v1 << 6) + 5546901136)));
    }
    *(uint32_u *)a1 = 0xffffffff;
    return v2;
}

uint64_t sub_140318270(int32_t a1, void *a2)
{
    uint64_t v1, v2, v9, v10, v14;
    int64_t v3, v4, v5, v11, v12;
    void *v6, *v8;
    int32_t v7;
    uint32_t v13, v16, v17;
    struct s_140318270_32 *v15;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint64_u *)&g_14ab7ef38;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v2;
    v3 = (uint32_t)v2 & 0x7fffffff;
    v4 = a1;
    v5 = v3 / v4;
    if ((int32_t)v5 != v5) __trap("de");
    v6 = ((char *)(a2)) + ((uint64_t)(uint32_t)(v3 % v4) << 6);
    v7 = *(uint32_u *)(((char *)(v6)) + 12);
    v8 = *(ptr_u *)(((char *)(v6)) + 16);
    if (v7 != 0) {
        v9 = *(uint64_u *)&g_14ab7ef38;
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v10;
        v11 = (uint32_t)v10 & 0x7fffffff;
        v12 = v11 / v7;
        if ((int32_t)v12 != v12) __trap("de");
        v13 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)(v11 % v7) << 2));
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) {
            return 0;
        }
        v15 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 != NULL) {
            v16 = v15->f0x30_32;
            v17 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            return (((v13 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0;
        }
    }
    return 0;
}

void sub_1403182c0(void)
{
    uint64_t r9;
    struct s_144dece10_1 *v1;
    uint8_t v2;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t v4;
    float v13, v14, v15, v16, v18, v19, v20, v21, v23, v24, v32, v33, v38;
    uint128_t v17, v22, v25, v26, v27, v28, v29, v30, v31, v34, v35, v36, v37, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49;
    uint8_t local_ac[4];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v2 = *(uint8_t *)&g_14a9edad1;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v3 = 0;
    } else {
        sub_144dece10(local_ac, v1);
        v3 = sub_144d9d7a0(*(uint16_u *)local_ac, *(uint16_u *)&local_ac[2]);
        r9 = __clobbered_r9;
    }
    *(uint8_t *)&g_14a9edad1 = v3;
    if (v2 != (uint8_t)v3) {
        sub_1456b2a80();
        r9 = __clobbered_r9;
    }
    v4 = *(uint32_u *)&g_14a94378c & 0x1f;
    if (v4 == 0) {
        v5 = 648;
        v6 = 644;
        v7 = 640;
        v8 = (r9 & 0xffffffffffffff00) | 1;
        sub_140319830(((char *)((void *)&g_14a9ed810)) + v7, ((char *)((void *)&g_14a9ed810)) + v6, ((char *)((void *)&g_14a9ed810)) + v5, v8);
    } else if (v4 == 7) {
        v9 = 636;
        v10 = 632;
        v11 = 628;
        v12 = 0;
        sub_140319830(((char *)((void *)&g_14a9ed810)) + v11, ((char *)((void *)&g_14a9ed810)) + v10, ((char *)((void *)&g_14a9ed810)) + v9, v12);
    }
    v13 = *(float_u *)&g_14a9edb80;
    if (__builtin_expect(!!(v13 > 0.0f), 0)) {
        v14 = *(float_u *)(g_149e8d9f8 + ((uint64_t)*(uint8_t *)&g_149e8da04 << 2));
        if (v14 != 0.0f) {
            v15 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14a9ed960)), (v14 - v13) / v14));
        } else {
            v15 = 1.0f;
        }
    } else {
        v15 = 1.0f;
    }
    if (*(uint8_t *)&g_14a9edb08 != 0) {
        v16 = 0.0f;
    } else {
        v16 = 1.0f;
    }
    v17 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14a9ed928)), 0.0);
    v18 = *(float_u *)&g_14a9eda98;
    v20 = *(float_u *)&g_14a9eda94;
    v19 = *(float_u *)&g_14a9eda90;
    v21 = v18 * as_f32((uint32_t)v17);
    v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 < v19), (uint128_t)as_u32(v19), (uint128_t)as_u32(f32_min_x86(v20, v21)));
    v23 = v18 * as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14a9ed928)), 0.0));
    v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < v19), (uint128_t)as_u32(v19), (uint128_t)as_u32(f32_min_x86(v20, v23))));
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(&g_14a9ed83c, v18 * (v16 * v15) * f32_fma(*(float_u *)&g_14a9eda4c - v24, *(float_u *)&g_14a9eda50, v24),   &v25);
    *(uint32_u *)&g_14a9eda6c = v25;
    *(uint32_u *)&g_14a9eda5c = 0;
    *(uint32_u *)&g_14a9eda64 = 0;
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(&g_14a9ed84c, v22,   &v26);
    *(uint32_u *)&g_14a9eda74 = v26;
    if (*(uint8_t *)&g_14a9edad2 != 0) {
        v27 = 0;
    } else {
        v27 = 0x3f800000;
    }
    *(float_u *)&g_14a9eda80 = (float)(int64_t)(uint64_t)(uint32_t)sub_1404caea0(0x3a5504c2);
    v28 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8dbd0)), sub_1450c5a40(0, 1.0f, 1.0f, 0));
    ((void (*)(FD_ANYARGS))sub_1403187a0)(  &v29);
    v30 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8dbd0)), sub_1450c5a40(1, 1.0f, 1.0f, 0));
    ((void (*)(FD_ANYARGS))sub_1403187a0)(  &v31);
    v32 = as_f32((uint32_t)v29) + as_f32((uint32_t)v31);
    v33 = as_f32((uint32_t)v30) + as_f32((uint32_t)v28);
    v34 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8dbd0)), sub_1450c5a40(2, 1.0f, 1.0f, 0));
    ((void (*)(FD_ANYARGS))sub_1403187a0)(  &v35);
    v36 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8dbd0)), sub_1450c5a40(3, 1.0f, 1.0f, 0));
    ((void (*)(FD_ANYARGS))sub_1403187a0)(  &v37);
    v38 = v32 + (as_f32((uint32_t)v35) + as_f32((uint32_t)v37));
    v39 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14a9ed880)), 0.0f * (v33 + (as_f32((uint32_t)v34) + as_f32((uint32_t)v36))));
    *(uint32_u *)&g_14a9eda58 = 0;
    *(uint32_u *)&g_14a9eda60 = 0;
    v40 = insert128(v29, as_u32(v38 * 0.25f), 0, 32);
    ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(&g_14a9ed828, insert128(v27, as_u32(as_f32((uint32_t)v27) * v15 * *(float_u *)&g_14a9eda8c * f32_fma(*(float_u *)&g_14a9eda40 - as_f32((uint32_t)v39), *(float_u *)&g_14a9eda44, as_f32((uint32_t)v39))), 0, 32),   &v41);
    *(uint32_u *)&g_14a9eda68 = v41;
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(&g_14a9ed85c, v40,   &v42);
    *(uint32_u *)&g_14a9edb68 = 0;
    v43 = *(uint64_u *)&g_14a9eda68;
    v44 = v_shuffle32x4(v42, (uint128_t)*(uint32_u *)&g_14a9eda74, 0, 4, 2, 3);
    v45 = v_shuffle32x4(*(uint128_u *)&g_14a9eda84, (uint128_t)*(uint32_u *)&g_14a9eda90, 0, 4, 2, 3);
    v46 = v_shuffle32x4(*(uint128_u *)&g_14a9eda88, (uint128_t)*(uint32_u *)&g_14a9eda94, 0, 4, 2, 3);
    v47 = v_select32x4(v_fcmp_olt32x4(v43, v45), v45, v_fmin_x86_32x4(v46, v43));
    *(uint128_u *)&g_14a9eda68 = insert128(v47, (uint64_t)v_fcmp_uge32x4(v44, 0) & (uint64_t)v_fmin_x86_32x4(v46, v44), 64, 64);
    v48 = *(uint32_u *)&g_14a9edbb4;
    v49 = v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v47);
    *(uint64_u *)&g_14a9eda78 = v49;
    if (__builtin_expect(!!(*(uint8_t *)&g_14a9edad1 != 0), 0)) {
        v49 = v_shuffle32x4(v49, v49, 1, 1, 3, 3);
    }
    sub_145213d30(0x7ebb0941, v49, 0);
    sub_145213d30(0x17d0fbdf, *(uint32_u *)&g_14a9eda6c, 0);
    sub_145213d30(0x98ace024, *(uint32_u *)(*(uint8_t *)&g_14a9edad1 != 0 ? (uint64_t)&g_14a9eda6c : (uint64_t)&g_14a9eda68), 0);
    sub_145213d30(0x622cc27c, *(uint32_u *)(*(uint8_t *)&g_14a9edad1 != 0 ? (uint64_t)&g_14a9eda74 : (uint64_t)&g_14a9eda70), 0); return;
}

void sub_1403187a0(void)
{
    sub_144d9ff70(((struct s_140004c80_0 *)(&g_14a9ed8f0)), 0.0); return;
}

uint64_t sub_1403187b0(struct s_1403187b0_0 *a1, uint64_t a2)
{
    uint64_t v1, v5, v6, v17, v32, v47, v63, v64, v69, v70, v75, v76, v84, v93, v94, v95, v98, v99, v102;
    struct s_1451fcd90_0 *v2;
    uint32_t v3, v4, v7, v8, v9, v14, v15, v18, v20, v22, v29, v30, v33, v35, v37, v44, v45, v48, v50,
        v52, v59, v67, v73, v80, v83, v86, v87, v92, v96, v97, v101, v105, v106, v112, v113;
    struct s_145006910_0 *v10;
    void *v11, *v62, *v68, *v74, *v81, *v82, *v88, *v89, *v107;
    struct s_144dd33e0_1 *v12;
    uint128_t v13, v66, v72, v78, v109;
    bool v16, v19, v24, v28, v31, v34, v39, v43, v46, v49, v54, v58;
    int64_t v21, v23, v25, v26, v27, v36, v38, v40, v41, v42, v51, v53, v55, v56, v57;
    struct s_1403187b0_33 *v60, *v65, *v71, *v77;
    float v61;
    struct s_1403187b0_32 *v79, *v100;
    struct s_1403187b0_34 *v85;
    struct s_1403187b0_35 *v90;
    int32_t v91;
    uint8_t v103;
    struct s_1403187b0_36 *v104;
    struct s_1403187b0_37 *v108;
    struct s_14211fd70_2 *v110;
    struct s_1403187b0_38 *v111;
    uint8_t local_378[64];
    uint8_t local_338[16];
    uint64_t local_320;
    uint8_t local_318[16];
    uint64_t local_308;
    uint32_t local_2fc;
    uint8_t local_2f8[16];
    uint128_t local_2e8;
    uint32_t local_2d8;
    uint8_t local_2d0[20];
    uint32_t local_280;
    uint8_t local_27c[532];

    local_308 = 0xffffffffffffffff;
    *(uint128_t *)local_2f8 = 0;
    if ((uint8_t)sub_145414e50(((struct s_144dd3390_0 *)(sub_144ddb100(1))), a2, ((struct s_145414e50_2 *)(local_2f8))) == 0) {
        v1 = 0xffffffffffffffff;
    } else if ((uint8_t)sub_144dd33e0(((void *)(*(uint64_u *)local_2f8)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_2f8[8])), 49, 1) == 0) {
        v1 = 0xffffffffffffffff;
    } else {
        a1->f0x60_8 = 1;
        *(uint64_u *)local_2d0 = 0;
        *(uint64_u *)&local_2d0[8] = 0xffffffff00000000;
        *(uint32_u *)&local_2d0[16] = 0;
        sub_1453c08a0(((struct s_14132ad80_0 *)(local_2d0)), a2);
        v2 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_2d0));
        if (v2 == NULL) {
            v1 = 0xffffffffffffffff;
        } else {
            v3 = a1->f0x5c_32;
            v4 = (uint32_t)sub_1451fcdb0(v2);
            if (v4 == 0) {
                *(uint64_u *)local_338 = 0xffffffffffffffff;
            } else {
                v5 = 0;
                v6 = v4 - 1;
                do {
                    v7 = (uint32_t)(v5 + v6) >> 1;
                    v8 = (uint32_t)sub_1451fcd90(v2, v7);
                    if (v8 < v3) {
                        v5 = v7 + 1;
                    } else {
                        if (v8 <= v3) {
                            sub_145213f90(((struct s_140196350_32 *)(local_338)), v2, 0xffffffff, v7);
                            v1 = *(uint64_u *)local_338;
                            local_308 = v1;
                            goto L_b14;
                        }
                        v6 = v7 - 1;
                    }
                } while ((int32_t)v5 <= (int32_t)v6);
                *(uint64_u *)local_338 = 0xffffffffffffffff;
            }
            v1 = *(uint64_u *)local_338;
            local_308 = v1;
        }
    }
L_b14:
    *(uint128_t *)local_318 = 0;
    sub_145213ee0(((struct s_140196350_32 *)(&local_308)), ((struct s_140196350_32 *)(local_2d0)));
    v9 = *(uint32_u *)local_2d0 - 1;
    v10 = (struct s_145006910_0 *)sub_144ddb100(1);
    if (v9 > 0xfffffffc) {
        sub_145414e50(v10, a2, ((struct s_145414e50_2 *)(local_318)));
    } else {
        sub_145217d90(v10, v1, ((struct s_140194450_2 *)(local_318)));
    }
    v11 = *(ptr_u *)local_318;
    local_320 = 0xffffffffffffffff;
    if (__builtin_expect(!!(v11 != NULL), 1)) {
        v12 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_318[8]));
        if (__builtin_expect(!!((uint8_t)sub_144dd33e0(v11, v12, 64, 1) == 0), 0)) {
            if ((uint8_t)sub_144dd33e0(v11, v12, 0, 1) != 0) {
                sub_145171d80(((struct s_140c6e9c0_1 *)(local_318)), &local_2fc);
                local_320 = (uint64_t)local_2fc | 0xffffffff00000000;
            }
        } else {
            memset(&local_280, 0, 532);
            *(uint32_u *)&local_27c[528] = 0xffffffff;
            *(uint64_u *)&local_27c[516] = (uint8_t)sub_144dd33e0(v11, v12, 64, 1) != 0 ? (uint64_t)v11 : 0;
            v13 = *(uint128_t *)(a1->f0x0_64 + 32);
            v14 = *(uint32_u *)&g_149e713b8;
            for (;;) {
            continue_b20:
                if ((v14 & 0x1ff0000) == 0) {
                    v15 = atomic_cas32((uint64_t)&g_149e713b8, v14, v14 + 1);
                    v16 = v14 == v15;
                    if (v14 == v15) break;
                    v14 = v16 ? (uint64_t)v14 : (uint64_t)v15;
                } else {
                    v17 = v14;
                    v18 = atomic_cas32((uint64_t)&g_149e713b8, v14, v14 + 256);
                    v19 = v14 == v18;
                    if (v14 != v18) {
                        v14 = v19 ? v17 : (uint64_t)v18;
                        continue;
                    }
                    v20 = ((uint32_t)*(uint64_u *)&g_149e713c0 >> 7) & 0xffffff;
                    v21 = *(uint64_u *)&g_149e713c0;
                    v22 = v20;
                    while (v22 != 0) {
                        if (__builtin_expect(!!(v21 < 4294967296), 0)) {
                            pause();
                            v21 = *(uint64_u *)&g_149e713c0;
                        } else {
                            v23 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                            v24 = v21 == v23;
                            v25 = v24 ? v21 : v23;
                            if (v21 == v25) {
                                v14 = v17;
                                goto continue_b20;
                            }
                            v21 = v25;
                        }
                        v22 = v22 - 1;
                    }
                    v26 = *(uint64_u *)&g_149e713c0;
                    do {
                        *(uint64_u *)local_338 = v26;
                        for (; v26 <= 4294967295; v26 = *(uint64_u *)local_338) {
                            if ((uint8_t)sub_140006180(&g_149e713c0, 1, local_338) != 0) {
                                v14 = v17;
                                goto continue_b20;
                            }
                        }
                        v27 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                        v28 = v26 == v27;
                        v26 = v28 ? v26 : v27;
                    } while (*(uint64_u *)local_338 != (uint64_t)v26);
                    v14 = v17;
                }
            }
            v29 = *(uint32_u *)&g_149e713d0;
            for (;;) {
            continue_b39:
                if (__builtin_expect(!!((v29 & 0x1ff0000) == 0), 1)) {
                    v30 = atomic_cas32((uint64_t)&g_149e713d0, v29, v29 + 1);
                    v31 = v29 == v30;
                    if (v29 == v30) break;
                    v29 = v31 ? (uint64_t)v29 : (uint64_t)v30;
                } else {
                    v32 = v29;
                    v33 = atomic_cas32((uint64_t)&g_149e713d0, v29, v29 + 256);
                    v34 = v29 == v33;
                    if (v29 != v33) {
                        v29 = v34 ? v32 : (uint64_t)v33;
                        continue;
                    }
                    v35 = ((uint32_t)*(uint64_u *)&g_149e713d8 >> 7) & 0xffffff;
                    v36 = *(uint64_u *)&g_149e713d8;
                    v37 = v35;
                    while (v37 != 0) {
                        if (__builtin_expect(!!(v36 < 4294967296), 0)) {
                            pause();
                            v36 = *(uint64_u *)&g_149e713d8;
                        } else {
                            v38 = atomic_cas64((uint64_t)&g_149e713d8, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                            v39 = v36 == v38;
                            v40 = v39 ? v36 : v38;
                            if (v36 == v40) {
                                v29 = v32;
                                goto continue_b39;
                            }
                            v36 = v40;
                        }
                        v37 = v37 - 1;
                    }
                    v41 = *(uint64_u *)&g_149e713d8;
                    do {
                        *(uint64_u *)local_338 = v41;
                        for (; v41 <= 4294967295; v41 = *(uint64_u *)local_338) {
                            if ((uint8_t)sub_140006180(&g_149e713d8, 1, local_338) != 0) {
                                v29 = v32;
                                goto continue_b39;
                            }
                        }
                        v42 = atomic_cas64((uint64_t)&g_149e713d8, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
                        v43 = v41 == v42;
                        v41 = v43 ? v41 : v42;
                    } while (*(uint64_u *)local_338 != (uint64_t)v41);
                    v29 = v32;
                }
            }
            v44 = *(uint32_u *)&g_149e713e8;
            for (;;) {
            continue_b56:
                if (__builtin_expect(!!((v44 & 0x1ff0000) == 0), 1)) {
                    v45 = atomic_cas32((uint64_t)&g_149e713e8, v44, v44 + 1);
                    v46 = v44 == v45;
                    if (v44 == v45) break;
                    v44 = v46 ? (uint64_t)v44 : (uint64_t)v45;
                } else {
                    v47 = v44;
                    v48 = atomic_cas32((uint64_t)&g_149e713e8, v44, v44 + 256);
                    v49 = v44 == v48;
                    if (v44 != v48) {
                        v44 = v49 ? v47 : (uint64_t)v48;
                        continue;
                    }
                    v50 = ((uint32_t)*(uint64_u *)&g_149e713f0 >> 7) & 0xffffff;
                    v51 = *(uint64_u *)&g_149e713f0;
                    v52 = v50;
                    while (v52 != 0) {
                        if (__builtin_expect(!!(v51 < 4294967296), 0)) {
                            pause();
                            v51 = *(uint64_u *)&g_149e713f0;
                        } else {
                            v53 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v51, (uint64_t)(v51 + -4294967296));
                            v54 = v51 == v53;
                            v55 = v54 ? v51 : v53;
                            if (v51 == v55) {
                                v44 = v47;
                                goto continue_b56;
                            }
                            v51 = v55;
                        }
                        v52 = v52 - 1;
                    }
                    v56 = *(uint64_u *)&g_149e713f0;
                    do {
                        *(uint64_u *)local_338 = v56;
                        for (; v56 <= 4294967295; v56 = *(uint64_u *)local_338) {
                            if ((uint8_t)sub_140006180(&g_149e713f0, 1, local_338) != 0) {
                                v44 = v47;
                                goto continue_b56;
                            }
                        }
                        v57 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
                        v58 = v56 == v57;
                        v56 = v58 ? v56 : v57;
                    } while (*(uint64_u *)local_338 != (uint64_t)v56);
                    v44 = v47;
                }
            }
            v59 = *(uint32_u *)&g_14a9f3f1c;
            if (v59 == 0) {
                v60 = NULL;
                v61 = 0.0f;
            } else {
                v62 = *(ptr_u *)&g_14a9f3f20;
                v63 = (uint64_t)v59 << 3;
                v64 = 0;
                v60 = NULL;
                v61 = 0.0f;
                do {
                    v65 = ((struct s_1403187b0_33 *)(*(ptr_u *)(((char *)(v62)) + v64)));
                    if (v65 == NULL || (v65->f0x104_8 & 0x10) == 0) goto continue_b80;
                    *(uint128_t *)local_338 = v13;
                    if ((uint8_t)sub_144e97680(v65->f0x64_32, ((struct s_14005acb0_0 *)(v65->f0x68_64)), local_338) == 0) goto continue_b80;
                    v66 = sub_1450c6c60(v65->f0x64_32, ((struct s_14005acb0_0 *)(v65->f0x68_64)));
                    if (v60 == NULL || v61 > as_f32((uint32_t)v66)) {
                        v60 = v65;
                        v61 = as_f32((uint32_t)v66);
                    }
                continue_b80:
                    v64 = v64 + 8;
                } while (v63 != v64);
            }
            v67 = *(uint32_u *)&g_14a9f3eec;
            if (v67 != 0) {
                v68 = *(ptr_u *)&g_14a9f3ef0;
                v69 = (uint64_t)v67 << 3;
                v70 = 0;
                do {
                    v71 = ((struct s_1403187b0_33 *)(*(ptr_u *)(((char *)(v68)) + v70)));
                    if (v71 == NULL || (v71->f0x104_8 & 0x10) == 0) goto continue_b91;
                    *(uint128_t *)local_338 = v13;
                    if ((uint8_t)sub_144e97680(v71->f0x64_32, ((struct s_14005acb0_0 *)(v71->f0x68_64)), local_338) == 0) goto continue_b91;
                    v72 = sub_1450c6c60(v71->f0x64_32, ((struct s_14005acb0_0 *)(v71->f0x68_64)));
                    if (v60 == NULL || v61 > as_f32((uint32_t)v72)) {
                        v60 = v71;
                        v61 = as_f32((uint32_t)v72);
                    }
                continue_b91:
                    v70 = v70 + 8;
                } while (v69 != v70);
            }
            v73 = *(uint32_u *)&g_14a9f3f0c;
            if (v73 != 0) {
                v74 = *(ptr_u *)&g_14a9f3f10;
                v75 = (uint64_t)v73 << 3;
                v76 = 0;
                do {
                    v77 = ((struct s_1403187b0_33 *)(*(ptr_u *)(((char *)(v74)) + v76)));
                    if (v77 == NULL || (v77->f0x104_8 & 0x10) == 0) goto continue_b100;
                    *(uint128_t *)local_338 = v13;
                    if ((uint8_t)sub_144e97680(v77->f0x64_32, ((struct s_14005acb0_0 *)(v77->f0x68_64)), local_338) == 0) goto continue_b100;
                    v78 = sub_1450c6c60(v77->f0x64_32, ((struct s_14005acb0_0 *)(v77->f0x68_64)));
                    if (v60 == NULL || v61 > as_f32((uint32_t)v78)) {
                        v60 = v77;
                        v61 = as_f32((uint32_t)v78);
                    }
                continue_b100:
                    v76 = v76 + 8;
                } while (v75 != v76);
            }
            if (v60 != NULL) {
                sub_14036ca00(((struct s_14003ef50_0 *)(v60)), ((struct s_140082520_32 *)(local_2d0)));
            }
            sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e71400)), 0);
            sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e713e8)), 1);
            sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e713d0)), 1);
            sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e713b8)), 1);
            v79 = (struct s_1403187b0_32 *)a1->f0x0_64;
            v80 = v79->f0xc_32;
            if (v80 != 0) {
                v81 = (void *)v79->f0x10_64;
                v82 = ((char *)(v81)) + ((uint64_t)v80 << 2);
                do {
                    v83 = *(uint32_u *)v81;
                    v84 = (uint64_t)v83 & 0x1ffff;
                    if (v84 == 0x1ffff) goto continue_b118;
                    v85 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v83 >> 17) & 0x1f) << 3))));
                    if (v85 == NULL) goto continue_b118;
                    v86 = *(uint32_u *)(v85->f0x28_64 + (v84 << 2));
                    if (((v86 >> 17) & 0x3ff) != v83 >> 22) goto continue_b118;
                    v87 = v85->f0x30_32;
                    if ((v86 & v87) != v87) goto continue_b118;
                    v88 = (void *)v85->f0x0_64;
                    if (v88 == NULL) goto continue_b118;
                    v89 = ((char *)(v88)) + (uint32_t)v84 * v85->f0x8_32;
                    if (*(uint8_t *)(((char *)(v89)) + 48) != 3) goto continue_b118;
                    v90 = (struct s_1403187b0_35 *)sub_144fc0450(((struct s_1400016d0_33 *)(v89)));
                    if (v90 == NULL) goto continue_b118;
                    v91 = local_280;
                    if (v91 == 20) goto continue_b118;
                    v92 = v90->f0x10_32;
                    if (v91 != 0) {
                        v93 = (int64_t)v91 << 2;
                        v94 = 0;
                        do {
                            if (*(uint32_u *)(local_378 + v94 + 168) == v92) goto continue_b118;
                            v94 = v94 + 4;
                        } while (v93 != v94);
                    }
                    local_280 = v91 + 1;
                    *(uint32_u *)(local_378 + ((int64_t)v91 << 2) + 168) = v92;
                continue_b118:
                    v81 = ((char *)(v81)) + 4;
                } while (v81 != v82);
            }
            sub_1452178c0(0, local_27c);
            sub_145217a30(&local_320, ((struct s_145217a30_1 *)(*(uint64_u *)&local_27c[516])), ((uint64_t)(local_2d0)), local_280, ((uint64_t)(local_27c)), *(uint32_u *)&local_27c[512]);
        }
    }
    v95 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_320)), ((struct s_140196350_32 *)(local_2d0)));
    v96 = *(uint32_u *)local_2d0 - 1;
    if (v96 > 0xfffffffc) {
        return v96;
    }
    *(uint64_u *)local_2d0 = v95 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_2d0)), ((struct s_140196350_32 *)(local_338)));
    v97 = *(uint32_u *)local_338;
    v98 = sub_145213ee0(((struct s_140196350_32 *)(&local_320)), ((struct s_140196350_32 *)(&local_2d8)));
    if (v97 == local_2d8) {
        return v98;
    }
    v99 = sub_14211fa40();
    a1->f0x58_32 = v99;
    v100 = (struct s_1403187b0_32 *)a1->f0x0_64;
    v101 = v100->f0x0_32;
    v102 = (uint64_t)v101 & 0x1ffff;
    if (v102 == 0x1ffff) {
        v103 = 0;
    } else {
        v104 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v101 >> 17) & 0x1f) << 3))));
        if (v104 == NULL) {
            v103 = 0;
        } else {
            v105 = *(uint32_u *)(v104->f0x28_64 + (v102 << 2));
            if (((v105 >> 17) & 0x3ff) != v101 >> 22) {
                v103 = 0;
            } else {
                v106 = v104->f0x30_32;
                if ((v105 & v106) != v106) {
                    v103 = 0;
                } else {
                    v107 = (void *)v104->f0x0_64;
                    if (v107 == NULL) {
                        v103 = 0;
                    } else {
                        v108 = (struct s_1403187b0_37 *)sub_144e63d10(*(uint32_u *)(((char *)(v107)) + v104->f0x8_32 * (uint32_t)v102 + 156));
                        if (v108 == NULL) {
                            v103 = 0;
                        } else {
                            v103 = (v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v108->f0x234_64 & u128(0x1000000100000, 0x1000000100000), u128(0x1000000100000, 0x1000000100000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
                        }
                    }
                }
            }
        }
    }
    v109 = sub_140317970(a1->f0x5c_32);
    local_2e8 = *(uint128_t *)(((char *)((void *)v100)) + 32);
    if ((uint32_t)v102 == 0x1ffff) {
        v110 = NULL;
    } else {
        v111 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v101 >> 17) & 0x1f) << 3))));
        if (v111 == NULL) {
            v110 = NULL;
        } else {
            v112 = v111->f0x30_32;
            v113 = *(uint32_u *)(v111->f0x28_64 + (v102 << 2));
            v110 = (struct s_14211fd70_2 *)((((v101 >> 22) ^ ((v113 >> 17) & 0x3ff)) | ((v113 & v112) ^ v112)) == 0 ? v111->f0x8_32 * (uint32_t)v102 + v111->f0x0_64 : 0);
        }
    }
    v98 = sub_14211fd70((uint32_t)v99, local_320, v110, &local_2e8, (uint32_t)v109, 0, v103);
    return v98;
}

void sub_140319140(struct s_140319140_0 *a1, struct s_140319140_1 *a2)
{
    struct s_140319140_32 *v1;
    uint64_t v2;

    a1->f0x0_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v1 = (struct s_140319140_32 *)a2->f0x30_64;
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v2 = 0;
        } else {
            v2 = v1->f0x8_64;
        }
        a1->f0x8_64 = v2;
    }
    a1->f0x10_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0xffffffff;
    a1->f0x60_8 = 0;
    a1->f0x64_64 = 0xffffffff;
    return;
}

uint64_t sub_140319230(struct s_140319230_0 *a1)
{
    a1->f0x28_64 = 0;
    return ((struct class_146683f40 *)((struct class_146683f40 *)a1))->vf1();
}

uint64_t class_146683f40::vf1()
{
    sub_140319290(((struct s_140319290_0 *)(((char *)((void *)this)) + 16)));
    this->f0x20_32 = 0xbf800000;
    return ((struct class_14631ec50 *)((struct class_14631ec50 *)this))->vf1();
}

uint64_t class_14631ec50::vf1()
{
    return ((struct class_146307620 *)((struct class_146307620 *)this))->vf1();
}

uint64_t class_146307620::vf1()
{
    return sub_14068ae90(((struct s_1402249b0_0 *)(this)));
}

void sub_140319290(struct s_140319290_0 *a1)
{
    struct s_140319290_32 *v1;
    struct s_140319290_33 *v2;
    uint32_t v3, v4, v10, v12;
    void *v5, *v6, *v7;
    int16_t v8, v9, v11;

    if (__builtin_expect(!!(a1->f0x8_64 == 0), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_140319290_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        a1->f0x8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v3 = a1->f0x0_16;
    v4 = v2->f0x8_32;
    v5 = (void *)v2->f0x28_64;
    v6 = (void *)v2->f0x0_64;
    v7 = (void *)(((uint32_t)*(uint8_t *)(((char *)(v5)) + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + (uint64_t)v6 : 0);
    v8 = *(uint16_u *)(((char *)(v7)) + 8);
    if (v8 == 0xffff) {
        v9 = *(uint16_u *)(((char *)(v7)) + 10);
        v1->f0x8_16 = v9;
        v10 = v9;
    } else {
        v11 = *(uint16_u *)(((char *)(v7)) + 10);
        *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? (uint64_t)v6 + v4 * v8 : 0) + 10) = v11;
        v10 = v11;
    }
    if ((uint16_t)v10 != 0xffff) {
        v12 = (uint16_t)v10;
        *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
    }
    sub_145515410(v2, v7);
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v7);
    }
    a1->f0x8_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

uint64_t sub_1403193b0(struct s_1403193b0_0 *a1)
{
    void *v1;
    struct s_1408925f0_16 *v2;
    uint8_t v3;
    struct s_1409519a0_0 *v4;

    v1 = ((char *)((void *)a1)) + 4;
    a1->f0xc_64 = 0xffffffffffffffff;
    v2 = (struct s_1408925f0_16 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 != NULL) {
        v3 = a1->f0x18_8;
        v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        if (__builtin_expect(!!(v3 == 1), 0)) {
            sub_1409519a0(v4, 1, 0x7585d45d);
        } else {
            sub_1452522e0(v4, 0x7585d45d);
        }
        v2 = (struct s_1408925f0_16 *)sub_14513ccb0(((struct s_1409d8bb0_32 *)(v1)), 0);
    }
    if (a1->f0x30_64 != 0) {
        v2 = (struct s_1408925f0_16 *)sub_1408925f0(((char *)((void *)a1)) + 48);
        a1->f0x30_64 = 0;
    }
    a1->f0x14_32 = 0x1ffff;
    a1->f0x19_8 = 0;
    return (uint64_t)v2;
}

void sub_140319440(struct s_1450bc1b0_1 *a1)
{
    void *v1, *v8;
    uint128_t v2, v3, v4, v5, v6, v9, v12, v13;
    float v7;
    uint64_t v10, v11;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    local_78 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_78, &local_48);
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_58);
    v2 = local_48;
    v3 = v_fsub32x4(v2, local_58);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = *(float_u *)(g_149e8dac8 + ((uint64_t)*(uint8_t *)&g_149e8dad4 << 2));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v6) > v7 * v7)), 1)) {
        return;
    }
    v8 = *(ptr_u *)&g_14a9edbd8;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        local_98 = *(uint128_t *)(((char *)(v8)) + 112);
        sub_144dc3790(&local_98, &local_68);
        v9 = v_fsub32x4(v2, local_68);
        v10 = *(uint64_u *)&g_14ab7ef38;
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v11;
        v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))), 0, 32), u128(0x3f4000003f400000, 0x3f4000003f400000), u128(0x3e8000003e800000, 0x3e8000003e800000))) > (float)(int32_t)((uint32_t)v11 & 0x7fffff) * 1.1920929e-7f)) {
            return;
        }
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(&g_14a9edbd0)), a1);
    return;
}

void sub_1403195b0(struct s_1403195b0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v11, v12;
    uint64_t v2, v13, v14, v15, v17;
    struct s_1403195b0_32 *v3;
    void *v8, *v9;
    struct s_1403195b0_33 *v10;
    bool v16;
    struct s_1403195b0_34 *v18;
    uint128_t local_3c8;
    uint8_t local_3b8[72];
    uint8_t local_370[700];
    uint8_t local_3e[23];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
    v1 = a1->f0x14_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_144de1380(local_3e);
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        sub_144de1380(local_3e);
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        sub_144de1380(local_3e);
        return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        sub_144de1380(local_3e);
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        sub_144de1380(local_3e);
        return;
    }
    v9 = ((char *)(v8)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v9)) + 48) != 3) {
        sub_144de1380(local_3e);
        return;
    }
    v10 = (struct s_1403195b0_33 *)VCALL(v9, 44)(v9, v6, v7, v5);
    v11 = a1->f0x0_32;
    v12 = *(uint32_u *)&local_3b8[68];
    if (v12 != 0) {
        v13 = (uint64_t)local_370;
        v14 = (uint64_t)v12 << 3;
        for (;;) {
            if (*(uint32_u *)v13 == 0xc5ee6946) {
                *(uint32_u *)(v13 + 4) = v11;
                goto L_b8;
            }
            v13 = v13 + 8;
            v15 = v14 - 8;
            if (v14 == 8) break;
            v14 = v15;
        }
    }
    sub_14544b920(((struct s_1402232b0_2 *)(local_3b8)), 0xc5ee6946, v11, 1);
L_b8:
    v16 = v10 == NULL;
    if (!v16) {
        if (a1->f0x18_8 != 0) {
            *(uint32_u *)&local_370[604] = 0;
            *(uint8_t *)&local_3e[22] = 0;
            goto L_b16;
        }
    }
    if (v16) {
        v17 = *(uint64_u *)&local_370[672];
    } else {
        v17 = VCALL(v10, 20)(v10, 0, v11);
        *(uint64_u *)&local_370[672] = v17;
    }
    if (v17 == 0) {
        local_3c8 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        *(uint64_u *)&local_370[672] = ((uint64_u)(sub_140319780(((struct s_1400016d0_33 *)(v9)), &local_3c8)));
    }
    *(uint128_t *)local_3b8 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v18 = ((struct s_1401a8fa0_52 *)(*(ptr_u *)(((char *)(v9)) + 32)));
    if (v18 == NULL) {
        v10 = (struct s_1403195b0_33 *)&g_14a9ecd60;
    } else {
        *(uint32_u *)&local_370[696] = v18->f0x188_32;
        v10 = (struct s_1403195b0_33 *)&g_14a9ecd60;
    }
L_b16:
    sub_1404a75b0(v10, a1->f0xc_64, ((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 4)), ((uint64_t)(local_3b8)));
    a1->f0x1b_8 = 1;
    sub_144de1380(local_3e);
    return;
}

struct s_140319780_16 *sub_140319780(struct s_144dece10_1 *a1, void *a2)
{
    struct s_140319780_16 *v1;
    uint128_t local_28;

    v1 = (struct s_140319780_16 *)sub_140221da0();
    if (v1 != NULL) {
        sub_140222100(v1, 0, 20.0f, 0, 500);
        sub_140319800(v1, a1);
        local_28 = *(uint128_t *)a2;
        sub_1451c5ee0(v1, &local_28);
        v1->f0xbd7_8 = v1->f0xbd7_8 | 8;
        v1->f0xbd5_8 = 5;
        sub_140221e60(v1, a1);
    }
    return v1;
}

void sub_140319800(struct s_140319800_0 *a1, struct s_145110cd0_2 *a2)
{
    a1->f0xbd6_8 = a1->f0xbd6_8 | 0x20;
    sub_145110cd0(a1, *(uint32_u *)&g_149f13f40, a2);
    a1->f0xbd6_8 = a1->f0xbd6_8 & 0xdf;
    return;
}

void sub_140319830(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t xmm1;
    uint128_t v1, v19;
    uint32_t v2, v7, v21;
    float v3, v4, v9, v13, v15, v17, v24, v25, v28, v30, v32, v34, v36, v37, v39, v40, v41, v42, v44,
        v45, v46;
    void *v5, *v22;
    uint64_t v6, v23;
    struct s_140319830_32 *v8, *v10, *v11, *v26;
    struct s_140319830_33 *v12, *v27, *v38, *v43;
    bool v14, v16, v18, v20, v29, v31, v33, v35;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint8_t local_a8[16];

    if (__builtin_expect(!!(a4 == 0), 0)) {
        v1 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e728c8)), insert128(xmm1, as_u32(f32_fma((float)*(int32_u *)&g_14ab5cdd4, 0.016666668f, (float)*(int32_u *)&g_14ab5cdd0)), 0, 32));
        v2 = *(uint32_u *)&g_14a9f3f1c;
        if (v2 == 0) {
            v3 = 0.0f;
            v4 = 1.0f;
            goto L_b27;
        }
        v5 = *(ptr_u *)&g_14a9f3f20;
        v6 = 0;
        v7 = 0x7f7fffff;
        v8 = NULL;
        v9 = 3.4028235e38f;
        v10 = NULL;
        do {
            v11 = ((struct s_14003ef50_0 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
            v12 = (struct s_140319830_33 *)v11->f0x20_64;
            if (v12 != NULL) {
                v13 = v12->f0x10_f32;
                v14 = f32_unordered(v13, 0.0f);
                if (__builtin_expect(!!(!f32_lessgreater(v13, 0.0f) && !v14), 1)) {
                    v15 = v12->f0x14_f32;
                    v16 = f32_unordered(v15, 1.0f);
                    if (!f32_lessgreater(v15, 1.0f) && !v16) {
                        v17 = v12->f0x1c_f32;
                        v18 = f32_unordered(v17, 1.0f);
                        if (!f32_lessgreater(v17, 1.0f) && !v18 && v11->f0xc0_32 + 2 <= 2) goto continue_b24;
                    }
                }
                v19 = sub_1450c6c60(v11->f0x64_32, ((struct s_14005acb0_0 *)(v11->f0x68_64)));
                v20 = v8 == NULL;
                v5 = *(ptr_u *)&g_14a9f3f20;
                if ((v20 | (as_f32(v7) > as_f32((uint32_t)v19))) != 1) {
                    if (((v10 == NULL) | (v9 > as_f32((uint32_t)v19))) != 1) {
                        v19 = v7;
                        v11 = v8;
                    } else {
                        v9 = as_f32((uint32_t)v19);
                        v10 = v11;
                        v19 = v7;
                        v11 = v8;
                    }
                } else if (!v20 && ((v10 == NULL) | (v9 > as_f32((uint32_t)v19))) == 1) {
                    v9 = as_f32(v7);
                    v10 = v8;
                }
                v7 = v19;
                v8 = v11;
            }
        continue_b24:
            v6 = v6 + 1;
        } while (v2 != v6);
    } else {
        v21 = *(uint32_u *)&g_14a9f3eec;
        if (v21 == 0) {
            v3 = 0.0f;
            v1 = 0x3f800000;
            v4 = 1.0f;
            goto L_b27;
        }
        v22 = *(ptr_u *)&g_14a9f3ef0;
        v23 = 0;
        v24 = 3.4028235e38f;
        v8 = NULL;
        v25 = 3.4028235e38f;
        v10 = NULL;
        do {
            v26 = ((struct s_14003ef50_0 *)(*(ptr_u *)(((char *)(v22)) + (v23 << 3))));
            v27 = (struct s_140319830_33 *)v26->f0x20_64;
            if (v27 == NULL) goto continue_b11;
            v28 = v27->f0x10_f32;
            v29 = f32_unordered(v28, 0.0f);
            if (__builtin_expect(!!(!f32_lessgreater(v28, 0.0f) && !v29), 1)) {
                v30 = v27->f0x14_f32;
                v31 = f32_unordered(v30, 1.0f);
                if (!f32_lessgreater(v30, 1.0f) && !v31) {
                    v32 = v27->f0x1c_f32;
                    v33 = f32_unordered(v32, 1.0f);
                    if (!f32_lessgreater(v32, 1.0f) && !v33 && v26->f0xc0_32 + 2 <= 2) goto continue_b11;
                }
            }
            v34 = as_f32((uint32_t)sub_1450c6c60(v26->f0x64_32, ((struct s_14005acb0_0 *)(v26->f0x68_64))));
            v35 = v8 == NULL;
            v22 = *(ptr_u *)&g_14a9f3ef0;
            if (__builtin_expect(!!((v35 | (v24 > v34)) == 0), 0)) {
                if (((v10 == NULL) | (v25 > v34)) == 1) {
                    v25 = v34;
                    v10 = v26;
                }
            } else {
                if (v35 || ((v10 == NULL) | (v25 > v34)) != 1) {
                    v24 = v25;
                    v8 = v10;
                }
                v25 = v24;
                v10 = v8;
                v24 = v34;
                v8 = v26;
            }
        continue_b11:
            v23 = v23 + 1;
        } while (v21 != v23);
        v1 = 0x3f800000;
    }
    if (v8 != NULL) {
        local_c8 = v1;
        local_bc = 0;
        local_c0 = 0;
        local_c4 = 0;
        if (v10 == NULL) {
            v36 = 1.0f;
            v37 = 0.0f;
        } else {
            sub_14005ae60(v10, &local_c4, &local_c8);
            v38 = (struct s_140319830_33 *)v10->f0x20_64;
            if (v38 == NULL) {
                v39 = 1.0f;
            } else {
                v39 = v38->f0x1c_f32;
            }
            sub_144ec37c0(local_a8);
            v40 = as_f32((uint32_t)sub_1450c6e10(v10, ((struct s_140014c20_0 *)(local_a8))));
            v41 = 1.0f - v40;
            v42 = f32_fma(v40, as_f32(local_c8), v41 * as_f32((uint32_t)v1));
            v37 = f32_fma(v40, as_f32(local_c4), v41 * 0.0f);
            local_c4 = as_u32(v37);
            local_c8 = as_u32(v42);
            v36 = f32_fma(v40, v39, v41);
            v1 = insert128(0x3f800000, as_u32(v42), 0, 32);
        }
        sub_14005ae60(v8, &local_bc, &local_c0);
        v43 = (struct s_140319830_33 *)v8->f0x20_64;
        if (v43 == NULL) {
            v44 = 1.0f;
        } else {
            v44 = v43->f0x1c_f32;
        }
        sub_144ec37c0(local_b8);
        v45 = as_f32((uint32_t)sub_1450c6e10(v8, ((struct s_140014c20_0 *)(local_b8))));
        v46 = 1.0f - v45;
        v3 = f32_fma(v46, v37, v45 * as_f32(local_bc));
        v1 = insert128(v1, as_u32(f32_fma(v46, as_f32((uint32_t)v1), v45 * as_f32(local_c0))), 0, 32);
        v4 = f32_fma(v46, v36, v44 * v45);
    } else {
        v3 = 0.0f;
        v4 = 1.0f;
    }
L_b27:
    *(float_u *)a1 = v3;
    *(uint32_u *)a2 = v1;
    *(float_u *)a3 = v4;
    return;
}

void sub_140319c80(void)
{
    struct s_140319c80_32 *v1;
    uint128_t v2;
    struct s_140319c80_33 *v3;
    struct s_140319c80_34 *v4;

    v1 = ((struct s_140319c80_32 *)(*(ptr_u *)&g_14a924088));
    if (v1->f0x14_32 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_140319c80_33 *)v1->f0x18_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_140319c80_34 *)v3->f0x7b0_64;
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = v4->f0xa3a4_32;
            }
        }
    }
    sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8db80)), v2); return;
}

void sub_140319cc0(struct s_140319cc0_0 *a1)
{
    struct s_140319cc0_32 *v1;
    uint32_t v2, v6, v7, v8, v11;
    uint64_t v3, v4, v13, v14, v15;
    struct s_140319cc0_33 *v5;
    void *v9, *v10;
    struct s_144e665b0_0 *v12;
    uint32_t local_18;
    uint32_t local_14;

    local_18 = 0;
    v1 = (struct s_140319cc0_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        v2 = a1->f0x14_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
                if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                    v4 = 0;
                } else {
                    v7 = v5->f0x30_32;
                    v8 = v6 & v7;
                    if (v8 != v7) {
                        v4 = 0;
                    } else {
                        v9 = (void *)v5->f0x0_64;
                        if (v9 == NULL) {
                            v4 = 0;
                        } else {
                            v10 = ((char *)(v9)) + (uint32_t)v3 * v5->f0x8_32;
                            v4 = VCALL(v10, 44)(v10, v9, v8, 0);
                        }
                    }
                }
            }
        }
        sub_14068bfd0(&local_14, a1->f0xc_64, &local_18, v4, 0, 1);
        v11 = local_14;
        if (__builtin_expect(!!(v11 < 0xfffffffe), 0)) {
            if ((uint8_t)sub_140cb2320(((struct s_140057c80_38 *)(*(uint64_u *)&g_14ab73a38)), *(uint16_u *)&g_14ab73a40, v11) != 0) {
                v12 = (struct s_144e665b0_0 *)&g_14ab73a30;
            } else if ((uint8_t)sub_140cb2320(((struct s_140057c80_38 *)(*(uint64_u *)&g_149e72868)), *(uint16_u *)&g_149e72870, v11) != 0) {
                v12 = (struct s_144e665b0_0 *)&g_149e72860;
            } else {
                if ((uint8_t)sub_140cb2320(((struct s_140057c80_38 *)(*(uint64_u *)&g_149e8dc20)), *(uint16_u *)&g_149e8dc28, v11) == 0) {
                    v13 = a1->f0x30_64;
                    goto L_b18;
                }
                v12 = (struct s_144e665b0_0 *)&g_149e8dc18;
            }
            v13 = ((uint64_t)(sub_144e665b0(v12, v11, 0xffffffff, 0, 0)));
            a1->f0x30_64 = v13;
        L_b18:
            if (v13 == 0) {
                if ((uint32_t)sub_145218090(v11) != 1) {
                    v14 = a1->f0x30_64;
                } else {
                    v15 = sub_140c8a050(1);
                    v14 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_149e72860)), v11, (uint32_t)v15, 0, 0)));
                    a1->f0x30_64 = v14;
                }
                if (v14 == 0) {
                    a1->f0x30_64 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_149e8dc18)), v11, 0xffffffff, 0, 0)));
                }
            }
        }
        if (local_18 == 0) {
            a1->f0x19_8 = 1;
        }
        v1 = (struct s_140319cc0_32 *)a1->f0x30_64;
        if (v1 == NULL) {
            return;
        }
    }
    a1->f0x19_8 = (uint8_t)sub_1452b2e40(((struct class_1465f4550 *)(v1->f0x10_64)), v1->f0x1c_32);
    return;
}

void sub_140319ec0(void)
{
    struct class_1461dcdf0 *v1;
    uint128_t v2;
    uint32_t v3;
    float v4, v5, v6, v7, v8, v10;
    uint64_t v9, v11;

    v1 = ((struct class_1461dcdf0 *)(*(ptr_u *)&g_14aab7e28));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf2)(v1);
        if (v3 == 0) {
            v2 = 0x3f800000;
        } else {
            v2 = 0;
        }
        if (__builtin_expect(!!(v3 == 1), 0)) {
            v2 = 0x3f000000;
        }
    }
    v4 = *(float_u *)(g_149e8daf8 + ((uint64_t)*(uint8_t *)&g_149e8db04 << 2));
    v5 = *(float_u *)(g_149e8db40 + ((uint64_t)*(uint8_t *)&g_149e8db4c << 2));
    v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v4), insert128(0x3f800000, as_u32(1.0f - v4), 0, 32), v2));
    v7 = f32_fma(v6, *(float_u *)(g_149e8db50 + ((uint64_t)*(uint8_t *)&g_149e8db5c << 2)) - v5, v5);
    v8 = *(float_u *)(g_149e8db60 + ((uint64_t)*(uint8_t *)&g_149e8db6c << 2));
    v9 = *(uint64_u *)&g_14ab7ef38;
    v10 = *(float_u *)(g_149e8db70 + ((uint64_t)*(uint8_t *)&g_149e8db7c << 2)) - v8;
    v11 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v11;
    *(float_u *)&g_14a9edbc4 = f32_fma((float)(int32_t)((uint32_t)v11 & 0x7fffff), f32_fma(v6, v10, v8 - v7) * 1.1920929e-7f, v7);
    return;
}
