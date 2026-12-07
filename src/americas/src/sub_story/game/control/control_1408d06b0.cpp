#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/audio/audio_1403234f0.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_140527b40.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/control/control_1406131c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/control/control_14061ae20.h"
#include "americas/src/sub_story/game/script/script_14061ba90.h"
#include "americas/src/sub_story/game/task/ai_140624d20.h"
#include "americas/src/sub_story/game/control/control_1406259c0.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/animation/animation_140681290.h"
#include "americas/src/sub_story/game/control/control_1406b0380.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/camera/camera_140a511f0.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/control/control_140c3b8f0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/control/control_14102a910.h"
#include "americas/src/sub_story/game/control/control_1413393b0.h"
#include "americas/src/sub_story/game/control/control_141339580.h"
#include "americas/src/sub_story/game/control/control_1413395b0.h"
#include "americas/src/sub_story/game/audio/audio_141351990.h"
#include "americas/src/sub_story/game/control/control_1413d9b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415241e0.h"
#include "americas/src/sub_story/game/control/control_1416b90d0.h"
#include "americas/src/sub_story/game/control/control_14172bfd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14185d330.h"
#include "americas/src/sub_story/game/task/ai_141885ae0.h"
#include "americas/src/sub_story/game/audio/audio_141a75620.h"
#include "americas/src/sub_story/game/stats/stats_141aadaf0.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/audio/audio_141d04740.h"
#include "americas/src/sub_story/game/scene/scene_141fe4740.h"
#include "americas/src/sub_story/game/scene/scene_141fe47a0.h"
#include "americas/src/sub_story/game/scene/scene_141fe47c0.h"
#include "americas/src/sub_story/game/scene/scene_141fe4920.h"
#include "americas/src/sub_story/game/scene/scene_141fe49b0.h"
#include "americas/src/sub_story/game/scene/scene_141fe49e0.h"
#include "americas/src/sub_story/game/camera/camera_14203acf0.h"
#include "americas/src/sub_story/game/control/control_1420af890.h"
#include "americas/src/sub_story/game/control/control_142e8af60.h"
#include "americas/src/sub_story/game/control/control_142e8b780.h"
#include "americas/src/sub_story/game/control/control_142e8b850.h"
#include "americas/src/sub_story/game/control/control_142e8b900.h"
#include "americas/src/sub_story/game/control/control_142e8b9b0.h"
#include "americas/src/sub_story/game/control/control_142e8ba40.h"
#include "americas/src/sub_story/game/control/control_142e8bf00.h"
#include "americas/src/sub_story/game/control/control_1437ac060.h"
#include "americas/src/sub_story/game/control/control_143c8bda0.h"
#include "americas/src/sub_story/game/control/control_14469c440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47560.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47600.h"
#include "americas/src/sub_story/game/camera/camera_144f8be30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/control/control_144fc52b0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/scene/scene_14522e150.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/control/control_1453057a0.h"
#include "americas/src/sub_story/game/control/control_145412000.h"
#include "americas/src/sub_story/game/control/control_1454121a0.h"
#include "americas/src/sub_story/game/control/control_145412610.h"
#include "americas/src/sub_story/game/control/control_1454126e0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/control/control_1456df0b0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/control/control_145d16e70.h"
#include "americas/src/sub_story/game/control/control_145d16ed0.h"
#include "americas/src/sub_story/game/control/control_145de6060.h"

void sub_1408d06b0(struct s_1408d0750_0 *a1)
{
    sub_1408d0700(a1);
    sub_1408d0e60(((struct s_1408d0a40_0 *)(a1)));
    sub_1408d08f0(((struct s_1408d08f0_0 *)(a1)));
    sub_1408d07e0(((struct s_1408d07e0_0 *)(a1)));
    sub_1408d0720(a1);
    sub_1408d0a40(((struct s_1408d0a40_0 *)(a1)));
    sub_1408d1240(((struct s_1408d0a40_0 *)(a1))); return;
}

void sub_1408d0700(struct s_1408d0750_0 *a1)
{
    sub_1408d0750(a1);
    sub_1408d0750(((struct s_140004ce0_1 *)(((char *)((void *)a1)) + 24))); return;
}

void sub_1408d0720(void *a1)
{
    uint64_t local_8;

    local_8 = (uint64_t)a1;
    sub_14506f840(((uint64_t)(&local_8)), ((fn_t)(sub_142e8b780)));
    return;
}

void sub_1408d0750(struct s_1408d0750_0 *a1)
{
    int32_t v1, v5, v7;
    void *v2, *v8;
    uint64_t v3;
    struct s_1408d0750_32 *v4;
    struct s_1408d0750_33 *v6;
    int64_t v9;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1408d0750_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        v6 = (struct s_1408d0750_33 *)v4->f0x8_64;
        if (v6 != NULL && (v6->f0x14_8 & 1) == 0) {
            sub_1453057a0(v6);
            v5 = a1->f0x8_32;
        }
        v4 = (struct s_1408d0750_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v7 = v3 + 1;
        if (v7 >= v5) continue;
        v8 = (void *)a1->f0x0_64;
        v9 = (int64_t)v7 + 1;
        for (;;) {
            v4 = ((struct s_1408d0750_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
            if (v4 != NULL) break;
            if (v9 < v5) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
        v3 = v9 - 1;
    } while (v4 != NULL);
    return;
}

void sub_1408d07e0(struct s_1408d07e0_0 *a1)
{
    uint16_t v1, v10, v12, v15;
    uint64_t v2, v5, v11;
    uint32_t v3, v7, v8, v9;
    void *v4, *v6;
    struct s_142e8b850_0 *v13;
    uint128_t v14;
    uint32_t v16;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    v1 = a1->f0x48_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = (void *)a1->f0x40_64;
        v5 = (uint32_t)v2;
        v6 = *(ptr_u *)(((char *)(v4)) + (v5 << 3));
        if (v6 == NULL) {
            v7 = v3 - 1;
            v5 = (uint32_t)(v2 - 1);
            a1->f0x48_16 = v7;
            v8 = v7 & 0xffff;
            v9 = (uint32_t)v2 & 0xffff;
            if (v9 != v8) {
                sub_140872980(((char *)(v4)) + ((uint64_t)v9 << 3), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)v8 << 3)))));
            }
        } else {
            v10 = a1->f0x38_16;
            if (v10 != 0) {
                v11 = 0;
                v12 = v10;
                do {
                    v13 = ((struct s_142e8b850_0 *)(*(ptr_u *)(a1->f0x30_64 + (v11 << 3))));
                    if (v13 == NULL) goto continue_b10;
                    VCALL(v6, 12)(v6, &local_78, &local_88);
                    v14 = local_88;
                    *(uint128_t *)local_68 = local_78;
                    *(uint128_t *)&local_68[16] = v14;
                    if ((uint8_t)sub_142e8b850(v13, local_68) != 0) {
                        sub_142e8b900(v13, local_68);
                    }
                    v12 = a1->f0x38_16;
                continue_b10:
                    v11 = v11 + 1;
                } while (v11 < v12);
            }
        }
        v15 = a1->f0x48_16;
        v16 = (uint32_t)v5 + 1;
        if (v16 >= v15) break;
        v2 = (uint32_t)v16;
        v3 = v15;
    }
    return;
}

void sub_1408d08f0(struct s_1408d08f0_0 *a1)
{
    void *v1, *v6;
    uint16_t v2;
    int64_t v3, v4;
    struct s_1408d5e80_0 *v5;
    uint32_t v7, v9, v10, v11, v13, v15;
    struct s_1408d08f0_33 *v8;
    uint64_t v12, v14, v16;
    bool v17;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x58_16;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = v2;
    for (;;) {
        v4 = v3 - 1;
        v5 = ((struct s_1408d5e80_0 *)(*(ptr_u *)(a1->f0x50_64 + (v3 << 3) - 8)));
        if (__builtin_expect(!!((uint8_t)sub_1408d5e80(v5) == 0), 0)) {
            v6 = (void *)a1->f0x50_64;
            v7 = a1->f0x58_32 - 1;
            a1->f0x58_16 = v7;
            *(uint64_u *)(((char *)(v6)) + ((uint64_t)((uint32_t)v4 & 0xffff) << 3)) = *(uint64_u *)(((char *)(v6)) + ((uint64_t)(v7 & 0xffff) << 3));
            sub_1408d76c0(v5);
            v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed09c0));
            v9 = ((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32;
            v10 = ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0x7f000000) | v9) + 0x1000000;
            v11 = (v10 & 0x7f000000) != 0 ? v10 : (v9 & 0xffffff) | 0x1000000;
            v12 = v8->f0x20_64;
            v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
            v15 = v11 & 0x7f000000;
            v14 = v11 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0xffffff) | v15;
                v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v14) + 0x100000000);
                v17 = v12 == v16;
                if (v12 != v16) {
                    v12 = v17 ? v12 : v16;
                } else {
                    break;
                }
            }
            if (v8->f0x18_64 != 0) {
                sub_140189080(v8, v5);
            }
        }
        if (v3 < 2) break;
        v3 = v4;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1408d0a40(struct s_1408d0a40_0 *a1)
{
    uint16_t v1, v5, v7;
    void *v2, *v14, *v15;
    uint64_t v3, v4, v6, v13, v16;
    struct s_1408d0d40_0 *v8;
    uint128_t v9, v10, v17;
    struct s_1407e7cc0_0 *v11;
    int32_t v12;
    uint8_t local_2118[76];
    uint32_t local_20cc;
    uint8_t local_20c8[16];
    uint128_t local_20b8;
    uint128_t local_20a8;
    uint128_t local_2098;
    uint128_t local_2088;
    uint128_t local_2078;
    uint8_t local_2068[8192];

    __chkstk();
    v1 = a1->f0x58_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x50_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    for (;;) {
        if ((uint8_t)sub_1408d0c80(((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + v4) + 72)))) != 0) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            return;
        }
    }
    v5 = a1->f0x38_16;
    if (v5 == 0) {
        return;
    }
    v6 = 0;
    v7 = v5;
    for (;;) {
        v8 = ((struct s_1408d0d40_0 *)(*(ptr_u *)(a1->f0x30_64 + (v6 << 3))));
        if (v8 != NULL) {
            *(uint128_t *)local_20c8 = 0;
            sub_1408d2990(v8, local_20c8);
            v10 = *(uint32_u *)&local_20c8[12];
            v9 = *(uint128_t *)local_20c8;
            v11 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
            local_20cc = 0;
            local_2078 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            local_2088 = v9;
            v12 = (uint32_t)sub_1407e7cc0(v11, ((uint64_t)(&local_2088)), &local_2078, ((uint64_t)(local_2068)), 1024, ((uint64_t)(&local_20cc)), ((uint64_t)(&local_20cc)), 0);
            if (__builtin_expect(!!(v12 >= 1), 1)) {
                v13 = 0;
                do {
                    v14 = (void *)(*(uint64_u *)(*(uint64_u *)(local_2118 + (v13 << 3) + 176) - 32) & 0xfffffffffffffff0);
                    if (v14 == NULL) goto continue_b15;
                    v15 = ((char *)(v14)) + 156;
                    if ((uint8_t)sub_144e23920(*(uint32_u *)v15) != 0) goto continue_b15;
                    if (sub_1408d0cb0(a1, v14) == 0) {
                        v16 = (uint8_t)sub_144da28f0(*(uint32_u *)v15) != 0 ? (uint64_t)0x8000000000000200 : 0x8000000000000040;
                        v17 = sub_1408d0c50(((struct s_1400016d0_33 *)(v14)));
                        local_20a8 = *(uint128_t *)(((char *)(v14)) + 112);
                        sub_144dc3790(&local_20a8, &local_2098);
                        local_20b8 = local_2098;
                        sub_1408d0d40(v8, &local_20b8, v17, v16);
                    }
                continue_b15:
                    v13 = v13 + 1;
                } while ((uint32_t)v12 != v13);
            }
            v7 = a1->f0x38_16;
        }
        v6 = v6 + 1;
        if (v6 >= v7) break;
    }
    return;
}

float sub_1408d0c50(struct s_1408d0dc0_0 *a1)
{
    uint128_t v1, v2;

    ((void (*)(FD_ANYARGS))sub_1408d0dc0)(a1,   &v1);
    ((void (*)(FD_ANYARGS))sub_1408d1160)(a1,   &v2);
    return as_f32((uint32_t)v2) * as_f32((uint32_t)v1);
}

int8_t sub_1408d0c80(struct s_14020cc20_0 *a1)
{
    uint64_t v1;

    v1 = sub_1408d1cb0(((struct s_140001440_32 *)(sub_14020cc20(a1))));
    return (~(uint8_t)v1 | (uint8_t)*(uint32_u *)&g_14a94378c) & 1;
}

void *sub_1408d0cb0(struct s_1408d0cb0_0 *a1, void *a2)
{
    void *v1, *v3, *v4;
    uint16_t v2;
    uint64_t v5;
    struct s_1408d0cb0_33 *v6;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x58_16;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = NULL;
    } else {
        v4 = (void *)a1->f0x50_64;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_140613120_0 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            v3 = (void *)sub_1406131c0(((void *)(v6->f0x50_64)), v6->f0x58_16, ((uint64_t)(a2)));
            if (v3 != NULL) break;
            v5 = v5 + 1;
            if (v2 == v5) {
                v3 = NULL;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v3;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

void sub_1408d0d40(struct s_1408d0d40_0 *a1, void *a2, float a3, uint64_t a4)
{
    struct s_1408d0d40_32 *v1;
    uint128_t v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1408d0d40_32 *)a1->f0x800_64;
    if (v1 != NULL) {
        local_48 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 6, 3);
        sub_1408d2500(((void *)(v1->f0x98_64)), &local_38, ((struct s_140006c10_32 *)(&local_48)));
        v2 = local_38;
        v3 = (uint128_t)as_u32(a3);
        local_68 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        local_58 = v2;
        sub_1408d3110(((struct class_1466d2670 *)(v1)), &local_58, &local_68, a4);
    }
    return;
}

void sub_1408d0dc0(struct s_1408d0dc0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_3c;

    sub_140c29de0(&local_3c, a1->f0x9c_32);
    v1 = ((uint64_t)(sub_140c29e20(local_3c)));
    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v2 = a1->f0xa0_32;
        (void)((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0);
    }
    return;
}

void sub_1408d0e60(struct s_1408d0e60_0 *a1)
{
    uint16_t v1, v11, v18;
    uint64_t v2, v3, v12, v14, v19;
    struct s_14020cc20_0 *v4;
    struct s_1408d0e60_33 *v5;
    bool v6;
    struct s_1408d0e60_34 *v7;
    uint128_t v8;
    struct s_1408d0e60_35 *v9, *v10;
    void *v13, *v21, *v24;
    uint32_t v15, v20, v25;
    uint8_t v16;
    struct s_1408d0e60_36 *v17;
    struct s_1408d0e60_37 *v22;
    struct s_1450cb0e0_0 *v23;
    int32_t v26;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x58_16;
    if (v1 != 0) {
        *(ptr_u *)&local_a8[24] = ((char *)((void *)a1)) + 48;
        v2 = 0;
        do {
            v3 = *(uint64_u *)(a1->f0x50_64 + (v2 << 3)) + 72;
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
            v5 = (struct s_1408d0e60_33 *)sub_14020cc20(v4);
            v6 = v5 == NULL;
            if (!v6) {
                if ((uint8_t)sub_14522e150(v5->f0x9c_32) != 0) goto continue_b27;
                v7 = (struct s_1408d0e60_34 *)sub_144fa1860(v5->f0x9c_32);
                if (v7 != NULL) {
                    if ((uint8_t)sub_144f8be30(v7->f0xe40_64, v7->f0xe58_64) != 0) goto continue_b27;
                }
                v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
            }
            if (v4 == NULL) {
                *(uint128_t *)local_a8 = 0;
                v8 = 0;
            } else {
                local_78 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                sub_144dc3790(&local_78, local_a8);
                v8 = *(uint128_t *)local_a8;
            }
            local_88 = v8;
            v9 = (struct s_1408d0e60_35 *)sub_1408d2b00(a1, &local_88, 11);
            if (v9 != NULL) {
                v10 = v9;
            } else {
                v9 = (struct s_1408d0e60_35 *)sub_144f97130(2144);
                if (v9 == NULL) goto continue_b27;
                sub_142e8bf00(v9);
                if (!v6) {
                    sub_141fe4920(v9, ((struct s_1400016d0_33 *)(sub_140edb990(v5->f0x9c_32))));
                }
                local_58 = *(uint128_t *)local_a8;
                sub_14102a910(v9, &local_58);
                v11 = a1->f0x38_16;
                if (__builtin_expect(!!(v11 == a1->f0x3a_16), 0)) {
                    sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_a8[24])), (uint64_t)v11 + 16, v11);
                    v12 = a1->f0x38_16;
                } else {
                    v12 = v11;
                }
                v13 = (void *)a1->f0x30_64;
                v10 = (struct s_1408d0e60_35 *)(uint64_t)(uint16_t)v12;
                a1->f0x38_16 = v12 + 1;
                *(ptr_u *)(((char *)(v13)) + ((uint64_t)v10 << 3)) = v9;
            }
            if (v9->f0x855_8 != 0) {
                v14 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
            } else {
                v14 = sub_141fe49b0(((struct s_1400016d0_33 *)(*(uint64_u *)v3)));
            }
            v9->f0x855_8 = v14;
            local_68 = *(uint128_t *)local_a8;
            sub_141fe49e0(v9, &local_68);
            if (v6) goto continue_b27;
            if ((~v5->f0xa4_32 & 0x7ffe) != 0) {
                v15 = v5->f0xa0_32;
                v16 = (uint8_t)sub_144d9d7a0((uint16_t)v15, v15 >> 16);
            } else {
                v16 = 0;
            }
            v17 = (struct s_1408d0e60_36 *)sub_145238d70(v5->f0x9c_32);
            if (v17 != NULL && v17->f0x58_32 != -1 && v17->f0x5c_32 != 0xffff) {
                v16 = (v17->f0x74_8 & 0x40) >> 6;
            }
            v9->f0x854_8 = v16;
            sub_141fe4920(v9, ((struct s_1400016d0_33 *)(sub_140edb990(v5->f0x9c_32))));
        continue_b27:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    v18 = a1->f0x38_16;
    if (v18 == 0) {
        return;
    }
    v19 = 0;
    v20 = v18;
    do {
        v21 = (void *)a1->f0x30_64;
        v22 = ((struct s_1408d0e60_35 *)(*(ptr_u *)(((char *)(v21)) + ((uint64_t)(uint32_t)v19 << 3))));
        if (v22 != NULL) {
            if (v22->f0x850_32 != 0) {
                if (v22->f0x855_8 != 1) goto continue_b42;
                sub_14102a930(v22);
                v20 = a1->f0x38_16;
                goto continue_b42;
            }
            v23 = (struct s_1450cb0e0_0 *)v22->f0x838_64;
            if (v23 != NULL) {
                sub_1450cb0e0(v23, ((char *)((void *)v22)) + 2104);
            }
            v22->f0x838_64 = 0;
            v24 = (void *)v22->f0x800_64;
            if (v24 != NULL) {
                VCALL(v24, 2)(v24);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 96);
            v20 = a1->f0x38_16;
            v21 = (void *)a1->f0x30_64;
        }
        v25 = v20 - 1;
        a1->f0x38_16 = v25;
        *(uint64_u *)(((char *)(v21)) + ((uint64_t)((uint32_t)v19 & 0xffff) << 3)) = *(uint64_u *)(((char *)(v21)) + ((uint64_t)(v25 & 0xffff) << 3));
        v19 = (uint32_t)(v19 - 1);
        v20 = v25;
    continue_b42:
        v26 = (uint32_t)v19 + 1;
        v19 = (uint32_t)v26;
    } while (v26 < (uint16_t)v20);
    return;
}

void sub_1408d1160(struct s_1408d1160_0 *a1)
{
    uint32_t v1;
    struct s_1408d1220_0 *v2;
    uint64_t v3;
    uint32_t local_1c;

    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v1 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) != 0) {
            return;
        }
    }
    v2 = (struct s_1408d1220_0 *)sub_140613120(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), a1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_1408d1220(v2) == 0) {
        return;
    }
    sub_140c29de0(&local_1c, a1->f0x9c_32);
    v3 = ((uint64_t)(sub_140c29e20(local_1c)));
    if (v3 == 0) {
        return;
    }
    if (*(uint64_u *)v3 == 0) {
        return;
    }
    return;
}

int8_t sub_1408d1220(struct s_1408d1220_0 *a1)
{
    struct s_1408d2580_0 *v1;

    v1 = (struct s_1408d2580_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        return sub_1408d2580(v1, ((struct s_1408d2580_1 *)(a1)));
    }
    return 1;
}

void sub_1408d1240(struct s_1408d1240_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v24;
    uint16_t v2, v7;
    uint64_t v3, v4, v8, v9, v10, v17, v19, v23, v28;
    struct s_1408d1240_33 *v5;
    struct s_14020cc20_0 *v6;
    struct s_1408d1240_36 *v11;
    struct s_1408d1240_37 *v12;
    uint8_t v13;
    struct s_1408d1240_38 *v14, *v33;
    struct s_1408d1240_39 *v15, *v32, *v34;
    uint32_t v16, v20, v21, v27, v31, v35;
    struct s_1408d1240_40 *v18;
    struct s_1408d1240_42 *v22;
    uint128_t v25;
    struct s_1408d3ec0_0 *v26;
    struct s_1408d1240_45 *v29;
    struct s_1408d1240_47 *v30;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[48];
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_1408d18d0(a1);
    sub_1408d1ce0(a1);
    v2 = a1->f0x58_16;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    v3 = 0;
    v4 = (uint64_t)local_168;
    for (;;) {
        v5 = ((struct s_1408d0a40_32 *)(*(ptr_u *)(a1->f0x50_64 + (v3 << 3))));
        v6 = (struct s_14020cc20_0 *)v5->f0x48_64;
        *(ptr_u *)&local_88[40] = v5;
        if (__builtin_expect(!!((uint8_t)sub_1408d0c80(v6) != 0), 0)) {
            v7 = *(uint16_u *)(*(uint64_u *)&local_88[40] + 88);
            v8 = (uint32_t)(((uint64_t)v7 << 3) + 15) & 0xfffffff0;
            __chkstk();
            v4 = v4 - v8;
            if (v7 == 0) {
                qsort(((void *)(v4)), v7, 8, sub_141d04740);
            } else {
                v9 = 0;
                do {
                    *(uint64_u *)(v4 + (v9 << 3)) = ((uint64_u)(sub_1407abda0(((void *)(*(uint64_u *)(*(uint64_u *)&local_88[40] + 80))), (uint32_t)v9)));
                    v9 = v9 + 1;
                } while (v7 != v9);
                *(uint64_u *)&local_88[24] = v4;
                qsort(((void *)(v4)), v7, 8, sub_141d04740);
                *(uint64_u *)&local_88[32] = v7;
                *(uint8_t *)&local_58[23] = 1;
                v10 = 1;
                for (;;) {
                    v11 = ((struct s_14000a5e0_0 *)(*(ptr_u *)(*(uint64_u *)&local_88[24] + (v10 << 3) - 8)));
                    if (v11 == NULL) goto continue_b12;
                    v12 = (struct s_1408d1240_37 *)v11->f0x8_64;
                    if (v12 == NULL) goto continue_b12;
                    if ((uint8_t)sub_144e52850(v12->f0x9c_32) == 0) {
                        if ((uint8_t)sub_1408d2170(v12, 1) != 0) break;
                    }
                continue_b12:
                    *(uint8_t *)&local_58[23] = v10 < *(uint64_u *)&local_88[32];
                    if (__builtin_expect(!!(v10 != v7), 0)) {
                        v10 = v10 + 1;
                    } else {
                        break;
                    }
                }
                v13 = *(uint8_t *)&local_58[23];
                *(uint32_u *)&local_58[16] = 0;
                *(uint8_t *)&local_58[22] = ~v13;
                for (;;) {
                    v14 = ((struct s_140439fc0_0 *)(*(ptr_u *)(*(uint64_u *)&local_88[24] + ((uint64_t)*(uint32_u *)&local_58[16] << 3))));
                    if (__builtin_expect(!!(v14 != NULL && (*(uint8_t *)&local_58[22] & (v14->f0x50_32 >= *(uint32_u *)&g_14abbef40)) == 0), 1)) {
                        v15 = (struct s_1408d1240_39 *)v14->f0x8_64;
                        if (v15 != NULL) {
                            v16 = v15->f0x9c_32;
                            if ((uint8_t)sub_144e52850(v16) == 0) {
                                sub_140c29de0(local_58, v16);
                                v17 = ((uint64_t)(sub_140c29e20(*(uint32_u *)local_58)));
                                if (__builtin_expect(!!(v17 != 0), 0)) {
                                    v18 = ((struct s_14089a9f0_32 *)(*(ptr_u *)v17));
                                    if (v18 != NULL && v18->f0x179_8 == 1) {
                                        v19 = ((uint64_t)(sub_14020cc20(((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)&local_88[40] + 72))))));
                                        if (v19 != 0) {
                                            local_128 = *(uint128_t *)(v19 + 112);
                                            sub_144dc3790(&local_128, local_168);
                                            sub_1408d2340(v14, local_168, 1);
                                            v20 = *(uint32_u *)&local_58[16] + 1;
                                            v21 = *(uint32_u *)&local_88[32];
                                            *(uint32_u *)&local_58[16] = v20;
                                            if ((*(uint8_t *)&local_58[23] & (v20 < v21)) == 0) break;
                                            continue;
                                        }
                                    }
                                }
                                v22 = (struct s_1408d1240_42 *)sub_1452dd690(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v16) + 1616))));
                                if (__builtin_expect(!!(v22 != NULL), 1)) {
                                    if ((uint8_t)sub_1408d22f0(((struct s_140001440_32 *)(v22->f0x538_64)), v22->f0xa85_8) != 0) {
                                        *(uint128_t *)local_58 = *(uint128_t *)(((char *)((void *)v14)) + 32);
                                        sub_1408d27b0(local_58, v16);
                                        local_f8 = *(uint128_t *)local_58;
                                        v23 = (uint64_t)&local_f8;
                                        goto L_b32;
                                    }
                                }
                                local_c8 = *(uint128_t *)(((char *)((void *)v15)) + 112);
                                sub_144dc3790(&local_c8, local_158);
                                sub_1408d2340(v14, local_158, 0);
                                v24 = *(ptr_u *)(*(uint64_u *)&local_88[40] + 72);
                                if (v24 == NULL) {
                                    *(uint128_t *)local_88 = 0;
                                    v25 = 0;
                                } else {
                                    local_b8 = *(uint128_t *)(((char *)(v24)) + 112);
                                    sub_144dc3790(&local_b8, local_88);
                                    v25 = *(uint128_t *)local_88;
                                }
                                local_a8 = v25;
                                v26 = (struct s_1408d3ec0_0 *)sub_1408d2b00(a1, &local_a8, 0);
                                if (v26 == NULL) goto L_b33;
                                v27 = v14->f0x10_32;
                                if (v27 == 0xdd676155 || v27 == 0x5891fda9 || v27 == 0x933ccbb) {
                                    v28 = ((uint64_t)(sub_14020cc20(((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)&local_88[40] + 72))))));
                                    if (v28 != 0) {
                                        v29 = (struct s_1408d1240_45 *)sub_1408d0cb0(a1, ((void *)(v28)));
                                        if (v29 != NULL && *(uint64_u *)(v29->f0x0_64 + 72) == (uint64_t)v15) {
                                            v30 = (struct s_1408d1240_47 *)v29->f0x8_64;
                                            if (v30 != NULL) {
                                                v31 = v30->f0x9c_32;
                                                *(ptr_u *)&local_88[16] = v29;
                                                if ((uint8_t)sub_144e52850(v31) == 0) {
                                                    v32 = (struct s_1408d1240_39 *)v14->f0x8_64;
                                                    if (v32 == NULL) {
                                                        *(uint128_t *)local_58 = 0;
                                                    } else {
                                                        local_118 = *(uint128_t *)(((char *)((void *)v32)) + 112);
                                                        sub_144dc3790(&local_118, local_58);
                                                    }
                                                    local_108 = *(uint128_t *)(((char *)((void *)v30)) + 112);
                                                    sub_144dc3790(&local_108, &local_e8);
                                                    v33 = ((struct s_140439fc0_0 *)(*(ptr_u *)&local_88[16]));
                                                    *(ptr_u *)(v4 - 16) = v33;
                                                    sub_142e8af60(v26, ((uint64_t)(local_58)), ((uint64_t)(&local_e8)), v14, __unset(stack_28));
                                                    sub_1408d27b0(local_58, *(uint32_u *)(v14->f0x8_64 + 156));
                                                    sub_1408d27b0(&local_e8, *(uint32_u *)(v33->f0x8_64 + 156));
                                                    local_148 = *(uint128_t *)local_58;
                                                    sub_1408d2340(v14, &local_148, 1);
                                                    local_138 = local_e8;
                                                    v14 = v33;
                                                    v23 = (uint64_t)&local_138;
                                                    goto L_b32;
                                                }
                                            }
                                        }
                                    }
                                }
                                v34 = (struct s_1408d1240_39 *)v14->f0x8_64;
                                if (v34 == NULL) {
                                    *(uint128_t *)local_58 = 0;
                                } else {
                                    local_98 = *(uint128_t *)(((char *)((void *)v34)) + 112);
                                    sub_144dc3790(&local_98, local_58);
                                }
                                sub_1408d3ec0(v26, local_58, v14);
                                sub_1408d27b0(local_58, *(uint32_u *)(v14->f0x8_64 + 156));
                                local_d8 = *(uint128_t *)local_58;
                                v23 = (uint64_t)&local_d8;
                            L_b32:
                                sub_1408d2340(v14, ((void *)(v23)), 1);
                                if ((*(uint8_t *)&local_58[23] & 1) == 0) break;
                            }
                        }
                    }
                L_b33:
                    v35 = *(uint32_u *)&local_58[16] + 1;
                    *(uint32_u *)&local_58[16] = v35;
                    if (v35 >= *(uint32_u *)&local_88[32]) break;
                }
            }
        }
        v3 = v3 + 1;
        if (v3 == v2) break;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

void sub_1408d18d0(struct s_1408d18d0_0 *a1)
{
    struct s_1408d18d0_32 *v1;
    struct s_1408d18d0_33 *v2;
    uint32_t v3, v4, v17, v20, v21;
    struct s_1408d18d0_34 *v5;
    uint128_t v6, v7, v8, v11, v12, v13, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint64_t v9, v14, v16, v18;
    void *v10, *v22, *v23;
    int32_t v15;
    struct s_1408d18d0_35 *v19;
    uint128_t local_178;
    uint8_t local_168[24];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if (__builtin_expect(!!(a1->f0x38_16 == 0), 1)) {
        return;
    }
    v1 = (struct s_1408d18d0_32 *)sub_145073c10();
    v2 = (struct s_1408d18d0_33 *)v1->f0x928_64;
    if (__builtin_expect(!!(((v2 == NULL) | (uint8_t)sub_1408d1cb0(v2)) != 0), 0)) {
        return;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v3) == 0) {
        v4 = v3;
    } else {
        v5 = (struct s_1408d18d0_34 *)v1->f0x238_64;
        if (v5 == NULL) {
            v4 = v3;
        } else {
            v6 = *(uint128_t *)(((v5->f0x29c_8 & 2) == 0 ? (uint64_t)v5 + 32 : (uint64_t)v5 + 208) + 48);
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
            local_118 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_118, &local_178);
            v9 = ((uint64_t)(sub_1408d0cb0(a1, v2)));
            if (__builtin_expect(!!(v9 != 0), 0)) {
                v10 = *(ptr_u *)(*(uint64_u *)v9 + 72);
                if (v10 == NULL) {
                    v11 = 0;
                } else {
                    local_128 = *(uint128_t *)(((char *)(v10)) + 112);
                    sub_144dc3790(&local_128, local_168);
                    v11 = *(uint128_t *)local_168;
                }
                v12 = local_178;
                local_b8 = v11;
                local_c8 = v12;
                sub_1408d2210(a1, &local_c8, &local_b8, 1.0f, 512);
                v13 = local_178;
                local_d8 = v11;
                local_e8 = v13;
                sub_1408d2210(a1, &local_e8, &local_d8, 0.1f, 256);
            }
            local_f8 = v8;
            sub_1408d2210(a1, &local_f8, &local_178, 1.0f, 512);
            local_108 = v8;
            sub_1408d2210(a1, &local_108, &local_178, 0.1f, 256);
            v4 = v2->f0x9c_32;
        }
    }
    v14 = ((uint64_t)(sub_1406b0380(v4)));
    if (v14 == 0) {
        return;
    }
    v15 = *(uint32_u *)(v14 + 104);
    if (v15 < 1) {
        return;
    }
    v16 = 0;
    for (;;) {
        v17 = *(uint32_u *)(v14 + (v16 << 2) + 8);
        v18 = (uint64_t)v17 & 0x1ffff;
        if (__builtin_expect(!!(v18 != 0x1ffff), 0)) {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
            if (v19 != NULL) {
                v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                if (((v20 >> 17) & 0x3ff) == v17 >> 22) {
                    v21 = v19->f0x30_32;
                    if ((v20 & v21) == v21) {
                        v22 = (void *)v19->f0x0_64;
                        if (v22 != NULL) {
                            v23 = ((char *)(v22)) + (uint32_t)v18 * v19->f0x8_32;
                            if (*(uint16_u *)(((char *)(v23)) + 192) == 12 || *(uint16_u *)(((char *)(v23)) + 194) == 12) {
                                v24 = *(uint128_t *)(((char *)(v23)) + 112);
                                v25 = *(uint128_t *)(((char *)(v23)) + 64);
                                v26 = *(uint128_t *)(((char *)(v23)) + 80);
                                v27 = *(uint128_t *)(((char *)(v23)) + 96);
                                v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v24);
                                class_1462e6510__vf70((struct class_1462e6510 *)v23, local_168);
                                v30 = *(uint32_u *)local_168;
                                v31 = *(uint32_u *)&local_168[16];
                                v32 = *(uint32_u *)&local_168[4];
                                v33 = *(uint32_u *)&local_168[20];
                                v34 = *(uint32_u *)&local_168[8];
                                v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                                local_138 = v_fmuladd32x4(v35, v27, v_fmuladd32x4(v26, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v29)));
                                local_148 = v_fmuladd32x4(v35, v27, v_fmuladd32x4(v26, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v29)));
                                sub_1408d2210(a1, &local_148, &local_138, 0.2f, 256);
                            }
                        }
                    }
                }
            }
        }
        v16 = v16 + 1;
        if ((uint64_t)v15 == v16) break;
    }
    return;
}

int8_t sub_1408d1cb0(struct s_1408d1cb0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144e58980(a1->f0x9c_32);
        if (v1 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1408d1ce0(struct s_1408d1ce0_0 *a1)
{
    uint16_t v1, v7, v31, v34;
    uint64_t v2, v6, v25;
    struct s_1408d1ce0_32 *v3;
    struct s_14020cc20_0 *v4, *v22;
    struct s_1408d1cb0_0 *v5;
    uint32_t v8, v9, v10, v13, v14, v18, v21;
    uint128_t v11, v12, v17, v23, v24, v26, v29, v30, v32, v33, v35;
    struct s_1408d1ce0_33 *v15;
    struct s_1408d1ce0_34 *v16, *v20;
    void *v19;
    struct s_1408d1ce0_37 *v27;
    float v28;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_182[10];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a1->f0x58_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    local_190 = (uint64_t)a1;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_1408d1ce0_32 *)(*(ptr_u *)(a1->f0x50_64 + (v2 << 3))));
        v4 = (struct s_14020cc20_0 *)v3->f0x48_64;
        if ((uint8_t)sub_1408d0c80(v4) != 0) {
            v5 = (struct s_1408d1cb0_0 *)sub_14020cc20(v4);
            *(ptr_u *)&local_182[2] = v5;
            if (v5 == NULL) {
                local_198 = 0;
                v5 = NULL;
            } else {
                local_198 = ((uint64_t)(sub_1408d0cb0(((struct s_1408d0a40_0 *)(local_190)), v5)));
            }
            v6 = sub_1408d1cb0(v5);
            v7 = v3->f0x58_16;
            v8 = (uint8_t)v6 == 0 ? (uint32_t)v7 : (v7 < 2 ? (uint32_t)v7 : 2);
            v9 = (uint32_t)v3->f0xe2_8 + 1;
            v10 = v9 >= v7 ? (uint32_t)v7 : v9;
            if (__builtin_expect(!!(v8 == 0), 0)) {
                v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v12 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            } else {
                v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v12 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v13 = v8;
                for (;;) {
                    v14 = v10 % v7;
                    v3->f0xe2_8 = v14;
                    v15 = (struct s_1408d1ce0_33 *)sub_1407abda0(((void *)(v3->f0x50_64)), v14);
                    if (v15 != NULL) {
                        v16 = (struct s_1408d1ce0_34 *)v15->f0x8_64;
                        if (v16 != NULL) {
                            local_128 = *(uint128_t *)(((char *)((void *)v16)) + 112);
                            sub_144dc3790(&local_128, &local_178);
                            v17 = local_178;
                            sub_1408d26a0(((struct s_1400b7600_35 *)(local_190)), v15);
                            if (__builtin_expect(!!((uint8_t)sub_144e52850(v16->f0x9c_32) == 0), 1)) {
                                v18 = v15->f0x10_32;
                                if (v18 != 0xdd676155) {
                                    if (local_198 == 0 || v18 != 0x5891fda9) goto L_1408d1ee5;
                                } else if (local_198 == 0) goto L_1408d1ee5;
                                if (*(uint64_u *)(*(uint64_u *)local_198 + 72) == (uint64_t)v16) {
                                    v19 = *(ptr_u *)(v15->f0x0_64 + 72);
                                    if (__builtin_expect(!!(v19 == NULL), 1)) {
                                        local_168 = 0;
                                    } else {
                                        local_138 = *(uint128_t *)(((char *)(v19)) + 112);
                                        sub_144dc3790(&local_138, &local_168);
                                    }
                                    v20 = (struct s_1408d1ce0_34 *)v15->f0x8_64;
                                    if (v20 == NULL) {
                                        local_f8 = 0;
                                    } else {
                                        local_148 = *(uint128_t *)(((char *)((void *)v20)) + 112);
                                        sub_144dc3790(&local_148, &local_f8);
                                    }
                                    sub_1408d2210(((struct s_1408d0a40_0 *)(local_190)), &local_f8, &local_168, 0.1f, 256);
                                }
                            }
                        L_1408d1ee5:
                            v11 = v_fmin_x86_32x4(v17, v11);
                            v12 = v_fmax_x86_32x4(v17, v12);
                        }
                    }
                    v10 = v10 + 1;
                    v21 = v13 - 1;
                    if (v13 == 1) break;
                    v13 = v21;
                }
            }
            v22 = (struct s_14020cc20_0 *)v3->f0x48_64;
            if (v22 == NULL) {
                v23 = 0;
            } else {
                local_158 = *(uint128_t *)(((char *)((void *)v22)) + 112);
                sub_144dc3790(&local_158, &local_178);
                v23 = local_178;
            }
            v24 = v_fmin_x86_32x4(v23, v11);
            v25 = *(uint64_u *)&local_182[2];
            v26 = v_fsub32x4(v_fmax_x86_32x4(v23, v12), v24) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (__builtin_expect(!!(local_198 == 0), 1)) {
                if (v25 != 0 && v3->f0x6c_32 != 0) {
                    v27 = ((struct s_1408d1ce0_37 *)(*(ptr_u *)&g_146dd5860));
                    v28 = v27->f0x30_f32;
                    v29 = v_fsub32x4(v26, v_fsub32x4(v12, v11) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    if (v28 >= as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2))) {
                        v30 = v_fmul32x4(v29, v29);
                        if (v28 * v28 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) goto L_b36;
                    }
                }
                v31 = v3->f0x30_16;
                if (v31 >= 2048) goto L_b23;
                sub_140c3b8f0(v31);
                v3->f0x30_16 = 0xffff;
                goto L_b23;
            }
            v27 = ((struct s_1408d1ce0_37 *)(*(ptr_u *)&g_146dd5860));
        L_b36:
            v32 = v27->f0x2c_32;
            v33 = v_fmuladd32x4(v26, u128(0x3f0000003f000000, 0x3f0000003f000000), v24);
            v34 = v3->f0x30_16;
            v35 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v26);
            if (v34 > 2047) {
                local_d8 = v35;
                local_e8 = v33;
                ((void (*)(FD_ANYARGS))sub_140681290)(local_182, &local_e8, &local_d8, 0.0, 1095, 0x1ffff);
                v3->f0x30_16 = *(uint16_u *)local_182;
            } else {
                local_108 = v35;
                local_118 = v33;
                sub_1406800d0(v34, &local_118, &local_108, 0.0, 0, 0);
            }
        }
    L_b23:
        a1 = (struct s_1408d1ce0_0 *)local_190;
        v2 = v2 + 1;
        if (v2 == v1) break;
    }
    return;
}

int8_t sub_1408d2170(struct s_1408d2170_0 *a1, uint8_t a2)
{
    struct s_1408d2170_32 *v1;
    struct s_1408d2170_33 *v2;
    uint32_t v3;
    uint8_t v4, v5;
    struct s_144e40a00_0 *v6;
    uint128_t v7, v8;
    uint128_t local_28;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_1408d2170_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0xb79_8 & 8) == 0) {
        return 0;
    }
    v2 = (struct s_1408d2170_33 *)sub_1450021b0(v1->f0x688_64);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint32_t)1 << (v2->f0x30_8 & 0x1f);
    v4 = (uint8_t)v3 & 0x1c;
    v5 = v4 != 0;
    if (v4 == 0 || a2 == 0) {
        return v5;
    }
    v6 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v2->f0x9c_32, 1);
    if (v6 != NULL) {
        sub_144e40a00(v6, &local_28);
        v7 = local_28;
        v8 = v_fmul32x4(v7, v7);
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.25f), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_1408d2210(struct s_1408d2210_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    struct s_1408d23a0_0 *v2;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x38_16 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = ((struct s_1408d23a0_0 *)(*(ptr_u *)(a1->f0x30_64 + (v1 << 3))));
        if (v2 != NULL) {
            local_68 = *(uint128_t *)a3;
            local_88 = *(uint128_t *)a2;
            if (__builtin_expect(!!((uint8_t)sub_1408d23a0(v2, &local_88, &local_68) != 0), 0)) {
                local_78 = *(uint128_t *)a3;
                v3 = a5;
                local_98 = *(uint128_t *)a2;
                sub_1408d2810(v2, &local_98, &local_78, a4, v3);
            }
        }
        v1 = v1 + 1;
        if (v1 >= a1->f0x38_16) break;
    }
    return;
}

int8_t sub_1408d22f0(struct s_1408d22f0_0 *a1, int8_t a2)
{
    struct s_1408d22f0_32 *v1;
    uint32_t v2;

    if (a2 >= 0) {
        return 0;
    }
    if (a1 != NULL) {
        v1 = (struct s_1408d22f0_32 *)sub_144eda700(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0x628_32;
            if (((uint8_t)v2 & 4) == 0) {
                if (__builtin_expect(!!(((v2 & 0x200210) | (v1->f0x630_32 & 0x200214)) == 0), 1)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_1408d2340(struct s_1408d2340_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v3;

    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a2;
    if (a3 == 0) {
        return;
    }
    a1->f0x50_32 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_1408d2170(((struct s_1400016d0_33 *)(a1->f0x8_64)), 1) != 0) {
        return;
    }
    v1 = a1->f0x54_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a1->f0x50_32;
        if (v1 > 3) {
            v3 = v2 + 500;
        } else {
            v3 = v2 + 150;
        }
    } else {
        v3 = a1->f0x50_32 + 50;
    }
    a1->f0x50_32 = v3;
    return;
}

int32_t sub_1408d23a0(struct s_1408d23a0_0 *a1, void *a2, void *a3)
{
    struct s_1408d23a0_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v10, v11, v12;
    uint32_t v3;
    void *v9;
    uint64_t v13;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1408d23a0_32 *)a1->f0x800_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    if (a1->f0x854_8 != 0) {
        v3 = 0x40166666;
    } else {
        v3 = 0x40766666;
    }
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 2112);
    v5 = *(uint128_t *)a3;
    v6 = v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0);
    v7 = v_fsub32x4(v2, v4);
    if ((v_fcmp_ugt32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v8 = v_fsub32x4(v5, v4), (v_fcmp_ugt32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
        local_68 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
        v9 = (void *)v1->f0x98_64;
        sub_1408d2500(v9, &local_58, ((struct s_140006c10_32 *)(&local_68)));
        local_88 = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
        sub_1408d2500(v9, &local_78, ((struct s_140006c10_32 *)(&local_88)));
        v10 = local_78;
        v11 = local_58;
        v12 = *(uint128_t *)(((char *)((void *)v1)) + 48);
        local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        local_98 = v12;
        local_b8 = v11;
        local_c8 = v10;
        v13 = sub_1408d5a30(&local_98, &local_a8, &local_b8, &local_c8);
        return v13;
    }
    return 0;
}

void sub_1408d2500(void *a1, void *a2, struct s_1408d2500_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    *(uint128_t *)a2 = *(uint128_t *)a3;
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = *(uint128_t *)(((char *)(a1)) + 112);
        v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a3);
        v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(((char *)(a1)) + 80)), 0, 0, 1, 2, 7);
        v5 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(((char *)(a1)) + 64)), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(((char *)(a1)) + 96)), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v5, v6, 0, 2, 4, 6), v_shuffle32x4(v5, v6, 1, 3, 5, 7));
        *(uint128_t *)a2 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), (uint128_t)a3->f0xc_32, 0, 4, -1, -1), 0, 4, 1, 5);
    }
    return;
}

int8_t sub_1408d2580(struct s_1408d2580_0 *a1, struct s_1408d2580_1 *a2)
{
    struct s_144fe0120_1 *v1;
    struct s_1408d2580_32 *v2;
    uint64_t v3;
    uint8_t local_24[4];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144fe0120_1 *)a2->f0x8_64;
    v2 = (struct s_1408d2580_32 *)sub_14020cc20(((struct s_1400016d0_33 *)(a1->f0x48_64)));
    if (__builtin_expect(!!(v1 != NULL && v2 != NULL), 1)) {
        if ((uint8_t)sub_1408d26f0(v1, v2->f0x9c_32, 1) != 0) {
            return 0;
        }
        v2 = (struct s_1408d2580_32 *)sub_1408d2610(v1, v2->f0x9c_32);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(a2->f0x10_32 != 0xdd676155), 1)) {
        v3 = sub_1408d2940(a1->f0xb4_32, ((void *)(a1->f0xb8_64)), a2, local_24);
    } else {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return v3;
}

int8_t sub_1408d2610(struct s_144fe0120_1 *a1, uint32_t a2)
{
    struct s_1408d2610_32 *v1;
    uint32_t v2;
    struct s_1408d2610_33 *v3;
    struct s_1408d2610_34 *v4;
    uint8_t v5;

    v1 = (struct s_1408d2610_32 *)sub_1408d3400(a2, 1);
    if (__builtin_expect(!!((((void *)v1 == a1) | (v1 == NULL)) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144fe0120(v1, a1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144f474e0(v2, 1) == 0) {
        return 0;
    }
    v3 = (struct s_1408d2610_33 *)sub_144eda700(v2);
    if (v3 != NULL) {
        v4 = (struct s_1408d2610_34 *)v3->f0xf8_64;
        if (v4 != NULL) {
            v5 = 1;
            if ((v4->f0x79_8 & 8) != 0) {
                return v5;
            }
        }
    }
    return 0;
}

void sub_1408d26a0(struct s_1408d26a0_0 *a1, struct s_1408d3760_1 *a2)
{
    uint16_t v1, v3;
    uint64_t v2;
    struct s_1408d3760_0 *v4;

    v1 = a1->f0x38_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct s_1408d0d40_0 *)(*(ptr_u *)(a1->f0x30_64 + (v2 << 3))));
        if (v4 != NULL) {
            sub_1408d3760(v4, a2);
            v3 = a1->f0x38_16;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

int32_t sub_1408d26f0(struct s_144fe0120_1 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1408d26f0_33 *v1;
    struct s_1408d26f0_34 *v2;
    struct s_1408d26f0_32 *v3;
    uint32_t v4;

    if (__builtin_expect(!!((uint8_t)sub_144f47600(a2, 1, 0, 0) == 0), 1)) {
        return 0;
    }
    if (a3 == 0) {
        v1 = (struct s_1408d26f0_33 *)sub_144da10f0(a2);
        if (v1 == NULL) {
            return 0;
        }
        v2 = (struct s_1408d26f0_34 *)sub_14061ae20(((struct class_146628a10 *)(v1->f0x650_64)));
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1408d26f0_32 *)sub_144f3a220(v2->f0x948_32);
    } else {
        v3 = (struct s_1408d26f0_32 *)sub_1415241e0(a2, 0, 137);
        if (v3 == NULL) {
            return 0;
        }
        if (v3->f0x30_8 != 3) {
            return 0;
        }
    }
    if ((((void *)v3 == a1) | (v3 == NULL)) != 0) {
        v4 = 0;
    } else if ((uint8_t)sub_144fe0120(v3, a1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    return v4;
}

void sub_1408d27b0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_28[24];

    v1 = ((uint64_t)(sub_144eda700(a2)));
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 1576) & 4) == 0 && (*(uint8_t *)(v1 + 1584) & 4) == 0) {
            sub_1408d3be0(a1, local_28, a2, 0.1f, 0);
        }
    }
    return;
}

void sub_1408d2810(struct s_1408d2810_0 *a1, void *a2, void *a3, float a4, uint64_t a5)
{
    struct s_1408d2810_32 *v1;
    uint64_t v2;
    void *v3;
    uint128_t v4;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1408d2810_32 *)a1->f0x800_64;
    if (v1 != NULL) {
        v2 = a5;
        local_58 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 6, 3);
        v3 = (void *)v1->f0x98_64;
        sub_1408d2500(v3, local_98, ((struct s_140006c10_32 *)(&local_58)));
        local_68 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 6, 3);
        sub_1408d2500(v3, local_88, ((struct s_140006c10_32 *)(&local_68)));
        v4 = (uint128_t)as_u32(a4);
        local_78 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        sub_1408d28e0(v1, local_98, local_88, &local_78, v2);
    }
    return;
}

void sub_1408d28e0(struct s_1408d2f40_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a4;
    local_38 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)a2;
    sub_1408d2f40(a1, &local_48, &local_38, &local_28, ((uint64_t)(&local_18)), v1);
    return;
}

int8_t sub_1408d2940(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    void *v5;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    if (*(uint64_u *)a2 == (uint64_t)a3) {
        v1 = 0;
        v2 = 1;
    } else {
        v3 = a1;
        v4 = v3 - 1;
        v1 = 0;
        v5 = ((char *)(a2)) + 16;
        for (;;) {
            if (v4 == v1) {
                return 0;
            }
            v1 = v1 + 1;
            if (*(uint64_u *)v5 != (uint64_t)a3) {
                v5 = ((char *)(v5)) + 16;
            } else {
                break;
            }
        }
        v2 = v1 < v3;
    }
    *(uint32_u *)a4 = v1;
    return v2;
}

void sub_1408d2990(struct s_1408d2990_0 *a1, void *a2)
{
    struct s_1408d2990_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (struct s_1408d2990_32 *)a1->f0x800_64;
    if (v1 != NULL) {
        sub_140625bb0(v1, local_58);
        v2 = (void *)v1->f0x98_64;
        sub_1408d2aa0(v2, &local_78, ((struct s_140005a50_0 *)(local_58)));
        v3 = local_78;
        sub_1408d2a90(v1, local_68);
        sub_1408d2aa0(v2, &local_78, ((struct s_140005a50_0 *)(local_68)));
        v4 = v_fsub32x4(local_78, v3);
        v5 = v_fmul32x4(v4, v4);
        v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = rsqrtps(v7);
        v9 = (uint128_t)as_u32(as_f32((uint32_t)v7) * 0.5f);
        *(uint128_t *)a2 = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8)), *(uint128_u *)(((char *)((void *)a1)) + 2112), 4, 5, 6, 3);
    }
    return;
}

void sub_1408d2a90(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 64);
    return;
}

void sub_1408d2aa0(void *a1, void *a2, struct s_1408d2aa0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    *(uint128_t *)a2 = *(uint128_t *)a3;
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = *(uint128_t *)(((char *)(a1)) + 112);
        v2 = a3->f0x4_32;
        v3 = a3->f0x8_32;
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = a3->f0x0_32;
        *(uint128_t *)a2 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 96), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 80), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 64), v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v1)))), *(uint128_u *)a3, 0, 1, 2, 7);
    }
    return;
}

void *sub_1408d2b00(struct s_1408d2b00_0 *a1, void *a2, int32_t a3)
{
    uint16_t v1, v5;
    uint128_t v2, v8, v9, v10;
    uint64_t v3;
    int32_t v4, v11;
    uint32_t v6;
    struct s_1408d2c00_0 *v7;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x38_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint128_t *)a2;
    v3 = 0;
    v4 = 0x7fffffff;
    v5 = v1;
    v6 = 0xffffffff;
    for (;;) {
        v7 = ((struct s_1408d2c00_0 *)(*(ptr_u *)(a1->f0x30_64 + (v3 << 3))));
        if (v7 == NULL) goto continue_b8;
        local_88 = 0;
        local_78 = v2;
        sub_1408d2c00(v7, ((struct s_140014c20_0 *)(&local_88)), &local_78);
        if (__builtin_expect(!!((uint8_t)sub_1408d2e50(v7, ((struct s_14007c4d0_32 *)(&local_88))) != 0), 1)) {
            v8 = local_88;
            v9 = v_smax32x4(v8, v_neg32x4(v8));
            v10 = v_umax32x4(v9, v_shuffle32x4(v9, v9, 2, 3, 2, 3));
            v11 = v_umax32x4(v10, v_shuffle32x4(v10, v10, 1, 1, 1, 1));
            if (__builtin_expect(!!(v11 < v4), 1)) {
                if (v11 <= a3) {
                    v6 = v3;
                    break;
                }
                v4 = v11;
                v6 = v3;
            }
        }
        v5 = a1->f0x38_16;
    continue_b8:
        v3 = v3 + 1;
        if (v3 >= v5) {
            if ((int32_t)v6 > -1) break;
            return NULL;
        }
    }
    return *(ptr_u *)(a1->f0x30_64 + ((uint64_t)v6 << 3));
}

void sub_1408d2c00(struct s_1408d2c00_0 *a1, struct s_1408d2c60_1 *a2, void *a3)
{
    struct s_1408d2c00_32 *v1;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = (struct s_1408d2c00_32 *)a1->f0x800_64;
    if (v1 != NULL) {
        local_28 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 6, 3);
        sub_1408d2500(((void *)(v1->f0x98_64)), local_38, ((struct s_140006c10_32 *)(&local_28)));
        sub_1408d2c60(v1, a2, ((struct s_1400044d0_16 *)(local_38)));
    }
    return;
}

void sub_1408d2c60(struct s_1408d2c60_0 *a1, struct s_1408d2c60_1 *a2, struct s_1408d2c60_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5;
    uint64_t v6, v7;
    float v8;
    uint128_t local_38;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v2 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 64), v1), u128(0x3f0000003f000000, 0x3f0000003f000000), v1);
    v3 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)a1)) + 32));
    v4 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v2, v3)));
    v5 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v3, *(uint128_u *)a3)));
    *(uint128_u *)a2 = v_sub32x4(v5, v4);
    if (a1->f0xa7_8 != 1 || ((uint8_t)(v_eq32x4(v5, v4) >> 64) & 1) == 0) {
        return;
    }
    if (a1->f0x98_64 == 0) {
        local_38 = v2;
        ((void (*)(FD_ANYARGS))sub_1408d2d70)(a1, &local_38,   &v6);
        v7 = a1->f0x50_64 + (uint64_t)(uint32_t)v6 * 24;
        if ((*(uint64_u *)v7 & 0x5000000000000004) == 0) {
            v8 = *(float_u *)(v7 + 16) - a3->f0x8_f32;
            if (as_f32(as_u32(v8) & 0x7fffffff) > 3.0f) {
                a2->f0x8_32 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000))));
            }
        }
    }
    return;
}

void sub_1408d2d70(struct s_1408d2d70_0 *a1, void *a2)
{
    uint128_t v1, v2;
    int32_t v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_t *)a2;
    if ((v_fcmp_ugt32x4(*(uint128_t *)(((char *)((void *)a1)) + 48), v1) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (v_fcmp_ugt32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 64)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v2 = v_fdiv32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 32));
        v3 = f32_to_i32_trunc(a1->f0x10_f32);
        v4 = f32_to_i32_trunc(a1->f0x14_f32);
        v5 = f32_to_i32_trunc(a1->f0x18_f32);
        v6 = f32_to_i32_trunc(a1->f0x1c_f32);
        v7 = ((int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v2))) % v3 + v3) % v3;
        v8 = ((int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)))) % v4 + v4) % v4;
        v9 = ((int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)))) % v5 + v5) % v5;
        v10 = ((int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle32x4(v2, v2, 3, 3, 7, 7)))) % v6 + v6) % v6;
        sub_145412610(a1, (uint32_t)v7, (uint32_t)v8, (uint32_t)v9, v10);
    }
    return;
}

int8_t sub_1408d2e50(struct s_1408d2e50_0 *a1, struct s_1408d2e50_1 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v9, v11, v12, v14, v16, v17, v19, v20;
    int32_t v3, v5, v8, v10, v13, v15, v18, v21;

    if (a1->f0x800_64 == 0) {
        return 0;
    }
    v1 = a2->f0x0_32;
    v2 = a1->f0x818_32;
    v3 = v2 - v1;
    if ((v3 < 0 ? v1 - v2 : (uint32_t)v3) > 11 || (v4 = a1->f0x828_32, v5 = v4 - v1, (v5 < 0 ? v1 - v4 : (uint32_t)v5) > 11)) {
        return 0;
    }
    v6 = a2->f0x4_32;
    v7 = a1->f0x81c_32;
    v8 = v7 - v6;
    if ((v8 < 0 ? v6 - v7 : (uint32_t)v8) > 11 || (v9 = a1->f0x82c_32, v10 = v9 - v6, (v10 < 0 ? v6 - v9 : (uint32_t)v10) > 11)) {
        return 0;
    }
    v11 = a2->f0x8_32;
    v12 = a1->f0x820_32;
    v13 = v12 - v11;
    if ((v13 < 0 ? v11 - v12 : (uint32_t)v13) <= 11 && (v14 = a1->f0x830_32, v15 = v14 - v11, (v15 < 0 ? v11 - v14 : (uint32_t)v15) <= 11)) {
        v16 = a2->f0xc_32;
        v17 = a1->f0x824_32;
        v18 = v17 - v16;
        if ((v18 < 0 ? v16 - v17 : (uint32_t)v18) <= 11) {
            v19 = a1->f0x834_32;
            v20 = v16 - v19;
            v21 = v19 - v16;
            if ((v21 < 0 ? v20 : (uint32_t)v21) <= 11) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_1408d2f40(struct s_1408d2f40_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v18, v19, v20;
    uint32_t v6, v7, v13, v17;
    float v12, v16;
    uint64_t v14;
    void *v15;
    uint32_t v21;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    local_a8 = v3;
    local_c8 = v2;
    local_d8 = v1;
    if ((uint8_t)sub_1408d5a30(&local_a8, &local_b8, &local_c8, &local_d8) != 0) {
        local_88 = *(uint128_t *)a2;
        local_98 = *(uint128_t *)a3;
        sub_1408d5b40(a1, &local_88, &local_98);
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v5 = local_88;
        v6 = f32_to_i32_trunc(a1->f0x10_f32);
        v7 = f32_to_i32_trunc(a1->f0x14_f32);
        v8 = rcpps(v4);
        v9 = v_fsub32x4(local_98, v5);
        v10 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8);
        v11 = v_fmax_x86_32x4(v_fmuladd32x4(v_fneg32x4(v9), v10, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v10, v9));
        v12 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3))), 1.0f);
        v13 = f32_to_i32_trunc(f32_min_x86((float)(v6 > v7 ? v6 : v7), v12));
        if (v13 >= 1) {
            v14 = a6;
            v15 = (void *)a5;
            v16 = 1.0f / (float)v13;
            v17 = 0;
            do {
                v18 = *(uint128_t *)v15;
                v19 = *(uint128_t *)a4;
                local_e8 = v5;
                v20 = (uint128_t)as_u32(v16 * (float)v17);
                local_f8 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fsub32x4(v18, v19), v19);
                sub_1408d3110(a1, &local_e8, &local_f8, v14);
                v21 = v17 + 1;
                v5 = v_fadd32x4(v5, (uint128_t)(uint64_t)v_fdiv32x4(v9, v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0)));
                v17 = v21;
            } while (v13 != v17);
        }
    }
    return;
}

void sub_1408d3110(struct s_1408d3110_0 *a1, void *a2, void *a3, uint64_t a4)
{
    int32_t v1, v2, v11, v15, v16, v17, v18, v26, v28, v29;
    uint128_t v3, v4, v5, v7, v8, v9, v12, v13, v14, v19, v21, v33, v34, v35;
    float v6, v10;
    uint32_t v20, v23, v24;
    uint64_t v22, v25, v30, v32, v36;
    void *v27, *v31;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;

    local_c8 = a4;
    v1 = f32_to_i32_trunc(a1->f0x10_f32);
    v2 = f32_to_i32_trunc(a1->f0x14_f32);
    v3 = *(uint128_t *)a2;
    v4 = *(uint32_u *)a3;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = 1.0f / a1->f0x24_f32;
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v8 = v_fsub32x4(v3, v5);
    v9 = v_fadd32x4(v5, v3);
    local_b8 = (uint32_t)v1;
    v10 = f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3)), a1->f0x44_f32);
    v11 = f32_to_i32_trunc(f32_round_floor(f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)), a1->f0x34_f32) * v6));
    v12 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    local_cc = v11;
    v13 = (uint128_t)as_u32(1.0f / a1->f0x20_f32);
    v14 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v9, v12, 0, 4, -1, -1), v_shuffle32x4(v7, v8, 0, 4, -1, -1)), v_shuffle32x4(v9, v8, 0, 4, -1, -1), v_shuffle32x4(v7, v12, 0, 4, -1, -1)), v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    v15 = v_sub32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v15 >= v1 ? v1 : v15;
    v17 = f32_to_i32_trunc(f32_round_floor(v10 * v6)) - v11;
    local_d0 = v16;
    v18 = v17 >= v2 ? v2 : v17;
    if (v16 < 0 || v18 < 0) {
        return;
    }
    v19 = v_shuffle32x4(v3, *(uint128_u *)a3, 0, 1, 2, 7);
    v20 = v18 + 1;
    local_d4 = v20;
    local_c0 = (uint32_t)(v14 >> 32);
    v21 = v_fmul32x4(v19, v19);
    v22 = 0;
    v23 = v20;
    do {
        v24 = local_c0;
        local_b0 = v22;
        v25 = local_b8;
        v26 = (int32_t)((uint32_t)((int32_t)(v24 + (uint32_t)v22) % (int32_t)v25) + v25) % (int32_t)v25;
        v27 = (void *)a1->f0x50_64;
        v28 = local_cc;
        do {
            v29 = (v28 % v2 + v2) % v2;
            v30 = sub_145412610(a1, (uint32_t)v26, (uint32_t)v29, 0, 0);
            if ((int32_t)v30 < 0) goto continue_b8;
            v31 = ((char *)(v27)) + (uint64_t)(uint32_t)v30 * 24;
            v32 = *(uint64_u *)v31;
            if ((~v32 & local_c8) == 0) goto continue_b8;
            sub_1408d3370(a1, &local_98, &local_a8, (uint32_t)v30, 0);
            v33 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(local_98, v19), v_fsub32x4(v19, local_a8)), 0);
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), v_shuffle32x4(v21, v21, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                *(uint64_u *)v31 = v32 | local_c8;
            }
        continue_b8:
            v28 = v28 + 1;
            v23 = v23 - 1;
        } while (v23 != 0);
        v36 = local_b0;
        v22 = (uint32_t)(v36 + 1);
        v23 = local_d4;
    } while ((uint32_t)v36 != local_d0);
    return;
}

void sub_1408d3370(struct s_145412000_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    float v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7;
    uint128_t local_48;

    v1 = as_f32(a5);
    sub_145412000(a1, ((struct s_140303700_1 *)(&local_48)), a4);
    v2 = ((char *)((void *)a1)) + 32;
    v3 = (uint128_t)as_u32(v1 + 2.0f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = rcpps(v4);
    v6 = local_48;
    v7 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v7), *(uint128_t *)v2, v6);
    *(uint128_t *)a3 = v_fmuladd32x4(v7, *(uint128_u *)v2, v6);
    return;
}

void *sub_1408d3400(uint32_t a1, uint8_t a2)
{
    struct s_1408d3400_32 *v1;
    struct s_144f3ea40_0 *v2;
    struct s_1408d3400_34 *v3;
    struct s_1408d3400_35 *v4;
    struct s_1408d3400_36 *v5;
    uint64_t v6, v14, v34;
    void *v7, *v11, *v12, *v13, *v22, *v23, *v29, *v30, *v38, *v39;
    uint32_t v8, v10, v15, v17, v19, v21, v24, v25, v26, v28, v31, v32, v33, v36, v37;
    uint32_t v9, v16, v18, v20, v27;
    struct s_1408d3400_33 *v35;

    v1 = (struct s_1408d3400_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = (struct s_144f3ea40_0 *)v1->f0x650_64;
        v3 = (struct s_1408d3400_34 *)sub_144f3ea40(v2, 139);
        if (v3 != NULL) {
            return sub_14185d330(v3->f0x220_32, v3->f0x270_8);
        }
        v4 = (struct s_1408d3400_35 *)sub_144f3ea40(v2, 133);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = (struct s_1408d3400_36 *)sub_144f3ea40(v2, 132);
            if (v5 == NULL) {
                return NULL;
            }
            v6 = v5->f0x838_32;
        } else {
            v6 = v4->f0x948_32;
        }
        return sub_144f3a220(v6);
    }
    v7 = ((char *)((void *)v1)) + 288;
    v8 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v7)), 139);
    if (__builtin_expect(!!(v8 != -1), 0)) {
        v9 = v1->f0x1a4_32;
        if (v9 < 1) {
            return NULL;
        }
        v10 = v8 & 0xffff0000;
        v11 = ((char *)((void *)v1)) + 424;
        v12 = ((char *)((void *)v1)) + 428;
        v13 = v12;
        v14 = 0;
        for (;;) {
            if ((*(uint32_u *)(((char *)(v13)) - 4) ^ v10) < 256) {
                v15 = *(uint32_u *)v13;
                if ((v15 & 0x7fffffff) == 0x4210d548) {
                    v16 = v15;
                    break;
                }
            }
            v14 = v14 + 1;
            if ((uint64_t)v9 != v14) {
                v13 = ((char *)(v13)) + 16;
            } else {
                v14 = 0;
                for (;;) {
                    if ((*(uint32_u *)(((char *)(v12)) - 4) ^ v10) <= 255) {
                        v17 = *(uint32_u *)v12;
                        if ((v17 & 0x7fffffff) == 0x6f175677) {
                            v18 = v17;
                            goto L_b49;
                        }
                    }
                    v14 = v14 + 1;
                    if ((uint64_t)v9 == v14) {
                        return NULL;
                    }
                    v12 = ((char *)(v12)) + 16;
                }
            }
        }
    } else {
        v19 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v7)), 133);
        if (__builtin_expect(!!(v19 != -1), 0)) {
            v20 = v1->f0x1a4_32;
            if (v20 < 1) {
                return NULL;
            }
            v21 = v19 & 0xffff0000;
            v11 = ((char *)((void *)v1)) + 424;
            v22 = ((char *)((void *)v1)) + 428;
            v23 = v22;
            v14 = 0;
            for (;;) {
                if ((*(uint32_u *)(((char *)(v23)) - 4) ^ v21) <= 255) {
                    v24 = *(uint32_u *)v23;
                    if ((v24 & 0x7fffffff) == 0x4210d548) {
                        v16 = v24;
                        break;
                    }
                }
                v14 = v14 + 1;
                if ((uint64_t)v20 != v14) {
                    v23 = ((char *)(v23)) + 16;
                } else {
                    v14 = 0;
                    for (;;) {
                        if ((*(uint32_u *)(((char *)(v22)) - 4) ^ v21) <= 255) {
                            v25 = *(uint32_u *)v22;
                            if ((v25 & 0x7fffffff) == 0x6f175677) {
                                v18 = v25;
                                goto L_b49;
                            }
                        }
                        v14 = v14 + 1;
                        if ((uint64_t)v20 == v14) {
                            return NULL;
                        }
                        v22 = ((char *)(v22)) + 16;
                    }
                }
            }
        } else {
            v26 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v7)), 132);
            if (v26 == -1) {
                return NULL;
            }
            v27 = v1->f0x1a4_32;
            if (v27 < 1) {
                return NULL;
            }
            v28 = v26 & 0xffff0000;
            v11 = ((char *)((void *)v1)) + 424;
            v29 = ((char *)((void *)v1)) + 428;
            v30 = v29;
            v14 = 0;
            for (;;) {
                if (__builtin_expect(!!((*(uint32_u *)(((char *)(v30)) - 4) ^ v28) <= 255), 0)) {
                    v31 = *(uint32_u *)v30;
                    if ((v31 & 0x7fffffff) == 0x4210d548) {
                        v16 = v31;
                        break;
                    }
                }
                v14 = v14 + 1;
                if ((uint64_t)v27 != v14) {
                    v30 = ((char *)(v30)) + 16;
                } else {
                    v14 = 0;
                    for (;;) {
                        if ((*(uint32_u *)(((char *)(v29)) - 4) ^ v28) <= 255) {
                            v32 = *(uint32_u *)v29;
                            if ((v32 & 0x7fffffff) == 0x6f175677) {
                                v18 = v32;
                                goto L_b49;
                            }
                        }
                        v14 = v14 + 1;
                        if ((uint64_t)v27 == v14) {
                            return NULL;
                        }
                        v29 = ((char *)(v29)) + 16;
                    }
                }
            }
        }
    }
    if (v16 < 0) {
        return NULL;
    L_b49:
        if (v18 <= -1) {
            return NULL;
        }
    }
    v33 = *(uint32_u *)(((char *)(v11)) + (v14 << 4) + 8);
    v34 = (uint64_t)v33 & 0x1ffff;
    if (v34 == 0x1ffff) {
        return NULL;
    }
    v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
    if (v35 == NULL) {
        return NULL;
    }
    v36 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
    if (((v36 >> 17) & 0x3ff) != v33 >> 22) {
        return NULL;
    }
    v37 = v35->f0x30_32;
    if ((v36 & v37) == v37) {
        v38 = (void *)v35->f0x0_64;
        if (v38 != NULL) {
            v39 = ((char *)(v38)) + (uint32_t)v34 * v35->f0x8_32;
            if (*(uint8_t *)(((char *)(v39)) + 48) == 3) {
                return v39;
            }
        }
    }
    return NULL;
}

void sub_1408d3760(struct s_1408d3760_0 *a1, struct s_1408d3760_1 *a2)
{
    struct s_1408d3760_32 *v1;
    uint64_t v2, v7, v13, v18;
    void *v3, *v14;
    uint128_t v4, v11, v15, v16, v17;
    uint32_t v5;
    uint8_t v6;
    struct s_1408d3760_33 *v8;
    struct s_1408d3760_34 *v9;
    struct s_1408d3760_36 *v10;
    struct s_1408d3760_35 *v12;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1408d3760_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1408d3980(a2->f0x48_64);
    v3 = ((char *)((void *)a2)) + 32;
    v4 = *(uint128_t *)v3;
    v5 = a2->f0x10_32;
    if (v5 != 0xdd676155 && v5 != 0x5891fda9) {
        if (v2 == 0) {
            v6 = 0;
            goto L_b8;
        }
        v6 = 0;
    } else {
        v7 = sub_1408d1220(a2);
        v6 = v7;
        if (v2 == 0) goto L_b8;
        if ((uint8_t)v7 == 0) {
            v6 = 0;
        } else {
            v8 = (struct s_1408d3760_33 *)sub_144da10f0(v1->f0x9c_32);
            v6 = 1;
            if (v8 != NULL) {
                v9 = (struct s_1408d3760_34 *)sub_1452f0240(((struct class_146628a10 *)(v8->f0x650_64)));
                if (v9 != NULL) {
                    v10 = (struct s_1408d3760_36 *)v9->f0x128_64;
                    if (v10 == NULL || (int8_t)v10->f0xb6_8 >= 0) {
                        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        sub_144dc3790(&local_78, &local_d8);
                        v4 = local_d8;
                    }
                }
            }
        }
    }
    v11 = sub_1408d0c50(v1);
    local_88 = *(uint128_t *)v3;
    if ((uint8_t)sub_1408d39b0(a1, &local_88, v11) != 0) {
        local_98 = *(uint128_t *)v3;
        sub_1408d0d40(a1, &local_98, v11, v2);
        v12 = (struct s_1408d3760_35 *)a1->f0x800_64;
        local_68 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
        v13 = (uint32_t)ctz64(v2) << 5;
        sub_1408d2500(((void *)(v12->f0x98_64)), &local_d8, ((struct s_140006c10_32 *)(&local_68)));
        v14 = ((char *)((void *)a1)) + v13;
        *(uint128_t *)v14 = local_d8;
        *(uint32_u *)(((char *)(v14)) + 16) = v11;
    }
L_b8:
    ((void (*)(FD_ANYARGS))sub_1408d0dc0)(v1,   &v15);
    if (v6 == 0) {
        v16 = 0x3e800000;
    } else {
        v16 = insert128(v15, as_u32(f32_max_x86(as_f32((uint32_t)v15), 0.25f)), 0, 32);
    }
    local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_a8, &local_d8);
    v17 = local_d8;
    local_b8 = v17;
    if ((uint8_t)sub_1408d39b0(a1, &local_b8, v16) != 0) {
        v18 = a2->f0x48_64;
        local_c8 = v17;
        sub_1408d0d40(a1, &local_c8, v16, v18);
    }
    return;
}

uint64_t sub_1408d3980(uint64_t a1)
{
    uint64_t v1;

    v1 = a1 & 0x2aaaaaaaaaaaa00;
    return v1 == 0 ? v1 : (uint64_t)2 << ((uint8_t)ctz64(a1) & 0x3f);
}

uint64_t sub_1408d39b0(struct s_1408d39b0_0 *a1, void *a2, uint128_t a3)
{
    struct s_1408d39b0_32 *v1;
    uint128_t v2, v4, v5, v6;
    float v3;
    uint64_t v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1408d39b0_32 *)a1->f0x800_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    if (a1->f0x854_8 != 0) {
        v3 = as_f32((uint32_t)a3) + 2.35f;
    } else {
        v3 = as_f32((uint32_t)a3) + 3.85f;
    }
    v4 = *(uint128_u *)(((char *)((void *)a1)) + 2112);
    if ((v_fcmp_ugt32x4(v_fsub32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_shuffle32x4(v4, v4, 2, 2, 2, 2)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        local_48 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
        sub_1408d2500(((void *)(v1->f0x98_64)), &local_38, ((struct s_140006c10_32 *)(&local_48)));
        v5 = local_38;
        v6 = *(uint128_t *)(((char *)((void *)v1)) + 48);
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        local_58 = v6;
        local_78 = v5;
        v7 = sub_1408d3aa0(&local_58, &local_68, &local_78, a3);
        return v7;
    }
    return 0;
}

uint64_t sub_1408d3aa0(void *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t v1, v2, v3;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[64];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a1;
    *(uint64_u *)local_48 = 0x3f800000;
    v3 = *(uint128_t *)a2;
    *(uint64_u *)&local_48[8] = 0;
    local_58 = v3;
    local_68 = v2;
    *(uint64_u *)&local_48[16] = 0x3f80000000000000;
    *(uint64_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[32] = 0;
    *(uint64_u *)&local_48[40] = 0x3f800000;
    *(uint128_t *)&local_48[48] = 0;
    local_78 = v1;
    return sub_1408d3b20(&local_78, a4, ((struct s_14001b8c0_0 *)(&local_68)), ((struct s_14001b8c0_0 *)(&local_58)), ((uint64_t)(local_48)));
}

uint64_t sub_1408d3b20(void *a1, float a2, struct s_1408d3b20_2 *a3, struct s_1408d3b20_3 *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    float v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;

    v1 = a5;
    v2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)(v1 + 48));
    v3 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(v1 + 16)), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(v1 + 32)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = a3->f0x0_f32;
    if (v10 > as_f32((uint32_t)v5)) {
        v11 = as_f32((uint32_t)v5) - v10;
        v12 = v11 * v11;
    } else {
        v13 = a4->f0x0_f32;
        if (!(as_f32((uint32_t)v5) > v13)) {
            v12 = 0.0f;
        } else {
            v14 = as_f32((uint32_t)v5) - v13;
            v12 = v14 * v14;
        }
    }
    v15 = a3->f0x4_f32;
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    if (v15 > v16) {
        v17 = v16 - v15;
        v12 = f32_fma(v17, v17, v12);
    } else {
        v18 = a4->f0x4_f32;
        if (v16 > v18) {
            v19 = v16 - v18;
            v12 = f32_fma(v19, v19, v12);
        }
    }
    v20 = a3->f0x8_f32;
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    if (!(v20 > v21)) {
        v20 = a4->f0x8_f32;
        if (!(v21 > v20)) {
            return (v1 & 0xffffffffffffff00) | (uint8_t)(a2 * a2 >= v12);
        }
    }
    v22 = v21 - v20;
    return (v1 & 0xffffffffffffff00) | (uint8_t)(a2 * a2 >= f32_fma(v22, v22, v12));
}

void sub_1408d3be0(void *a1, void *a2, uint32_t a3, uint128_t a4, uint32_t a5)
{
    struct s_1408d3be0_32 *v1;
    struct s_1408d3be0_33 *v2;
    struct s_1408d3be0_34 *v3;
    uint64_t v4, v8;
    void *v5;
    struct s_1408d3be0_35 *v6;
    float v7, v15;
    uint128_t v9, v10, v11, v12, v13, v14, v16, v17;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (struct s_1408d3be0_32 *)sub_14526f780(a3);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_1408d3be0_33 *)v1->f0x1b80_64;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x18_8 & 1) == 0) {
        return;
    }
    local_b8 = *(uint128_t *)a1;
    if ((uint8_t)sub_1405bd320(v2, &local_b8) != 0) {
        return;
    }
    local_b8 = *(uint128_t *)a1;
    local_a8 = *(uint128_t *)a1;
    local_88 = *(uint128_t *)a1;
    v3 = (struct s_1408d3be0_34 *)v2->f0x10_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x18_64;
    }
    *(uint64_u *)local_98 = v2->f0x8_64;
    *(uint64_u *)&local_98[8] = v4;
    sub_1456df0b0(((struct s_1456df0b0_0 *)(local_58)), ((struct s_1456df0b0_0 *)(local_98)), &local_88, &local_b8);
    v5 = *(ptr_u *)local_58;
    v6 = ((struct s_1402d95b0_34 *)(*(ptr_u *)&local_58[8]));
    if (((uint64_t)v5 | (uint64_t)v6) != 0) {
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            *(uint128_t *)local_98 = 0;
            VCALL(v5, 13)(v5, &local_a8, local_98);
            v7 = *(float_u *)local_98;
            if (v6 == NULL) goto L_b17;
        } else {
            VCALL(v6, 9)(v6, &local_68, local_98);
            local_a8 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_98, local_68), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v7 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v6, 10))(v6, &local_68, local_98));
        }
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xd4084271)   != 0), 1)) {
            v8 = VCALL(v6, 0)(v6, 0xd4084271);
            if (!(as_f32((uint32_t)a4) > 0.0f) || (uint8_t)v8 == 0) goto L_b14;
            local_78 = *(uint128_t *)a1;
            sub_1408d7990(v6, &local_b8, &local_78);
            VCALL(v6, 4)(v6, local_98);
            local_a8 = *(uint128_t *)local_98;
            goto L_b14;
        }
    L_b17:
        v9 = local_b8;
        v10 = local_a8;
        v11 = v_fsub32x4(v10, v9);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (!(v7 > 50.0f)) {
            v15 = as_f32(a5);
            if (!(v15 * v15 > as_f32((uint32_t)v14))) {
                if (!(1e-6f > f32_max_x86(as_f32((uint32_t)v14 ^ 0x80000000), as_f32((uint32_t)v14)))) {
                    v9 = v_fmuladd32x4(rsqrtps(v14), v_fmul32x4(v11, v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0)), v9);
                }
            } else {
                local_b8 = local_a8;
                v9 = local_b8;
            }
            v16 = (uint32_t)a4;
            local_b8 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fsub32x4(v10, v9), v9);
        } else {
            v17 = rsqrtps(v14);
            local_b8 = v_fadd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v11), v9);
        }
    }
L_b14:
    *(uint128_t *)a1 = local_b8;
    *(uint128_t *)a2 = local_a8;
    return;
}

void sub_1408d3ec0(struct s_1408d3ec0_0 *a1, void *a2, struct s_1408d3ec0_2 *a3)
{
    struct s_1408d3ec0_32 *v1, *v87, *v100;
    struct s_1408d3ec0_33 *v2, *v21;
    struct s_1408d3ec0_35 *v3;
    struct s_1408d3ec0_36 *v4;
    struct s_1408d3ec0_34 *v5, *v22;
    struct s_1408d3ec0_37 *v6, *v29, *v96, *v97, *v113;
    float v7, v11, v12, v26, v34, v67;
    uint128_t v8, v9, v10, v13, v14, v15, v16, v17, v18, v24, v25, v28, v31, v35, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v88, v89, v90, v91, v92, v93, v94, v95, v101, v104, v105, v106, v108,
        v109, v110, v111, v112;
    uint32_t v19, v30, v33, v103, v115;
    uint64_t v20, v23, v27, v36, v38, v98, v99, v107;
    void *v32, *v102, *v114;
    struct s_1408d3ec0_38 *v37;
    uint64_t local_3b8;
    uint8_t local_3ac[12];
    uint8_t local_3a0[8];
    uint8_t local_398[16];
    uint8_t local_388[16];
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint8_t local_338[32];
    uint8_t local_310[24];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[16];
    uint8_t local_278[104];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[32];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    if (a1->f0x800_64 == 0) {
        return;
    }
    v1 = (struct s_1408d3ec0_32 *)a3->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1408d3ec0_33 *)a3->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    sub_1408d4e20(((struct s_1400016d0_33 *)(v2->f0x48_64)), local_388);
    v3 = (struct s_1408d3ec0_35 *)sub_144da10f0(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_1408d3ec0_36 *)sub_1452dd690(((struct class_146628a10 *)(v3->f0x650_64)));
        if (__builtin_expect(!!(v4 != NULL && v4->f0x93c_32 == 1), 0)) {
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a3->f0x0_64 + 72)));
            if (v5 == NULL) {
                *(uint128_t *)local_278 = 0;
            } else {
                local_2a8 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                sub_144dc3790(&local_2a8, local_278);
            }
            *(uint128_t *)local_388 = *(uint128_t *)local_278;
        }
    }
    sub_1408d4c40(((struct s_1400016d0_33 *)(a3->f0x8_64)), local_338);
    v6 = (struct s_1408d3ec0_37 *)a1->f0x800_64;
    v7 = a3->f0x70_f32;
    v8 = *(uint128_t *)(((char *)((void *)v6)) + 48);
    local_2c8 = *(uint128_t *)(((char *)((void *)v6)) + 64);
    local_2b8 = v8;
    sub_1408d5b20(&local_2b8, &local_2c8, local_278);
    v9 = *(uint128_t *)local_278;
    v10 = v_fmul32x4(v9, v9);
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    if (__builtin_expect(!!(v7 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32)))), 0)) {
        v13 = *(uint128_t *)local_388;
        v14 = v_fsub32x4(*(uint128_t *)local_338, v13);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        *(uint128_t *)a2 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v_fmul32x4(v14, v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0)), v13);
    } else {
        v19 = a3->f0x74_32;
        v20 = sub_1408d4bb0(a3->f0x48_64, ((struct s_1400016d0_33 *)(*(uint64_u *)(a3->f0x0_64 + 72))));
        v21 = (struct s_1408d3ec0_33 *)a3->f0x0_64;
        *(uint64_u *)&local_3ac[4] = v20;
        v22 = (struct s_1408d3ec0_34 *)v21->f0x48_64;
        v23 = sub_1408d4b40(v22);
        if (v22 == NULL || v22->f0x30_8 != 3) {
            v22 = NULL;
        }
        v24 = *(uint128_t *)local_338;
        v25 = *(uint128_t *)local_388;
        v26 = *(float_u *)&local_388[8];
        v27 = sub_1408d2170(v22, 0);
        local_3b8 = (uint64_t)a2;
        if ((uint8_t)v27 != 0) {
            v28 = 0x40a00000;
        } else {
            v28 = 0x3f000000;
        }
        v29 = (struct s_1408d3ec0_37 *)a1->f0x800_64;
        v30 = ~(uint32_t)v23;
        v31 = insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)v28)), 0, 32);
        local_138 = v_shuffle32x4(v25, 0, 0, 1, 2, 7);
        v32 = (void *)v29->f0x98_64;
        sub_1408d2500(v32, local_398, ((struct s_140006c10_32 *)(&local_138)));
        v33 = a3->f0x10_32;
        v34 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v26 <= as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2)) + 1.1920929e-7f), (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v28), 0.5f, -0.0f)), v31)) + *(float_u *)&local_398[8];
        if (!(v33 != 0xdd676155 && v33 != 0x5891fda9)) {
            local_148 = *(uint128_t *)local_398;
            if (__builtin_expect(!!((uint32_t)sub_1408d4b70(v29, &local_148) != -1), 0)) {
                v87 = (struct s_1408d3ec0_32 *)a3->f0x8_64;
                if (v87 == NULL) {
                    v88 = 0;
                } else {
                    local_2d8 = *(uint128_t *)(((char *)((void *)v87)) + 112);
                    sub_144dc3790(&local_2d8, &local_168);
                    v88 = local_168;
                }
                local_158 = v_shuffle32x4(v88, 0, 0, 1, 2, 7);
                sub_1408d2500(v32, &local_348, ((struct s_140006c10_32 *)(&local_158)));
                v89 = *(uint128_t *)local_398;
                v90 = v_fsub32x4(local_348, v89);
                v91 = v_fmul32x4(v90, v90);
                v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v94 = rsqrtps(v93);
                v95 = v_fadd32x4(v89, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v93) & v_fmul32x4(v_fmul32x4(v90, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94)));
                ((struct class_1466d2658 *)((struct class_1466d2658 *)local_128))->ctor(18, v34, v28);
                local_198 = v95;
                ((struct class_1466d2668 *)((struct class_1466d2668 *)local_188))->ctor(&local_198);
                *(ptr_u *)local_310 = (void *)&g_1463936d8;
                local_1a8 = v95;
                *(uint64_u *)&local_310[8] = 0;
                *(uint64_u *)&local_310[16] = 18;
                sub_1408d4ab0(((struct s_140064f50_2 *)(local_278)), ((uint64_t)(local_128)), ((uint64_t)(local_188)), ((uint64_t)(local_310)), ((uint64_t)(&local_1a8)));
                *(uint32_u *)local_3ac = 0xffffffff;
                *(ptr_u *)local_3a0 = (void *)&g_1463936e0;
                if ((uint8_t)sub_1454121a0(v29, local_3ac, ((struct s_140001140_32 *)(local_278)), ((uint64_t)(local_3a0))) == 0) {
                    v35 = v24;
                    v24 = v25;
                } else {
                    v96 = (struct s_1408d3ec0_37 *)a1->f0x800_64;
                    sub_1408d3370(v96, &local_358, &local_368, *(uint32_u *)local_3ac, 0x3c23d70a);
                    local_1b8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v89, local_358), local_368);
                    sub_1408d2aa0(((void *)(v96->f0x98_64)), &local_378, ((struct s_140005a50_0 *)(&local_1b8)));
                    v25 = local_378;
                    v35 = v24;
                    v24 = v25;
                }
            } else {
                v35 = v24;
                v24 = v25;
            }
        } else {
            if (__builtin_expect(!!(a3->f0x54_32 > 1), 1)) {
                v35 = v24;
            } else {
                sub_140c29de0(local_278, *(uint32_u *)(a3->f0x8_64 + 156));
                v36 = ((uint64_t)(sub_140c29e20(*(uint32_u *)local_278)));
                if (v36 == 0) {
                    v35 = v24;
                } else {
                    v37 = ((struct s_1408d3ec0_38 *)(*(ptr_u *)v36));
                    if (v37 == NULL) {
                        v35 = v24;
                    } else if (v37->f0x166_8 == 1) {
                        v38 = ((uint64_t)(sub_14020cc20(((struct s_1400016d0_33 *)(*(uint64_u *)(a3->f0x0_64 + 72))))));
                        if (v38 == 0) {
                            v35 = v24;
                        } else {
                            v39 = *(uint128_t *)(v38 + 80);
                            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                            v43 = rsqrtps(v42);
                            v44 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000))), v43, v_fneg32x4(v43)), v39);
                            v45 = v_fsub32x4(v24, v25);
                            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                            v49 = rsqrtps(v48);
                            v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45);
                            v51 = v_fmul32x4(v44, v44);
                            v52 = v_fmul32x4(v50, v50);
                            *(uint128_t *)&local_338[16] = v50;
                            v53 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))));
                            v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                            v55 = rsqrtps(v54);
                            v56 = v_fmul32x4(v50, v44);
                            v57 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7)), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_shuffle32x4(v44, v44, 2, 0, 5, 7))));
                            v58 = (uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                            v59 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v_shuffle32x4(v58, v58, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v60 = v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v61 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v60);
                            v62 = rsqrtps(v61);
                            v63 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v61);
                            v64 = v_fmul32x4(v59, v59);
                            v65 = v_fmuladd32x4(v_fmul32x4(v64, v64), v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                            v66 = v_select32x4(v59, v_fmuladd32x4(v_fneg32x4(v65), v63, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v65, v63));
                            v67 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v57, v57, 1, 3), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)));
                            v68 = (uint128_t)as_u32(v67 * 0.15915494f);
                            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                            v70 = (uint128_t)as_u32(v67 * 0.25f);
                            v71 = (v69 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v72 = v_ftosi_rtz32x4(v_fadd32x4(v69, v71));
                            v73 = v_sitof32x4(v72);
                            v74 = v_fmuladd32x4(v73, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v73, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v70, v70, 0, 0, 0, 0)));
                            v75 = v_fmul32x4(v74, v74);
                            v76 = v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v77 = v72 & u128(0x100000001, 0x100000001);
                            v78 = v_fmuladd32x4(v_fmul32x4(v75, v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v74);
                            v79 = v_select32x4(v_eq32x4(v77, 0), v78, v76);
                            v80 = v_select32x4(v_sub32x4(0, v77), v78, v76);
                            v81 = a3->f0x70_32;
                            v82 = *(uint128_t *)&local_338[16];
                            v83 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v72, v_eq32x4(v71, v71)) & u128(0x200000002, 0x200000002), 0), v80, v80 ^ u128(0x8000000080000000, 0x8000000080000000)), v82);
                            v84 = v_fmul32x4(v_select32x4(v_eq32x4(v72 & u128(0x200000002, 0x200000002), 0), v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000)), v82);
                            v85 = v_shuffle32x4(v83, v83, 1, 0, 7, 7);
                            v86 = v_fadd32x4(v84, v85);
                            v35 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v85, v84), v86, 0, 4, 1, 5), v_shuffle32x4(v82, v86, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v81, v81, 0, 0, 0, 0), v25);
                            v24 = v25;
                        }
                    } else {
                        v35 = v24;
                    }
                }
            }
        }
        v97 = (struct s_1408d3ec0_37 *)a1->f0x800_64;
        v98 = v30 & 0x112;
        v99 = ~*(uint64_u *)&local_3ac[4] & 0x5aaaaaaaaaaaabd6;
        v100 = (struct s_1408d3ec0_32 *)a3->f0x8_64;
        if (v100 == NULL) {
            v101 = 0;
        } else {
            local_2e8 = *(uint128_t *)(((char *)((void *)v100)) + 112);
            sub_144dc3790(&local_2e8, &local_1d8);
            v101 = local_1d8;
        }
        local_1c8 = v_shuffle32x4(v101, 0, 0, 1, 2, 7);
        v102 = (void *)v97->f0x98_64;
        sub_1408d2500(v102, &local_348, ((struct s_140006c10_32 *)(&local_1c8)));
        local_1e8 = v_shuffle32x4(v25, 0, 0, 1, 2, 7);
        sub_1408d2500(v102, &local_358, ((struct s_140006c10_32 *)(&local_1e8)));
        local_1f8 = v_shuffle32x4(v24, 0, 0, 1, 2, 7);
        sub_1408d2500(v102, local_288, ((struct s_140006c10_32 *)(&local_1f8)));
        local_208 = v_shuffle32x4(v35, 0, 0, 1, 2, 7);
        sub_1408d2500(v102, &local_368, ((struct s_140006c10_32 *)(&local_208)));
        ((struct class_1466d2658 *)((struct class_1466d2658 *)local_188))->ctor(v99, v34, v28);
        if (a3->f0x10_32 == 0x9dfc5cdb) {
            v103 = 0;
        } else {
            v103 = 0x3f800000;
        }
        v104 = local_358;
        v105 = local_368;
        ((struct class_14655e130 *)((struct class_14655e130 *)local_278))->ctor(40);
        v106 = v_fsub32x4(v105, v104);
        *(ptr_u *)local_278 = (void *)&g_1463936d0;
        v107 = *(uint64_u *)&local_3ac[4];
        *(ptr_u *)&local_278[16] = a1;
        *(uint128_t *)&local_278[32] = v105;
        *(uint128_t *)&local_278[48] = v104;
        *(uint32_u *)&local_278[80] = v19;
        *(float_u *)&local_278[84] = v7;
        *(uint32_u *)&local_278[88] = v103;
        v108 = v_fmul32x4(v106, v106);
        *(uint64_u *)&local_278[96] = v107;
        *(ptr_u *)local_310 = (void *)&g_1463936d8;
        *(uint64_u *)&local_310[8] = v99;
        *(uint64_u *)&local_310[16] = v98;
        v109 = (uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
        v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
        v111 = rsqrtps(v110);
        *(uint128_t *)&local_278[64] = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v110) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111), v106);
        sub_1408d4ab0(((struct s_140064f50_2 *)(local_128)), ((uint64_t)(local_188)), ((uint64_t)(local_278)), ((uint64_t)(local_310)), ((uint64_t)(local_288)));
        *(uint32_u *)local_3a0 = 0xffffffff;
        v112 = local_348;
        if (__builtin_expect(!!((uint8_t)sub_1454121a0(v97, local_3a0, ((struct s_140001140_32 *)(local_128)), 0) == 0), 0)) {
            if ((uint8_t)sub_1408d1220(a3) != 0) {
                v112 = *(uint128_t *)local_398;
            }
            v113 = (struct s_1408d3ec0_37 *)a1->f0x800_64;
            v114 = (void *)local_3b8;
        } else {
            v113 = (struct s_1408d3ec0_37 *)a1->f0x800_64;
            v115 = *(uint32_u *)local_3a0;
            local_2f8 = *(uint128_t *)local_398;
            sub_1408d4cc0(v113, ((struct s_140014c20_0 *)(&local_378)), v115, &local_2f8, v19, v7);
            v112 = v_shuffle32x4(0, local_378, 4, 5, 6, 3);
            v114 = (void *)local_3b8;
        }
        local_298 = v112;
        sub_1408d2aa0(((void *)(v113->f0x98_64)), &local_378, ((struct s_140005a50_0 *)(&local_298)));
        *(uint128_t *)v114 = local_378;
    }
    return;
}

struct class_14655e130 *class_14655e130::ctor(uint32_t a2)
{
    this->vt = ((struct class_14655e130_vtbl *)((void *)&g_14655e130));
    this->f0x8_32 = a2;
    return this;
}

struct s_1408d4ab0_0 *sub_1408d4ab0(struct s_1408d4ab0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1408d4ab0_32 *v1;

    v1 = (struct s_1408d4ab0_32 *)a5;
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = a4;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v_shuffle32x4(*(uint128_t *)v1, (uint128_t)v1->f0x4_32, 0, 4, 2, -1);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_shuffle32x4(*(uint128_t *)v1, (uint128_t)v1->f0x4_32, 0, 4, 2, -1);
    return a1;
}

struct class_1466d2658 *class_1466d2658::ctor(uint64_t a2, float a3, float a4)
{
    ((struct class_1466d2650 *)((struct class_1466d2650 *)this))->ctor(a2);
    this->vt = ((struct class_1466d2658_vtbl *)((void *)&g_1466d2658));
    this->f0x18_32 = as_u32(a3);
    this->f0x1c_32 = as_u32(a4);
    return this;
}

int32_t sub_1408d4b40(struct s_1408d4b40_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL || a1->f0x30_8 != 3) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(uint8_t)sub_144da28f0(a1->f0x9c_32) << 8;
    }
    return v1;
}

uint64_t sub_1408d4b70(struct s_1408d4b70_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    ((void (*)(FD_ANYARGS))sub_1408d2d70)(a1, &local_18,   &v1);
    if ((int32_t)v1 < 0 || (*(uint8_t *)(a1->f0x50_64 + (uint64_t)(uint32_t)v1 * 24) & 0x12) == 0) {
        v1 = 0xffffffff;
    }
    return v1;
}

uint64_t sub_1408d4bb0(uint64_t a1, struct s_1408d4bb0_1 *a2)
{
    uint64_t v1, v2, v4;
    struct s_1408d4bb0_33 *v3;

    v1 = sub_1408d3980(a1) | a1;
    v2 = v1 | 0x100;
    if (a2 == NULL || a2->f0x30_8 != 3) {
        return v2;
    }
    v3 = (struct s_1408d4bb0_33 *)sub_140613120(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), a2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x48_64;
        v2 = v2 | v4 | sub_1408d3980(v4);
    } else if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        v2 = v1 | 0x140;
    } else {
        v2 = v1 | 0x300;
    }
    return v2;
}

void sub_1408d4c40(struct s_1408d4c40_0 *a1, void *a2)
{
    struct s_1408d4c40_32 *v1;
    uint128_t v2, v3;
    uint128_t local_28;

    if (a1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        v1 = (struct s_1408d4c40_32 *)sub_145238d70(a1->f0x9c_32);
        if (v1 != NULL && v1->f0x64_32 != -1 && v1->f0x68_32 != 0xffff) {
            *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v1)) + 16);
            v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v1);
            v3 = v_fmul32x4(v2, v2);
            if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
                return;
            }
        }
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_28, a2);
    }
    return;
}

void sub_1408d4cc0(struct s_1408d4cc0_0 *a1, struct s_1408d4cc0_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a4;
    sub_1408d3370(a1, &local_58, &local_68, a3, 0x3c23d70a);
    v3 = local_68;
    v2 = local_58;
    v4 = v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v1, v2), v3), v1);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = a5;
    v10 = a6;
    v11 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v11, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v1), v2), v3), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v11, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v1), v2), v3)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v12 = a1->f0x50_64 + (uint64_t)a3 * 24;
    if (*(uint32_u *)(v12 + 8) != 0) {
        a2->f0x8_32 = *(uint32_u *)(v12 + 16);
    }
    return;
}

struct class_1466d2668 *class_1466d2668::ctor(void *a2)
{
    ((struct class_14655e130 *)((struct class_14655e130 *)this))->ctor(5);
    this->vt = ((struct class_1466d2668_vtbl *)((void *)&g_1466d2668));
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)a2;
    return this;
}

void sub_1408d4e20(struct s_14020cc20_0 *a1, void *a2)
{
    uint128_t v1, v5, v6, v7, v8, v12, v15;
    struct s_1408d4e20_32 *v2;
    uint32_t v3;
    struct s_1408d4e20_33 *v4;
    struct s_1408d4e20_35 *v9;
    float v10, v11;
    struct s_1408d4e20_36 *v13;
    struct s_144e409c0_0 *v14;
    uint128_t local_78;
    uint128_t local_68;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_78, a2);
        v2 = (struct s_1408d4e20_32 *)sub_14020cc20(a1);
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0x9c_32;
        v4 = (struct s_1408d4e20_33 *)sub_145238d70(v3);
        if (v4 != NULL && v4->f0x64_32 != -1 && v4->f0x68_32 != 0xffff) {
            v5 = *(uint128_t *)v4;
            v6 = *(uint128_t *)(((char *)((void *)v4)) + 16);
            v7 = v_fsub32x4(v6, v5);
            v8 = v_fmul32x4(v7, v7);
            v9 = ((struct s_1400d0d50_35 *)(*(ptr_u *)(sub_144e63d10(v3) + 2344)));
            if (v9 == NULL) {
                v10 = 1.0f;
            } else {
                v10 = v9->f0x28_f32;
            }
            if ((uint8_t)sub_1408d2170(v2, 0) != 0) {
                v11 = 5.0f;
            } else {
                v11 = 0.5f;
            }
            if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
                v12 = v_shuffle64x2(v5, v5, 1, 2);
                if (v11 > as_f32((uint32_t)(insert128(v12, as_u32(as_f32((uint32_t)v12) - (v10 + as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    *(uint128_t *)a2 = v6;
                }
            }
        }
        v13 = (struct s_1408d4e20_36 *)sub_140edb990(v2->f0x9c_32);
        if (__builtin_expect(!!(v13 == NULL), 1)) {
            return;
        }
        v14 = (struct s_144e409c0_0 *)sub_1450bb780(v13->f0x9c_32);
        if (v14 == NULL) {
            return;
        }
        v15 = *(uint32_u *)&g_14abbef4c;
        sub_144e409c0(v14, &local_68);
        v1 = v_fadd32x4((uint128_t)(uint64_t)v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), local_68), *(uint128_u *)a2);
    }
    *(uint128_t *)a2 = v1;
    return;
}

int8_t class_1466d2660::vf0(struct s_14005bce0_47 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    v1 = this->f0x8_64;
    v2 = ((uint64_t)(sub_1403234f0(((void *)(a2->f0x50_64)), a4)));
    *(uint64_u *)v2 = *(uint64_u *)v2 | v1;
    this->f0x10_32 = this->f0x10_32 + 1;
    return 1;
}

int32_t sub_1408d4ff0(struct s_1408d4ff0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v17, v19, v20, v21, v22, v24, v25, v26, v27;
    uint128_t v10;
    int32_t v11, v12, v13, v14, v23;
    uint64_t v15, v16, v18;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = f32_to_i32_trunc(a1->f0x10_f32);
    v2 = f32_to_i32_trunc(a1->f0x14_f32);
    v3 = f32_to_i32_trunc(a1->f0x18_f32);
    local_60 = (uint64_t)a2;
    v4 = f32_to_i32_trunc(a1->f0x1c_f32);
    v5 = v4 * v3;
    v6 = a3 / (v5 * v2);
    v8 = a3 % v4;
    v7 = a3 / v5 % v2;
    v9 = a3 / v4 % v3;
    v10 = v_fdiv32x4(*(uint128_t *)(((char *)((void *)a1)) + 48), *(uint128_u *)(((char *)((void *)a1)) + 32));
    v11 = (int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)))) % (int32_t)v2;
    v12 = (v6 + v1 - (int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v10))) % (int32_t)v1) % v1;
    local_58 = v2;
    v13 = v1 - 1;
    v14 = (v7 + v2 - v11) % v2;
    local_78 = v7;
    local_80 = v8;
    local_84 = v9;
    local_70 = (uint64_t)a4;
    local_7c = v14;
    if (__builtin_expect(!!(v12 < 1), 0)) {
        v15 = a3;
        if (v12 >= v13) {
            v16 = v9;
            v17 = 0;
            goto L_b7;
        }
        v18 = v9;
        v17 = 0;
    } else {
        local_64 = v12;
        local_48 = v6;
        local_50 = v1;
        v19 = (v13 + v6) % v1;
        v20 = (uint32_t)sub_145412610(a1, v19, v7, v9, v8);
        v15 = a3;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a4, 0))(a4, a1, v15, v20)   == 0), 1)) {
            v17 = 0;
        } else {
            *(uint32_u *)a2 = v20;
            v17 = 1;
        }
        if (__builtin_expect(!!(v12 >= v13), 0)) {
            v16 = v9;
            goto L_b7;
        }
        v18 = v9;
    }
    v21 = (v6 + 1) % v1;
    v22 = (uint32_t)sub_145412610(a1, v21, v7, v18, v8);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 0))(a4, a1, (uint32_t)v15, v22)   != 0) {
        *(uint32_u *)(((char *)(a2)) + ((uint64_t)v17 << 2)) = v22;
        v17 = v17 + 1;
    }
    v16 = v9;
L_b7:
    v23 = v2 - 1;
    if (v14 >= 1) {
        v24 = (v23 + v7) % v2;
        v25 = (uint32_t)sub_145412610(a1, v6, v24, v16, v8);
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a4, 0))(a4, a1, (uint32_t)v15, v25)   != 0), 0)) {
            *(uint32_u *)(((char *)(a2)) + ((uint64_t)v17 << 2)) = v25;
            v17 = v17 + 1;
        }
        v16 = v9;
    }
    if (v14 < v23) {
        v26 = v7 + 1;
        v27 = (uint32_t)sub_145412610(a1, v6, v26 != v2 ? v26 : 0, v16, v8);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 0))(a4, a1, (uint32_t)v15, v27)   != 0) {
            *(uint32_u *)(((char *)(a2)) + ((uint64_t)v17 << 2)) = v27;
            v17 = v17 + 1;
        }
    }
    return v17;
}

float class_1463936d0::vf0(struct class_1466d2670 *a2, uint64_t a3, uint32_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v22, v23,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v50, v51, v52, v54;
    float v18, v19, v21, v24, v25, v26, v28, v49, v53, v55, v56, v57;
    uint64_t v27, v30, v31, v32, v45, v47, v58;
    uint32_t v29;
    void *v46, *v48;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    sub_1408d3370(a2, &local_c8, &local_d8, a4, 0x3c23d70a);
    v1 = local_c8;
    v2 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v3 = local_d8;
    v4 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v5 = v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v2, v1), v3), v2);
    v6 = v_fmul32x4(v5, v5);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rsqrtps(v8);
    v10 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), *(uint128_t *)(((char *)((void *)this)) + 64));
    v11 = this->f0x50_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = this->f0x54_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = v_fmul32x4(v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v10, v12, v2), v1), v3), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v14, v10, v2), v1), v3)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = v_fsub32x4(v4, v15);
    v17 = v_fmul32x4(v16, v16);
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v19 = as_f32(rsqrtss(as_u32(v18)));
    v20 = v_fsub32x4(v2, v15);
    v21 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * v18, 0.5f), v19, v19) * v18)) * 0.35f;
    v22 = v_fmul32x4(v20, v20);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = as_f32(rsqrtss((uint32_t)v23));
    v25 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v23)), 0, 32) & insert128(v23, as_u32(f32_fma(f32_fma(-0.5f, v24 * v24 * as_f32((uint32_t)v23), 0.5f), v24, v24) * as_f32((uint32_t)v23)), 0, 32)));
    if (__builtin_expect(!!(as_f32((uint32_t)v12) > v25), 0)) {
        v26 = as_f32((uint32_t)v12) - v25;
    } else if (!(v25 > as_f32((uint32_t)v14))) {
        v26 = 0.0f;
    } else {
        v26 = v25 - as_f32((uint32_t)v14);
    }
    v27 = this->f0x60_64;
    v28 = v26 + v21;
    v29 = as_u32(v28);
    local_e8 = (uint64_t)v2;
    local_f8 = (uint64_t)v15;
    v30 = ~v27;
    v31 = sub_1408d56b0(a2, &local_f8, &local_e8, v30 & 0x5aaaaaaaaaaaabd6, a4);
    v32 = a2->f0x50_64;
    if ((uint32_t)v31 != -1) {
        if (__builtin_expect(!!((*(uint8_t *)sub_1454126e0(((void *)(v32)), (uint32_t)v31) & 2) != 0), 0)) {
            v29 = as_u32(v28 + 4.0f);
        } else {
            v29 = as_u32(f32_fma(this->f0x58_f32, 2.0f, v28));
        }
    }
    v33 = v_fsub32x4(v15, v2);
    v34 = v_fsub32x4(v4, v2);
    v35 = v_fmul32x4(v34, v34);
    v36 = v_fmul32x4(v33, v33);
    v37 = (uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = (uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = rsqrtps(v38);
    v42 = rsqrtps(v40);
    v43 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42));
    v44 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v29 = as_u32(as_f32(v29) + 6.0f);
    }
    v45 = v30 & *(uint64_u *)sub_1454126e0(((void *)(v32)), a4) & 0x555555555555400;
    if (__builtin_expect(!!(v45 == 0), 1)) {
        return as_f32(v29);
    }
    v46 = (void *)this->f0x10_64;
    for (;;) {
        v47 = ctz64(v45);
        v48 = ((char *)(v46)) + ((uint32_t)v47 << 5);
        v49 = *(float_u *)(((char *)(v48)) + 16);
        if (v49 > 0.0f) {
            v50 = v_fsub32x4(*(uint128_t *)v48, v15);
            v51 = v_fmul32x4(v50, v50);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = as_f32(rsqrtss((uint32_t)v52));
            v54 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v52)), 0, 32) & insert128(v52, as_u32(f32_fma(f32_fma(-0.5f, v53 * v53 * as_f32((uint32_t)v52), 0.5f), v53, v53) * as_f32((uint32_t)v52)), 0, 32);
            v55 = v49 + -0.25f;
            if (!(v55 >= 1e-6f)) {
                v56 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v49 <= as_f32((uint32_t)v54)) & 0x40400000));
            } else {
                v57 = (as_f32((uint32_t)v54) + -0.25f) / v55;
                v56 = as_f32((uint32_t)v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v57 < 0.0f), 0, 32), u128(0x4040000040400000, 0x4040000040400000), insert128(0x3f800000, as_u32(f32_fma(-3.0f, f32_min_x86(1.0f, v57), 3.0f)), 0, 32)));
            }
            v29 = as_u32(v56 + as_f32(v29));
        }
        v58 = v45 ^ ((uint64_t)1 << (v47 & 0x3f));
        if ((uint64_t)1 << ((uint8_t)v47 & 0x3f) == v45) break;
        v45 = v58;
    }
    return as_f32(v29);
}

int32_t sub_1408d56b0(struct s_1408d56b0_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v13;
    uint32_t v9, v11, v12, v19, v25, v26, v27, v33, v37, v38;
    int32_t v14, v15, v20, v21, v22, v23, v28, v29, v30, v34, v35, v36, v39;
    uint64_t v16, v17, v18, v24, v31, v32;
    struct s_1408d56b0_32 *v40;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    local_d0 = a4;
    local_98 = v4;
    local_88 = v3;
    local_a8 = v2;
    local_b8 = v1;
    if ((uint8_t)sub_1408d5a30(&local_88, &local_98, &local_a8, &local_b8) == 0) {
        return 0xffffffff;
    }
    local_68 = *(uint128_t *)a2;
    local_78 = *(uint128_t *)a3;
    sub_1408d5b40(a1, &local_68, &local_78);
    local_c8 = (uint64_t)a1;
    v5 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)a1)) + 32));
    v6 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v5, local_68)));
    v7 = v_ftosi_rtz32x4(*(uint128_u *)(((char *)((void *)a1)) + 16));
    v8 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v5, local_78)));
    v9 = movemask64x2(v_sext32to64x2((uint64_t)v_sgt32x4(v6, v8)));
    v10 = v_sub32x4(v8, v6);
    v11 = -(v9 & 1) | 1;
    v12 = -(uint32_t)((uint8_t)v9 >> 1) | 1;
    v13 = v_smin32x4(v_smax32x4(v10, v_neg32x4(v10)), v7);
    if (__builtin_expect(!!((int32_t)v13 < (int32_t)(uint32_t)(v13 >> 32)), 0)) {
        v14 = (uint32_t)(v6 >> 32);
        local_d8 = (uint32_t)(v8 >> 32);
        if (__builtin_expect(!!((uint32_t)(v6 >> 32) == (uint32_t)(v8 >> 32)), 0)) {
            v15 = v6;
            v16 = (uint32_t)v7;
            v17 = (uint32_t)(v7 >> 32);
        } else {
            v18 = a1->f0x50_64;
            v19 = (uint32_t)v13 << 1;
            local_d4 = -((uint32_t)(v13 >> 32) << 1);
            local_c0 = v18;
            v20 = v6;
            v21 = v19 - (uint32_t)(v13 >> 32);
            do {
                v22 = (int32_t)(v20 % (int32_t)v7 + (uint32_t)v7) % (int32_t)v7;
                v23 = (int32_t)(v14 % (int32_t)(uint32_t)(v7 >> 32) + (uint32_t)(v7 >> 32)) % (int32_t)(uint32_t)(v7 >> 32);
                v24 = sub_145412610(((struct class_1466d2670 *)(local_c8)), (uint32_t)v22, (uint32_t)v23, 0, 0);
                if ((uint32_t)v24 != a5 && (uint32_t)v24 != -1 && (*(uint64_u *)(local_c0 + (uint64_t)(uint32_t)v24 * 24) & local_d0) != 0) {
                    return v24;
                }
                v25 = v14 + v12;
                v26 = ~(v21 >> 31);
                v15 = v20 + (v26 & v11);
                v20 = v15;
                v14 = v25;
                v21 = v21 + v19 + (v26 & local_d4);
            } while (local_d8 != (uint32_t)v14);
            v16 = (uint32_t)v7;
            v14 = local_d8;
            v17 = (uint32_t)(v7 >> 32);
        }
        v27 = (int32_t)((uint32_t)(v15 % (int32_t)v16) + v16) % (int32_t)v16;
        v28 = v14;
    } else {
        v29 = v6;
        v30 = (uint32_t)(v6 >> 32);
        local_d8 = v8;
        if ((uint32_t)v6 == (uint32_t)v8) {
            v31 = (uint32_t)v7;
            v17 = (uint32_t)(v7 >> 32);
        } else {
            v32 = a1->f0x50_64;
            v33 = (uint32_t)(v13 >> 32) << 1;
            local_d4 = -((uint32_t)v13 << 1);
            local_c0 = v32;
            v34 = v33 - (uint32_t)v13;
            do {
                v35 = (int32_t)(v29 % (int32_t)v7 + (uint32_t)v7) % (int32_t)v7;
                v36 = (int32_t)(v30 % (int32_t)(uint32_t)(v7 >> 32) + (uint32_t)(v7 >> 32)) % (int32_t)(uint32_t)(v7 >> 32);
                v24 = sub_145412610(((struct class_1466d2670 *)(local_c8)), (uint32_t)v35, (uint32_t)v36, 0, 0);
                if ((uint32_t)v24 != a5 && (uint32_t)v24 != -1 && (*(uint64_u *)(local_c0 + (uint64_t)(uint32_t)v24 * 24) & local_d0) != 0) {
                    return v24;
                }
                v37 = v29 + v11;
                v38 = ~(v34 >> 31);
                v30 = (v38 & v12) + v30;
                v29 = v37;
                v34 = v34 + v33 + (v38 & local_d4);
            } while (local_d8 != (uint32_t)v29);
            v29 = local_d8;
            v31 = (uint32_t)v7;
            v17 = (uint32_t)(v7 >> 32);
        }
        v27 = (int32_t)((uint32_t)(v29 % (int32_t)v31) + v31) % (int32_t)v31;
        v28 = v30;
    }
    v39 = (int32_t)((uint32_t)(v28 % (int32_t)v17) + v17) % (int32_t)v17;
    v40 = (struct s_1408d56b0_32 *)local_c8;
    v24 = sub_145412610(v40, v27, (uint32_t)v39, 0, 0);
    if (__builtin_expect(!!((uint32_t)v24 != a5 && (uint32_t)v24 != -1 && (local_d0 & *(uint64_u *)(v40->f0x50_64 + (uint64_t)(uint32_t)v24 * 24)) != 0), 1)) {
        return v24;
    }
    return 0xffffffff;
}

int8_t sub_1408d5a30(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_68 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    local_58 = v1;
    sub_1408d5b20(&local_58, &local_68, &local_48);
    v3 = local_48;
    v4 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a4);
    v5 = v_fmuladd32x4(v_fneg32x4(v2), u128(0x3f0000003f000000, 0x3f0000003f000000), v4);
    v6 = v_fsub32x4(v_fmuladd32x4(v2, u128(0x3f0000003f000000, 0x3f0000003f000000), v4), v_fadd32x4(v3, v1));
    v7 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v8 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_shuffle32x4(v3, v3, 1, 2, 4, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_shuffle32x4(v5, v5, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v7, v3), v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    return v_shuffle32x4(v8, v8, 0, 1, 6, 6) == 0;
}

void sub_1408d5b20(void *a1, void *a2, void *a3)
{
    *(uint128_t *)a3 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}

void sub_1408d5b40(void *a1, void *a2, void *a3)
{
    void *v1, *v4;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;

    v1 = ((char *)(a1)) + 48;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a2;
    v4 = ((char *)(a1)) + 64;
    v5 = *(uint128_t *)v4;
    v6 = *(uint128_t *)a3;
    if (__builtin_expect(!!(((v_fcmp_ugt32x4(v2, v3) | v_fcmp_ugt32x4(v3, v5)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v7 = v_fsub32x4(v6, v3);
        v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = v_fcmp_olt32x4(v8, v7);
        v10 = v_fcmp_oeq32x4(v7, v8);
        v11 = v_fsub32x4(v_select32x4(v9, v2, v5), v3);
        v12 = v_fsub32x4(v_select32x4(v9, v5, v2), v3);
        v13 = rcpps(v7);
        v14 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13);
        v15 = v_select32x4(v10, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v14, v11));
        v16 = v_select32x4(v10, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v11, v12)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v14, v12));
        v17 = (uint32_t)v15;
        v18 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 1, 1, 5, 5)), v_shuffle32x4(v15, v15, 2, 2, 6, 6));
        v19 = (uint32_t)v16;
        v20 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 1, 1, 5, 5)), v_shuffle32x4(v16, v16, 2, 2, 6, 6));
        v21 = v_select32x4(v_fcmp_olt32x4(v18, v20) & (v_fcmp_ole32x4(v18, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(0, v20)), v_fmax_x86_32x4(v18, 0), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
        if ((v_fcmp_ugt32x4(0, v21) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v3 = v_fmuladd32x4(v21, v7, v3);
            v2 = *(uint128_t *)v1;
            v6 = *(uint128_t *)a3;
            *(uint128_t *)a2 = v3;
            v5 = *(uint128_t *)v4;
        }
    }
    if (__builtin_expect(!!(((v_fcmp_ugt32x4(v2, v6) | v_fcmp_ugt32x4(v6, v5)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v22 = v_fsub32x4(v3, v6);
        v23 = rcpps(v22);
        v24 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
        v25 = v_fcmp_olt32x4(v24, v22);
        v26 = v_fcmp_oeq32x4(v22, v24);
        v27 = v_fsub32x4(v_select32x4(v25, v2, v5), v6);
        v28 = v_fsub32x4(v_select32x4(v25, v5, v2), v6);
        v29 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23);
        v30 = v_select32x4(v26, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v29, v27));
        v31 = v_select32x4(v26, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v27, v28)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v29, v28));
        v32 = (uint32_t)v30;
        v33 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v30, v30, 1, 1, 5, 5)), v_shuffle32x4(v30, v30, 2, 2, 6, 6));
        v34 = (uint32_t)v31;
        v35 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 1, 1, 5, 5)), v_shuffle32x4(v31, v31, 2, 2, 6, 6));
        v36 = v_select32x4(v_fcmp_ole32x4(0, v35) & v_fcmp_ole32x4(v33, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(v33, v35), v_fmax_x86_32x4(v33, 0), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
        if ((v_fcmp_ugt32x4(0, v36) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)a3 = v_fmuladd32x4(v36, v22, v6);
        }
    }
    return;
}

uint64_t sub_1408d5df0(struct s_1408d2d70_0 *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)((void *)a1)) + 32));
    local_18 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)a2, v_fadd32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 48))), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 64), v1));
    ((void (*)(FD_ANYARGS))sub_1408d2d70)(a1, &local_18,   &v2);
    return v2;
}

uint128_t class_1466d2668::vf0(struct class_1466d2670 *a2, uint64_t a3, uint32_t a4)
{
    uint128_t v1, v2, v3;
    uint128_t local_28;

    sub_145412000(a2, ((struct s_140303700_1 *)(&local_28)), a4);
    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 16), local_28);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
}

int8_t sub_1408d5e80(struct s_1408d5e80_0 *a1)
{
    uint64_t rbp;
    uint16_t v1, v11, v96;
    struct s_1408d5e80_32 *v2;
    uint32_t v3, v4, v5, v6, v8, v10, v22, v26, v29, v49, v52, v53, v78, v80, v82, v83, v87, v91, v111,
        v113, v119, v124, v125, v128, v130, v134, v136, v137, v139, v141, v142, v144, v149, v153, v155,
        v159, v163, v165, v175, v177, v178, v180, v187, v190, v193, v194, v203, v206, v209, v211, v212,
        v214, v216, v226;
    uint64_t v7, v9, v16, v17, v30, v33, v37, v50, v51, v55, v57, v69, v73, v75, v77, v79, v81, v85, v88,
        v89, v98, v104, v114, v121, v122, v123, v126, v127, v129, v138, v143, v145, v147, v151, v154,
        v156, v157, v158, v160, v161, v166, v168, v181, v185, v186, v188, v191, v195, v199, v200, v202,
        v205, v210, v217, v218, v219, v221, v222, v223, v229, v232, v233, v237;
    uint8_t v12, v13, v14, v23, v24, v28, v32, v56, v62, v84, v94, v120, v152, v167, v170, v176, v201,
        v224, v230, v231;
    void *v15, *v34, *v54, *v58, *v59, *v60, *v68, *v150, *v173, *v179, *v182, *v189, *v204, *v213, *v220,
        *v234;
    struct s_1408d5e80_33 *v18, *v21;
    struct s_1408d5e80_34 *v19;
    struct s_1408d5e80_35 *v20;
    struct s_1408d5e80_38 *v25;
    struct s_1408d5e80_39 *v27;
    bool v31;
    int32_t v35, v146, v192, v196, v208;
    struct s_1408d5e80_41 *v36;
    struct s_1408d5e80_42 *v38;
    uint128_t v39, v42, v43, v46, v47, v48, v61, v64, v65, v66, v67, v76, v97, v101, v103, v105, v106,
        v109, v172, v183, v184, v235;
    struct s_14020cc20_0 *v40;
    float v41, v44, v45, v72, v74, v117, v171, v207, v215;
    struct s_1408d5e80_45 *v63;
    struct s_1408d5e80_47 *v70;
    struct s_1408d5e80_48 *v71;
    struct s_1408d5e80_51 *v86;
    struct s_1408d5e80_52 *v90;
    struct s_1408d5e80_55 *v92;
    struct s_1408d5e80_56 *v93;
    struct s_1408d5e80_54 *v95;
    v256_t v99, v100, v102, v107, v108, v110;
    struct s_1408d5e80_61 *v112;
    struct s_1408d5e80_63 *v115;
    struct s_1408d5e80_64 *v116;
    struct s_1408d5e80_66 *v118;
    struct s_1408d5e80_67 *v131;
    struct s_1408d5e80_68 *v132;
    struct s_1408d5e80_69 *v133;
    struct s_1408d5e80_70 *v135, *v174;
    struct s_1408d5e80_72 *v140;
    struct s_145454950_0 *v148;
    struct s_1408d5e80_74 *v162;
    struct s_1408d5e80_76 *v164;
    struct s_1408d5e80_77 *v169;
    struct s_141aadaf0_0 *v197;
    struct s_141aadaf0_0 *v198;
    struct s_1408d5e80_85 *v225, *v228;
    struct s_1408d5e80_84 *v227;
    struct s_141fe47c0_0 *v236;
    uint64_t local_360;
    uint64_t local_358;
    uint8_t local_350[8];
    uint32_t local_348;
    uint32_t local_344;
    uint8_t local_340[8];
    uint8_t local_338[8];
    uint8_t local_330[8];
    uint8_t local_328[8];
    uint8_t local_320[8];
    uint8_t local_318[8];
    uint8_t local_310[8];
    uint32_t local_308;
    uint32_t local_304;
    uint64_t local_300;
    uint8_t local_2f8[8];
    uint64_t local_2f0;
    uint32_t local_2e8;
    uint8_t local_2e4[28];
    uint8_t local_2c8[16];
    uint8_t local_2b8[32];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[258];

    a1->f0xa4_64 = *(uint64_u *)*(uint64_u *)&g_146dd5860;
    v1 = a1->f0x58_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1 != 0;
    }
    v2 = (struct s_1408d5e80_32 *)sub_14020cc20(((struct s_1400016d0_33 *)(a1->f0x48_64)));
    if (v2 == NULL) {
        return v1 != 0;
    }
    sub_1416b90d0(a1, v2->f0x9c_32);
    sub_14172bfd0(a1, v2->f0x9c_32);
    if ((uint8_t)sub_1413d9b60(a1) == 0) {
        return v1 != 0;
    }
    v3 = a1->f0x68_32;
    if (v3 != 0) {
        v4 = v3;
    } else if ((uint8_t)sub_141fe4740(((void *)(a1->f0x50_64)), a1->f0x58_16) == 0) {
        v4 = 0;
    } else {
        v5 = *(uint32_u *)&g_14abbef40;
        a1->f0x68_32 = v5;
        v4 = v5;
    }
    v6 = a1->f0x6c_32;
    if (v6 != 0) {
        v7 = v6;
    } else if ((uint8_t)sub_141885ae0(((struct s_1400016d0_33 *)(a1->f0x48_64))) == 0) {
        v7 = 0;
    } else {
        v8 = *(uint32_u *)&g_14abbef40;
        a1->f0x6c_32 = v8;
        v7 = v8;
    }
    local_300 = (uint64_t)a1 + 168;
    v9 = sub_140bb6f70(v4, v7);
    local_348 = v1;
    local_358 = (uint64_t)a1;
    local_360 = (uint64_t)v2;
    if (__builtin_expect(!!((uint8_t)v9 == 0), 0)) {
        v10 = v1;
    } else {
        v11 = a1->f0x58_16;
        if (v11 == 0) {
            v12 = 0;
            v13 = 0;
            v14 = 0;
            v10 = v1;
        } else {
            v15 = (void *)a1->f0x50_64;
            v16 = (uint32_t)v11 << 3;
            v17 = 0;
            v18 = NULL;
            v19 = NULL;
            v20 = NULL;
            do {
                v21 = ((struct s_140001440_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v15)) + v17) + 8)));
                if (v21 == NULL) goto continue_b17;
                v22 = v21->f0x9c_32;
                if ((uint8_t)sub_144da28f0(v22) == 0) {
                    if ((uint8_t)sub_145226d60(v22) == 0) {
                        rbp = v22;
                    } else {
                        v20 = (struct s_1408d5e80_35 *)sub_144e59150(v22);
                        rbp = v22;
                    }
                } else {
                    v19 = (struct s_1408d5e80_34 *)sub_144e59150(v22);
                    v18 = v21;
                    rbp = v22;
                }
            continue_b17:
                v17 = v17 + 8;
            } while (v16 != v17);
            v23 = v19 != NULL;
            v13 = v23;
            v24 = v20 != NULL;
            v14 = v24;
            if (((v18 != NULL) & v23 & v24) == 0) {
                v12 = 0;
                a1 = (struct s_1408d5e80_0 *)local_358;
                v10 = local_348;
            } else {
                v25 = (struct s_1408d5e80_38 *)sub_144e59150(*(uint32_u *)(local_360 + 156));
                a1 = (struct s_1408d5e80_0 *)local_358;
                if (__builtin_expect(!!(v25 == NULL), 0)) {
                    v12 = 0;
                    v13 = 1;
                    v14 = 1;
                    v10 = local_348;
                } else {
                    v26 = v18->f0x9c_32;
                    v27 = (struct s_1408d5e80_39 *)sub_144eda700(v26);
                    if (v27 == NULL) {
                        v28 = 0;
                    } else {
                        v29 = v27->f0x10c90_32;
                        if ((uint8_t)sub_141339580(v29, 0) != 0) {
                            v28 = 1;
                        } else {
                            v28 = (uint8_t)sub_1413395b0(v29, 0);
                        }
                    }
                    v30 = sub_144fc52b0(v26, 2);
                    v14 = 1;
                    v31 = (v20->f0x2b_8 & 8) == 0;
                    if (v28 != 0) {
                        v12 = 1;
                        v13 = 1;
                        a1 = (struct s_1408d5e80_0 *)local_358;
                        v10 = local_348;
                    } else {
                        v10 = local_348;
                        a1 = (struct s_1408d5e80_0 *)local_358;
                        if ((uint8_t)v30 != 0) {
                            v12 = 1;
                            v13 = 1;
                        } else {
                            v32 = (v25->f0x2b_8 & 8) >> 3;
                            if ((v19->f0x2b_8 & 8) >> 3 != v32) {
                                v12 = 1;
                                v13 = 1;
                            } else if (v32 != (uint8_t)v31) {
                                v12 = 1;
                                v13 = 1;
                            } else {
                                *(uint32_u *)local_300 = 0;
                                v12 = 0;
                                v13 = 1;
                            }
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&g_146dd5860 + 128) == 1), 0)) {
            if ((uint8_t)sub_145d16e70(a1) != 0) {
                sub_142e8b9b0(a1, (a1->f0xae_8 & 2) == 0);
            }
            if ((v13 & v14) != 1) {
                sub_145d16ed0(a1, ((void *)(local_300)));
            } else {
                v33 = sub_14060e4f0(a1->f0x68_32, a1->f0x6c_32, 1);
                if ((((uint32_t)v33 > *(uint32_u *)&g_14a4a0248) | v12) == 1) {
                    sub_145d16ed0(a1, ((void *)(local_300)));
                }
            }
        }
        v2 = (struct s_1408d5e80_32 *)local_360;
        if (__builtin_expect(!!(v12 != 0), 1)) {
            v34 = (void *)local_300;
            v35 = *(uint32_u *)v34;
            *(uint32_u *)v34 = v35 > 1 ? v35 : 1;
        }
    }
    v36 = (struct s_1408d5e80_41 *)sub_145238d70(v2->f0x9c_32);
    if (v36 == NULL) {
        v37 = 56;
    } else if (v36->f0x58_32 == -1) {
        v37 = 56;
    } else if (v36->f0x5c_32 == 0xffff) {
        v37 = 56;
    } else if ((v36->f0x78_8 & 1) != 0) {
        v37 = 60;
    } else {
        v37 = 56;
    }
    v38 = ((struct s_1408d5e80_42 *)(*(ptr_u *)&g_146dd5860));
    v39 = *(uint128_t *)a1;
    v40 = (struct s_14020cc20_0 *)a1->f0x48_64;
    v41 = *(float_u *)(((char *)((void *)v38)) + v37);
    if (v40 == NULL) {
        local_238 = 0;
        v42 = 0;
    } else {
        local_208 = *(uint128_t *)(((char *)((void *)v40)) + 112);
        sub_144dc3790(&local_208, &local_238);
        v42 = local_238;
    }
    v43 = v_fsub32x4(v42, v39);
    v44 = v41 * v41;
    v45 = v38->f0x34_f32;
    *(uint64_u *)local_328 = 0;
    v46 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = (uint128_t)as_u32(v45 * v45);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), v_shuffle32x4(v48, v48, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v49 = a1->f0x70_32;
        if (v49 == 0) {
            v50 = 0;
            *(uint64_u *)local_328 = (v50 & 0xffffffffffffff00) | 1;
        } else {
            v51 = sub_144dc06c0(v49);
            if ((uint32_t)v51 >= v38->f0x48_32) {
                *(uint64_u *)local_328 = 0;
            } else {
                *(uint64_u *)local_328 = (v51 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v52 = *(uint32_u *)&g_14abbef40;
    v53 = a1->f0x80_32;
    *(uint64_u *)local_350 = 0;
    *(uint64_u *)local_340 = 0;
    *(uint64_u *)local_2f8 = 0;
    *(uint32_u *)local_320 = 0;
    *(uint64_u *)local_318 = 0;
    *(uint32_u *)local_330 = 0;
    v54 = (void *)a1->f0x50_64;
    *(ptr_u *)&local_2e4[20] = ((char *)((void *)a1)) + 16;
    *(uint64_u *)&local_2e4[12] = v10;
    local_304 = v52;
    *(uint32_u *)local_310 = v53;
    v55 = 0;
    v56 = 0;
    do {
        v57 = v55 << 3;
        v58 = ((char *)(v54)) + v57;
        v59 = *(ptr_u *)(*(uint64_u *)v58 + 8);
        if (v59 == NULL) {
            *(uint128_t *)local_1f8 = 0;
        } else {
            local_248 = *(uint128_t *)(((char *)(v59)) + 112);
            sub_144dc3790(&local_248, local_1f8);
        }
        v60 = *(ptr_u *)(local_358 + 72);
        if (v60 == NULL) {
            local_298 = 0;
            v61 = 0;
        } else {
            local_258 = *(uint128_t *)(((char *)(v60)) + 112);
            sub_144dc3790(&local_258, &local_298);
            v61 = local_298;
        }
        v62 = *(uint8_t *)local_328;
        v63 = ((struct s_1408d5e80_45 *)(*(ptr_u *)v58));
        v64 = v_fsub32x4(*(uint128_t *)local_1f8, v61);
        v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v63->f0x60_32 = v67;
        if (__builtin_expect(!!(v62 != 0), 1)) {
            if (((((v_fcmp_uge32x4(v67, v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) | *(uint8_t *)local_350) & 1) == 0) {
                v68 = *(ptr_u *)(local_358 + 72);
                if (v68 == NULL) {
                    *(uint128_t *)local_1f8 = 0;
                } else {
                    local_268 = *(uint128_t *)(((char *)(v68)) + 112);
                    sub_144dc3790(&local_268, local_1f8);
                }
                v69 = *(uint64_u *)&local_2e4[20];
                *(uint128_t *)v69 = *(uint128_t *)local_1f8;
                v63 = ((struct s_1408d5e80_45 *)(*(ptr_u *)v58));
                *(uint64_u *)local_350 = (v69 & 0xffffffffffffff00) | 1;
            }
        }
        v70 = (struct s_1408d5e80_47 *)v63->f0x8_64;
        if ((uint8_t)sub_141fe47a0(v70) == 0) {
            v71 = ((struct s_140040580_32 *)(*(ptr_u *)&g_146dd5860));
            v72 = v71->f0x10_f32;
            v74 = v71->f0x14_f32 - v72;
            v73 = *(uint64_u *)&g_146df5b88;
            v75 = (uint64_t)(uint32_t)v73 * 0x5cdcfaa7 + (v73 >> 32);
            *(uint64_u *)&g_146df5b88 = v75;
            v63->f0x6c_f32 = 0.017453292f * as_f32((uint32_t)sub_14061ba90(f32_fma((float)(int32_t)((uint32_t)v75 & 0x7fff), 3.051851e-5f * v74, v72) * (float)(int32_t)v55));
        } else {
            v63 = ((struct s_1408d5e80_45 *)(*(ptr_u *)v58));
            v70 = (struct s_1408d5e80_47 *)v63->f0x8_64;
        }
        v76 = atan2f(v64 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v64, v64, 1, 1, 3, 3));
        v63->f0x68_32 = v_select32x4(insert128(v76, (uint32_t)-(int32_t)(as_f32((uint32_t)v76) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v76)), v76, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v76)), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + as_f32((uint32_t)v76)), 0, 32));
        if (v70 == NULL) goto continue_b76;
        sub_1406d39d0(((struct s_140119bf0_0 *)(local_2c8)));
        v77 = sub_1406d39f0(v70->f0x9c_32, ((struct s_14001b020_1 *)(local_2c8)));
        v78 = v70->f0x9c_32;
        if ((uint8_t)v77 != 0) {
            v79 = *(uint64_u *)local_340;
            v80 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(local_358 + 80) + v57) + 16);
            v81 = *(uint64_u *)local_2f8;
            *(uint64_u *)local_340 = (v79 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v79 + (v80 == 0x933ccbb));
            v82 = *(uint32_u *)&local_2c8[8];
            *(uint64_u *)local_2f8 = (v81 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v81 + (v80 == 0x9dfc5cdb));
            v83 = v82 & 4;
            *(uint32_u *)local_320 = *(uint32_u *)local_320 + (v83 >> 2);
            v84 = ((v55 == 0) & (uint8_t)(v83 >> 2)) | v56;
            v85 = sub_144e238f0(v78);
            v56 = ((uint8_t)v85 ^ 1) & v84;
        }
        v86 = (struct s_1408d5e80_51 *)sub_144eda700(v78);
        if (v86 != NULL) {
            v87 = v86->f0x10c90_32;
            if ((uint8_t)sub_141339580(v87, 0) == 0) {
                if ((uint8_t)sub_1413395b0(v87, 0) == 0) goto L_1408d65fb;
            }
            if (*(uint32_u *)local_330 != 0) {
                v88 = sub_143c8bda0(v86, 0);
                *(uint64_u *)local_318 = ((uint64_t)v86 & 0xffffffffffffff00) | 1;
                if (*(uint32_u *)local_330 >= (uint32_t)v88) goto L_1408d65fb;
            }
            v89 = sub_143c8bda0(v86, 0);
            *(uint32_u *)local_330 = v89;
            *(uint64_u *)local_318 = (v89 & 0xffffffffffffff00) | 1;
        }
    L_1408d65fb:
        *(uint16_u *)local_1f8 = 0;
        *(uint8_t *)&local_1f8[2] = 1;
        *(uint32_u *)local_2e4 = 0;
        *(uint16_u *)&local_1f8[72] = 0;
        *(v256_u *)&local_1f8[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1f8[8] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_1f8[112] = 0;
        *(v256_u *)&local_1f8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1f8[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1f8[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1f8[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1f8[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1f8[120] = v256(0, 0, 0, 0);
        sub_144ed0120(local_1f8, 0, v70);
        v90 = (struct s_1408d5e80_52 *)local_358;
        sub_144ed0120(local_1f8, 1, ((void *)(v90->f0x48_64)));
        sub_142e8ba40(0xa07854e, ((struct s_1400704c0_1 *)(local_1f8)), local_2e4);
        v54 = (void *)v90->f0x50_64;
        *(uint32_u *)(*(uint64_u *)(((char *)(v54)) + v57) + 100) = *(uint32_u *)local_2e4;
    continue_b76:
        v55 = v55 + 1;
    } while (*(uint64_u *)&local_2e4[12] != v55);
    local_304 = local_304 - *(uint32_u *)local_310;
    if ((v56 & 1) == 0) {
        v91 = local_348;
        v92 = (struct s_1408d5e80_55 *)local_358;
        v93 = (struct s_1408d5e80_56 *)local_360;
        v94 = 0;
    } else {
        v95 = ((struct s_1408d5e80_54 *)(*(ptr_u *)v54));
        v91 = local_348;
        v92 = (struct s_1408d5e80_55 *)local_358;
        v93 = (struct s_1408d5e80_56 *)local_360;
        if (!(100.0f > v95->f0x60_f32)) {
            v94 = 0;
        } else {
            v94 = v92->f0xae_8 ^ 1;
        }
    }
    if ((((*(uint32_u *)local_320 == v91) | v94) & (local_304 < 0x2710)) == 0) {
        qsort(v54, v92->f0x58_16, 8, sub_141d04770);
        v96 = v92->f0x58_16;
        v54 = (void *)v92->f0x50_64;
        if (v96 != 0) {
            v97 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
            v98 = (uint32_t)((uint64_t)v96 + 3) & 0xfffffffc;
            v99 = zext256_64((uint64_t)v96 - 1);
            v100 = v_shuffle64x4(v99, v99, 0, 0, 0, 0);
            v101 = trunc128_256(v100) ^ u128(0x8000000000000000, 0x8000000000000000);
            v102 = xor256(v100, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v103 = u128(0x1, 0x0);
            v104 = 0;
            v105 = u128(0x3, 0x2);
            do {
                v106 = v_sgt64x2(v103 ^ u128(0x8000000000000000, 0x8000000000000000), v101);
                if (__builtin_expect(!!(((uint8_t)~(uint32_t)v106 & 1) != 0), 0)) {
                    *(uint32_u *)(*(uint64_u *)(((char *)(v54)) + (v104 << 3)) + 84) = v104;
                }
                if (((uint8_t)((v_shuffle32x4(v106, v106, 2, 2, 2, 2) ^ v97) >> 32) & 1) != 0) {
                    *(uint32_u *)(*(uint64_u *)(((char *)(v54)) + (v104 << 3) + 8) + 84) = v104 + 1;
                }
                v107 = concat256_128(v105, v103);
                v108 = v_sgt64x4(xor256(v107, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v102);
                v109 = extract64_256(v108, 128);
                if (((uint8_t)((v_shuffle64x2(v109, v109, 0, 0) ^ v97) >> 64) & 1) != 0) {
                    *(uint32_u *)(*(uint64_u *)(((char *)(v54)) + (v104 << 3) + 16) + 84) = v104 + 2;
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v108, 128), extract128_256(v108, 128), 2, 2, 2, 2) ^ v97) >> 96) & 1) != 0) {
                    *(uint32_u *)(*(uint64_u *)(((char *)(v54)) + (v104 << 3) + 24) + 84) = v104 + 3;
                }
                v104 = v104 + 4;
                v110 = v_add64x4(v107, v256(0x4, 0x4, 0x4, 0x4));
                v103 = trunc128_256(v110);
                v105 = extract128_256(v110, 128);
            } while (v98 != v104);
        }
    }
    v111 = v93->f0x9c_32;
    v112 = ((struct s_1400016d0_33 *)(*(ptr_u *)(*(uint64_u *)v54 + 8)));
    if ((uint8_t)sub_144da28f0(v111) == 0 || v112 == NULL) {
    } else {
        v113 = v112->f0x9c_32;
        if ((uint8_t)sub_144f47580(v113, 1, 0) == 0) {
            v114 = 0;
        } else {
            v114 = sub_1452dd690(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v113) + 1616))));
        }
        v115 = (struct s_1408d5e80_63 *)sub_144da6540(v111);
        if (v115 == NULL || v114 == 0) {
        } else {
            v116 = (struct s_1408d5e80_64 *)v115->f0x1078_64;
            if (v116 == NULL) {
            } else if ((uint8_t)sub_1420af890(((struct s_1400016d0_33 *)(v116->f0x8_64)), v112) == 0) {
            } else {
                v117 = *(float_u *)(*(uint64_u *)&g_146dd5860 + 32);
                if (__builtin_expect(!!(v117 * v117 > *(float_u *)(*(uint64_u *)v92->f0x50_64 + 96)), 0)) {
                    sub_145de6060(v116);
                }
            }
        }
    }
    v118 = ((struct s_1408d5e80_66 *)(*(ptr_u *)&g_146dd5860));
    v119 = v93->f0x9c_32;
    v120 = v118->f0x7c_8;
    if ((uint8_t)sub_141351990(v119, 0, 0, 1, 0, 0) == 0) {
        if (*(uint8_t *)local_2f8 == 0) {
            *(uint64_u *)local_338 = 0;
        } else {
            if (v92->f0xe1_8 != 0) {
                v121 = *(uint64_u *)&g_146df5b88;
                v122 = v121 >> 32;
                v123 = (uint64_t)(uint32_t)v121 * 0x5cdcfaa7 + v122;
                *(uint64_u *)&g_146df5b88 = v123;
                *(uint64_u *)local_338 = (v122 & 0xffffffffffffff00) | 1;
                if (v118->f0x24_f32 >= (float)(int32_t)((uint32_t)v123 & 0x7fff) * 0.003051851f) goto L_b114;
            }
            if (*(uint8_t *)local_340 != 0) {
                *(uint64_u *)local_338 = 0;
            } else {
                v124 = v92->f0x68_32;
                v125 = v92->f0x6c_32;
                v126 = sub_140bb6f70(v124, v125);
                v127 = sub_14060e4f0(v124, v125, (uint8_t)v126);
                v128 = v118->f0x6c_32;
                if ((uint32_t)v127 <= v128) {
                    *(uint64_u *)local_338 = 0;
                } else {
                    v129 = sub_144dc06c0(v92->f0x8c_32);
                    *(uint64_u *)local_338 = (v129 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v129 > v128);
                }
            }
        }
    L_b114:
        v130 = v93->f0x9c_32;
        v131 = (struct s_1408d5e80_67 *)sub_144da10f0(v130);
        v132 = (struct s_1408d5e80_68 *)sub_144eda700(v130);
        if ((uint8_t)sub_144f47560(v130) != 0) {
            v133 = (struct s_1408d5e80_69 *)sub_1407f0910(((struct class_146628a10 *)(v131->f0x650_64)));
            v134 = v133->f0x838_32;
            if (v134 == 0x1ffff) goto L_b138;
            v135 = ((struct s_1408d5e80_70 *)(*(ptr_u *)&g_14abb6918));
            v136 = v134 & 0x1ffff;
            v137 = *(uint32_u *)(v135->f0x28_64 + ((uint64_t)v136 << 2));
            if ((~v137 & v135->f0x30_32) != 0) goto L_b138;
            if ((v137 & 0x7fe0000) != (v134 & 0xfffe0000)) goto L_b138;
            v138 = v135->f0x0_64;
            if (v138 == 0) goto L_b138;
            if (sub_1406131c0(((void *)(v92->f0x50_64)), v92->f0x58_16, v138 + v136 * v135->f0x8_32) == 0) goto L_b138;
            if (v133->f0xd8_f32 > v118->f0x44_f32) {
                v92->f0xa4_32 = v92->f0xa4_32 + 1;
                goto L_b138;
            }
            goto L_b138;
        }
        if ((uint8_t)sub_144f47600(v130, 1, 0, 0) != 0) {
            if ((uint8_t)sub_1437ac060(v132->f0x10888_32) != 0) {
                v139 = *(uint32_u *)(sub_14061ae20(((struct class_146628a10 *)(v131->f0x650_64))) + 2376);
                if (v139 == 0x1ffff) goto L_b138;
                v140 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v141 = v139 & 0x1ffff;
                v142 = *(uint32_u *)(v140->f0x28_64 + ((uint64_t)v141 << 2));
                if ((~v142 & v140->f0x30_32) != 0) goto L_b138;
                if ((v142 & 0x7fe0000) != (v139 & 0xfffe0000)) goto L_b138;
                v143 = v140->f0x0_64;
                if (v143 == 0) goto L_b138;
                if (sub_1406131c0(((void *)(v92->f0x50_64)), v92->f0x58_16, v143 + v141 * v140->f0x8_32) == 0) goto L_b138;
                v92->f0xa4_32 = v92->f0xa4_32 + 1;
                goto L_b138;
            }
        }
        if (__builtin_expect(!!((*(uint8_t *)local_318 & 1) == 0 || *(uint32_u *)&g_14abbef40 >= *(uint32_u *)local_330 + v118->f0x74_32), 1)) {
            v144 = v92->f0x90_32;
            if (v144 == 0) goto L_b138;
            v145 = sub_144dc06c0(v144);
            if ((uint32_t)v145 >= v118->f0x78_32) goto L_b138;
            v146 = v92->f0xa4_32;
            v147 = (uint32_t)(v146 < 1 ? v146 : 1);
        } else {
            v147 = 0;
        }
    } else {
        v148 = (struct s_145454950_0 *)sub_144f20050(v119);
        if (v148 == NULL) {
            *(uint64_u *)local_338 = 0;
            goto L_b138;
        }
        if ((uint8_t)sub_140a511f0(v148, v93) == 0) {
            v149 = 0;
            *(uint64_u *)local_338 = 0;
            goto L_b139;
        }
        v147 = 0;
    }
    v92->f0xa4_32 = v147;
    v92->f0xa8_32 = 0;
    v149 = (v147 & 0xffffffffffffff00) | 1;
    v120 = 0;
    *(uint64_u *)local_338 = 0;
    goto L_b139;
L_b138:
    v149 = 0;
L_b139:
    v150 = (void *)v92->f0x50_64;
    *(uint32_u *)local_2f8 = v149;
    v92->f0x64_32 = *(uint32_u *)(*(uint64_u *)v150 + 104);
    *(uint128_t *)local_1f8 = 0;
    if ((uint8_t)v149 == 0) {
        v151 = *(uint64_u *)local_340;
        v152 = *(uint64_u *)local_338 + v151;
        v153 = (uint8_t)v151 + *(uint32_u *)local_300;
        if (__builtin_expect(!!(v153 == 0), 0)) {
            *(uint64_u *)local_318 = 0;
            local_2f0 = 0;
        } else {
            v154 = sub_144d9c140(8, (uint64_t)v153 << 3);
            *(uint64_u *)&local_1f8[8] = v154;
            *(uint64_u *)local_318 = v154;
            local_2f0 = v153;
            *(uint32_u *)local_1f8 = v153;
        }
    } else {
        v155 = *(uint32_u *)local_300;
        if (v155 == 0) {
            *(uint64_u *)local_318 = 0;
            local_2f0 = 0;
        } else {
            v156 = sub_144d9c140(8, (uint64_t)v155 << 3);
            *(uint64_u *)&local_1f8[8] = v156;
            *(uint64_u *)local_318 = v156;
            local_2f0 = v155;
            *(uint32_u *)local_1f8 = v155;
        }
        v152 = 0;
    }
    v157 = *(uint64_u *)&local_2e4[12];
    *(uint64_u *)local_330 = 0;
    local_2e8 = 0;
    *(uint64_u *)local_310 = 0;
    *(uint64_u *)&local_2e4[4] = 0;
    local_344 = 0;
    *(uint64_u *)local_320 = 0;
    local_308 = v120;
    *(uint64_u *)&local_2b8[24] = v152;
    v158 = 0;
    v159 = 0;
    v160 = 0;
    v161 = 0;
    do {
        v162 = ((struct s_1400016d0_33 *)(*(ptr_u *)(*(uint64_u *)(v92->f0x50_64 + v158) + 8)));
        if (v162 == NULL) goto continue_b153;
        v163 = v162->f0x9c_32;
        *(uint32_u *)local_328 = v159;
        v164 = (struct s_1408d5e80_76 *)sub_141aadbe0(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v163) + 1616))));
        if (v164 == NULL) {
            v159 = *(uint32_u *)local_328;
        } else if ((uint8_t)sub_1413393b0(v164) == 0) {
            v165 = v162->f0x9c_32;
            *(uint64_u *)local_350 = v160;
            v166 = sub_144ef6280(v165);
            if (v166 == 0) {
                v167 = 0;
            } else if ((*(uint8_t *)(v166 + 27) & 0x20) != 0) {
                v167 = 1;
            } else {
                v167 = (*(uint8_t *)(v166 + 167) & 0x20) >> 5;
            }
            v168 = sub_140527b40(v162, 0x907ef22);
            v169 = ((struct s_1408d5e80_77 *)(*(ptr_u *)&g_146dd5860));
            *(uint8_t *)local_340 = v168;
            if ((uint8_t)v168 == 0) {
                v170 = 0;
            } else {
                v170 = (uint8_t)*(uint64_u *)local_330 >= v169->f0x7e_8;
            }
            v171 = v169->f0x40_f32;
            v172 = sub_14203acf0(v162->f0x9c_32, v171);
            v173 = (void *)(*(uint64_u *)(local_358 + 80) + v158);
            v174 = ((struct s_1408d5e80_70 *)(*(ptr_u *)v173));
            v175 = v174->f0x10_32;
            if (v167 == 0) {
                v176 = ~v170 & ((v171 >= as_f32((uint32_t)v172)) | ((v175 == 0x5891fda9) | (v175 == 0xdd676155)));
            } else {
                v176 = 0;
            }
            if (v175 != 0x933ccbb) {
                v177 = *(uint32_u *)(local_358 + 164);
                v178 = *(uint64_u *)local_350;
                if ((((int32_t)v177 > (int32_t)((uint32_t)*(uint64_u *)&local_2b8[24] + v178)) & v176) != 1) {
                    v179 = *(ptr_u *)local_318;
                    v180 = *(uint32_u *)local_328;
                    if (((*(uint64_u *)local_310 == 0) & v176) != 1 || *(uint32_u *)local_350 >= v177) {
                        if (*(uint8_t *)local_338 != 0 && v175 == 0x9dfc5cdb) {
                            v93 = (struct s_1408d5e80_56 *)local_360;
                            v181 = sub_144da28f0(v93->f0x9c_32);
                            v92 = (struct s_1408d5e80_55 *)local_358;
                            v160 = *(uint64_u *)local_350;
                            if ((uint8_t)v181 != 0) {
                                v182 = (void *)v174->f0x8_64;
                                if (v182 == NULL) {
                                    *(uint128_t *)local_2b8 = 0;
                                    v183 = 0;
                                    v184 = 0;
                                } else {
                                    local_278 = *(uint128_t *)(((char *)(v182)) + 112);
                                    sub_144dc3790(&local_278, local_2b8);
                                    v183 = *(uint64_u *)&local_2b8[4];
                                    v184 = *(uint32_u *)local_2b8;
                                }
                                local_288 = v183;
                                if ((uint8_t)sub_144e3bf50(v184, &local_288, 0.5f) == 0) {
                                    sub_141aadaf0(((struct s_140439fc0_0 *)(v174)), 0x9dfc5cdb);
                                    v159 = v180;
                                    goto continue_b153;
                                }
                            }
                            sub_141aadaf0(((struct s_140439fc0_0 *)(v174)), 0x933ccbb);
                            v185 = *(uint64_u *)local_338;
                            v92->f0x8c_32 = *(uint32_u *)&g_14abbef40;
                            *(uint64_u *)local_338 = (v185 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v185 - 1);
                            v159 = v180;
                            goto continue_b153;
                        }
                        if ((v176 & (v180 < *(uint32_u *)local_300)) == 1) {
                            sub_141aadaf0(((struct s_140439fc0_0 *)(v174)), 0x5891fda9);
                            v186 = *(uint64_u *)local_330;
                            v187 = *(uint64_u *)local_320;
                            v92 = (struct s_1408d5e80_55 *)local_358;
                            v159 = v180 + 1;
                            *(uint64_u *)local_330 = (v186 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v186 + *(uint8_t *)local_340);
                            v188 = local_2f0;
                            if (v187 != (uint32_t)v188) {
                                v189 = (void *)v92->f0x50_64;
                                *(uint64_u *)local_320 = v187 + 1;
                                *(uint64_u *)(((char *)(v179)) + ((uint64_t)v187 << 3)) = *(uint64_u *)(((char *)(v189)) + v158);
                            } else {
                                *(uint64_u *)local_320 = v188;
                            }
                            v93 = (struct s_1408d5e80_56 *)local_360;
                            v160 = *(uint64_u *)local_350;
                            goto continue_b153;
                        }
                        v190 = v174->f0x58_32;
                        *(ptr_u *)local_340 = v174;
                        v191 = sub_144dc06c0(v190);
                        v92 = (struct s_1408d5e80_55 *)local_358;
                        v160 = *(uint64_u *)local_350;
                        if ((uint32_t)v191 < *(uint32_u *)&g_14a4a024c) {
                            if (__builtin_expect(!!(v175 == 0x9dfc5cdb), 0)) {
                                v159 = v180;
                                v93 = (struct s_1408d5e80_56 *)local_360;
                                goto continue_b153;
                            }
                            if (v175 == 0x1e120bf9) {
                                local_344 = local_344 + 1;
                                v159 = v180;
                                v93 = (struct s_1408d5e80_56 *)local_360;
                                goto continue_b153;
                            }
                        }
                        v192 = local_344;
                        if (__builtin_expect(!!(v192 >= *(int32_u *)(*(uint64_u *)&g_146dd5860 + 8)), 1)) {
                            sub_141aadaf0(((struct s_140439fc0_0 *)(*(uint64_u *)local_340)), 0x9dfc5cdb);
                            v159 = v180;
                            v93 = (struct s_1408d5e80_56 *)local_360;
                            goto continue_b153;
                        }
                        sub_141aadaf0(((struct s_140439fc0_0 *)(*(uint64_u *)local_340)), 0x1e120bf9);
                        v193 = v192 + 1;
                    } else {
                        v194 = v174->f0x58_32;
                        *(ptr_u *)local_340 = v174;
                        v195 = sub_144dc06c0(v194);
                        v92 = (struct s_1408d5e80_55 *)local_358;
                        v160 = *(uint64_u *)local_350;
                        if ((uint32_t)v195 < *(uint32_u *)&g_14a4a024c) {
                            if (v175 != 0x9dfc5cdb) {
                                if (v175 != 0x1e120bf9) goto L_1408d711e;
                                local_344 = local_344 + 1;
                            }
                            *(uint64_u *)local_310 = *(uint64_u *)local_340;
                            v159 = v180;
                            v93 = (struct s_1408d5e80_56 *)local_360;
                            goto continue_b153;
                        }
                    L_1408d711e:
                        v196 = local_344;
                        if (__builtin_expect(!!(v196 >= *(int32_u *)(*(uint64_u *)&g_146dd5860 + 8)), 0)) {
                            v197 = ((struct s_140439fc0_0 *)(*(ptr_u *)local_340));
                            sub_141aadaf0(v197, 0x9dfc5cdb);
                            *(ptr_u *)local_310 = v197;
                            v159 = v180;
                            v93 = (struct s_1408d5e80_56 *)local_360;
                            goto continue_b153;
                        }
                        v198 = ((struct s_140439fc0_0 *)(*(ptr_u *)local_340));
                        sub_141aadaf0(v198, 0x1e120bf9);
                        *(ptr_u *)local_310 = v198;
                        v193 = v196 + 1;
                    }
                    local_344 = v193;
                    v159 = v180;
                    v93 = (struct s_1408d5e80_56 *)local_360;
                } else {
                    sub_141aadaf0(((struct s_140439fc0_0 *)(v174)), 0xdd676155);
                    v199 = *(uint64_u *)local_330;
                    v200 = (v199 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v199 + *(uint8_t *)local_340);
                    v92 = (struct s_1408d5e80_55 *)local_358;
                    v93 = (struct s_1408d5e80_56 *)local_360;
                    *(ptr_u *)&local_2e4[4] = v164;
                    *(uint64_u *)local_330 = v200;
                    v160 = v178 + 1;
                    v159 = *(uint32_u *)local_328;
                }
            } else {
                v201 = *(uint32_u *)local_2f8;
                if ((v167 | v201) == 0) {
                    v202 = sub_144dc06c0(v174->f0x58_32);
                    if ((uint32_t)v202 >= local_304) {
                        if ((uint8_t)sub_14469cc60(v164) == 0) {
                            sub_141aadaf0(((struct s_140439fc0_0 *)(v174)), 0xdd676155);
                            v203 = *(uint64_u *)local_350;
                            v92 = (struct s_1408d5e80_55 *)local_358;
                            v93 = (struct s_1408d5e80_56 *)local_360;
                            v204 = *(ptr_u *)local_318;
                            *(ptr_u *)&local_2e4[4] = v164;
                            *(uint64_u *)local_350 = v203 + 1;
                            v205 = *(uint64_u *)local_330;
                            *(uint64_u *)local_330 = (v205 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v205 + *(uint8_t *)local_340);
                            goto L_b203;
                        }
                    }
                }
                v93 = (struct s_1408d5e80_56 *)local_360;
                if (v201 == 0) {
                    v206 = (int32_t)(v164->f0xd0_32 << 7) >> 25;
                    if (v206 <= 15 && ((uint32_t)0xc01c >> (v206 & 0x1f)) & 1) {
                        if ((uint32_t)sub_144dc06c0(v174->f0x58_32) >= 7000) goto L_1408d6eed;
                    }
                    v92 = (struct s_1408d5e80_55 *)local_358;
                    v204 = *(ptr_u *)local_318;
                    goto L_b209;
                }
            L_1408d6eed:
                v207 = *(float_u *)&g_14a4a01c8;
                v92 = (struct s_1408d5e80_55 *)local_358;
                v204 = *(ptr_u *)local_318;
                if (!(v207 * v207 >= v164->f0x590_f32)) {
                    sub_141aadaf0(((struct s_140439fc0_0 *)(v174)), 0x9dfc5cdb);
                } else {
                    v208 = local_344;
                    if (v208 >= *(int32_u *)(*(uint64_u *)&g_146dd5860 + 8)) {
                        sub_141aadaf0(((struct s_140439fc0_0 *)(v174)), 0x9dfc5cdb);
                    } else {
                        sub_141aadaf0(((struct s_140439fc0_0 *)(v174)), 0x1e120bf9);
                        local_344 = v208 + 1;
                    }
                }
                v209 = v92->f0x8c_32;
                v210 = sub_144dc06c0(v209);
                v211 = *(uint32_u *)(*(uint64_u *)&g_146dd5860 + 108);
                v212 = v211 - (uint32_t)v210;
                if (v211 <= (uint32_t)v210) {
                    v92->f0x8c_32 = *(uint32_u *)&g_14abbef40 - (v211 < 5000 ? 0 : v211 - 5000);
                } else if (v212 <= 4999) {
                    v92->f0x8c_32 = v209 - v212 + 5000;
                }
            L_b203:
                if (*(uint8_t *)local_2f8 == 0) {
                    v213 = (void *)v92->f0x50_64;
                    v173 = ((char *)(v213)) + v158;
                    v174 = ((struct s_1408d5e80_70 *)(*(ptr_u *)v173));
                    v214 = v174->f0x10_32;
                    if (v214 == 0x933ccbb) {
                        v173 = ((char *)(v213)) + (v161 << 3);
                        goto L_b209;
                    }
                    if (v214 == 0x5891fda9) {
                        v159 = *(uint32_u *)local_328;
                        goto L_b210;
                    }
                }
                v160 = *(uint64_u *)local_350;
                v159 = *(uint32_u *)local_328;
                goto continue_b153;
            L_b209:
                v215 = *(float_u *)&g_14a4a01c8;
                v159 = *(uint32_u *)local_328;
                if (!(v215 * v215 >= v164->f0x590_f32)) {
                    v160 = *(uint64_u *)local_350;
                    goto continue_b153;
                }
            L_b210:
                v216 = local_308;
                v217 = *(uint64_u *)local_320;
                local_2e8 = v92->f0xb4_32;
                v218 = local_2f0;
                local_308 = v216 + (v216 == 0);
                if ((uint32_t)v217 != (uint32_t)v218) {
                    v219 = (uint64_t)(uint32_t)v217 << 3;
                    v220 = ((char *)(v204)) + v219;
                    if ((uint32_t)v217 == 0) {
                        *(ptr_u *)v220 = v174;
                        v221 = 1;
                        *(uint64_u *)local_320 = v221;
                    } else {
                        v222 = v219 - 8;
                        *(uint64_u *)v220 = *(uint64_u *)(((char *)(v204)) + ((uint64_t)(uint32_t)(v217 - 1) << 3));
                        memmove(((char *)(v220)) - v222, v204, v222);
                        v223 = *(uint64_u *)v173;
                        *(uint64_u *)local_320 = (uint32_t)v217 + 1;
                        *(uint64_u *)v204 = v223;
                    }
                    v160 = *(uint64_u *)local_350;
                    v93 = (struct s_1408d5e80_56 *)local_360;
                } else {
                    *(uint64_u *)local_320 = v218;
                    v160 = *(uint64_u *)local_350;
                    v93 = (struct s_1408d5e80_56 *)local_360;
                }
            }
        } else {
            sub_141aadaf0(((struct s_140439fc0_0 *)(*(uint64_u *)(v92->f0x50_64 + v158))), 0x9dfc5cdb);
            v159 = *(uint32_u *)local_328;
        }
    continue_b153:
        v158 = v158 + 8;
        v161 = v161 + 1;
        v157 = v157 - 1;
    } while (v157 != 0);
    v224 = *(uint8_t *)local_338;
    *(uint32_u *)&local_1f8[4] = *(uint64_u *)local_320;
    if (v224 == 0) {
        v225 = ((struct s_1400065c0_32 *)(*(ptr_u *)&local_2e4[4]));
        v226 = local_348;
    } else {
        v227 = ((struct s_140439fc0_0 *)(*(ptr_u *)local_310));
        v226 = local_348;
        v225 = ((struct s_1400065c0_32 *)(*(ptr_u *)&local_2e4[4]));
        if (__builtin_expect(!!(v227 != NULL && (uint32_t)v160 < v92->f0xa4_32), 0)) {
            v228 = (struct s_1408d5e80_85 *)sub_141aadbe0(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(v227->f0x8_64 + 156)) + 1616))));
            if (v228 != NULL) {
                sub_141aadaf0(v227, 0xdd676155);
                v225 = v228;
            }
        }
    }
    v229 = sub_144f47600(v93->f0x9c_32, 1, 0, 0);
    v230 = v92->f0xae_8;
    if ((uint8_t)((v230 & 0x10) == 0) != (uint8_t)v229) {
        v231 = v230;
    } else {
        v232 = *(uint64_u *)&local_2e4[12];
        v233 = 0;
        do {
            sub_141aadb90(((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)(v92->f0x50_64 + (v233 << 3)) + 8))));
            v233 = v233 + 1;
        } while (v232 != v233);
        v231 = v92->f0xae_8;
    }
    v92->f0xae_8 = (v231 & 0xef) | ((uint8_t)v229 << 4);
    if (v225 == NULL) {
        *(uint128_t *)local_2c8 = *(uint128_t *)*(uint64_u *)&local_2e4[20];
    } else {
        v234 = (void *)v225->f0x10_64;
        if (v234 == NULL) {
            *(uint128_t *)local_2c8 = *(uint128_t *)*(uint64_u *)&local_2e4[20];
        } else {
            local_218 = *(uint128_t *)(((char *)(v234)) + 112);
            sub_144dc3790(&local_218, local_2c8);
        }
    }
    v235 = *(uint128_t *)local_2c8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v235, 0)) & 7) != 0) {
        v236 = (struct s_141fe47c0_0 *)v92->f0x48_64;
        local_228 = v235;
        if ((uint8_t)sub_141fe47c0(v236, &local_228) != 0) {
            if (v92->f0x70_32 != 0) goto L_b251;
            v92->f0x70_32 = *(uint32_u *)&g_14abbef40;
            goto L_b251;
        }
    }
    v92->f0x70_64 = 0;
    v92->f0x78_32 = 0;
L_b251:
    sub_141a75620(v92, local_2e8, local_308, ((struct s_1400095e0_32 *)(local_1f8)));
    v92->f0xe1_8 = 0;
    v92->f0xae_8 = v92->f0xae_8 & 0xfe;
    v92->f0x80_32 = *(uint32_u *)&g_14abbef40;
    v237 = *(uint64_u *)&local_1f8[8];
    if (v237 != 0) {
        sub_144d9c130(v237);
    }
    return v226 != 0;
}

void sub_1408d76c0(struct s_1408d76c0_0 *a1)
{
    void *v1, *v11;
    uint32_t v2;
    uint128_t v3, v8, v14, v16;
    int64_t v4, v5, v6, v10, v17;
    v256_t v7, v9, v12, v13, v15;
    struct s_1450cb0e0_0 *v18;

    sub_1408d7890(a1);
    v1 = (void *)a1->f0xb8_64;
    v2 = a1->f0xb4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v4 = (uint64_t)v2 + 0xfffffffffffffff;
        v5 = v4 & 0xfffffffffffffff;
        v6 = v5 - ((uint32_t)v4 & 3) + 4;
        v7 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
        v8 = trunc128_256(v7) | u128(0x8000000000000000, 0x8000000000000000);
        v9 = or256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = ((char *)(v1)) + 48;
        do {
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
                *(uint64_u *)(((char *)(v11)) - 48) = 0;
            }
            v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
            v14 = v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
            if (((uint8_t)((v_shuffle32x4(v14, v14, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v11)) - 32) = 0;
            }
            v15 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
            v16 = extract64_256(v15, 128);
            if (((uint8_t)((v_shuffle64x2(v16, v16, 0, 0) ^ v3) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v11)) - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v15, 128), extract128_256(v15, 128), 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
                *(uint64_u *)v11 = 0;
            }
            v10 = v10 + 4;
            v11 = ((char *)(v11)) + 64;
        } while (v6 != v10);
    }
    a1->f0xb4_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 192 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xb0_32 = 2;
    a1->f0xb8_64 = 0;
    if (a1->f0x5a_16 != 0) {
        v17 = a1->f0x50_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    v18 = (struct s_1450cb0e0_0 *)a1->f0x48_64;
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        sub_1450cb0e0(v18, ((char *)((void *)a1)) + 72);
    }
    a1->f0x48_64 = 0;
    return;
}

void sub_1408d7890(struct s_1408d7890_0 *a1)
{
    struct s_1408d7890_32 *v1;
    uint32_t v2;
    uint16_t v3;
    struct s_14020cc20_0 *v4;

    v1 = (struct s_1408d7890_32 *)sub_14020cc20(((struct s_1400016d0_33 *)(a1->f0x48_64)));
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v2) != 0) {
            sub_1408d7930(((struct s_1408d7930_0 *)(*(uint64_u *)(((char *)(sub_144da6540(v2))) + 4216))));
        }
    }
    v3 = a1->f0x30_16;
    if (__builtin_expect(!!(v3 < 2048), 0)) {
        sub_140c3b8f0(v3);
        a1->f0x30_16 = 0xffff;
    }
    if (__builtin_expect(!!(a1->f0x48_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v4 = (struct s_14020cc20_0 *)a1->f0x48_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_1452dfd90(v4, ((char *)((void *)a1)) + 72);
        }
        a1->f0x48_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x7c_32 = 0;
    return;
}

void *sub_1408d7930(struct s_1408d7930_0 *a1)
{
    struct s_1408d7930_32 *v1;
    void *v2, *v3;

    v1 = (struct s_1408d7930_32 *)a1->f0x8_64;
    a1->f0x148_32 = 0;
    v2 = (void *)sub_144f3aef0(v1->f0x9c_32);
    if (v2 == NULL) {
        return v2;
    }
    v3 = ((char *)(v2)) + 16;
    sub_145478af0(v3, 36, 0);
    return ((void *)(sub_145478af0(v3, 37, 0)));
}

void sub_1408d7990(struct s_1408d7990_0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    uint128_t v2, v5, v9, v10, v11, v12, v13, v16, v17, v19, v20, v26, v30, v31, v33, v34, v35, v36, v37,
        v38, v39;
    void *v3, *v7;
    uint32_t v4, v6, v25, v29;
    uint64_t v8, v27, v28, v32, v40;
    float v14, v15, v18, v21, v22, v23, v24;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint128_t *)a3;
    v3 = (void *)a1->f0x8_64;
    v4 = (uint64_t)v1 - 1;
    v5 = *(uint128_t *)a2;
    v6 = v4;
    v7 = v3;
    v8 = 0;
    do {
        v9 = *(uint128_t *)(((char *)(v3)) + ((uint64_t)v6 << 4));
        v10 = v_fsub32x4(*(uint128_t *)v7, v5);
        v11 = v_fsub32x4(v5, v9);
        v12 = v_shuffle32x4(v11, v11, 1, 0, 6, 7);
        v13 = v_fmul32x4(v12, v10);
        v14 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3));
        v15 = as_f32((uint32_t)v13) - v14;
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v10), v12, u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v13))), f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14)) * 0.01f >= f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15))) goto continue_1408d7aa5;
        v16 = v_fsub32x4(v9, v5);
        v17 = v_fmul32x4(v10, v16);
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        if (!(0.0f > v18)) goto continue_1408d7aa5;
        v19 = v_fmul32x4(v16, v16);
        v20 = v_fmul32x4(v10, v10);
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        v23 = v18 * v18 / (v22 * v21);
        v24 = v23 + -1.0f;
        if (!(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24))) goto continue_1408d7aa5;
        if (__builtin_expect(!!(0.0625f >= v21), 0)) {
            v25 = v6 - 1;
            v26 = v_fsub32x4(*(uint128_t *)(((char *)(v3)) + ((uint64_t)(v25 >= v4 ? v4 : v25) << 4)), v_fadd32x4(v9, v9));
            v27 = (uint64_t)(uint32_t)v8 << 4;
            v28 = v_fadd32x4(v26, *(uint128_u *)(((char *)(v3)) + v27));
        } else if (0.0625f >= v22) {
            v29 = v8 + 1;
            v30 = *(uint128_t *)(((char *)(v3)) + ((uint64_t)(uint32_t)v8 << 4));
            v31 = v_fsub32x4(v9, v_fadd32x4(v30, v30));
            v32 = (uint64_t)(v29 < v4 ? v29 : v4) << 4;
            v28 = v_fadd32x4(v31, *(uint128_u *)(((char *)(v3)) + v32));
        } else {
            v28 = v_fsub32x4(v5, v2);
        }
        local_dc = 0;
        v33 = v_shuffle32x4(v_fmul32x4((uint128_t)v28, (uint128_t)v28), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), (uint128_t)v28);
        v38 = v_fmuladd32x4(v37, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v5);
        local_c8 = v38;
        local_d8 = v_fadd32x4(v38, v37);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1, &local_c8, &local_d8, &local_dc)   != 0) {
            v39 = (uint128_t)as_u32(as_f32(local_dc) * 0.75f);
            v37 = v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v37);
        }
        *(uint128_t *)a2 = v_fadd32x4(v37, *(uint128_u *)a2);
        return;
    continue_1408d7aa5:
        v40 = v8 + 1;
        v6 = v8;
        v7 = ((char *)(v7)) + 16;
        v8 = v40;
    } while (v1 != v8);
    return;
}
