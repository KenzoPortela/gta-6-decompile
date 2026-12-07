#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14242ef70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_1400f6450.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/physics/physics_1401653e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/audio/audio_140209ae0.h"
#include "americas/src/sub_story/game/audio/audio_14021c4c0.h"
#include "americas/src/sub_story/game/audio/audio_1402250c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4f50.h"
#include "americas/src/sub_story/game/peds/peds_1402e3ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6f00.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d09f0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/streaming/streaming_14089a2c0.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_14095c7d0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/peds/peds_140a59fd0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/physics/physics_140c07190.h"
#include "americas/src/sub_story/game/physics/physics_140c126c0.h"
#include "americas/src/sub_story/game/peds/peds_140c18a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/network/network_140d61750.h"
#include "americas/src/sub_story/game/stats/stats_140d9b150.h"
#include "americas/src/sub_story/game/scene/scene_140dc4bf0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f08770.h"
#include "americas/src/sub_story/game/scene/scene_140f130f0.h"
#include "americas/src/sub_story/game/system/system_140f31ae0.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/audio/audio_140fda900.h"
#include "americas/src/sub_story/game/renderer/renderer_141045d70.h"
#include "americas/src/sub_story/game/scene/scene_1410905d0.h"
#include "americas/src/sub_story/game/audio/audio_1411741b0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3e10.h"
#include "americas/src/sub_story/game/physics/physics_141288090.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/scene/scene_141331c80.h"
#include "americas/src/sub_story/game/audio/audio_141391620.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/system/system_1413df480.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415222b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f59a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141786dd0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/vfx/vfx_141b9d750.h"
#include "americas/src/sub_story/game/task/ai_141d62df0.h"
#include "americas/src/sub_story/game/network/network_141d64cf0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83340.h"
#include "americas/src/sub_story/game/audio/audio_141d85720.h"
#include "americas/src/sub_story/game/network/network_141de88b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/audio/audio_141e78860.h"
#include "americas/src/sub_story/game/streaming/streaming_141f70200.h"
#include "americas/src/sub_story/game/streaming/streaming_141f702f0.h"
#include "americas/src/sub_story/game/physics/physics_141fa5820.h"
#include "americas/src/sub_story/game/physics/physics_141fa5840.h"
#include "americas/src/sub_story/game/audio/audio_14211f3f0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f9110.h"
#include "americas/src/sub_story/game/streaming/streaming_1423faf80.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fb080.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fc4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff540.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1424027b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142402b50.h"
#include "americas/src/sub_story/game/streaming/streaming_142403ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1424048c0.h"
#include "americas/src/sub_story/game/audio/audio_14241e2b0.h"
#include "americas/src/sub_story/game/audio/audio_14241e5c0.h"
#include "americas/src/sub_story/game/audio/audio_14241e6d0.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/audio/audio_142424700.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/audio/audio_14259fb50.h"
#include "americas/src/sub_story/game/audio/audio_1425a1c60.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/audio/audio_1425a9610.h"
#include "americas/src/sub_story/game/audio/audio_1425ab7b0.h"
#include "americas/src/sub_story/game/audio/audio_1425ac7f0.h"
#include "americas/src/sub_story/game/script/script_1429890a0.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/audio/audio_142a95810.h"
#include "americas/src/sub_story/game/audio/audio_142a96110.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/script/script_142aaac20.h"
#include "americas/src/sub_story/game/script/script_142aab840.h"
#include "americas/src/sub_story/game/scene/scene_144130ef0.h"
#include "americas/src/sub_story/game/audio/audio_14413ac10.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/audio/audio_1443b2830.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/audio/audio_1443e21c0.h"
#include "americas/src/sub_story/game/audio/audio_1443e2200.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/audio/audio_144532e30.h"
#include "americas/src/sub_story/game/audio/audio_14454ff80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/audio/audio_14484cef0.h"
#include "americas/src/sub_story/game/audio/audio_14484d240.h"
#include "americas/src/sub_story/game/audio/audio_14484f230.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/audio/audio_144860e80.h"
#include "americas/src/sub_story/game/vfx/vfx_144865530.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144f89a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"
#include "americas/src/sub_story/game/network/network_1450865c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/frontend/frontend_1458012e0.h"
#include "americas/src/sub_story/game/audio/audio_1458367a0.h"
#include "americas/src/sub_story/game/network/network_145885f00.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/audio/audio_145ab12e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3a3b0.h"
#include "americas/src/sub_story/game/audio/audio_145b4a0b0.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e153a0.h"
#include "americas/src/sub_story/game/system/system_145eb1800.h"
#include "americas/src/sub_story/game/system/system_145eb1860.h"

void sub_14242ef70(uint32_t a1)
{
    struct class_146627820 *v1;
    struct s_1425a18b0_0 *v2;
    struct s_1425a18b0_1 *v3;

    if (__builtin_expect(!!(a1 == 1), 0)) {
        sub_14242f140();
        sub_14242f290();
        sub_1443dfa30();
        sub_14242f3e0(1);
        sub_1443d7af0(((struct s_1443d7af0_0 *)(&g_149ce4740)));
        sub_14242f430(); return;
    }
    if (__builtin_expect(!!(a1 != 8), 1)) {
        return;
    }
    *(uint8_t *)&g_149d275c8 = 0;
    sub_140d9b150();
    sub_1424027b0();
    ((struct class_146682ca0 *)((struct class_146682ca0 *)&g_14aa46bb0))->vf3();
    ((struct class_146650250 *)((struct class_146650250 *)&g_14aa41510))->vf3();
    v1 = ((struct class_146627820 *)(*(ptr_u *)&g_14ab73228));
    v1->vt->vf3(v1);
    class_1465fab90__vf3();
    sub_1448468a0();
    sub_1443d8010(((struct class_1465fbc80 *)(&g_147593380)));
    sub_1424252d0();
    sub_144849690();
    sub_14242f6b0();
    sub_1424030d0();
    sub_14242f790();
    sub_14242f7d0(((struct s_14242f7d0_0 *)(*(uint64_u *)&g_14ab5cdf8)));
    ((struct class_1465fb480 *)((struct class_1465fb480 *)&g_14a9f69e0))->class_1461dc0d0__vf3_off1();
    class_1465fab90__vf3();
    sub_142aa5fe0(((struct s_140fb6b20_0 *)(*(uint64_u *)&g_14ab739c0)));
    *(uint64_u *)&g_14aa31c10 = 0;
    ((struct class_14631e2b0 *)((struct class_14631e2b0 *)&g_14a9fbe08))->vf3();
    ((struct class_146682880 *)((struct class_146682880 *)&g_14aaec160))->vf3();
    ((struct class_146683730 *)((struct class_146683730 *)&g_14a9ecd60))->vf3();
    ((struct class_1465fc0b0 *)((struct class_1465fc0b0 *)&g_14a98d8e0))->vf3();
    ((struct class_146683ce0 *)((struct class_146683ce0 *)&g_149e74da0))->vf3();
    ((struct class_1465fbce0 *)((struct class_1465fbce0 *)&g_14aa27b80))->vf3();
    ((struct class_146629ee0 *)((struct class_146629ee0 *)&g_149e26430))->vf3();
    sub_1443dc960();
    sub_14242f3e0(8);
    sub_14242fab0();
    sub_14242fb30();
    sub_1425a18b0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), ((struct s_1425a18b0_1 *)(*(uint64_u *)&g_147591888)));
    v2 = ((struct s_140f325d0_0 *)(*(ptr_u *)&g_149e585c0));
    v3 = ((struct s_1425a18b0_1 *)(*(ptr_u *)&g_147591890));
    *(uint64_u *)&g_147591888 = 0;
    sub_1425a18b0(v2, v3);
    *(uint64_u *)&g_147591890 = 0;
    if ((uint8_t)sub_1402e3ef0() == 0) {
        sub_1443b1400();
    }
    sub_14242fbf0(0);
    sub_14242fc30();
    sub_14242fc80();
    sub_14242fd80();
    sub_1443da100(((struct class_1465fb480 *)(&g_14ab43450)), 1);
    sub_145e153a0(((struct class_1465facf0 *)(&g_14ab43450)));
    sub_1423ffea0();
    sub_14484d310(); return;
}

void sub_14242f140(void)
{
    struct s_14242f140_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v11, v12, v14;
    uint64_t v5, v7, v10, v13, v15;
    bool v16;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147894bc0));
    if (v1 == NULL) {
        *(uint64_u *)&g_147894bc0 = 0;
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = v1->f0x0_64;
            v6 = v4 & 0x1ffff;
            if (((v5 == 0) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b8;
            v7 = v5 + v6 * v1->f0x8_32;
            sub_140ad78f0(((void *)(v7)));
            v8 = (v7 - v1->f0x0_64) / v1->f0x8_32;
            v9 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            v10 = v1->f0x20_64;
            v11 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
            v12 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            v13 = v11 & 0x1ffff;
            v14 = v11 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v13 << 2)) = ((uint32_t)v10 & 0x1ffff) | v14;
                v15 = atomic_cas64((uint64_t)&v1->f0x20_64, v10, ((v10 & 0xffffffff00000000) | v13) + 0x100000000);
                v16 = v10 == v15;
                if (v10 != v15) {
                    v10 = v16 ? v10 : v15;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, ((void *)(v7)));
            }
        continue_b8:
            if (v3 != 1) {
                v3 = v4;
            } else {
                break;
            }
        }
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147894bc0));
        if (v1 == NULL) {
            *(uint64_u *)&g_147894bc0 = 0;
            return;
        }
    }
    sub_1421b9400(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    *(uint64_u *)&g_147894bc0 = 0;
    return;
}

void sub_14242f290(void)
{
    struct s_14242f290_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v11, v12, v14;
    void *v5, *v7;
    uint64_t v10, v13, v15;
    bool v16;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fc910));
    if (v1 == NULL) {
        *(uint64_u *)&g_1499fc910 = 0;
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0x1ffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b8;
            v7 = ((char *)(v5)) + v6 * v1->f0x8_32;
            sub_140ad7960(((struct s_1405a6a00_1 *)(v7)));
            v8 = ((uint64_t)v7 - v1->f0x0_64) / v1->f0x8_32;
            v9 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            v10 = v1->f0x20_64;
            v11 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
            v12 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            v13 = v11 & 0x1ffff;
            v14 = v11 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v13 << 2)) = ((uint32_t)v10 & 0x1ffff) | v14;
                v15 = atomic_cas64((uint64_t)&v1->f0x20_64, v10, ((v10 & 0xffffffff00000000) | v13) + 0x100000000);
                v16 = v10 == v15;
                if (v10 != v15) {
                    v10 = v16 ? v10 : v15;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, v7);
            }
        continue_b8:
            if (v3 != 1) {
                v3 = v4;
            } else {
                break;
            }
        }
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fc910));
        if (v1 == NULL) {
            *(uint64_u *)&g_1499fc910 = 0;
            return;
        }
    }
    sub_1421b9400(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    *(uint64_u *)&g_1499fc910 = 0;
    return;
}

void sub_14242f3e0(uint32_t a1)
{
    struct class_1461de130 *v1;

    if (__builtin_expect(!!(a1 == 8), 0)) {
        sub_1423fb890();
        sub_145eb1800(((struct class_1461de130 *)(*(uint64_u *)&g_1475a1d18)));
        v1 = ((struct class_1461de130 *)(*(ptr_u *)&g_1475a1d18));
        *(uint32_u *)&g_1475a4154 = 0;
        if (v1 != NULL) {
            v1->vt->vf0(v1, 1);
        }
        *(uint64_u *)&g_1475a1d18 = 0;
    }
    return;
}

void sub_14242f430(void)
{
    struct s_145eb1860_0 *v1;
    struct s_145eb1860_0 *v2;
    uint32_t v3;
    void *v4, *v5, *v8, *v9;
    uint64_t v6, v7;
    struct class_146194cc0 *v10;

    if (__builtin_expect(!!(*(uint8_t *)&g_1475918a1 != 1), 1)) {
        return;
    }
    sub_1443b1b20(0);
    for (;;) {
        if ((uint32_t)sub_1443b1b00() == 0) break;
        Sleep(10);
    }
    sub_1458012e0();
    v1 = ((struct s_141d83340_32 *)(*(ptr_u *)&g_147591a78));
    if (v1 != NULL) {
        sub_145eb1860(v1, 0);
    }
    v2 = ((struct s_141d83340_32 *)(*(ptr_u *)&g_147591a80));
    if (v2 != NULL) {
        sub_145eb1860(v2, 0);
    }
    v3 = *(uint32_u *)&g_149df79b4;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_149df79b8;
        v5 = v4;
        v6 = (uint64_t)v3 << 3;
        while (*(uint64_u *)v5 != (uint64_t)sub_1413d5240) {
            if (v6 == 8) goto L_b17;
            v5 = ((char *)(v5)) + 8;
            v6 = v6 - 8;
        }
        v7 = v3 - 1;
        v8 = ((char *)(v4)) + (v7 << 3);
        if (v8 != v5) {
            *(uint64_u *)v5 = *(uint64_u *)v8;
            v7 = *(uint32_u *)&g_149df79b4 - 1;
        }
        *(uint32_u *)&g_149df79b4 = v7;
    }
L_b17:
    sub_1424303f0();
    sub_142403ab0();
    sub_1423ffea0();
    ((struct class_1465facf0 *)((struct class_1465facf0 *)&g_14ab43450))->vf3();
    sub_144860f40();
    sub_144130ef0();
    sub_142430410();
    sub_144130ef0();
    sub_1443e21c0();
    sub_14454ff80();
    sub_144876c00();
    sub_144849680();
    sub_142aa5b00();
    sub_142430450();
    sub_1424304f0();
    sub_14484f230();
    sub_142aab410();
    sub_14413ac10();
    sub_1429890a0();
    sub_14484cef0();
    sub_142430560();
    sub_142430570();
    sub_142aabd30();
    sub_142a96110();
    sub_142aaa340();
    sub_1443e0650();
    sub_1445313a0();
    sub_1424305b0();
    sub_1425a1ea0(0);
    sub_1425a8810(0);
    ((void (*)(FD_ANYARGS))sub_1425a9610)(0);
    sub_14484bac0();
    sub_14241e2b0();
    sub_142430620();
    sub_144849be0();
    *(uint64_u *)&g_149e580e0 = 0;
    sub_14486c3b0();
    ((struct class_1461d2420 *)((struct class_1461d2420 *)&g_14ab7ef50))->vf3();
    sub_1424202a0();
    sub_1424306a0(((struct s_142430b90_0 *)(*(uint64_u *)&g_14ab5cdf8)));
    sub_1424306d0();
    sub_1424306e0();
    sub_14089a2c0();
    sub_142430720();
    sub_144530ae0();
    sub_144530a50();
    sub_14241e6d0(((struct s_14002cd70_36 *)(&g_1499f7a48)));
    sub_14241e6d0(((struct s_14002cd70_36 *)(&g_149e2ac08)));
    sub_14241e6d0(((struct s_14002cd70_36 *)(&g_147890b70)));
    sub_14241e6d0(((struct s_14002cd70_36 *)(&g_147892b98)));
    sub_14241e5c0();
    sub_142430740();
    Sleep(30);
    sub_1425a8a80();
    sub_1425a8770();
    sub_1443b2120();
    sub_144849690();
    sub_1425a1870();
    sub_1425abab0();
    sub_1458367a0(((struct class_146187d60 *)(*(uint64_u *)&g_147591898)));
    v9 = (void *)sub_144fc99c0(0, 5);
    sub_140093420(v9, *(uint64_u *)&g_1475918a8);
    *(uint8_t *)&g_147593e88 = 1;
    *(uint8_t *)&g_1475918a1 = 0;
    if (*(uint64_u *)&g_147591a58 != 0) {
        v10 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v10->vt->vf28(v10, &g_147591a50);
        *(uint128_u *)&g_147591a50 = 0;
    }
    return;
}

void sub_14242f6b0(void)
{
    void *v1, *v2;
    struct class_1461dde60 *v3;
    struct class_1461ddeb0 *v4;
    struct class_1461ddf00 *v5;
    struct class_1461ddf50 *v6;
    struct class_1461ddfa0 *v7;
    struct class_1461ddff0 *v8;
    struct class_1461de040 *v9;
    struct class_1461de090 *v10;
    struct class_1461de0e0 *v11;

    v1 = *(ptr_u *)&g_14aac19d0;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    v2 = *(ptr_u *)&g_14aac19d8;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    v3 = ((struct class_1461dde60 *)(*(ptr_u *)&g_14aac19e0));
    if (v3 != NULL) {
        v3->vt->vf2(v3);
    }
    v4 = ((struct class_1461ddeb0 *)(*(ptr_u *)&g_14aac19e8));
    if (v4 != NULL) {
        v4->vt->vf2(v4);
    }
    v5 = ((struct class_1461ddf00 *)(*(ptr_u *)&g_14aac19f0));
    if (v5 != NULL) {
        v5->vt->vf2(v5);
    }
    v6 = ((struct class_1461ddf50 *)(*(ptr_u *)&g_14aac19f8));
    if (v6 != NULL) {
        v6->vt->vf2(v6);
    }
    v7 = ((struct class_1461ddfa0 *)(*(ptr_u *)&g_14aac1a00));
    if (v7 != NULL) {
        v7->vt->vf2(v7);
    }
    v8 = ((struct class_1461ddff0 *)(*(ptr_u *)&g_14aac1a08));
    if (v8 != NULL) {
        v8->vt->vf2(v8);
    }
    v9 = ((struct class_1461de040 *)(*(ptr_u *)&g_14aac1a10));
    if (v9 != NULL) {
        v9->vt->vf2(v9);
    }
    v10 = ((struct class_1461de090 *)(*(ptr_u *)&g_14aac1a18));
    if (v10 != NULL) {
        v10->vt->vf2(v10);
    }
    v11 = ((struct class_1461de0e0 *)(*(ptr_u *)&g_14aac1a20));
    if (v11 != NULL) {
        v11->vt->vf2(v11);
    }
    sub_142403cf0(); return;
}

void sub_14242f790(void)
{
    *(uint64_u *)&g_149e580f8 = 0;
    *(uint64_u *)&g_149e58100 = 0xffffffff00000000;
    *(uint32_u *)&g_149e58108 = 0;
    *(uint64_u *)&g_149e58110 = 0;
    *(uint64_u *)&g_149e58118 = 0xffffffff00000000;
    *(uint32_u *)&g_149e58120 = 0;
    return;
}

void sub_14242f7d0(struct s_14242f7d0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v15, v16;
    void *v2, *v14, *v17;
    uint64_t v6, v11, v12, v13, v18, v19, v20;
    struct s_14242f7d0_32 *v7;
    struct s_14242f7d0_33 *v8;
    bool v10;
    struct s_1414ea9b0_0 *v21;
    struct s_1414ea9b0_0 *v22;
    struct s_1414ea9b0_0 *v23;

    sub_142430090(((struct s_142430090_0 *)(a1)));
    sub_1425ac7f0(((struct class_146650250 *)(((char *)((void *)a1)) + 2952)));
    v1 = a1->f0xfa0_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0xfa8_64;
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
        v7 = ((struct s_14242f7d0_32 *)(((char *)(v2)) + (v6 + 16)));
        do {
            sub_1402626c0(((struct class_1461d96f0 *)(v7->f0x8_64)));
            v8 = (struct s_14242f7d0_33 *)v7->f0x8_64;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            if (v4 == v3) {
                v9 = v3;
                goto continue_b18;
            }
            v9 = v4 + 1;
            for (;;) {
                v10 = v9 == v3;
                if (v9 >= v3) {
                    if (v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto continue_b18;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b18:
            v11 = ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_14242f7d0_32 *)(v11 + 16);
            v4 = v9;
        } while (v11 != (uint64_t)(a1->f0xfa0_32 & 0xfffffff) * 272 + a1->f0xfa8_64);
    }
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 4000)));
    sub_140fb6fd0(((struct class_1466829e8 *)(((char *)((void *)a1)) + 3440)));
    v12 = a1->f0xf24_32;
    for (;;) {
        if (v12 == 0) break;
        v13 = v12 << 3;
        sub_140fb6fd0(((struct class_1466829e8 *)(*(uint64_u *)(a1->f0xf28_64 + v13 - 8))));
        v14 = *(ptr_u *)(a1->f0xf28_64 + v13 - 8);
        if (v14 != NULL) {
            VCALL(v14, 0)(v14, 1);
        }
        v15 = a1->f0xf24_32;
        if (v12 == v15) {
            v16 = v15;
        } else {
            v17 = (void *)a1->f0xf28_64;
            *(uint64_u *)(((char *)(v17)) + v13 - 8) = *(uint64_u *)(((char *)(v17)) + ((uint64_t)(v15 - 1) << 3));
            v16 = a1->f0xf24_32;
        }
        a1->f0xf24_32 = v16 - 1;
        v12 = v12 - 1;
    }
    a1->f0xf24_32 = 0;
    v18 = a1->f0xf28_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0xf28_64 = 0;
    a1->f0xf20_32 = 0;
    a1->f0xf34_32 = 0;
    v19 = a1->f0xf38_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0xf38_64 = 0;
    a1->f0xf30_32 = 0;
    ((struct class_14631da30 *)((struct class_14631da30 *)((uint64_t)a1 + 3480)))->vf3();
    a1->f0xd68_8 = a1->f0xd68_8 | 2;
    a1->f0xf44_32 = 0;
    v20 = a1->f0xf48_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0xf48_64 = 0;
    a1->f0xf40_32 = 0;
    v21 = (struct s_1414ea9b0_0 *)a1->f0xf80_64;
    if (v21 != NULL) {
        sub_1414ea9b0(v21, 0);
        a1->f0xf80_64 = 0;
    }
    a1->f0xfbc_32 = 0xffffffff;
    v22 = (struct s_1414ea9b0_0 *)a1->f0xf78_64;
    if (v22 != NULL) {
        sub_1414ea9b0(v22, 0);
        a1->f0xf78_64 = 0;
    }
    a1->f0xfb4_32 = 0xffffffff;
    v23 = (struct s_1414ea9b0_0 *)a1->f0xf88_64;
    if (v23 != NULL) {
        sub_1414ea9b0(v23, 0);
        a1->f0xf88_64 = 0;
    }
    a1->f0xf60_64 = 0;
    return;
}

void sub_14242fab0(void)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1475a0ac8;
    v2 = *(uint32_u *)&g_1475a0ac4;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            sub_1402626c0(((struct class_1461d96f0 *)(*(uint64_u *)v5)));
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            v4 = v4 + 32;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_1475a0ac8;
    }
    *(uint32_u *)&g_1475a0ac4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_1475a0ac8 = 0;
    *(uint32_u *)&g_1475a0ac0 = 0;
    return;
}

void sub_14242fb30(void)
{
    struct class_1461dcdf0 *v1;
    struct class_1461dcec0 *v2;
    struct class_1461dd150 *v3;
    struct class_1461dd2c0 *v4;
    struct class_1461dd360 *v5;
    struct class_1461dd590 *v6;
    struct class_1461dd630 *v7;
    struct class_1461dd890 *v8;
    struct s_1414ea9b0_0 *v9;

    sub_14242fdc0();
    sub_14242fe80();
    v1 = ((struct class_1461dcdf0 *)(*(ptr_u *)&g_14aab7e28));
    if (v1 != NULL) {
        v1->vt->vf7(v1);
    }
    v2 = ((struct class_1461dcec0 *)(*(ptr_u *)&g_14aab7e30));
    if (v2 != NULL) {
        v2->vt->vf7(v2);
    }
    v3 = ((struct class_1461dd150 *)(*(ptr_u *)&g_14aab7e38));
    if (v3 != NULL) {
        v3->vt->vf7(v3);
    }
    v4 = ((struct class_1461dd2c0 *)(*(ptr_u *)&g_14aab7e40));
    if (v4 != NULL) {
        v4->vt->vf7(v4);
    }
    v5 = ((struct class_1461dd360 *)(*(ptr_u *)&g_14aab7e48));
    if (v5 != NULL) {
        v5->vt->vf7(v5);
    }
    v6 = ((struct class_1461dd590 *)(*(ptr_u *)&g_14aab7e50));
    if (v6 != NULL) {
        v6->vt->vf7(v6);
    }
    v7 = ((struct class_1461dd630 *)(*(ptr_u *)&g_14aab7e58));
    if (v7 != NULL) {
        v7->vt->vf7(v7);
    }
    v8 = ((struct class_1461dd890 *)(*(ptr_u *)&g_14aab7e60));
    if (v8 != NULL) {
        v8->vt->vf7(v8);
    }
    v9 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_14aab7e68));
    if (v9 == NULL) {
        return;
    }
    sub_1414ea9b0(v9, 0); return;
}

void sub_14242fbf0(uint8_t a1)
{
    uint64_t v1;

    if (*(uint64_u *)&g_14a924088 != 0) {
        v1 = sub_1443b2e00();
        if (__builtin_expect(!!((uint32_t)v1 == *(uint32_u *)&g_14aa31c48), 0)) {
            sub_145ab12e0(a1); return;
        }
    }
    *(uint8_t *)&g_147593e89 = 1;
    return;
}

void sub_14242fc30(void)
{
    struct s_1414ea9b0_0 *v1;
    struct s_1414ea9b0_0 *v2;
    struct s_1414ea9b0_0 *v3;

    v1 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_14759a118));
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 1);
    }
    v2 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_14759a120));
    if (v2 != NULL) {
        sub_1414ea9b0(v2, 1);
    }
    v3 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_14759a128));
    if (v3 == NULL) {
        return;
    }
    sub_1414ea9b0(v3, 1); return;
}

void sub_14242fc80(void)
{
    uint64_t v1;
    struct s_1414ea9b0_0 *v2;
    struct s_1414ea9b0_0 *v3;
    struct s_1414ea9b0_0 *v4;
    struct s_1414ea9b0_0 *v5;
    struct s_1414ea9b0_0 *v6;
    struct s_1414ea9b0_0 *v7;
    struct s_1414ea9b0_0 *v8;
    struct s_1414ea9b0_0 *v9;
    struct s_1414ea9b0_0 *v10;
    struct s_1414ea9b0_0 *v11;
    struct s_1414ea9b0_0 *v12;

    v1 = 0;
    do {
        v2 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)(g_149e25dc0 + v1)));
        if (v2 != NULL) {
            sub_1414ea9b0(v2, 1);
        }
        v1 = v1 + 8;
    } while (v1 != 520);
    v3 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_1475946f0));
    if (v3 != NULL) {
        sub_1414ea9b0(v3, 1);
    }
    v4 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_1475946f8));
    if (v4 != NULL) {
        sub_1414ea9b0(v4, 1);
    }
    v5 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_147594700));
    if (v5 != NULL) {
        sub_1414ea9b0(v5, 1);
    }
    v6 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_147594708));
    if (v6 != NULL) {
        sub_1414ea9b0(v6, 1);
    }
    v7 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_147594710));
    if (v7 != NULL) {
        sub_1414ea9b0(v7, 1);
    }
    v8 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_147594718));
    if (v8 != NULL) {
        sub_1414ea9b0(v8, 1);
    }
    v9 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_147594720));
    if (v9 != NULL) {
        sub_1414ea9b0(v9, 1);
    }
    v10 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_147594728));
    if (v10 != NULL) {
        sub_1414ea9b0(v10, 1);
    }
    v11 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_147594730));
    if (v11 != NULL) {
        sub_1414ea9b0(v11, 1);
    }
    v12 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_147594738));
    if (v12 == NULL) {
        return;
    }
    sub_1414ea9b0(v12, 1); return;
}

void sub_14242fd80(void)
{
    struct s_1414ea9b0_0 *v1;
    struct s_1414ea9b0_0 *v2;

    v1 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_147594a40));
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 1);
    }
    v2 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_147594a48));
    if (v2 == NULL) {
        return;
    }
    sub_1414ea9b0(v2, 1); return;
}

void sub_14242fdc0(void)
{
    uint64_t v1, v2, v3, v4;

    *(uint8_t *)&g_147599ca8 = 0;
    v1 = *(uint64_u *)&g_147599c90;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147599c90 = 0;
    *(uint32_u *)&g_147599c98 = 0;
    *(uint8_t *)&g_147599cc8 = 0;
    v2 = *(uint64_u *)&g_147599cb0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_147599cb0 = 0;
    *(uint32_u *)&g_147599cb8 = 0;
    *(uint8_t *)&g_147599ce8 = 0;
    v3 = *(uint64_u *)&g_147599cd0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_147599cd0 = 0;
    *(uint32_u *)&g_147599cd8 = 0;
    *(uint8_t *)&g_147599d08 = 0;
    v4 = *(uint64_u *)&g_147599cf0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_147599cf0 = 0;
    *(uint32_u *)&g_147599cf8 = 0;
    return;
}

void sub_14242fe80(void)
{
    sub_144f89a80(((struct s_1400f64e0_0 *)(&g_14aa56d40)));
    sub_144f89a80(((struct s_1400f64e0_0 *)(&g_14aa56f10)));
    *(uint32_u *)&g_14aa56d20 = 0;
    *(uint32_u *)&g_14aa557c8 = 0;
    *(uint32_u *)&g_14aa553c4 = 0;
    *(uint8_t *)&g_14aa557d0 = 0;
    sub_140f089c0();
    *(uint32_u *)&g_14aa57354 = 0;
    sub_1408930f0(&g_1499fc870); return;
}

void sub_14242fee0(struct s_14242fee0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v23, v24;
    uint64_t v4, v6, v14, v19, v20, v25;
    void *v5, *v7, *v13, *v21;
    uint128_t v8, v22;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 272;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = ((char *)(v13)) + 16;
            }
            v20 = v3;
            v21 = ((char *)(v5)) + (uint64_t)v2 * 272;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v14);
            *(uint128_u *)(((char *)(v21)) + (v20 << 4) + 16) = *(uint128_u *)v13;
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v24 = v19 - 1;
        if (v24 != (uint32_t)v14) {
            v25 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v25) = *(uint8_t *)(((char *)(v7)) + v24);
            *(uint128_u *)(((char *)(v7)) + (v25 << 4) + 16) = *(uint128_u *)(((char *)(v7)) + ((uint64_t)v24 << 4) + 16);
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v5)) + (uint64_t)v2 * 272 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_142430090(struct s_142430090_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v8;
    uint32_t v5, v6, v9, v11, v13;
    bool v7, v10, v15, v19;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_40;

    v1 = a1->f0x840_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            sub_142430320(((struct s_142430320_0 *)(*(uint64_u *)(((char *)((void *)a1)) + v3 + 64))));
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    a1->f0x87c_32 = 0;
    v4 = a1->f0x880_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x880_64 = 0;
    a1->f0x878_32 = 0;
    if (a1->f0x88c_32 != 0) {
        a1->f0x88c_32 = 0;
    }
    a1->f0x890_64 = 0;
    v5 = a1->f0x8c0_32;
    for (;;) {
        if ((v5 & 0x10000ff) == 0) {
            v6 = atomic_cas32((uint64_t)&a1->f0x8c0_32, v5, v5 | 0x1000000);
            v7 = v5 == v6;
            if (v5 == v6) {
                sub_140fda900(((struct s_14003e7a0_42 *)(((char *)((void *)a1)) + 2208)));
                sub_140fda900(((struct s_14003e7a0_42 *)(((char *)((void *)a1)) + 2224)));
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 2240)));
                sub_142430230();
                a1->f0x958_64 = 0;
                return;
            }
            v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
        } else {
            v8 = v5;
            v9 = atomic_cas32((uint64_t)&a1->f0x8c0_32, v5, v5 + 0x10000);
            v10 = v5 == v9;
            if (v5 != v9) {
                v5 = v10 ? v8 : (uint64_t)v9;
                continue;
            }
            v11 = ((uint32_t)a1->f0x8d0_64 >> 7) & 0xffffff;
            if (v11 != 0) {
                v12 = a1->f0x8d0_64;
                v13 = v11;
                for (;;) {
                    if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                        pause();
                        v12 = a1->f0x8d0_64;
                    } else {
                        v14 = atomic_cas64((uint64_t)&a1->f0x8d0_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                        v15 = v12 == v14;
                        v16 = v15 ? v12 : v14;
                        if (v12 == v16) goto L_b24;
                        v12 = v16;
                    }
                    if (v13 == 1) break;
                    v13 = v13 - 1;
                }
            }
            v17 = a1->f0x8d0_64;
            do {
                local_40 = v17;
                for (; v17 <= 4294967295; v17 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 2256, 1, &local_40) != 0) goto L_b24;
                }
                v18 = atomic_cas64((uint64_t)&a1->f0x8d0_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                v19 = v17 == v18;
                v17 = v19 ? v17 : v18;
            } while (local_40 != (uint64_t)v17);
        L_b24:
            v5 = v8;
        }
    }
}

void sub_142430230(void)
{
    void *v1;
    uint32_t v2, v5;
    uint64_t v3, v4;
    struct s_142430230_32 *v6;
    uint8_t local_48[16];

    v1 = *(ptr_u *)&g_1475a0e40;
    v2 = *(uint32_u *)&g_1475a0e3c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(((char *)(v1)) + v4);
            *(uint128_t *)local_48 = 0;
            if ((uint8_t)sub_145171e80(((uint64_t)(sub_144ddb100(2))), v5, ((struct s_1412df150_1 *)(local_48))) == 0) goto continue_b7;
            if ((uint8_t)sub_1450865c0(((struct s_1412df150_1 *)(local_48))) == 0) goto continue_b7;
            v6 = ((struct s_1401cb630_33 *)(*(ptr_u *)local_48));
            if ((uint8_t)sub_144dd33e0(v6, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_48[8])), 17, 2) != 0 && v6 != NULL) {
                v6->f0x1_32 = (v6->f0x1_32 & 0xfffffffc) + 1;
            }
        continue_b7:
            v4 = v4 + 4;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_1475a0e40;
    }
    *(uint32_u *)&g_1475a0e3c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_1475a0e40 = 0;
    *(uint32_u *)&g_1475a0e38 = 0;
    return;
}

void sub_142430320(struct s_142430320_0 *a1)
{
    uint64_t v1;

    sub_14021c4c0(((struct s_14021a2c0_0 *)(*(uint64_u *)&g_14ab5cdf8 + 2432)), a1);
    sub_1424303a0(((struct s_1400552e0_1 *)(a1)));
    a1->f0x354_32 = 0;
    v1 = a1->f0x358_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x358_64 = 0;
    a1->f0x350_32 = 0;
    a1->f0x388_64 = 0;
    a1->f0x628_32 = 0;
    a1->f0x630_32 = 0;
    sub_1415f59a0(((struct s_1415f59a0_0 *)(a1)));
    *(uint128_u *)(((char *)((void *)a1)) + 936) = 0;
    return;
}

void sub_1424303a0(struct s_1424303a0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) + 344;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a1->f0x14_32 != 0) {
        v2 = 0;
        do {
            ((uint64_t (*)(FD_ANYARGS))sub_1401272f0)(*(uint64_u *)(a1->f0x18_64 + (v2 << 3)), 0);
            v2 = v2 + 1;
        } while (v2 < a1->f0x14_32);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1424303f0(void)
{
    sub_145b4a0b0(((struct s_1400f64e0_0 *)(&g_14aa57360)));
    sub_145b4a0b0(((struct s_1400f64e0_0 *)(&g_14aa57530))); return;
}

void sub_142430410(void)
{
    struct s_14591efb0_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149dbbd78));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_149dbbd78 = 0;
    return;
}

void sub_142430450(void)
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;
    struct s_1409519a0_0 *v4;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_1475a4680)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_1475a4688)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_1475a4690)));
    if (v3 != NULL) {
        sub_1409519a0(v3, 1, 0x7585d45d);
    }
    v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_1475a4698)));
    if (v4 != NULL) {
        sub_1409519a0(v4, 1, 0x7585d45d);
    }
    sub_1424315b0(); return;
}

void sub_1424304f0(void)
{
    struct s_1425a18b0_0 *v1;
    struct s_1425a18b0_1 *v2;
    struct s_1425a18b0_0 *v3;
    struct s_1425a18b0_1 *v4;

    sub_1425a18b0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), ((struct s_1425a18b0_1 *)(*(uint64_u *)&g_147594910)));
    v1 = ((struct s_140f325d0_0 *)(*(ptr_u *)&g_149e585c0));
    v2 = ((struct s_1425a18b0_1 *)(*(ptr_u *)&g_147594918));
    *(uint64_u *)&g_147594910 = 0;
    sub_1425a18b0(v1, v2);
    v3 = ((struct s_140f325d0_0 *)(*(ptr_u *)&g_149e585c0));
    v4 = ((struct s_1425a18b0_1 *)(*(ptr_u *)&g_147594920));
    *(uint64_u *)&g_147594918 = 0;
    sub_1425a18b0(v3, v4);
    *(uint64_u *)&g_147594920 = 0;
    *(uint64_u *)&g_147594928 = 0;
    return;
}

void sub_142430560(void)
{
    sub_142431520(); return;
}

void sub_142430570(void)
{
    struct s_1421b9400_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fc8f0));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_1499fc8f0 = 0;
    return;
}

void sub_1424305b0(void)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;

    sub_1423ff540();
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc1410));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14759a5f8));
    *(uint64_u *)&g_147bc1410 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    *(uint64_u *)&g_14759a5f8 = 0;
    return;
}

void sub_142430620(void)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    v256_t v6, v7;

    v1 = *(uint32_u *)&g_1475a016c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1475a0170;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = *(v256_t *)&g_14615b500;
    v7 = *(v256_t *)&g_14615b520;
    *(uint32_u *)&g_1475a016c = 0;
    *(uint32_u *)&g_149f14930 = 0;
    *(v256_u *)&g_149f14938 = v6;
    *(v256_u *)&g_149f14958 = v7;
    return;
}

void sub_1424306a0(struct s_142430b90_0 *a1)
{
    sub_142430b90(a1);
    sub_142430900(((struct s_14046d820_33 *)(((char *)((void *)a1)) + 3216))); return;
}

void sub_1424306d0(void)
{
    sub_142430ac0(); return;
}

void sub_1424306e0(void)
{
    struct s_142430750_0 *v1;

    v1 = ((struct s_142430750_0 *)(*(ptr_u *)&g_14ab5cdf8));
    if (v1 != NULL) {
        sub_142430750(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
        *(uint64_u *)&g_14ab5cdf8 = 0;
    }
    return;
}

void sub_142430720(void)
{
    sub_1425a13f0(((struct s_1425a13f0_0 *)(sub_144ddb100(0)))); return;
}

void sub_142430740(void)
{
    *(ptr_u *)&g_14aa412e0 = (void *)sub_145955790;
    return;
}

void sub_142430750(struct s_142430750_0 *a1)
{
    uint64_t v1, v4, v5, v6;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;

    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 4000)));
    v1 = a1->f0xfa8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xfa8_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0xf98_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 3992);
    }
    a1->f0xf98_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0xf90_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 3984);
    }
    a1->f0xf90_64 = 0;
    a1->f0xf44_32 = 0;
    v4 = a1->f0xf48_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0xf40_32 = 0;
    a1->f0xf48_64 = 0;
    a1->f0xf34_32 = 0;
    v5 = a1->f0xf38_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0xf30_32 = 0;
    a1->f0xf38_64 = 0;
    a1->f0xf24_32 = 0;
    v6 = a1->f0xf28_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0xf20_32 = 0;
    a1->f0xf28_64 = 0;
    ((struct class_14631da30 *)((struct class_14631da30 *)((uint64_t)a1 + 3480)))->dtor();
    ((struct class_1466829e8 *)((struct class_1466829e8 *)((uint64_t)a1 + 3440)))->dtor();
    sub_142430890(((struct s_14046d820_33 *)(((char *)((void *)a1)) + 3216)));
    ((struct class_1465fb800 *)((struct class_1465fb800 *)((uint64_t)a1 + 2952)))->dtor();
    ((struct class_1461da110 *)((struct class_1461da110 *)a1))->dtor(); return;
}

void sub_142430890(struct s_142430890_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142430890_32 *v4, *v5;

    sub_142430900(a1);
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142430890_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142430890_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x8_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_142430900(struct s_142430900_0 *a1)
{
    int32_t v1, v7, v8;
    uint32_t v2, v11, v13;
    void *v3, *v9, *v14;
    uint64_t v4, v12, v15;
    struct s_142430900_32 *v5;
    struct s_142430a00_0 *v6;
    int64_t v10;
    struct s_142430900_33 *v16, *v17;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x0_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_142430900_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b14;
            }
        }
        do {
            sub_142430a00(((struct s_1413df490_0 *)(v5->f0x8_64)));
            v6 = (struct s_142430a00_0 *)v5->f0x8_64;
            if (v6 != NULL) {
                sub_142430a60(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 40);
            }
            v7 = a1->f0x8_32;
            v5 = (struct s_142430900_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v8 = v4 + 1;
            if (v8 >= v7) continue;
            v9 = (void *)a1->f0x0_64;
            v10 = (int64_t)v8 + 1;
            for (;;) {
                v5 = ((struct s_142430900_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
                if (v5 != NULL) break;
                if (v10 < v7) {
                    v10 = v10 + 1;
                } else {
                    break;
                }
            }
            v4 = v10 - 1;
        } while (v5 != NULL);
        v2 = v7;
    }
L_b14:
    v11 = a1->f0x10_32;
    if (((v11 != 0) & (v2 != 0)) != 1) {
        a1->f0x10_32 = 0;
        return;
    }
    v12 = 0;
    v13 = v11;
    do {
        v14 = (void *)a1->f0x0_64;
        v15 = v12 << 3;
        v16 = ((struct s_142430900_33 *)(*(ptr_u *)(((char *)(v14)) + v15)));
        if (v16 == NULL) goto continue_b19;
        do {
            v17 = (struct s_142430900_33 *)v16->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 24);
            v13 = v13 - 1;
            v16 = v17;
        } while (v16 != NULL);
        v14 = (void *)a1->f0x0_64;
    continue_b19:
        *(uint64_u *)(((char *)(v14)) + v15) = 0;
        v12 = v12 + 1;
    } while (v12 < v2 && v13 != 0);
    a1->f0x10_32 = 0;
    return;
}

void sub_142430a00(struct s_142430a00_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x0_64 = 0;
    a1->f0xc_32 = 0;
    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x1c_32 = 0;
    v2 = a1->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    return;
}

void sub_142430a60(struct s_142430a60_0 *a1)
{
    uint64_t v1, v2;

    sub_142430a00(a1);
    a1->f0x1c_32 = 0;
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0xc_32 = 0;
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_142430ac0(void)
{
    struct s_14591efb0_0 *v1;
    struct s_14591efb0_0 *v2;
    struct s_14591efb0_0 *v3;
    struct s_14591efb0_0 *v4;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0ea0));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0e30));
    *(uint64_u *)&g_1475a0ea0 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14591efb0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0bf8));
    *(uint64_u *)&g_1475a0e30 = 0;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14591efb0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0ec8));
    *(uint64_u *)&g_1475a0bf8 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14591efb0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    *(uint64_u *)&g_1475a0ec8 = 0;
    return;
}

void sub_142430b90(struct s_142430b90_0 *a1)
{
    int32_t v1, v10, v20, v27, v28, v38;
    uint32_t v2, v13, v15, v21, v31, v33;
    void *v3, *v11, *v16, *v22, *v29, *v34;
    uint64_t v4, v7, v8, v9, v14, v17, v23, v26, v32, v35, v39, v40;
    struct s_142430b90_32 *v5;
    struct s_142430b90_33 *v6;
    int64_t v12, v30;
    struct s_142430b90_34 *v18, *v19;
    struct s_142430b90_35 *v24;
    struct s_142430b90_36 *v25;
    struct s_142430b90_37 *v36, *v37;
    struct s_142430ee0_0 *v41;

    v1 = a1->f0x850_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x848_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_142430b90_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b23;
            }
        }
        v2 = v1;
        do {
            v6 = (struct s_142430b90_33 *)v5->f0x8_64;
            if (v6 != NULL) {
                v6->f0x2c_32 = 0;
                v7 = v6->f0x30_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                v6->f0x28_32 = 0;
                v6->f0x30_64 = 0;
                if (v6->f0x14_32 != 0) {
                    v6->f0x14_32 = 0;
                }
                v6->f0x18_64 = 0;
                v8 = v6->f0x20_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                v6->f0x10_32 = 0;
                v6->f0x20_64 = 0;
                v6->f0x4_32 = 0;
                v9 = v6->f0x8_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 104);
                v2 = a1->f0x850_32;
            }
            v5->f0x8_64 = 0;
            v5 = (struct s_142430b90_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v10 = v4 + 1;
            if (v10 >= (int32_t)v2) continue;
            v11 = (void *)a1->f0x848_64;
            v12 = (int64_t)v10 + 1;
            for (;;) {
                v5 = ((struct s_142430b90_32 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3) - 8)));
                if (v5 != NULL) break;
                if (v12 < (int32_t)v2) {
                    v12 = v12 + 1;
                } else {
                    break;
                }
            }
            v4 = v12 - 1;
        } while (v5 != NULL);
    }
L_b23:
    v13 = a1->f0x858_32;
    if (((v13 != 0) & (v2 != 0)) == 1) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = (void *)a1->f0x848_64;
            v17 = v14 << 3;
            v18 = ((struct s_142430b90_34 *)(*(ptr_u *)(((char *)(v16)) + v17)));
            if (v18 == NULL) goto continue_b28;
            do {
                v19 = (struct s_142430b90_34 *)v18->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 24);
                v15 = v15 - 1;
                v18 = v19;
            } while (v18 != NULL);
            v16 = (void *)a1->f0x848_64;
        continue_b28:
            *(uint64_u *)(((char *)(v16)) + v17) = 0;
            v14 = v14 + 1;
        } while (v14 < v2 && v15 != 0);
    }
    a1->f0x858_32 = 0;
    v20 = a1->f0x868_32;
    if (v20 < 1) {
        v21 = v20;
    } else {
        v22 = (void *)a1->f0x860_64;
        v23 = 0;
        for (;;) {
            v24 = ((struct s_142430b90_35 *)(*(ptr_u *)(((char *)(v22)) + (v23 << 3))));
            if (v24 != NULL) break;
            v23 = v23 + 1;
            if ((uint64_t)v20 == v23) {
                v21 = v20;
                goto L_b46;
            }
        }
        do {
            sub_142430e90(((struct s_142430b90_36 *)(v24->f0x8_64)));
            v25 = (struct s_142430b90_36 *)v24->f0x8_64;
            if (v25 != NULL) {
                v25->f0x4_32 = 0;
                v26 = v25->f0x8_64;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 40);
            }
            v24->f0x8_64 = 0;
            v27 = a1->f0x868_32;
            v24 = (struct s_142430b90_35 *)v24->f0x10_64;
            if (v24 != NULL) continue;
            v28 = v23 + 1;
            if (v28 >= v27) continue;
            v29 = (void *)a1->f0x860_64;
            v30 = (int64_t)v28 + 1;
            for (;;) {
                v24 = ((struct s_142430b90_35 *)(*(ptr_u *)(((char *)(v29)) + (v30 << 3) - 8)));
                if (v24 != NULL) break;
                if (v30 < v27) {
                    v30 = v30 + 1;
                } else {
                    break;
                }
            }
            v23 = v30 - 1;
        } while (v24 != NULL);
        v21 = v27;
    }
L_b46:
    v31 = a1->f0x870_32;
    if (((v31 != 0) & (v21 != 0)) == 1) {
        v32 = 0;
        v33 = v31;
        do {
            v34 = (void *)a1->f0x860_64;
            v35 = v32 << 3;
            v36 = ((struct s_142430b90_37 *)(*(ptr_u *)(((char *)(v34)) + v35)));
            if (v36 == NULL) goto continue_b51;
            do {
                v37 = (struct s_142430b90_37 *)v36->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 24);
                v33 = v33 - 1;
                v36 = v37;
            } while (v36 != NULL);
            v34 = (void *)a1->f0x860_64;
        continue_b51:
            *(uint64_u *)(((char *)(v34)) + v35) = 0;
            v32 = v32 + 1;
        } while (v32 < v21 && v33 != 0);
    }
    a1->f0x870_32 = 0;
    v38 = a1->f0x840_32;
    if (v38 != 0) {
        v39 = (int64_t)v38 << 3;
        v40 = 0;
        do {
            v41 = ((struct s_142430ee0_0 *)(*(ptr_u *)(((char *)((void *)a1)) + v40 + 64)));
            sub_142430ee0(v41);
            sub_142431220(v41);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 96);
            v40 = v40 + 8;
        } while (v39 != v40);
    }
    a1->f0x840_32 = 0;
    a1->f0x964_32 = 0;
    a1->f0x950_64 = 0;
    a1->f0x979_8 = 0;
    return;
}

void sub_142430e90(struct s_142430e90_0 *a1)
{
    uint64_t v1;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x18_64 = 0;
    *(uint128_u *)&a1->f0x8_64 = 0;
    a1->f0x20_8 = 1;
    return;
}

void sub_142430ee0(struct s_142430ee0_0 *a1)
{
    uint64_t v1, v5, v8, v9, v10, v15, v18, v24, v27, v33, v36;
    int32_t v2, v11, v21, v28, v29;
    uint32_t v3, v14, v16, v22, v32, v34;
    void *v4, *v12, *v17, *v23, *v30, *v35;
    struct s_142430ee0_32 *v6;
    struct s_142430ee0_33 *v7;
    int64_t v13, v31;
    struct s_142430ee0_34 *v19, *v20;
    struct s_142430ee0_35 *v25;
    struct s_142430ee0_36 *v26;
    struct s_142430ee0_37 *v37, *v38;

    sub_14021c4c0(((struct s_14021a2c0_0 *)(*(uint64_u *)&g_14ab5cdf8 + 2432)), a1);
    sub_142431450(((struct s_142431450_0 *)(a1)));
    sub_141288090(((char *)((void *)a1)) + 376);
    a1->f0x354_32 = 0;
    v1 = a1->f0x358_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x358_64 = 0;
    a1->f0x350_32 = 0;
    a1->f0x380_64 = 0;
    sub_1415f59a0(((struct s_1415f59a0_0 *)(a1)));
    v2 = a1->f0x3d8_32;
    if (v2 < 1) {
        v3 = v2;
    } else {
        v4 = (void *)a1->f0x3d0_64;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_142430ee0_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            if (v6 != NULL) break;
            v5 = v5 + 1;
            if ((uint64_t)v2 == v5) {
                v3 = v2;
                goto L_b25;
            }
        }
        v3 = v2;
        do {
            v7 = (struct s_142430ee0_33 *)v6->f0x8_64;
            if (v7 != NULL) {
                v7->f0x2c_32 = 0;
                v8 = v7->f0x30_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                v7->f0x28_32 = 0;
                v7->f0x30_64 = 0;
                if (v7->f0x14_32 != 0) {
                    v7->f0x14_32 = 0;
                }
                v7->f0x18_64 = 0;
                v9 = v7->f0x20_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                v7->f0x10_32 = 0;
                v7->f0x20_64 = 0;
                v7->f0x4_32 = 0;
                v10 = v7->f0x8_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 104);
                v3 = a1->f0x3d8_32;
            }
            v6->f0x8_64 = 0;
            v6 = (struct s_142430ee0_32 *)v6->f0x10_64;
            if (v6 != NULL) continue;
            v11 = v5 + 1;
            if (v11 >= (int32_t)v3) continue;
            v12 = (void *)a1->f0x3d0_64;
            v13 = (int64_t)v11 + 1;
            for (;;) {
                v6 = ((struct s_142430ee0_32 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3) - 8)));
                if (v6 != NULL) break;
                if (v13 < (int32_t)v3) {
                    v13 = v13 + 1;
                } else {
                    break;
                }
            }
            v5 = v13 - 1;
        } while (v6 != NULL);
    }
L_b25:
    v14 = a1->f0x3e0_32;
    if (((v14 != 0) & (v3 != 0)) == 1) {
        v15 = 0;
        v16 = v14;
        do {
            v17 = (void *)a1->f0x3d0_64;
            v18 = v15 << 3;
            v19 = ((struct s_142430ee0_34 *)(*(ptr_u *)(((char *)(v17)) + v18)));
            if (v19 == NULL) goto continue_b30;
            do {
                v20 = (struct s_142430ee0_34 *)v19->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 24);
                v16 = v16 - 1;
                v19 = v20;
            } while (v19 != NULL);
            v17 = (void *)a1->f0x3d0_64;
        continue_b30:
            *(uint64_u *)(((char *)(v17)) + v18) = 0;
            v15 = v15 + 1;
        } while (v15 < v3 && v16 != 0);
    }
    a1->f0x3e0_32 = 0;
    v21 = a1->f0x3c0_32;
    if (v21 < 1) {
        v22 = v21;
    } else {
        v23 = (void *)a1->f0x3b8_64;
        v24 = 0;
        for (;;) {
            v25 = ((struct s_142430ee0_35 *)(*(ptr_u *)(((char *)(v23)) + (v24 << 3))));
            if (v25 != NULL) break;
            v24 = v24 + 1;
            if ((uint64_t)v21 == v24) {
                v22 = v21;
                goto L_b48;
            }
        }
        do {
            sub_142430e90(((struct s_142430b90_36 *)(v25->f0x8_64)));
            v26 = (struct s_142430ee0_36 *)v25->f0x8_64;
            if (v26 != NULL) {
                v26->f0x4_32 = 0;
                v27 = v26->f0x8_64;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 40);
            }
            v25->f0x8_64 = 0;
            v28 = a1->f0x3c0_32;
            v25 = (struct s_142430ee0_35 *)v25->f0x10_64;
            if (v25 != NULL) continue;
            v29 = v24 + 1;
            if (v29 >= v28) continue;
            v30 = (void *)a1->f0x3b8_64;
            v31 = (int64_t)v29 + 1;
            for (;;) {
                v25 = ((struct s_142430ee0_35 *)(*(ptr_u *)(((char *)(v30)) + (v31 << 3) - 8)));
                if (v25 != NULL) break;
                if (v31 < v28) {
                    v31 = v31 + 1;
                } else {
                    break;
                }
            }
            v24 = v31 - 1;
        } while (v25 != NULL);
        v22 = v28;
    }
L_b48:
    v32 = a1->f0x3c8_32;
    if (((v32 != 0) & (v22 != 0)) == 1) {
        v33 = 0;
        v34 = v32;
        do {
            v35 = (void *)a1->f0x3b8_64;
            v36 = v33 << 3;
            v37 = ((struct s_142430ee0_37 *)(*(ptr_u *)(((char *)(v35)) + v36)));
            if (v37 == NULL) goto continue_b53;
            do {
                v38 = (struct s_142430ee0_37 *)v37->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 24);
                v34 = v34 - 1;
                v37 = v38;
            } while (v37 != NULL);
            v35 = (void *)a1->f0x3b8_64;
        continue_b53:
            *(uint64_u *)(((char *)(v35)) + v36) = 0;
            v33 = v33 + 1;
        } while (v33 < v22 && v34 != 0);
    }
    a1->f0x3c8_32 = 0;
    sub_1415223f0(((struct s_1402fdbf0_0 *)(((char *)((void *)a1)) + 1536)));
    sub_1415223f0(((struct s_1402fdbf0_0 *)(((char *)((void *)a1)) + 1548)));
    a1->f0x624_32 = 0;
    a1->f0x62c_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1588) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1596) = 0x4cbebc2000000000;
    a1->f0x64e_64 = 0;
    return;
}

void sub_142431220(struct s_142431220_0 *a1)
{
    uint64_t v1, v3, v7, v9, v13, v14;
    uint32_t v2, v4, v8, v10;
    struct s_142431220_32 *v5, *v6;
    struct s_142431220_33 *v11, *v12;

    if (a1->f0x5ec_32 != 0) {
        a1->f0x5ec_32 = 0;
    }
    a1->f0x5f0_64 = 0;
    v1 = a1->f0x5f8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x5e8_32 = 0;
    a1->f0x5f8_64 = 0;
    v2 = a1->f0x3d8_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_142431220_32 *)(*(ptr_u *)(a1->f0x3d0_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b9;
            do {
                v6 = (struct s_142431220_32 *)v5->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
                v5 = v6;
            } while (v5 != NULL);
            v4 = a1->f0x3d8_32;
        continue_b9:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = a1->f0x3d0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x3d0_64 = 0;
    a1->f0x3e0_32 = 0;
    a1->f0x3d8_32 = 0;
    v8 = a1->f0x3c0_32;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = ((struct s_142431220_33 *)(*(ptr_u *)(a1->f0x3b8_64 + (v9 << 3))));
            if (v11 == NULL) goto continue_b17;
            do {
                v12 = (struct s_142431220_33 *)v11->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 24);
                v11 = v12;
            } while (v11 != NULL);
            v10 = a1->f0x3c0_32;
        continue_b17:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    v13 = a1->f0x3b8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x3b8_64 = 0;
    a1->f0x3c8_32 = 0;
    a1->f0x3c0_32 = 0;
    a1->f0x354_32 = 0;
    v14 = a1->f0x358_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x350_32 = 0;
    a1->f0x358_64 = 0;
    sub_141045d70(((struct s_140838910_0 *)(((char *)((void *)a1)) + 608)));
    sub_141045d70(((struct s_140838910_0 *)(((char *)((void *)a1)) + 392)));
    sub_1424313a0(((struct s_1424313a0_0 *)(a1))); return;
}

void sub_1424313a0(struct s_1424313a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = v1;
        do {
            v3 = v2 << 3;
            sub_140807af0(((struct s_140807af0_0 *)(*(uint64_u *)(a1->f0x18_64 + v3 - 8))));
            v4 = *(ptr_u *)(a1->f0x18_64 + v3 - 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    if (a1->f0x124_32 != 0) {
        a1->f0x124_32 = 0;
    }
    a1->f0x128_64 = 0;
    a1->f0x120_32 = 10;
    a1->f0x14_32 = 0;
    v5 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!((uint64_t)a1 + 32 != (uint64_t)v5 && v5 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x10_32 = 32;
    a1->f0x18_64 = 0;
    sub_1450268f0(((char *)((void *)a1)) + 8); return;
}

void sub_142431450(struct s_142431450_0 *a1)
{
    void *v1, *v5, *v6, *v7;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = ((char *)((void *)a1)) + 344;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a1->f0x0_64 = 0;
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            v4 = v3 << 3;
            sub_140807af0(((struct s_140807af0_0 *)(*(uint64_u *)(a1->f0x18_64 + v4 - 8))));
            v5 = *(ptr_u *)(a1->f0x18_64 + v4 - 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x14_32 = 0;
    v6 = ((char *)((void *)a1)) + 32;
    v7 = (void *)a1->f0x18_64;
    if (((v7 == NULL) | (v6 == v7)) == 0) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a1->f0x18_64 = (uint64_t)v6;
    a1->f0x10_32 = 32;
    sub_1450268f0(((char *)((void *)a1)) + 8);
    if (a1->f0x124_32 != 0) {
        a1->f0x124_32 = 0;
    }
    a1->f0x128_64 = 0;
    a1->f0x120_32 = 10;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142431520(void)
{
    uint8_t local_20[24];

    sub_145b3a420(((struct s_140107cf0_0 *)(local_20)));
    sub_140107cf0(((struct s_140107cf0_0 *)(local_20)), ((struct s_140108000_1 *)(&g_1475a1628)), 0);
    *(uint64_u *)&g_1475a1620 = 0;
    sub_142431570(((struct s_142431570_0 *)(&g_1475a10a8)));
    sub_142431570(((struct s_142431570_0 *)(&g_1475a0f00)));
    return;
}

void sub_142431570(struct s_142431570_0 *a1)
{
    uint8_t local_28[24];

    sub_145885fb0(((struct s_140107cf0_0 *)(local_28)));
    sub_140107cf0(((struct s_140107cf0_0 *)(local_28)), ((struct s_140108000_1 *)(((char *)((void *)a1)) + 8)), 0);
    a1->f0x1a0_8 = 0;
    return;
}

void sub_1424315b0(void)
{
    if (*(uint64_u *)&g_1475a46a0 == 0) {
        return;
    }
    sub_141391620(&g_1475a46a0); return;
}
