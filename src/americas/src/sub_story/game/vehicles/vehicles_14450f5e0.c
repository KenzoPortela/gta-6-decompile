#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450f5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_140094770.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140100bd0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_14053ed90.h"
#include "americas/src/sub_story/game/peds/peds_14053eec0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/audio/audio_140737990.h"
#include "americas/src/sub_story/game/camera/camera_140808c10.h"
#include "americas/src/sub_story/game/script/script_1408906f0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/camera/camera_14093bed0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/system/system_140b036a0.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/audio/audio_140b44540.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/text/text_140fe7230.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/audio/audio_141422a90.h"
#include "americas/src/sub_story/game/renderer/renderer_141832f20.h"
#include "americas/src/sub_story/game/frontend/frontend_14186a560.h"
#include "americas/src/sub_story/game/scene/scene_141a33b30.h"
#include "americas/src/sub_story/game/network/network_141a596c0.h"
#include "americas/src/sub_story/game/network/network_141a61c00.h"
#include "americas/src/sub_story/game/network/network_141a78620.h"
#include "americas/src/sub_story/game/camera/camera_141b36c20.h"
#include "americas/src/sub_story/game/audio/audio_141cbe320.h"
#include "americas/src/sub_story/game/script/script_142055010.h"
#include "americas/src/sub_story/game/peds/peds_1420738a0.h"
#include "americas/src/sub_story/game/audio/audio_1420f48d0.h"
#include "americas/src/sub_story/game/task/ai_14235f710.h"
#include "americas/src/sub_story/game/task/ai_142362630.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/audio/audio_14282d910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14282fb90.h"
#include "americas/src/sub_story/game/task/ai_14282ff10.h"
#include "americas/src/sub_story/game/task/ai_142837580.h"
#include "americas/src/sub_story/game/task/ai_142837b90.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142853590.h"
#include "americas/src/sub_story/game/renderer/renderer_14286fd60.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_1430264b0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/animation/animation_14317e430.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_143532990.h"
#include "americas/src/sub_story/game/weapons/weapons_143533390.h"
#include "americas/src/sub_story/game/task/ai_1436a96d0.h"
#include "americas/src/sub_story/game/task/ai_1436cb7a0.h"
#include "americas/src/sub_story/game/task/ai_1436cb860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1436cb8d0.h"
#include "americas/src/sub_story/game/task/ai_1436cbf50.h"
#include "americas/src/sub_story/game/task/ai_1436cc220.h"
#include "americas/src/sub_story/game/task/ai_1436cc4c0.h"
#include "americas/src/sub_story/game/network/network_1436cc630.h"
#include "americas/src/sub_story/game/network/network_1436cd600.h"
#include "americas/src/sub_story/game/network/network_1436cd6e0.h"
#include "americas/src/sub_story/game/network/network_1436cd850.h"
#include "americas/src/sub_story/game/network/network_1436cd8a0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/physics/physics_143b42770.h"
#include "americas/src/sub_story/game/system/system_143b49fa0.h"
#include "americas/src/sub_story/game/physics/physics_143ba44a0.h"
#include "americas/src/sub_story/game/audio/audio_143d58860.h"
#include "americas/src/sub_story/game/camera/camera_1440f7ed0.h"
#include "americas/src/sub_story/game/camera/camera_1440f8080.h"
#include "americas/src/sub_story/game/task/ai_1440f8090.h"
#include "americas/src/sub_story/game/camera/camera_1440f9480.h"
#include "americas/src/sub_story/game/scene/scene_144118450.h"
#include "americas/src/sub_story/game/frontend/frontend_1444fb890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d440.h"
#include "americas/src/sub_story/game/scene/scene_144a11630.h"
#include "americas/src/sub_story/game/scene/scene_144a11c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a78870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/streaming/streaming_145506990.h"
#include "americas/src/sub_story/game/task/ai_1455c43f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d7150.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6460.h"
#include "americas/src/sub_story/game/scene/scene_145a0ddf0.h"
#include "americas/src/sub_story/game/text/text_145a7f7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b12b40.h"
#include "americas/src/sub_story/game/task/ai_145b2f6a0.h"
#include "americas/src/sub_story/game/peds/peds_145b77080.h"
#include "americas/src/sub_story/game/physics/physics_145ebd1b0.h"

int8_t sub_14450f5e0(struct s_14450f5e0_0 *a1)
{
    uint32_t v1;
    uint128_t local_48;
    uint8_t local_38[37];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x14_32;
    local_48 = *(uint128_u *)((void *)a1 + 4);
    if (sub_14450f650(&local_48, v1) != 0) {
        if (a1->f0x1c_32 != 0 || a1->f0x18_32 != 0) {
            sub_143b49fa0(local_38, a1);
            *(uint8_t *)&local_38[36] = *(uint8_t *)&local_38[36] | 0x80;
            sub_143b443d0(*(uint64_u *)&g_149e256f0, local_38);
            return 1;
        }
    }
    return 0;
}

uint64_t sub_14450f650(void *a1, uint32_t a2)
{
    uint64_t local_20;
    uint128_t local_18;

    if (a2 == 0) {
        local_18 = *(uint128_t *)a1;
        sub_145335670(&local_18, &local_20);
        return sub_143b352e0(local_20);
    }
    return sub_14053eec0(a2);
}

void sub_14450f690(struct s_141248370_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = sub_141248370(a1);
    if (v1 != 0) {
        v2 = *(ptr_u *)(v1 + ((int64_t)a2 << 3) + 112);
        if (v2 != NULL) {
            VCALL(v2, 16)(v2, a3, 0); return;
        }
    }
    return;
}

void sub_14450f6e0(struct s_141248370_0 *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_141248370(a1);
    if (v1 != 0) {
        v2 = *(ptr_u *)(v1 + ((int64_t)(int32_t)a2 << 3) + 112);
        if (v2 != NULL) {
            VCALL(v2, 14)(v2, a2); return;
        }
    }
    return;
}

void sub_14450f720(struct s_14450f720_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1, v2;
    struct s_14450f720_32 *v3;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_14450f720_32 *)sub_140350170(local_38);
    }
    if ((uint8_t)sub_14450d410(v3, a2) != 0) {
        sub_14450d440(v3, a2);
        sub_140b388f0(v3, a2, a3, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
        sub_1411148e0(v3->f0x9c_32);
        if (v3->f0x30_8 == 4) {
            if (sub_1455c43f0(v3->f0x20_64) != 0) {
                sub_1420738a0(v3); return;
            }
        }
    }
    return;
}

void sub_14450f7d0(uint8_t a1, uint128_t a2, int32_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm0;
    struct s_14450f7d0_32 *v1;
    struct s_14450f7d0_33 *v2;
    struct s_1440f7ed0_0 *v3;
    float v4;
    uint128_t v5;

    v1 = (struct s_14450f7d0_32 *)sub_1404b0330(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14450f7d0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1440f7ed0_0 *)v2->f0x10b8_64;
    if (v3 != NULL) {
        v4 = (float)a3;
        if (a3 < 0) {
            v5 = insert128(xmm0, as_u32(v4), 0, 32);
        } else {
            v5 = insert128(xmm0, as_u32(v4 * 0.001f), 0, 32);
        }
        sub_1440f7ed0(v3, a2, v5, a4, a5, a6); return;
    }
    return;
}

void sub_14450f860(uint32_t a1, struct s_1436d0780_1 *a2)
{
    struct s_1436d0780_0 *v1;

    v1 = (struct s_1436d0780_0 *)sub_1409e4c30(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1436d0780(v1, a2); return;
}

void sub_14450f890(uint8_t a1, float a2)
{
    struct s_14450f890_32 *v1;
    uint32_t v2;

    v1 = (struct s_14450f890_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144e52850(v2) != 0) {
            *(float_u *)(*(uint64_u *)(sub_144da6540(v2) + 4264) + 3236) = a2;
        }
    }
    return;
}

void sub_14450f8e0(struct s_14450f8e0_0 *a1)
{
    uint32_t v1, v5, v7;
    void *v2, *v4;
    uint64_t v3, v6, v8;

    if (a1 == NULL) {
        sub_1408906f0(&g_149e25670); return;
    }
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_1408906f0(&g_149e25670); return;
    }
    v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
    if (a1->f0x8_32 == 0) {
        v3 = 0;
        v4 = v2;
    } else {
        v5 = v1;
        v3 = 0;
        v4 = v2;
        do {
            v6 = v5;
            v7 = *(uint32_u *)((void *)a1 + a1->f0x10_32 * (uint32_t)v3 + 40);
            if (v3 != v6) {
                v8 = v6;
            } else {
                v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                v4 = (void *)sub_144d9c140(4, v8 << 2);
                if (v5 != 0) {
                    memcpy(v4, v2, v6 << 2);
                }
                if (v2 != NULL) {
                    sub_144d9c130(v2);
                }
                v2 = v4;
            }
            *(uint32_u *)(v2 + (v3 << 2)) = v7;
            v3 = v3 + 1;
            v5 = v8;
        } while (a1->f0x8_32 > (uint32_t)v3);
    }
    sub_143108c80((uint32_t)v3, v4);
    if (v4 == NULL) {
        return;
    }
    sub_144d9c130(v4); return;
}

void sub_14450fa00(struct s_14450fa00_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_143d58860_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143d58860_0 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            sub_143d58860(v3, a2); return;
        }
    }
    return;
}

void sub_14450fa50(uint8_t a1)
{
    if (a1 == 0) {
        sub_144a79030(); return;
    }
    sub_1456d8240(); return;
}

void sub_14450fa60(uint8_t a1)
{
    *(uint8_t *)&g_146d318b0 = a1;
    return;
}

void sub_14450fa70(struct s_14450fa70_0 *a1, float a2, float a3)
{
    uint64_t v1, v2;
    struct s_14450fa70_32 *v3;
    struct s_14450fa70_33 *v4;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14450fa70_32 *)sub_14526e340(local_38);
        if (v3 != NULL) {
            v4 = (struct s_14450fa70_33 *)sub_144ef6280(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x174_32 = as_u32(a2);
                v4->f0x178_32 = as_u32(a3);
            }
        }
    }
    return;
}

void sub_14450fae0(struct s_14450fae0_0 *a1, uint128_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_14450fae0_32 *v3;
    struct s_14450fae0_33 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14450fae0_32 *)sub_14526e340(local_28);
        if (v3 != NULL) {
            v4 = (struct s_14450fae0_33 *)sub_144ef6280(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x17c_32 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32));
                v4->f0x180_8 = a3;
            }
        }
    }
    return;
}

void sub_14450fb70(uint32_t a1, float a2)
{
    struct s_14450fb70_32 *v1;

    v1 = (struct s_14450fb70_32 *)sub_141b36c20(a1);
    if (v1 != NULL) {
        v1->f0x144_32 = as_u32(a2);
    }
    return;
}

void sub_14450fba0(uint32_t a1, uint8_t a2)
{
    struct s_14450fba0_32 *v1;

    v1 = (struct s_14450fba0_32 *)sub_141b36c20(a1);
    if (v1 != NULL) {
        v1->f0x14c_8 = a2;
    }
    return;
}

void sub_14450fbc0(uint32_t a1, uint32_t a2)
{
    struct s_14450fbc0_32 *v1;

    v1 = (struct s_14450fbc0_32 *)sub_141b36c20(a1);
    if (v1 != NULL) {
        v1->f0x140_32 = a2;
    }
    return;
}

void sub_14450fbe0(uint32_t a1, uint32_t a2)
{
    struct s_14450fbe0_32 *v1;

    v1 = (struct s_14450fbe0_32 *)sub_141b36c20(a1);
    if (v1 != NULL) {
        v1->f0x148_32 = a2;
    }
    return;
}

void sub_14450fc00(uint32_t a1, float a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14a02d000 + 40) + (uint64_t)a1 * 144;
    *(float_u *)(v1 + 100) = a2 * 57.295776f;
    *(uint8_t *)(v1 + 128) = 1;
    return;
}

void sub_14450fc30(uint32_t a1, float a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14a02d000 + 40) + (uint64_t)a1 * 144;
    *(float_u *)(v1 + 96) = a2 * 57.295776f;
    *(uint8_t *)(v1 + 129) = 1;
    return;
}

void sub_14450fc60(struct s_142830220_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_14450fc60_32 *v2;

    v1 = a2 != 8 ? a2 : 9;
    v2 = (struct s_14450fc60_32 *)sub_145ebd1b0(v1);
    if (v2 == NULL || (v2->f0xd9_8 & 1) != 0) {
        return;
    }
    sub_142830220(a1, v1, a3); return;
}

void sub_14450fcb0(uint8_t a1, uint8_t a2)
{
    struct s_14450fcb0_32 *v1;
    struct s_14450fcb0_33 *v2;

    v1 = (struct s_14450fcb0_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = (struct s_14450fcb0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0xf75_8 = a2;
        }
    }
    return;
}

void sub_14450fce0(uint32_t a1)
{
    sub_142362630(*(uint64_u *)&g_14a02d000, a1); return;
}

void sub_14450fcf0(float a1)
{
    *(float_u *)&g_149e24f14 = a1;
    return;
}

uint64_t sub_14450fd00(uint8_t a1, uint128_t a2)
{
    struct s_14450fd00_32 *v1;
    struct s_14352e800_0 *v2;

    v1 = (struct s_14450fd00_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v1 = (struct s_14450fd00_32 *)sub_144da6540(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = *(ptr_u *)((void *)v1 + 4296);
            if (v2 != NULL) {
                return ((uint64_t (*)(FD_ANYARGS))sub_14352e800)(v2, a2);
            }
        }
    }
    return   (uint64_t)v1;
}

void sub_14450fd60(uint8_t a1, float a2, float a3)
{
    struct s_14450fd60_32 *v1;
    struct s_14450fd60_33 *v2;
    struct s_14450fd60_34 *v3;

    v1 = (struct s_14450fd60_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = (struct s_14450fd60_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14450fd60_34 *)v2->f0x10c8_64;
            if (v3 != NULL) {
                v3->f0x1464_32 = as_u32(a2);
                v3->f0x1468_32 = as_u32(a3);
            }
        }
    }
    return;
}

void sub_14450fdc0(int32_t a1, uint32_t a2)
{
    sub_142851bd0((uint32_t)a1, a2); return;
}

void sub_14450fdd0(uint32_t a1)
{
    sub_142853590(a1); return;
}

void sub_14450fde0(uint32_t a1, float a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14a02d000 + 40) + (uint64_t)a1 * 144;
    *(float_u *)(v1 + 116) = a2 * 57.295776f;
    *(uint8_t *)(v1 + 129) = 1;
    return;
}

void sub_14450fe10(uint32_t a1, float a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14a02d000 + 40) + (uint64_t)a1 * 144;
    *(float_u *)(v1 + 112) = a2 * 57.295776f;
    *(uint8_t *)(v1 + 129) = 1;
    return;
}

void sub_14450fe40(uint32_t a1, float a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14a02d000 + 40) + (uint64_t)a1 * 144;
    *(float_u *)(v1 + 108) = a2 * 57.295776f;
    *(uint8_t *)(v1 + 129) = 1;
    return;
}

void sub_14450fe70(uint32_t a1, float a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14a02d000 + 40) + (uint64_t)a1 * 144;
    *(float_u *)(v1 + 104) = a2 * 57.295776f;
    *(uint8_t *)(v1 + 129) = 1;
    return;
}

void sub_14450fea0(uint32_t a1, uint8_t a2)
{
    void *v1;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a02d000 + 40) + (uint64_t)a1 * 144);
    *(uint8_t *)(v1 + 68) = a2;
    sub_14235f7a0(v1);
    *(uint8_t *)(v1 + 128) = 1;
    return;
}

void sub_14450fee0(uint32_t a1, void *a2)
{
    uint128_t v1;
    struct s_145224ba0_1 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_88[16];
    uint8_t local_78[64];
    uint128_t local_38;
    uint128_t local_28;

    sub_145071840(local_78);
    v1 = *(uint128_u *)(a2 + 4);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        *(uint64_u *)local_88 = v1;
        *(uint64_u *)&local_88[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_145224ba0_1 *)sub_140350170(local_88);
        }
    }
    v3 = *(uint32_u *)a2;
    if (((v2 == NULL) & (v3 == 1)) != 0) {
        return;
    }
    if (__builtin_expect(!!(v3 == 3), 0)) {
        local_38 = *(uint128_t *)(a2 + 32);
        sub_145338810(local_78, &local_38);
        v4 = 3;
    } else if (v3 == 2) {
        local_28 = *(uint128_t *)(a2 + 32);
        sub_145338810(local_78, &local_28);
        v4 = 2;
    } else if (v3 != 1) {
        v4 = v3;
    } else {
        sub_145224ba0(local_78, v2, 0);
        v4 = *(uint32_u *)a2;
    }
    sub_14282d910(v4, local_78, a1);
    return;
}

void sub_14450ffd0(uint8_t a1, void *a2, struct s_14450ffd0_2 *a3)
{
    uint128_t v1;
    struct s_14450ffd0_32 *v2;
    struct s_14450ffd0_33 *v3;
    struct s_14450ffd0_34 *v4;
    struct s_140019720_1 *v5;
    void *v6;
    bool v7;
    struct s_1452dfd90_0 *v8;
    uint8_t local_90[33];
    uint8_t local_68[40];

    v1 = *(uint128_t *)a2;
    v2 = (struct s_14450ffd0_32 *)sub_1404b0330(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14450ffd0_33 *)sub_144da6540(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14450ffd0_34 *)v3->f0x10c0_64;
    if (v4 == NULL) {
        return;
    }
    if (v1 == 0) {
        v5 = NULL;
    } else {
        *(uint64_u *)local_90 = v1;
        *(uint64_u *)&local_90[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v5 = (struct s_140019720_1 *)sub_140350170(local_90);
        } else {
            v5 = NULL;
        }
    }
    v6 = (void *)v4->f0x708_64;
    if (v6 != v5) {
        sub_1440f8090(v4, v5, -1.0f);
    }
    v7 = v6 != v5;
    sub_145b2f6a0(local_90);
    *(uint64_u *)&local_68[32] = a3->f0x20_64;
    *(v256_u *)local_68 = *(v256_u *)a3;
    sub_142837580(local_68, local_90);
    *(uint8_t *)&local_90[32] = 1;
    v4->f0x6b9_8 = v5 == NULL ? 0 : (uint32_t)a3->f0x22_8;
    sub_142837b90((void *)v4 + 32, 1, v7, local_90, v5);
    v4->f0x6b8_8 = a3->f0x20_8;
    if (__builtin_expect(!!(v4->f0x6b0_64 != 0), 0)) {
        sub_140004b40(&g_14abbf350);
        v8 = (struct s_1452dfd90_0 *)v4->f0x6b0_64;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            sub_1452dfd90(v8, (void *)v4 + 1712);
        }
        v4->f0x6b0_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    return;
}

void sub_144510150(uint8_t a1, float a2)
{
    struct s_144510150_32 *v1;
    struct s_144510150_33 *v2;

    v1 = (struct s_144510150_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = (struct s_144510150_33 *)sub_14578f8a0(sub_144eda820(v1->f0x9c_32));
        if (v2 != NULL) {
            v2->f0x2c_f32 = f32_max_x86(a2, 0.0f);
        }
    }
    return;
}

void sub_1445101a0(uint32_t a1, uint8_t a2)
{
    sub_1435333b0(a1, a2); return;
}

void sub_1445101b0(struct s_144118840_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return;
    }
    if (a2 < 3) {
        sub_144118840(a1, a2); return;
    }
    sub_1441188b0(a1); return;
}

uint64_t sub_1445101d0(uint8_t a1, uint32_t a2, uint32_t a3)
{
    struct s_1445101d0_32 *v1;
    struct s_14067b3e0_0 *v2;

    v1 = (struct s_1445101d0_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v1 = (struct s_1445101d0_32 *)sub_144da6540(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = *(ptr_u *)((void *)v1 + 4312);
            if (v2 != NULL) {
                return ((uint64_t (*)(FD_ANYARGS))sub_14067b3e0)(v2, ((uint64_t)(a2 + *(uint32_u *)&g_14abbef40) << 32) | a3);
            }
        }
    }
    return   (uint64_t)v1;
}

void sub_144510230(struct s_144510230_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v6, v7;
    struct s_144510230_32 *v2;
    struct s_144510230_33 *v3;
    uint16_t v4;
    struct s_144510230_34 *v5;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    if ((uint8_t)a2 != 0) {
        v1 = sub_1457e64b0(*(uint64_u *)&g_14ab56e30, a1);
        if (v1 == 0) {
            return;
        }
        v2 = (struct s_144510230_32 *)sub_140d5d790(a1);
        if (v2 == NULL) {
            sub_1433322d0(1, (uint8_t)a2);
            sub_1444fb890(1, a2, a3); return;
        }
        v3 = (struct s_144510230_33 *)sub_140d5de10(v2->f0x8_32);
        if (v3 == NULL) {
            sub_1433322d0(1, (uint8_t)a2);
            sub_1444fb890(1, a2, a3); return;
        }
        v4 = v3->f0x8_16;
        if (v4 == 0) {
            sub_1433322d0(1, (uint8_t)a2);
            sub_1444fb890(1, a2, a3); return;
        }
        v5 = (struct s_144510230_34 *)v3->f0x0_64;
        v6 = (uint64_t)((uint32_t)v4 << 3) * 5;
        do {
            if (v5->f0x0_32 == 11) {
                sub_140808c10(sub_1405926e0(v1), v5, 0);
            }
            v5 = (void *)v5 + 40;
            v6 = v6 - 40;
        } while (v6 != 0);
    } else {
        if (sub_1450dbe50(a1->f0x9c_32) == 0) {
            return;
        }
        v7 = sub_1457e64b0(*(uint64_u *)&g_14ab56e30, a1);
        if (v7 == 0) {
            return;
        }
        sub_1430264b0(sub_1405926e0(v7), 11);
    }
    sub_1433322d0(1, (uint8_t)a2);
    sub_1444fb890(1, a2, a3); return;
}

void sub_144510330(struct s_141248370_0 *a1, int32_t a2, struct s_14282fe10_1 *a3)
{
    uint64_t v1;
    struct s_1402837d0_0 *v2;

    v1 = sub_141248370(a1);
    if (v1 != 0) {
        v2 = *(ptr_u *)(v1 + ((int64_t)a2 << 3) + 112);
        if (v2 != NULL) {
            sub_14282fe10(v2, a3); return;
        }
    }
    return;
}

void sub_144510370(struct s_141248370_0 *a1, int32_t a2, uint128_t a3)
{
    uint64_t v1;
    struct s_1402837d0_0 *v2;

    v1 = sub_141248370(a1);
    if (v1 != 0) {
        v2 = *(ptr_u *)(v1 + ((int64_t)a2 << 3) + 112);
        if (v2 != NULL) {
            sub_14282fc10(v2, a3); return;
        }
    }
    return;
}

void sub_1445103c0(struct s_141248370_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rbp;
    struct s_1445103c0_32 *v1;
    struct s_1402837d0_0 *v2;
    uint64_t v3, v8;
    struct s_1445103c0_34 *v4;
    struct s_1445103c0_35 *v5;
    uint16_t v6;
    struct s_1445103c0_36 *v7;
    struct s_1445103c0_33 *v9;
    struct s_14286fde0_0 *v10;
    uint32_t v11;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1445103c0_32 *)sub_141248370(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1402837d0_0 *)sub_145a0de80(v1->f0x70_64, v1->f0x78_64, 2);
        if (v2 == NULL) {
            v3 = 0;
        } else if ((uint8_t)a2 != 0) {
            v4 = (struct s_1445103c0_34 *)sub_145a7fa20(a1);
            v3 = (rbp & 0xffffffffffffff00) | 1;
            if (v4 != NULL) {
                v5 = (struct s_1445103c0_35 *)sub_140d5de10(v4->f0x8_32);
                if (v5 != NULL) {
                    v6 = v5->f0x8_16;
                    if (v6 != 0) {
                        v7 = (struct s_1445103c0_36 *)v5->f0x0_64;
                        v8 = (uint64_t)((uint32_t)v6 << 3) * 5;
                        do {
                            if (v7->f0x0_32 == 12) {
                                sub_140808c10(sub_1402837d0(v2), v7, 0);
                            }
                            v7 = (void *)v7 + 40;
                            v8 = v8 - 40;
                        } while (v8 != 0);
                    }
                }
            }
        } else {
            sub_1430264b0(sub_1402837d0(v2), 12);
            v3 = (rbp & 0xffffffffffffff00) | 1;
        }
    } else {
        v3 = 0;
    }
    v9 = (struct s_1445103c0_33 *)sub_141248370(a1);
    if (v9 != NULL) {
        v10 = (struct s_14286fde0_0 *)sub_145a0de80(v9->f0x70_64, v9->f0x78_64, 9);
        if (v10 != NULL) {
            ((void (*)(FD_ANYARGS))sub_14286fde0)(v10, (uint8_t)a2, 9);
            v11 = a2;
            sub_1433322d0(2, (uint8_t)v11);
            sub_1444fb890(3, v11, a3); return;
        }
    }
    v11 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)a2);
    sub_1433322d0(2, (uint8_t)v11);
    sub_1444fb890(3, v11, a3); return;
}

void sub_144510500(uint8_t a1, uint8_t a2)
{
    struct s_144510500_32 *v1;
    struct s_144510500_33 *v2;
    struct s_144510500_34 *v3;
    uint32_t v4;

    v1 = (struct s_144510500_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = (struct s_144510500_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144510500_34 *)v2->f0x10b8_64;
            if (v3 != NULL) {
                v4 = v3->f0x10_32;
                v3->f0x10_32 = ((uint32_t)(a2 ^ (uint8_t)v4) & 1) ^ v4;
            }
        }
    }
    return;
}

void sub_144510550(uint8_t a1, float a2)
{
    struct s_144510550_32 *v1;
    bool v2;
    float v3;

    v1 = (struct s_144510550_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = a2 < 0.0f;
        v3 = f32_min_x86(2.0f, a2);
        *(uint32_u *)(sub_144da6540(v1->f0x9c_32) + 448) = (uint32_t)~(int32_t)-(int32_t)v2 & as_u32(v3);
    }
    return;
}

int8_t sub_1445105a0(uint8_t a1, struct s_1445105a0_1 *a2, void *a3, uint128_t a4, uint32_t a5)
{
    struct s_1445105a0_32 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5, v13, v15, v19;
    struct s_1445105a0_33 *v6;
    struct s_1445105a0_34 *v7;
    uint8_t v8;
    struct s_1445105a0_35 *v9;
    struct s_1445105a0_36 *v10;
    struct s_1445105a0_37 *v11;
    float v12;
    uint128_t v14, v17;
    struct s_144a11b40_0 *v16;
    struct s_1445105a0_38 *v18;
    uint8_t local_88[40];
    uint128_t local_58;

    v1 = (struct s_1445105a0_32 *)sub_1404b0330(a1);
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_88 = v2;
    *(uint64_u *)&local_88[8] = v3;
    if (v2 == 0) {
        return 0;
    }
    v4 = sub_140d35050(local_88);
    if (__builtin_expect(!!(v1 == NULL || v4 == 0), 0)) {
        return 0;
    }
    v5 = v1->f0x9c_32;
    v6 = (struct s_1445105a0_33 *)sub_144dd7540(v5);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return 0;
    }
    v7 = (struct s_1445105a0_34 *)v6->f0x898_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0xfa_8;
    if (v8 > 6) {
        return 0;
    }
    if (!(((uint32_t)98 >> ((uint32_t)v8 & 0x1f)) & 1)) {
        return 0;
    }
    v9 = (struct s_1445105a0_35 *)sub_144fe39f0(v7->f0x9c_32);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_1445105a0_36 *)sub_144da6540(v5);
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_1445105a0_37 *)v10->f0x10a0_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = as_f32(a5);
    v13 = ~insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a4))), 0, 32);
    v14 = (uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000);
    v15 = ~insert128(v14, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v14), v12) <= 1e-6f), 0, 32) & (uint128_t)as_u32(f32_max_x86(v12, 15.0f));
    sub_145b77270((void *)v11 + 0x46a0);
    v16 = (struct s_144a11b40_0 *)((uint64_t (*)(FD_ANYARGS))sub_1408a3b20)(v9->f0x78_64, 551, 98);
    v17 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) == 0) {
        v17 = v_shuffle32x4(v17, 0x41200000, 0, 1, 4, 3);
    }
    if (v16 == NULL) {
        v18 = *(ptr_u *)&g_14abbe8c8;
        v19 = (uint32_t)((v4 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v11->f0x46a0_32 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
        *(uint128_t *)((void *)v11 + 0x46b0) = v17;
        v11->f0x46c0_32 = v13;
        v11->f0x46c4_32 = v15;
    } else {
        local_58 = v17;
        sub_1440f9480(local_88, v4, &local_58);
        *(uint32_u *)&local_88[32] = v13;
        *(uint32_u *)&local_88[36] = v15;
        sub_144a11b40(v16, local_88);
    }
    return 1;
}

void sub_1445107b0(uint8_t a1, int32_t a2, int32_t a3, int32_t a4)
{
    struct s_1445107b0_32 *v1;
    struct s_1445107b0_33 *v2;
    int32_t v3, v4, v5;

    v1 = (struct s_1445107b0_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = (struct s_1445107b0_33 *)sub_144da6540(v1->f0x9c_32);
        v3 = a4 > 254 ? 255 : a4;
        v4 = a3 > 254 ? 255 : a3;
        v5 = a2 < 255 ? a2 : 255;
        v2->f0xc8c_32 = (uint32_t)(((~(v3 >> 31) & v3) << 16) | (((~(v4 >> 31) & v4) << 8) | (~(v5 >> 31) & v5))) | 0xff000000;
    }
    return;
}

void sub_144510840(uint8_t a1, float a2)
{
    struct s_144510840_32 *v1;
    struct s_144510840_33 *v2;

    v1 = (struct s_144510840_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = (struct s_144510840_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x14e0_32 = as_u32(a2);
            sub_1409072e0((void *)v2 + 5296); return;
        }
    }
    return;
}

void sub_1445108a0(uint8_t a1, void *a2, void *a3)
{
    uint128_t v1;
    struct s_1445108a0_32 *v2;
    struct s_1445108a0_33 *v3;
    struct s_1445108a0_34 *v4;
    struct s_145302dc0_1 *v5;
    struct s_1452dfd90_0 *v6;
    uint8_t local_38[16];

    v1 = *(uint128_t *)a2;
    v2 = (struct s_1445108a0_32 *)sub_1404b0330(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1445108a0_33 *)sub_144da6540(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1445108a0_34 *)v3->f0x10c0_64;
    if (v4 == NULL) {
        return;
    }
    if (v1 == 0) {
        v4->f0x6b9_8 = 0;
        sub_1440f8080(v4, v2->f0x9c_32, 0, 0); return;
    }
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        v4->f0x6b9_8 = 0;
        sub_1440f8080(v4, v2->f0x9c_32, 0, 0); return;
    }
    v5 = (struct s_145302dc0_1 *)sub_140350170(local_38);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v4->f0x6b9_8 = 0;
        sub_1440f8080(v4, v2->f0x9c_32, 0, 0); return;
    }
    v4->f0x6b9_8 = *(uint8_t *)(a3 + 1);
    sub_1440f8080(v4, v2->f0x9c_32, v5, 1);
    v4->f0x6b8_8 = *(uint8_t *)a3;
    if (__builtin_expect(!!(v4->f0x6b0_64 == 0), 1)) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v6 = (struct s_1452dfd90_0 *)v4->f0x6b0_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1452dfd90(v6, (void *)v4 + 1712);
    }
    v4->f0x6b0_64 = 0;
    sub_144d9dab0(&g_14abbf350); return;
}

void sub_1445109e0(uint8_t a1, uint8_t a2)
{
    struct s_1445109e0_32 *v1;
    struct s_1445109e0_33 *v2;
    struct s_1445109e0_34 *v3;

    v1 = (struct s_1445109e0_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = (struct s_1445109e0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1445109e0_34 *)v2->f0x1078_64;
            if (v3 != NULL) {
                v3->f0x14c_8 = a2;
            }
        }
    }
    return;
}

void sub_144510a20(uint8_t a1, float a2)
{
    struct s_141a61c00_1 *v1;

    v1 = (struct s_141a61c00_1 *)sub_1404b0330(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(float_u *)sub_145b12b40(v1) = a2;
    }
    return;
}

void sub_144510a60(struct s_144510a60_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144510a60_32 *v1;
    struct s_141a78620_0 *v2;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)a2 == 0) {
        if (sub_144db7b80(a1->f0x9c_32) == 0) {
            return;
        }
    }
    v1 = (struct s_144510a60_32 *)sub_141a596c0(a1, 1);
    if (v1 == NULL) {
        return;
    }
    sub_142b81090(a1, 10, a2, 0);
    if ((uint8_t)a2 == 0) {
        v2 = (struct s_141a78620_0 *)sub_14525f330(a1->f0x9c_32);
        if (v2 != NULL) {
            sub_141a78620(v2, v1);
        }
    } else {
        sub_141a78900(v1, v1->f0x38_32);
    }
    sub_1433322d0(0, (uint8_t)a2);
    sub_1444fb890(0, a2, a3); return;
}

void sub_144510b10(uint8_t a1, uint8_t a2, void *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint128_t v1;
    uint8_t v2, v3;
    struct s_144510b10_32 *v4;
    struct s_145224ba0_1 *v5;
    uint32_t v6, v8;
    struct s_144510b10_33 *v7;
    struct s_144510b10_34 *v9;
    struct s_144510b10_35 *v10;
    uint8_t local_58[16];

    v1 = *(uint128_t *)a3;
    v2 = a6;
    v3 = a5;
    v4 = (struct s_144510b10_32 *)sub_1404b0330(a1);
    if (a2 == 0) {
        v5 = NULL;
    } else if (v1 == 0) {
        v5 = NULL;
    } else {
        *(uint64_u *)local_58 = v1;
        *(uint64_u *)&local_58[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            v5 = NULL;
        } else {
            v5 = (struct s_145224ba0_1 *)sub_140350170(local_58);
        }
    }
    if (v4 == NULL) {
        return;
    }
    v6 = v4->f0x9c_32;
    v7 = (struct s_144510b10_33 *)sub_144ef6280(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        v7->f0x10_32 = (v7->f0x10_32 & 0xffffefff) | ((uint32_t)a2 << 12);
        v8 = v4->f0x9c_32;
    }
    if ((uint8_t)sub_144e52860(v8) == 0) {
        return;
    }
    v9 = (struct s_144510b10_34 *)sub_144da6540(v8);
    if (v9 == NULL) {
        sub_14089e410(*(uint64_u *)(sub_144da6540(v4->f0x9c_32) + 4264)); return;
    }
    v10 = (struct s_144510b10_35 *)v9->f0x10c8_64;
    if (v10 != NULL) {
        if (v5 == NULL) {
            sub_14352e6e0(v10, 1);
        } else {
            sub_14351a0d0(v10, v5, v3, v2);
            v10->f0x13d4_32 = a4;
        }
    }
    sub_14089e410(*(uint64_u *)(sub_144da6540(v4->f0x9c_32) + 4264)); return;
}

void sub_144510c60(uint8_t a1, void *a2, uint8_t a3, uint8_t a4)
{
    struct s_144510c60_32 *v1;
    uint32_t v2, v4;
    struct s_144510c60_33 *v3;
    struct s_144510c60_34 *v5;
    void *v6;
    uint128_t local_38;

    v1 = (struct s_144510c60_32 *)sub_1404b0330(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144510c60_33 *)sub_144ef6280(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x11_8 = v3->f0x11_8 | 0x10;
        v4 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_144e52860(v4) == 0) {
        return;
    }
    v5 = (struct s_144510c60_34 *)sub_144da6540(v4);
    if (v5 != NULL) {
        v6 = (void *)v5->f0x10c8_64;
        if (v6 != NULL) {
            local_38 = *(uint128_t *)a2;
            sub_14352e610(v6, &local_38, a3, a4);
            v4 = v1->f0x9c_32;
        }
    }
    sub_14089e410(*(uint64_u *)(sub_144da6540(v4) + 4264)); return;
}

void sub_144510d10(uint8_t a1, uint32_t a2, uint128_t a3)
{
    struct s_144510d10_32 *v1;
    void *v2;

    v1 = (struct s_144510d10_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = (void *)sub_14578f8a0(sub_144eda820(v1->f0x9c_32));
        if (v2 != NULL) {
            sub_143ba44c0(v2, a2, a3); return;
        }
    }
    return;
}

void sub_144510d70(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_141b36c20(a1);
    if (v1 == 0) {
        return;
    }
    sub_141a33b30(v1 + 16, a2, a3); return;
}

void sub_144510db0(uint8_t a1, uint8_t a2)
{
    struct s_144510db0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144510db0_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = sub_144da6540(v1->f0x9c_32) + 4104;
        *(uint8_t *)v2 = (*(uint8_t *)v2 & 0xdf) | (a2 << 5);
    }
    return;
}

void sub_144510df0(uint8_t a1, uint8_t a2)
{
    struct s_144510df0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144510df0_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = sub_144da6540(v1->f0x9c_32) + 4105;
        *(uint8_t *)v2 = (*(uint8_t *)v2 & 0xbf) | (a2 << 6);
    }
    return;
}

void sub_144510e30(uint64_t a1, uint8_t a2)
{
    struct s_144510e30_32 *v1;
    uint8_t v2;

    v1 = (struct s_144510e30_32 *)sub_144510e60();
    if (v1 == NULL) {
        return;
    }
    if (a2 == 0) {
        v2 = ~(uint8_t)a1 & v1->f0x4_8;
    } else {
        v2 = (uint8_t)a1 | v1->f0x4_8;
    }
    v1->f0x4_8 = v2;
    return;
}

void *sub_144510e60(void)
{
    struct s_144510e60_32 *v1;
    struct s_144510e60_33 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_144510e60_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x10a0_64;
            if (v3 != 0) {
                return (void *)(v3 + 0x46d0);
            }
        }
    }
    return NULL;
}

void sub_144510ea0(void)
{
    struct s_144510ea0_32 *v1;

    v1 = (struct s_144510ea0_32 *)sub_144510e60();
    if (v1 != NULL) {
        v1->f0x5_8 = v1->f0x5_8 | 4;
    }
    return;
}

void sub_144510ec0(uint8_t a1, uint8_t a2)
{
    struct s_144510ec0_32 *v1;
    struct s_144510ec0_33 *v2;
    struct s_144510ec0_34 *v3;
    struct s_144510ec0_35 *v4;
    struct s_144510ec0_36 *v5;

    v1 = (struct s_144510ec0_32 *)sub_144510e60();
    if (v1 != NULL) {
        v1->f0x5_8 = (v1->f0x5_8 & 0xef) | (a1 << 4);
    }
    if (a2 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144510ec0_34 *)sub_144dd7540(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144510ec0_35 *)v3->f0x898_64;
    if (v4 != NULL) {
        v5 = (struct s_144510ec0_36 *)sub_144a11ba0(v4->f0x9c_32, v4->f0xfa_8, 0);
        if (v5 != NULL && v5->f0x2d4_8 == 2) {
            sub_144a11c30(v5); return;
        }
    }
    return;
}

void sub_144510f50(uint32_t a1, void *a2, uint64_t a3)
{
    uint128_t v1;
    struct s_1436d6690_2 *v2;
    uint8_t local_20[16];

    v1 = *(uint128_t *)a2;
    if (v1 != 0) {
        *(uint64_u *)local_20 = v1;
        *(uint64_u *)&local_20[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_1436d6690_2 *)sub_140350170(local_20);
            if (v2 != NULL) {
                sub_1436d6690(*(uint64_u *)&g_14a9b3e18, a1, v2, a3 >> 32, (uint32_t)a3);
            }
        }
    }
    return;
}

void sub_144510fd0(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_1436d8890_0 *v1;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14a9b3e18;
    local_18 = *(uint128_t *)a2;
    sub_1436d8890(v1, a1, &local_18, a3 >> 32, (uint32_t)a3);
    return;
}

void sub_144511010(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_1436cfe30_0 *v1;

    v1 = (struct s_1436cfe30_0 *)sub_1409e4c30(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1436cfe30(v1, a2, a3); return;
}

void sub_144511040(uint32_t a1, float a2)
{
    uint64_t v1;
    struct class_146625b70 *v2;

    v1 = sub_1409e4c30(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (struct class_146625b70 *)sub_144f97130(16);
    *(uint128_t *)v2 = 0;
    v2->vt = (void *)&g_146625b70;
    v2->f0x8_32 = as_u32(a2);
    sub_14186a560(*(uint64_u *)&g_14a9b3e18, v1, v2); return;
}

void sub_1445110b0(uint32_t a1, uint8_t a2, float a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1445110b0_32 *v2;

    v1 = a5;
    v2 = (struct s_1445110b0_32 *)sub_1409e4c30(a1);
    if (v2 != NULL) {
        if ((uint8_t)sub_1450735d0(v2->f0x1e0_64) != 0) {
            v2->f0x93c_8 = a2;
            v2->f0x940_32 = as_u32(a3);
            v2->f0x944_8 = a4;
            v2->f0x948_32 = v1;
        }
    }
    return;
}

void sub_144511120(uint32_t a1, float a2)
{
    struct s_144511120_32 *v1;
    struct s_1450735a0_0 *v2;

    v1 = (struct s_144511120_32 *)sub_1409e4c30(a1);
    if (v1 != NULL) {
        v2 = (struct s_1450735a0_0 *)v1->f0x1e0_64;
        if ((uint8_t)sub_1450735a0(v2) == 0) {
            if ((uint8_t)sub_145073670(v2) == 0) {
                return;
            }
        }
        v1->f0x930_32 = as_u32(a2);
    }
    return;
}

void sub_144511180(uint32_t a1, uint64_t a2)
{
    uint64_t v1;
    struct class_146625a80 *v2;
    struct s_14186a560_0 *v3;

    v1 = sub_1409e4c30(a1);
    if (((a2 != 0) & (v1 != 0)) != 1) {
        return;
    }
    v2 = (struct class_146625a80 *)sub_144f97130(16);
    v2->vt = (void *)&g_146625a80;
    v3 = *(ptr_u *)&g_14a9b3e18;
    v2->f0x8_64 = a2;
    sub_14186a560(v3, v1, v2); return;
}

void sub_1445111e0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct class_146625b10 *v2;
    struct s_14186a560_0 *v3;

    v1 = sub_1409e4c30(a1);
    if (((a2 != 0) & (v1 != 0)) != 1) {
        return;
    }
    v2 = (struct class_146625b10 *)sub_144f97130(16);
    *(uint128_t *)v2 = 0;
    v2->vt = (void *)&g_146625b10;
    v3 = *(ptr_u *)&g_14a9b3e18;
    v2->f0x8_32 = a2;
    sub_14186a560(v3, v1, v2); return;
}

void sub_144511250(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct class_146625a20 *v2;
    struct s_14186a560_0 *v3;

    v1 = sub_1409e4c30(a1);
    if (((a2 != 0) & (v1 != 0)) != 1) {
        return;
    }
    v2 = (struct class_146625a20 *)sub_144f97130(16);
    *(uint128_t *)v2 = 0;
    v2->vt = (void *)&g_146625a20;
    v3 = *(ptr_u *)&g_14a9b3e18;
    v2->f0x8_32 = a2;
    sub_14186a560(v3, v1, v2); return;
}

void sub_1445112c0(uint32_t a1, struct s_142055010_0 *a2)
{
    sub_1420f48d0(a1, sub_142055010(a2)); return;
}

void sub_1445112e0(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14a9b3e18 + ((uint64_t)(a1 >> 5) << 2) + 6876;
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a1 & 0x1f));
    return;
}

void sub_144511300(uint32_t a1, uint32_t a2, float a3, float a4)
{
    uint64_t v1;
    struct class_146625c30 *v2;

    v1 = sub_1409e4c30(a1);
    if (v1 == 0) {
        return;
    }
    sub_141cbe320(*(uint64_u *)&g_14a9b3e18, v1, 0x24347ecf, 0);
    v2 = (struct class_146625c30 *)sub_144f97130(40);
    v2->f0x20_64 = 0;
    *(uint128_t *)((void *)v2 + 16) = 0;
    v2->vt = (void *)&g_146625c30;
    v2->f0x8_32 = a2;
    v2->f0xc_32 = as_u32(a3);
    v2->f0x20_32 = as_u32(a4);
    sub_14186a560(*(uint64_u *)&g_14a9b3e18, v1, v2); return;
}

void sub_1445113b0(uint32_t a1, uint32_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct class_146625c30 *v4;

    v1 = a5;
    v2 = a6;
    v3 = sub_1409e4c30(a1);
    if (v3 == 0) {
        return;
    }
    sub_141cbe320(*(uint64_u *)&g_14a9b3e18, v3, 0x787059cb, 0);
    v4 = (struct class_146625c30 *)sub_144f97130(40);
    v4->f0x20_64 = 0;
    *(uint128_t *)&v4->f0x10_32 = 0;
    v4->vt = (void *)&g_146625c30;
    v4->f0x8_32 = a2;
    v4->f0xc_32 = as_u32(a3);
    v4->f0x10_32 = as_u32(a4);
    v4->f0x20_32 = v2;
    v4->f0x1c_32 = v1;
    sub_14186a560(*(uint64_u *)&g_14a9b3e18, v3, v4); return;
}

void sub_144511490(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct class_146625c30 *v2;
    struct s_14186a560_0 *v3;

    v1 = sub_1409e4c30(a1);
    if (v1 == 0) {
        return;
    }
    sub_141cbe320(*(uint64_u *)&g_14a9b3e18, v1, 0xfecd3795, 0);
    v2 = (struct class_146625c30 *)sub_144f97130(40);
    v2->f0x20_64 = 0;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v2->vt = (void *)&g_146625c30;
    v3 = *(ptr_u *)&g_14a9b3e18;
    v2->f0x8_32 = a2;
    sub_14186a560(v3, v1, v2); return;
}

void sub_144511510(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct class_146625c00 *v2;
    struct s_14186a560_0 *v3;

    v1 = sub_1409e4c30(a1);
    if (v1 == 0) {
        return;
    }
    sub_141cbe320(*(uint64_u *)&g_14a9b3e18, v1, 0x9ae074ff, 0);
    v2 = (struct class_146625c00 *)sub_144f97130(16);
    *(uint128_t *)v2 = 0;
    v2->vt = (void *)&g_146625c00;
    v3 = *(ptr_u *)&g_14a9b3e18;
    v2->f0x8_32 = a2;
    sub_14186a560(v3, v1, v2); return;
}

void sub_144511580(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    struct class_146625c00 *v2;
    struct s_14186a560_0 *v3;

    v1 = sub_1409e4c30(a1);
    if (v1 == 0) {
        return;
    }
    sub_141cbe320(*(uint64_u *)&g_14a9b3e18, v1, 0xa3084be6, 0);
    v2 = (struct class_146625c00 *)sub_144f97130(16);
    v2->vt = (void *)&g_146625c00;
    v3 = *(ptr_u *)&g_14a9b3e18;
    v2->f0x8_32 = a2;
    v2->f0xc_32 = a3;
    sub_14186a560(v3, v1, v2); return;
}

void sub_1445115f0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    struct class_146625c00 *v2;
    struct s_14186a560_0 *v3;

    v1 = sub_1409e4c30(a1);
    if (v1 == 0) {
        return;
    }
    sub_141cbe320(*(uint64_u *)&g_14a9b3e18, v1, 0x81f3258c, 0);
    v2 = (struct class_146625c00 *)sub_144f97130(16);
    v2->vt = (void *)&g_146625c00;
    v3 = *(ptr_u *)&g_14a9b3e18;
    v2->f0x8_32 = a2;
    v2->f0xc_32 = a3;
    sub_14186a560(v3, v1, v2); return;
}

void sub_144511660(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct class_146625cf0 *v2;
    struct s_1436d9160_0 *v3;

    v1 = sub_140fe7230(a1);
    if (((a2 != 0) & (v1 != 0)) != 1) {
        return;
    }
    v2 = (struct class_146625cf0 *)sub_144f97130(16);
    *(uint128_t *)v2 = 0;
    v2->vt = (void *)&g_146625cf0;
    v3 = *(ptr_u *)&g_14a9b3e18;
    v2->f0x8_32 = a2;
    sub_1436d9160(v3, v1, v2); return;
}

void sub_1445116d0(uint32_t a1, struct s_142055010_0 *a2)
{
    uint64_t v1, v4;
    void *v2, *v5;
    struct class_146625d20 *v3;
    uint128_t local_38;

    v1 = sub_140fe7230(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (void *)sub_142055010(a2);
    if (v2 != NULL) {
        v3 = (struct class_146625d20 *)sub_144f97130(24);
        if (v3 != NULL) {
            v3->f0x10_64 = 0;
            *(uint128_t *)v3 = 0;
            v3->vt = (void *)&g_146625d20;
            sub_1401bd1f0((void *)v3 + 8, 0, 0);
        }
        v4 = strlen(v2);
        sub_1401bd1f0(&local_38, v2, (uint32_t)v4);
        v5 = (void *)v3 + 8;
        sub_1403c9020(v5);
        *(uint128_u *)v5 = local_38;
        local_38 = 0;
        sub_1403c9020(&local_38);
        sub_1436d9160(*(uint64_u *)&g_14a9b3e18, v1, v3); return;
    }
    return;
}

void sub_1445117b0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct class_146625c90 *v2;
    struct s_1436d9160_0 *v3;

    v1 = sub_140fe7230(a1);
    if (((a2 != 0) & (v1 != 0)) != 1) {
        return;
    }
    v2 = (struct class_146625c90 *)sub_144f97130(16);
    *(uint128_t *)v2 = 0;
    v2->vt = (void *)&g_146625c90;
    v3 = *(ptr_u *)&g_14a9b3e18;
    v2->f0x8_32 = a2;
    sub_1436d9160(v3, v1, v2); return;
}

void sub_144511820(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct class_146625cc0 *v2;
    struct s_1436d9160_0 *v3;

    v1 = sub_140fe7230(a1);
    if (((a2 != 0) & (v1 != 0)) != 1) {
        return;
    }
    v2 = (struct class_146625cc0 *)sub_144f97130(16);
    *(uint128_t *)v2 = 0;
    v2->vt = (void *)&g_146625cc0;
    v3 = *(ptr_u *)&g_14a9b3e18;
    v2->f0x8_32 = a2;
    sub_1436d9160(v3, v1, v2); return;
}

void sub_144511890(uint32_t a1)
{
    struct s_144511890_32 *v1;

    v1 = (struct s_144511890_32 *)sub_1409e4c30(a1);
    if (v1 != NULL) {
        v1->f0x94c_8 = 1;
    }
    return;
}

void sub_1445118b0(uint32_t a1, struct s_142055010_0 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v4;
    void *v2, *v5;
    struct class_146625ae0 *v3;
    struct s_14186a560_0 *v6;
    uint128_t local_48;

    v1 = sub_1409e4c30(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (void *)sub_142055010(a2);
    if (((a3 != 0) & (v2 != NULL)) == 1) {
        v3 = (struct class_146625ae0 *)sub_144f97130(40);
        if (v3 != NULL) {
            v3->f0x20_64 = 0;
            *(v256_u *)v3 = v256(0, 0, 0, 0);
            v3->vt = (void *)&g_146625ae0;
            sub_1401bd1f0((void *)v3 + 16, 0, 0);
            v3->f0x20_32 = 0;
        }
        v4 = strlen(v2);
        sub_1401bd1f0(&local_48, v2, (uint32_t)v4);
        v5 = (void *)v3 + 16;
        sub_1403c9020(v5);
        *(uint128_u *)v5 = local_48;
        local_48 = 0;
        sub_1403c9020(&local_48);
        v6 = *(ptr_u *)&g_14a9b3e18;
        v3->f0x8_32 = a3;
        v3->f0x20_32 = a4;
        sub_14186a560(v6, v1, v3); return;
    }
    return;
}

void sub_1445119c0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct class_146625bd0 *v2;
    struct s_14186a560_0 *v3;

    v1 = sub_1409e4c30(a1);
    if (((a2 != 0) & (v1 != 0)) != 1) {
        return;
    }
    v2 = (struct class_146625bd0 *)sub_144f97130(16);
    v2->vt = (void *)&g_146625bd0;
    v3 = *(ptr_u *)&g_14a9b3e18;
    v2->f0x8_32 = a2;
    v2->f0xc_32 = 2;
    sub_14186a560(v3, v1, v2); return;
}

void sub_144511a20(void *a1, uint32_t a2)
{
    struct s_143224290_0 *v1;
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(v256_u *)local_48 = *(v256_t *)a1;
    v1 = (struct s_143224290_0 *)sub_144e6be00();
    if (v1 != NULL) {
        *(v256_u *)local_28 = *(v256_u *)local_48;
        sub_143224290(v1, local_28, a2);
    }
    return;
}

void sub_144511a70(uint32_t a1, int32_t a2)
{
    sub_142851e60(a1, (uint32_t)a2); return;
}

void sub_144511a80(struct s_144511a80_0 *a1, uint32_t a2)
{
    struct s_144511a80_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144511a80_32 *)sub_144fa1860(a1->f0x9c_32);
        if (__builtin_expect(!!(a2 <= 2 && v1 != NULL), 1)) {
            v1->f0x10d0_32 = a2;
        }
    }
    return;
}

void sub_144511ab0(uint64_t a1)
{
    *(uint64_u *)(sub_145506990() + 24) = a1;
    return;
}

void sub_144511ad0(uint8_t a1, struct s_140a51600_1 *a2)
{
    struct s_144511ad0_32 *v1;
    uint64_t v2;
    struct s_1452e2b10_0 *v3;
    uint8_t local_138[269];

    v1 = (struct s_144511ad0_32 *)sub_1404b0330(a1);
    if (__builtin_expect(!!(a2 == NULL || v1 == NULL), 0)) {
        return;
    }
    *(uint32_u *)&local_138[40] = 0;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_138 = (void *)&g_1466e4b68;
    *(v256_u *)&local_138[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[96] = 0x1ffff;
    *(uint128_u *)&local_138[100] = 0;
    *(uint128_u *)&local_138[112] = 0;
    *(uint32_u *)&local_138[128] = 0xffffff;
    *(uint8_t *)&local_138[268] = 0;
    *(uint128_u *)&local_138[136] = 0;
    *(uint32_u *)&local_138[152] = 0;
    *(uint128_t *)&local_138[160] = 0;
    *(uint8_t *)&local_138[176] = 0;
    *(uint128_u *)&local_138[184] = 0;
    *(uint8_t *)&local_138[200] = 0;
    *(uint32_u *)&local_138[224] = 0;
    *(uint128_t *)&local_138[208] = 0;
    *(uint128_t *)&local_138[240] = 0;
    *(uint64_u *)&local_138[256] = 0;
    sub_144fdb460(local_138);
    sub_140a51600(local_138, a2);
    sub_143532990(v1->f0x9c_32, local_138, 9, 0);
    v2 = *(uint64_u *)&local_138[256];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = *(ptr_u *)&local_138[240];
    if (v3 != NULL) {
        sub_1452e2b10(v3, *(uint16_u *)&local_138[232]);
    }
    return;
}

uint64_t sub_144511c00(uint8_t a1, uint128_t a2)
{
    struct s_144511c00_32 *v1;
    struct s_14352e810_0 *v2;

    v1 = (struct s_144511c00_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v1 = (struct s_144511c00_32 *)sub_144da6540(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = *(ptr_u *)((void *)v1 + 4296);
            if (v2 != NULL) {
                return ((uint64_t (*)(FD_ANYARGS))sub_14352e810)(v2, a2);
            }
        }
    }
    return   (uint64_t)v1;
}

void sub_144511c60(struct s_144511c60_0 *a1)
{
    uint32_t v1, v2, v4, v7, v9, v10, v13, v15, v16, v17, v19, v20, v22, v24, v25, v28, v30, v31, v32,
        v34, v35, v37, v38, v41, v43, v44, v45, v46, v47, v48, v49;
    uint64_t v3, v5, v33;
    void *v6, *v11, *v14, *v21, *v26, *v29, *v36, *v39, *v42;
    uint128_t v8, v12, v23, v27, v40;
    struct s_144511c60_32 *v18;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x14_32;
    local_28 = *(uint128_u *)((void *)a1 + 4);
    v3 = sub_14450f650(&local_28, v2);
    if (v3 == 0) {
        return;
    }
    local_38 = *(uint128_u *)(v3 + 152);
    sub_145335670(&local_38, &local_40);
    v4 = *(uint32_u *)&g_14a922c08;
    if (v4 == 0) {
        return;
    }
    v6 = *(ptr_u *)&g_14a922c10;
    v5 = local_40;
    v7 = v4 - 1;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = (uint32_t)v5 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = v6 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(v14 + (v16 << 4)) != v5) goto continue_144511d23;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = *(ptr_u *)(v6 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                if (v18 == NULL) {
                    return;
                }
                v19 = *(uint32_u *)&g_14a922ef0;
                if (v19 == 0) {
                    return;
                }
                v20 = v18->f0x60_32;
                v21 = *(ptr_u *)&g_14a922ef8;
                v22 = v19 - 1;
                v23 = (uint8_t)v20 & 0x7f;
                v24 = v20 >> 7;
                for (;;) {
                    v25 = v24 & v22;
                    v26 = v21 + (uint64_t)v25 * 400;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v28 != 0) {
                        v29 = v26 + 16;
                        v30 = (uint16_t)v28;
                        do {
                            v31 = ctz32(v30);
                            if (*(uint32_u *)(v29 + (uint64_t)v31 * 24) != v20) goto continue_144511dda;
                            v32 = (v25 << 4) | v31;
                            if (v32 == -1) {
                                return;
                            }
                            v33 = (uint64_t)v21 + (uint64_t)(v32 >> 4) * 400 + (uint64_t)(v31 & 0xf) * 24;
                            v34 = *(uint32_u *)(v33 + 24);
                            if (v34 == 0) {
                                return;
                            }
                            v35 = v34 - 1;
                            v36 = *(ptr_u *)(v33 + 32);
                            v37 = 0x17fd7a7;
                            for (;;) {
                                v38 = v37 & v35;
                                v39 = v36 + (uint64_t)v38 * 272;
                                v40 = *(uint128_t *)v39;
                                v41 = movemask8x16(v_eq8x16(v40, u128(0x7171717171717171, 0x7171717171717171)));
                                if (v41 != 0) {
                                    v42 = v39 + 16;
                                    v43 = (uint16_t)v41;
                                    do {
                                        v44 = ctz32(v43);
                                        if (*(uint32_u *)(v42 + (v44 << 4)) != 14) goto continue_144511e7a;
                                        v45 = (v38 << 4) | v44;
                                        if (v45 == -1) {
                                            return;
                                        }
                                        v46 = *(uint32_u *)(v36 + (uint64_t)(v45 >> 4) * 272 + ((v44 & 0xf) << 4) + 24);
                                        sub_143b35030(sub_14093bed0(*(uint32_u *)v3, v1), v46); return;
                                    continue_144511e7a:
                                        v47 = (v43 - 1) & v43;
                                        v43 = v47;
                                    } while (v43 != 0);
                                }
                                if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) {
                                    return;
                                }
                                v37 = v38 + 1;
                            }
                        continue_144511dda:
                            v48 = (v30 - 1) & v30;
                            v30 = v48;
                        } while (v30 != 0);
                    }
                    if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                        return;
                    }
                    v24 = v25 + 1;
                }
            continue_144511d23:
                v49 = (v15 - 1) & v15;
                v15 = v49;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
