#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/control/control_14006e640.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_140113950.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/audio/audio_14037f170.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/stats/stats_1404f4bb0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/camera/camera_14082c910.h"
#include "americas/src/sub_story/game/camera/camera_14086eb10.h"
#include "americas/src/sub_story/game/peds/peds_1408dd3e0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/network/network_140d60ac0.h"
#include "americas/src/sub_story/game/network/network_140d65b60.h"
#include "americas/src/sub_story/game/stats/stats_140d8bf10.h"
#include "americas/src/sub_story/game/camera/camera_140d8e3f0.h"
#include "americas/src/sub_story/game/camera/camera_140d8f300.h"
#include "americas/src/sub_story/game/camera/camera_140d8f3e0.h"
#include "americas/src/sub_story/game/camera/camera_140d8f4e0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f530.h"
#include "americas/src/sub_story/game/control/control_140dccb30.h"
#include "americas/src/sub_story/game/camera/camera_14105f300.h"
#include "americas/src/sub_story/game/camera/camera_1410d5a20.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/peds/peds_1414a7ef0.h"
#include "americas/src/sub_story/game/stats/stats_1418b4cd0.h"
#include "americas/src/sub_story/game/peds/peds_141baf210.h"
#include "americas/src/sub_story/game/peds/peds_141bf01f0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/audio/audio_141f75560.h"
#include "americas/src/sub_story/game/camera/camera_14262c090.h"
#include "americas/src/sub_story/game/peds/peds_14262c7a0.h"
#include "americas/src/sub_story/game/stats/stats_14262ca10.h"
#include "americas/src/sub_story/game/camera/camera_14262cce0.h"
#include "americas/src/sub_story/game/peds/peds_14262d0e0.h"
#include "americas/src/sub_story/game/camera/camera_14262d410.h"
#include "americas/src/sub_story/game/camera/camera_14262d690.h"
#include "americas/src/sub_story/game/camera/CamFlg.h"
#include "americas/src/sub_story/game/camera/camera_14262dc10.h"
#include "americas/src/sub_story/game/camera/camera_14262dc20.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72150.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/camera/camera_1440f7280.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68600.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/task/ai_1450bc640.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/audio/audio_1451ad320.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/camera/camera_1453357c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_1456c8850.h"
#include "americas/src/sub_story/game/camera/camera_145713e80.h"
#include "americas/src/sub_story/game/scene/scene_145cb6f40.h"

void sub_140d8c280(void)
{
    sub_140d8c3f0();
    sub_140d8c2a0(); return;
}

void sub_140d8c2a0(void)
{
    sub_140d8c3a0(0);
    sub_140d8c2c0();
    sub_140d8c310(); return;
}

void sub_140d8c2c0(void)
{
    sub_140d8ccf0();
    sub_140d8c6f0();
    sub_140d8c4b0();
    sub_140d8c2e0(); return;
}

void sub_140d8c2e0(void)
{
    if (*(uint8_t *)&g_1476cf3b8 == 0) {
        if ((uint8_t)sub_1456c8850() != 0) {
            sub_14262d410(); return;
        }
    }
    return;
}

void sub_140d8c310(void)
{
    sub_140d8d580();
    sub_140d8c350();
    sub_140d8cb00();
    sub_140d8c450();
    sub_140d8cef0();
    sub_140d8c600();
    sub_140d8d1e0();
    sub_140d8c360();
    sub_140d8c530(); return;
}

void sub_140d8c350(void)
{
    sub_140d8c840(); return;
}

void sub_140d8c360(void)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint32_u *)&g_1476d1890 != 0), 0)) {
        v1 = *(uint32_u *)&g_1476d1894;
        if (v1 != 0) {
            if (v1 < (uint32_t)sub_144e4ba80()) {
                sub_14262c7a0(); return;
            }
        }
    }
    return;
}

void sub_140d8c3a0(uint8_t a1)
{
    uint64_t v1;
    uint64_t local_10;
    uint64_t local_8;

    if (__builtin_expect(!!(a1 != 0 || *(uint8_t *)&g_1476cf7f0 == 0), 0)) {
        v1 = *(uint32_u *)&g_14a9438cc;
        local_10 = *(uint32_u *)&g_14a9438d0;
        local_8 = v1;
        sub_140d8f300(0x32b9b38f, 0, &local_8, &local_10);
        *(uint8_t *)&g_1476cf7f0 = 1;
    }
    return;
}

void sub_140d8c3f0(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_1476bca98 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1476bca98);
        if (*(uint32_u *)&g_1476bca98 == -1) {
            sub_145713e80();
            atexit(sub_14262c090);
            sub_1455db934(&g_1476bca98); return;
        }
    }
    return;
}

void sub_140d8c450(void)
{
    uint64_t v1, v5;
    uint32_t v2;
    struct s_140d8c450_32 *v3;
    uint8_t v4;

    if (*(uint8_t *)&g_1476d03bb != 1) {
        return;
    }
    v1 = sub_144e4ba80();
    v2 = *(uint32_u *)&g_1476d0248 + *(uint32_u *)&g_1476d03bc;
    v3 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = sub_144dd7510(v3->f0x9c_32);
        v4 = v5 != 0;
    }
    if (__builtin_expect(!!((uint32_t)v1 > v2 || v4 != 0), 0)) {
        sub_145cb6f40();
        *(uint8_t *)&g_1476d03bb = 0;
    }
    return;
}

void sub_140d8c4b0(void)
{
    uint64_t v1, v4;
    uint32_t v2, v5;
    int8_t v3;

    v1 = sub_144f862f0();
    v2 = *(uint32_u *)&g_1476cf414;
    v3 = (v2 != 0x6e9c2bb6) | (uint8_t)v1;
    v4 = (__clobbered_rcx & 0xffffffffffffff00) | v3;
    if (v3 == 1) {
        if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
            v5 = v2;
            if (*(uint8_t *)&g_1476cf418 != 1 || v5 != 0) {
                return;
            }
            sub_140d8f530(1, 0xcd2c2f6a); return;
        }
        if (v2 != 0) {
            if (v2 != 0xcd2c2f6a) {
                v5 = v2;
                if (*(uint8_t *)&g_1476cf418 != 1 || v5 != 0) {
                    return;
                }
                sub_140d8f530(1, 0xcd2c2f6a); return;
            }
            sub_140d8f530(0, 0xcd2c2f6a);
            v4 = (uint32_t)v4;
        }
    }
    sub_140d8f530(v4, 0x6e9c2bb6);
    v5 = *(uint32_u *)&g_1476cf414;
    if (__builtin_expect(!!(*(uint8_t *)&g_1476cf418 != 1 || v5 != 0), 1)) {
        return;
    }
    sub_140d8f530(1, 0xcd2c2f6a); return;
}

void sub_140d8c530(void)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3;
    struct s_140d8c530_32 *v4;
    uint64_t local_30;
    uint64_t local_28;

    if (__builtin_expect(!!(*(uint32_u *)&g_1476d0570 == 0), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_1476d0540;
    if (v1 == 0) {
        *(uint32_u *)&g_1476d0540 = *(uint32_u *)&g_1476cf908 + *(uint32_u *)&g_14abbef40;
    } else {
        if ((uint8_t)sub_144db7770(v1) == 0) {
            return;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_1476cf910)));
        v2 = *(uint32_u *)&g_1476d0570;
        if (v2 != 0) {
            v3 = ((int64_t)v2 << 2) + (uint64_t)g_1476d0548;
            v4 = (struct s_140d8c530_32 *)g_1476d0548;
            do {
                local_28 = v4->f0x0_8;
                local_30 = v4->f0x2_16;
                sub_1408dd3e0(0x7f2a3251, 0, &local_28, &local_30);
                v4 = ((struct s_140397780_0 *)(((char *)((void *)v4)) + 4));
            } while ((uint64_t)v4 != v3);
        }
        *(uint32_u *)&g_1476d0540 = 0;
        *(uint32_u *)&g_1476d0570 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476cf910)));
    }
    return;
}

void sub_140d8c600(void)
{
    struct s_140d8c600_32 *v1;
    uint32_t v2, v5;
    struct s_140d8c600_33 *v3;
    uint128_t v4;
    float v6, v9;
    int32_t v7;
    uint64_t v8;
    uint64_t v10;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct s_1401af390_1 *)(*(ptr_u *)&g_14ab760c8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_140d8c600_33 *)sub_1450572a0(v2);
        if (v3 == NULL) {
            return;
        }
        v4 = sub_144e68600(v3->f0xc4_32, ((void *)(v3->f0xc8_64)));
        v5 = *(uint32_u *)&g_1468becf4;
        v6 = f32_round_trunc(as_f32((uint32_t)v4) * 100.0f) * 0.030000001f;
        v7 = f32_to_i32_trunc(v6 + 0.97f);
        if (v5 != -1 || f32_to_i32_trunc(v6) == (uint32_t)v7) {
            if (v5 == (uint32_t)v7) {
                return;
            }
            v8 = sub_140d8bf10(((struct class_1463e5de0 *)(v1->f0x20_64)), v2);
            v9 = (float)v7 * 33.333332f;
            local_20 = (uint32_t)v8;
            v10 = f32_to_i64_trunc(v9);
            local_28 = (f32_to_i64_trunc(v9 - 9.223372e18f) & (v10 >> 63)) | v10;
            sub_14262ca10(0xcab7885e, 0, &local_20, &local_28);
        }
        *(uint32_u *)&g_1468becf4 = v7;
    } else {
        *(uint32_u *)&g_1468becf4 = 0xffffffff;
    }
    return;
}

void sub_140d8c6f0(void)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_68[96];

    if (*(int32_u *)&g_1476cf8b0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476cf8b0);
        if (*(uint32_u *)&g_1476cf8b0 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cf878))->ctor(0x2bcc528a);
            *(ptr_u *)&g_1476cf878 = (void *)&g_1466fdff0;
            *(uint32_u *)&g_1476cf8a8 = 5000;
            *(uint8_t *)&g_1476cf8ac = 0;
            sub_140d8f4e0(((struct class_14654d7e0 *)(&g_1476cf878)));
            atexit(sub_14262d690);
            sub_1455db934(&g_1476cf8b0);
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1476cf3f0)));
    v1 = *(uint32_u *)&g_1476cf3e8;
    if (v1 != 0) {
        v2 = sub_144dc06d0(v1, *(uint32_u *)&g_14a958380);
        if ((uint32_t)v2 > *(uint32_u *)&g_1476cf8a8) {
            ((struct class_146203970 *)((struct class_146203970 *)local_68))->ctor(0x3d1dde6, *(uint32_u *)&g_1476cf3d0, *(uint32_u *)&g_1476cf3d4, *(uint32_u *)&g_1476cf3d8, *(uint32_u *)&g_1476cf3dc, *(uint32_u *)&g_1476cf3e0, *(uint32_u *)&g_1476cf3e4);
            sub_140bb9650(local_68);
            *(uint32_u *)&g_1476cf3e8 = 0;
            *(uint32_u *)&g_1476cf3d0 = *(uint32_u *)&g_1476cf3d4;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476cf3f0)));
    return;
}

void sub_140d8c840(void)
{
    struct s_140d8c840_32 *v1;
    uint8_t v2, v3, v4;
    uint64_t v5, v6, v10, v11;
    struct s_140d8c840_33 *v7;
    uint32_t v8;
    struct s_140d8c840_34 *v9;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_28[16];

    v1 = ((struct class_1462e6510 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        sub_140d8ca00(); return;
    }
    v2 = *(uint8_t *)&g_1476d04a0;
    v3 = v2;
    v4 = (uint8_t)sub_140d8ca20(v1);
    *(uint8_t *)&g_1476d04a0 = v4;
    if (v2 != v4) {
        *(uint64_u *)local_28 = 0;
        v5 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v6 = 0;
        } else {
            v7 = (struct s_140d8c840_33 *)sub_145097680(((struct s_140407090_0 *)(v5 + 5136)), 0);
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1401ee830)(v7->f0x20_64, 0);
                *(uint64_u *)local_28 = v8;
                v6 = v8 != 0 ? (uint64_t)local_28 : 0;
            }
        }
        sub_1418b52a0(0xb01e2f36, &g_1476d04a0, ((void *)(v6)), 0);
        v3 = *(uint8_t *)&g_1476d04a0;
    }
    if ((v3 & 1) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&g_1476d04b0)) & 7) != 0) {
            return;
        }
        v9 = (struct s_140d8c840_34 *)sub_144da6540(v1->f0x9c_32);
        if (v9 == NULL) {
            return;
        }
        v10 = v9->f0x10b0_64;
        if (v10 == 0) {
            return;
        }
        class_1462e6510__vf39((struct class_1462e6510 *)v1, local_28);
        v11 = ((uint64_t)(sub_1440f7280(((void *)(v10)))));
        v12 = *(uint128_t *)local_28;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) != 0) {
            v13 = *(uint128_t *)v11;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) != 0) {
                v14 = v_fsub32x4(v13, v12);
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                if (as_f32((uint32_t)v17) >= 0.01f) {
                    v18 = rsqrtps(v17);
                    v19 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
                    *(uint128_t *)&g_1476d04b0 = v19;
                    *(uint128_t *)&g_1476d04c0 = v19;
                    *(uint8_t *)&g_1476d04a1 = 0;
                }
            }
        }
    } else {
        sub_140d8ca00();
    }
    return;
}

void sub_140d8ca00(void)
{
    *(uint16_u *)&g_1476d04a0 = 0;
    *(v256_u *)&g_1476d04b0 = v256(0, 0, 0, 0);
    return;
}

int32_t sub_140d8ca20(struct s_140d8ca20_0 *a1)
{
    uint32_t v1, v4, v7, v8, v9, v11;
    struct s_140d8ca20_32 *v2;
    struct s_140d8ca20_33 *v3;
    struct s_140d8ca20_34 *v5;
    struct s_140d8ca20_35 *v6;
    struct s_140d8ca20_36 *v10;
    uint8_t local_40[8];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140d8ca20_32 *)sub_144da6540(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct s_140d8ca20_33 *)v2->f0x10a8_64;
    if (v3 == NULL) {
        return 0;
    }
    if ((int8_t)v3->f0xcb2_8 >= 0) {
        return 0;
    }
    sub_1407bf010(((struct s_140005030_32 *)(local_40)), ((struct class_1463e5de0 *)(a1->f0x20_64)), v1, 0);
    v4 = *(uint32_u *)&local_40[4];
    v5 = (struct s_140d8ca20_34 *)sub_1452f7180(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_140d8ca20_35 *)v5->f0x10_64;
    if ((v6->f0x348_8 & 0x10) != 0 || (v6->f0x34c_8 & 0x20) != 0) {
        v7 = (uint32_t)sub_145268800(((struct s_1400016d0_33 *)(a1)));
        return v7;
    }
    v8 = (uint32_t)sub_140b734e0(*(uint32_u *)local_40, v4);
    if (v8 == -1) {
        v9 = v6->f0x28_32;
    } else if (v8 >= v5->f0x118_16) {
        v9 = v6->f0x28_32;
    } else {
        v10 = ((struct s_140d8ca20_36 *)(*(ptr_u *)(v5->f0x110_64 + ((uint64_t)v8 << 3))));
        if (v10 == NULL) {
            v9 = v6->f0x28_32;
        } else {
            v11 = *(uint32_u *)(v10->f0x10_64 + 224);
            if (v11 != 0) {
                v9 = v11;
            } else {
                v9 = v6->f0x28_32;
            }
        }
    }
    if (v9 != 3) {
        return 0;
    }
    v7 = (uint32_t)sub_145268800(((struct s_1400016d0_33 *)(a1)));
    return v7;
}

void sub_140d8cb00(void)
{
    void *v1, *v3;
    uint64_t v2, v7, v8, v9, v10, v15, v16;
    uint128_t v4, v5, v6;
    struct s_140d8cb00_34 *v11, *v12, *v13;
    uint32_t v14;
    uint8_t local_88[16];
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = sub_144e4ba80();
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)v2 - *(uint32_u *)&g_1476d18c0 <= *(uint32_u *)&g_1476d01d8) {
        return;
    }
    v3 = ((char *)(v1)) + 112;
    local_48 = *(uint128_t *)v3;
    sub_144dc3790(&local_48, &local_38);
    v4 = v_fsub32x4(*(uint128_t *)&g_1476d18b0, local_38);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > (float)(int64_t)(uint64_t)*(uint32_u *)&g_1476d0210)), 1)) {
        return;
    }
    *(uint32_u *)&g_1476d18c0 = (uint32_t)sub_144e4ba80();
    local_58 = *(uint128_t *)v3;
    sub_144dc3790(&local_58, local_88);
    v7 = *(uint64_u *)&g_14ab760c8;
    *(uint128_t *)&g_1476d18b0 = *(uint128_t *)local_88;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_140d8f3e0(local_88, *(uint32_u *)(v7 + 156));
        v8 = *(uint32_u *)local_88;
    } else {
        v8 = 0;
    }
    local_60 = v8;
    sub_140936f40(&local_68);
    sub_140936f20(*(uint64_u *)(local_68 + 48), ((struct s_140b84d70_1 *)(local_88)), 0);
    v9 = sub_140d8e1c0(local_88);
    sub_140936f40(&local_68);
    sub_140936f20(*(uint64_u *)(local_68 + 48), ((struct s_140b84d70_1 *)(local_88)), 1);
    v10 = (uint32_t)sub_140d8e1c0(local_88);
    sub_144ec8b40();
    v11 = (struct s_140d8cb00_34 *)sub_140c1a850(sub_140c1a840(), (uint32_t)v9);
    sub_144ec8b40();
    v12 = (struct s_140d8cb00_34 *)sub_140c1a850(sub_140c1a840(), v10);
    v13 = v12 != NULL ? v12 : v11;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        v14 = v13->f0xc8_32;
        if (v14 == 0) {
            *(uint64_u *)local_88 = 0;
            v15 = 0;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, sub_142a721c0(v13->f0xc0_64, v14),   &v16);
            *(uint64_u *)local_88 = (uint32_t)v16;
            if ((uint32_t)v16 == 0) {
                v15 = 0;
            } else {
                v15 = (uint64_t)local_88;
            }
        }
    } else {
        *(uint64_u *)local_88 = 0;
        v15 = 0;
    }
    sub_140d8e2d0(0x47b138ad, 0, ((void *)(v7 == 0 ? v7 : (uint64_t)&local_60)), ((void *)(v15)), 0);
    return;
}

void sub_140d8ccf0(void)
{
    uint32_t v1;
    float v2;
    int64_t v3;
    void *v4;
    uint64_t local_10;

    if (__builtin_expect(!!(*(int32_u *)&g_1476cf830 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1476cf830);
        if (*(uint32_u *)&g_1476cf830 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cf7f8))->ctor(0xdef1ae7d);
            *(ptr_u *)&g_1476cf7f8 = (void *)&g_1466fdff0;
            *(uint32_u *)&g_1476cf828 = 60;
            *(uint8_t *)&g_1476cf82c = 0;
            sub_140d8f4e0(((struct class_14654d7e0 *)(&g_1476cf7f8)));
            atexit(sub_14262dc10);
            sub_1455db934(&g_1476cf830);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1476cf870 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1476cf870);
        if (*(uint32_u *)&g_1476cf870 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cf838))->ctor(0xf3e2d6c5);
            *(ptr_u *)&g_1476cf838 = (void *)&g_1466fdff0;
            *(uint32_u *)&g_1476cf868 = 60;
            *(uint8_t *)&g_1476cf86c = 0;
            sub_140d8f4e0(((struct class_14654d7e0 *)(&g_1476cf838)));
            atexit(sub_14262dc20);
            sub_1455db934(&g_1476cf870);
        }
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        return;
    }
    v1 = (uint32_t)sub_144e4ba80();
    if (v1 - *(uint32_u *)&g_1476cf874 <= *(uint32_u *)&g_1476cf828 * 1000) {
        return;
    }
    v2 = 1.0f / f32_max_x86(0.001f, *(float_u *)&g_14a943794);
    if (!((float)(int64_t)(uint64_t)*(uint32_u *)&g_1476cf868 > v2)) {
        return;
    }
    v3 = f32_to_i64_trunc(v2);
    local_10 = (f32_to_i64_trunc(v2 - 9.223372e18f) & (v3 >> 63)) | v3;
    if (__builtin_expect(!!((uint8_t)sub_140d8e2a0() != 0), 0)) {
        v4 = (void *)"\342\270\266p";
    } else {
        v4 = (uint8_t)sub_140d8e3c0() != 0 ? (void *)"\342\270\266p" : NULL;
    }
    sub_140d8f300(0x2e305347, 0, &local_10, v4);
    *(uint32_u *)&g_1476cf874 = v1;
    return;
}

void sub_140d8cef0(void)
{
    uint64_t r14;
    uint32_t v1, v9, v12, v13, v15, v19, v23, v28, v29;
    int32_t v2;
    uint64_t v3, v4, v8, v10, v11, v14, v22, v25, v30;
    struct s_140d8cef0_33 *v5;
    float v6, v7;
    struct s_140d8cef0_34 *v16, *v18;
    struct s_140d8cef0_36 *v17;
    struct s_140d8cef0_40 *v20;
    struct s_140d8cef0_41 *v21;
    struct s_140d8cef0_37 *v24;
    struct s_140d8cef0_38 *v26;
    struct s_140d8cef0_39 *v27;
    uint8_t local_c1;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_a8[104];

    if (*(uint64_u *)&g_14ab56e38 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 != 0), 0)) {
        *(uint32_u *)&g_1476d189c = *(uint32_u *)&g_1476d1620 + *(uint32_u *)&g_14abbef40;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() != 0), 1)) {
        *(uint32_u *)&g_1476d189c = *(uint32_u *)&g_1476d1620 + *(uint32_u *)&g_14abbef40;
        return;
    }
    if (*(uint8_t *)&g_14abbe2e1 == 1) {
        *(uint32_u *)&g_1476d189c = *(uint32_u *)&g_1476d1620 + *(uint32_u *)&g_14abbef40;
        return;
    }
    v1 = *(uint32_u *)&g_1476d189c;
    if ((int32_t)v1 >= 1) {
        if (*(uint32_u *)&g_14abbef40 < v1) {
            return;
        }
        *(uint32_u *)&g_1476d189c = 0;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab5cdf8 + 2112);
    if (*(uint32_u *)&g_1476d1578 != (uint32_t)v2) {
        *(uint32_u *)&g_1476d1578 = v2;
    }
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    v4 = (uint64_t)&g_1476d0580;
    do {
        v5 = (struct s_140d8cef0_33 *)sub_145335960(((struct s_1407af4e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), (uint32_t)v3);
        if (v5 == NULL) {
            *(uint64_u *)(v4 - 8) = 0;
        } else {
            v6 = v5->f0x638_f32;
            v7 = *(float_u *)&g_1476d15b0;
            v8 = v4 - 8;
            v9 = *(uint32_u *)v8;
            if (v9 == 0) {
                if (!(v6 >= v7)) goto continue_b46;
                v10 = sub_144e4ba80();
                *(uint32_u *)v8 = v10;
            } else {
                if (v7 > v6) {
                    v11 = sub_144e4ba80();
                    v12 = (uint32_t)v11 - *(uint32_u *)v8;
                    *(uint32_u *)v8 = 0;
                    if (v12 >= *(uint32_u *)&g_1476d15e8) {
                        v13 = 0;
                        goto L_b34;
                    }
                    goto continue_b46;
                }
                v10 = v9;
            }
            if ((uint32_t)(v10 + 1) > 1) {
                v14 = sub_144e4ba80();
                v15 = *(uint32_u *)v8;
                if (__builtin_expect(!!((uint32_t)v14 - v15 >= *(uint32_u *)&g_1476d15e8), 0)) {
                    *(uint32_u *)v8 = 0xffffffff;
                    r14 = (r14 & 0xffffffffffffff00) | 1;
                    goto L_b26;
                }
                v10 = v15;
            }
            if ((uint32_t)v10 != -1) goto continue_b46;
            r14 = 0;
        L_b26:
            v16 = (struct s_140d8cef0_34 *)sub_145103000(((struct s_1400552e0_1 *)(v5)));
            if (v16 == NULL) {
                v17 = (struct s_140d8cef0_36 *)sub_1410d5a20(((struct s_1400552e0_1 *)(v5)));
                if (v17 == NULL) {
                    if (sub_14105f300(((struct s_1400552e0_1 *)(v5))) == 0) {
                        v18 = (struct s_140d8cef0_34 *)sub_141f75560(((struct s_1400552e0_1 *)(v5)));
                        if (v18 != NULL) {
                            v19 = *(uint32_u *)(v18->f0x2f8_64 + 8);
                        } else {
                            v19 = 0;
                        }
                    } else {
                        v20 = (struct s_140d8cef0_40 *)sub_140dcd1d0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), 1);
                        if (v20 == NULL) {
                            v19 = 0;
                        } else {
                            v21 = (struct s_140d8cef0_41 *)v20->f0x570_64;
                            if (v21 == NULL) {
                                v19 = 0;
                            } else {
                                v19 = v21->f0x5_32;
                            }
                        }
                    }
                } else {
                    v19 = v17->f0x118_32;
                }
            } else {
                v19 = *(uint32_u *)(v16->f0x2f8_64 + 8);
            }
            if (sub_14086eb10(((struct s_1400552e0_1 *)(v5))) == 0) {
                v22 = v4 - 4;
                v23 = *(uint32_u *)v22;
                if (v23 != v19) {
                    *(uint32_u *)v22 = v19;
                    v13 = v23;
                    goto L_b34;
                }
            }
            if ((uint8_t)r14 == 0) goto continue_b46;
            v13 = 0;
        L_b34:
            sub_1450e5730(((struct s_1450e5730_0 *)(local_a8)));
            sub_140317be0(((struct s_1400552e0_1 *)(v5)), ((struct s_140317be0_1 *)(&local_b8)), ((struct s_140219d90_2 *)(local_a8)));
            v24 = (struct s_140d8cef0_37 *)local_b8;
            local_b8 = 0;
            if (v24 == NULL || (v24->f0x388_32 & 0xfffffffe) != 2) {
                v25 = 0;
            } else {
                v26 = (struct s_140d8cef0_38 *)v24->f0x3e8_64;
                if (v26 == NULL) {
                    v25 = 0;
                } else {
                    v27 = (struct s_140d8cef0_39 *)v26->f0x20_64;
                    if (v27 == NULL) {
                        v25 = 0;
                    } else {
                        v25 = v27->f0x60_64;
                    }
                }
                local_b8 = v25;
                *(uint64_u *)v4 = v25;
            }
            if (v13 != 0) {
                local_c1 = 0;
                local_c0 = v13;
                sub_14262cce0(0xb80c6ae8, &local_c1, &local_c0, ((void *)(v25 != 0 ? (uint64_t)&local_b8 : v25)));
            }
            v28 = *(uint32_u *)(v4 - 4);
            if (v28 != 0) {
                v29 = *(uint32_u *)v8;
                v30 = *(uint64_u *)v4;
                local_c0 = v28;
                local_c1 = v29 != 0;
                sub_14262cce0(0xb80c6ae8, &local_c1, &local_c0, ((void *)(v30 != 0 ? v4 : v30)));
            }
        }
    continue_b46:
        v3 = v3 + 1;
        v4 = v4 + 16;
    } while ((uint32_t)v2 != v3);
    return;
}

void sub_140d8d1e0(void)
{
    struct s_140d8d1e0_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v11, v12, v14, v15, v21, v22, v23, v24, v25, v26, v27, v30;
    uint64_t v3, v8, v17, v20, v28, v29;
    struct s_140d8d1e0_33 *v13;
    void *v16;
    struct s_141bf01f0_0 *v18;
    uint8_t v19;

    sub_144ec8b40();
    v1 = (struct s_140d8d1e0_32 *)sub_144ec8b50();
    *(uint8_t *)&g_1476d01a0 = (uint8_t)sub_14006e640(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0x232632eb);
    if (*(uint32_u *)&g_1476cff94 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1476cf938)));
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = sub_140d60ac0();
    v4 = *(uint32_u *)&g_1476cff90;
    v5 = *(uint32_u *)&g_1476cff98;
    v6 = *(uint32_u *)&g_1476cff94;
    v7 = v5 >= v4 ? v4 : 0;
    if (v6 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476cf938))); return;
    }
    v8 = *(uint64_u *)(g_1476cffa0 + ((uint64_t)(v5 - v7) << 3));
    if (__builtin_expect(!!((uint32_t)(v8 >> 32) + (uint32_t)v3 >= v2), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476cf938))); return;
    }
    v9 = v4;
    v10 = v6;
    v11 = 1;
    do {
        v12 = (uint32_t)v8 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v8 >> 17) & 0x1f) << 3))));
            if (v13 != NULL) {
                v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v12 << 2));
                if (((v14 >> 17) & 0x3ff) == (uint32_t)v8 >> 22) {
                    v15 = v13->f0x30_32;
                    if ((v14 & v15) == v15) {
                        v16 = (void *)v13->f0x0_64;
                        if (__builtin_expect(!!(v16 != NULL), 0)) {
                            v17 = (uint64_t)v16 + v12 * v13->f0x8_32;
                            v18 = (struct s_141bf01f0_0 *)sub_14111dc50(*(uint32_u *)(v17 + 156));
                            if (v18 != NULL) {
                                v19 = *(uint8_t *)(v17 + 48);
                                v20 = sub_141bf01f0(v18, ((struct s_1400016d0_33 *)(v19 != 3 ? 0 : v17)), ((struct s_1400016d0_33 *)(v19 == 3 ? 0 : (v19 == 2 ? v17 : 0))), (uint32_t)v3);
                                v21 = *(uint32_u *)&g_1476cff98;
                                v22 = *(uint32_u *)&g_1476cff90;
                                *(uint32_u *)&g_1476cff98 = v21 + (uint64_t)-(v21 + 1 < v22 ? 0 : v22) + 1;
                                v23 = *(uint32_u *)&g_1476cff94;
                                v24 = v23 - 1;
                                *(uint32_u *)&g_1476cff94 = v24;
                                if ((uint8_t)v20 == 0) {
                                    v10 = v24;
                                    v9 = v22;
                                    goto L_b17;
                                }
                                if (v24 == v22) {
                                    __trap("bp");
                                }
                                v25 = *(uint32_u *)&g_1476cff9c;
                                *(uint32_u *)(g_1476cffa0 + ((uint64_t)v25 << 3)) = v8;
                                *(uint32_u *)(g_1476cffa0 + ((uint64_t)v25 << 3) + 4) = v2;
                                v26 = v25 + 1;
                                *(uint32_u *)&g_1476cff9c = v26 - (v26 < v22 ? 0 : v22);
                                v10 = v23;
                                v9 = v22;
                                *(uint32_u *)&g_1476cff94 = v10;
                                goto L_b17;
                            }
                        }
                    }
                }
            }
        }
        v27 = *(uint32_u *)&g_1476cff98;
        *(uint32_u *)&g_1476cff98 = v27 + (uint64_t)-(v27 + 1 < v9 ? 0 : v9) + 1;
        v10 = v10 - 1;
        *(uint32_u *)&g_1476cff94 = v10;
    L_b17:
        if (v10 == 0) {
            v28 = 0x1ffff;
            v29 = 0;
        } else {
            v30 = *(uint32_u *)&g_1476cff98;
            v28 = *(uint64_u *)(g_1476cffa0 + ((uint64_t)(v30 - (v30 < v9 ? 0 : v9)) << 3));
            v29 = v28 & 0xffffffff00000000;
        }
        if (v11 >= v6) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476cf938))); return;
        }
        v8 = v28 | v29;
        v11 = v11 + 1;
    } while ((uint32_t)(v29 >> 32) + (uint32_t)v3 < v2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476cf938))); return;
}

void sub_140d8d580(void)
{
    struct s_140d8d580_32 *v1;
    uint32_t v2, v8, v9, v10, v11, v12, v13, v18, v22, v23, v27, v30, v31, v36, v39, v40, v44;
    void *v3;
    uint128_t v4, v46, v47, v50;
    uint64_t v5, v15, v25, v28, v29, v34, v35, v37, v38, v42, v43, v51;
    struct s_140d8d580_33 *v6;
    bool v7;
    struct s_140d8d580_36 *v14;
    struct s_140d8d580_37 *v16;
    struct s_140d8d580_38 *v17;
    struct s_140d8d580_39 *v19;
    struct s_140d8d580_40 *v20, *v24;
    struct s_140d8d580_41 *v21;
    struct s_140d8d580_42 *v26;
    struct s_140d8d580_34 *v32;
    struct s_140d8d580_44 *v33;
    struct s_140d8d580_35 *v41;
    float v45, v48, v49;
    struct s_140d8d580_43 *v52;
    uint8_t local_148[40];
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[32];
    uint8_t local_a8[33];

    if (*(uint32_u *)&g_1476cfab0 == 0) {
        return;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if (v2 < *(uint32_u *)&g_1476cfa30 + *(uint32_u *)&g_1476cfad0) {
        return;
    }
    v3 = ((char *)((void *)v1)) + 112;
    local_f8 = *(uint128_t *)v3;
    sub_144dc3790(&local_f8, &local_118);
    v4 = v_fsub32x4(local_118, *(uint128_u *)&g_1476cfac0);
    if (*(uint32_u *)&g_1476cfb18 == 0x71c21326) {
        sub_140d8e3f0(((struct s_140d8e3f0_0 *)(local_c8)), v1);
        v5 = sub_140d8ddc0(*(uint64_u *)local_a8);
        *(uint32_u *)&g_1476cfb60 = *(uint32_u *)&g_1476cfb60 | (2 - (uint32_t)(uint8_t)v5);
    }
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab760c8));
    v7 = v6 != NULL;
    if (__builtin_expect(!!(v7), 0)) {
        v8 = *(uint32_u *)&g_1476cfb58;
        v9 = v8 | 0x40;
        *(uint32_u *)&g_1476cfb58 = v9;
        v10 = v6->f0x9c_32;
        if (sub_144eb3750(v10) != (uint64_t)v1) {
            v11 = v10;
            v12 = v9;
        } else {
            v13 = v8 | 0x1040;
            *(uint32_u *)&g_1476cfb58 = v13;
            v11 = v6->f0x9c_32;
            v12 = v13;
        }
        v14 = (struct s_140d8d580_36 *)sub_14515d910(v11);
        if (v14 == NULL || (int32_t)v14->f0x94_32 < 1) {
            v15 = 0xffffffffffffffff;
        } else {
            v16 = ((struct s_1401416f0_16 *)(*(ptr_u *)v14->f0x98_64));
            if (v16 == NULL) {
                v15 = 0xffffffffffffffff;
            } else {
                v15 = v16->f0x128_64;
            }
        }
        v17 = (struct s_140d8d580_38 *)sub_144fc0920(v11);
        if (__builtin_expect(!!(v17 != NULL && (v17->f0xe0_8 & 8) != 0), 0)) {
            v18 = v12 | 0x20;
            *(uint32_u *)&g_1476cfb58 = v18;
            v11 = v6->f0x9c_32;
            v12 = v18;
        }
        if (__builtin_expect(!!((uint8_t)sub_140d8dc90(v11) != 0), 0)) {
            *(uint32_u *)&g_1476cfb58 = v12 | 0x10;
        }
        sub_140d8ddd0(&local_d8, v6);
        if (local_d8 != 0) {
            *(uint8_t *)&g_1476cfb59 = *(uint8_t *)&g_1476cfb59 | 2;
        }
        if ((uint8_t)sub_140d8dcb0(v6, v1) != 0) {
            *(uint8_t *)&g_1476cfb58 = *(uint8_t *)&g_1476cfb58 | 8;
        }
        v19 = (struct s_140d8d580_39 *)sub_144f68b80(v1->f0x9c_32);
        if (v19 != NULL) {
            sub_140019da0(v19->f0xcc00_32, &local_11c);
            if ((uint8_t)sub_140bf2a70(local_11c, v6->f0x9c_32, v1) != 0) {
                *(uint8_t *)&g_1476cfb58 = *(uint8_t *)&g_1476cfb58 | 1;
            }
            v20 = (struct s_140d8d580_40 *)v6->f0x20_64;
            if (v20 != NULL) {
                if (v20->f0x60_64 != 0) {
                    *(uint64_u *)local_c8 = 0;
                    *(uint32_u *)&local_c8[8] = 23;
                    *(uint128_u *)&local_c8[12] = 0;
                    *(uint32_u *)&local_c8[28] = 0x1ffff;
                    sub_14037d510(((struct s_1400601e0_33 *)(local_a8)));
                    local_108 = *(uint128_t *)v3;
                    *(uint8_t *)&local_a8[32] = *(uint8_t *)&local_a8[32] & 0xf8;
                    sub_144dc3790(&local_108, local_e8);
                    v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v22 = (uint32_t)(((uint64_t)v1 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                    v23 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
                    sub_140019da0(v19->f0xcc00_32, &local_120);
                    if (__builtin_expect(!!((uint8_t)sub_140d8de50(local_120, v1->f0x9c_32, v23, local_e8, ((uint64_t)(local_c8))) != 0 && (*(uint8_t *)&local_a8[32] & 1) != 0), 0)) {
                        v24 = (struct s_140d8d580_40 *)v6->f0x20_64;
                        if (__builtin_expect(!!(v24 == NULL), 0)) {
                            v25 = 0;
                        } else {
                            v25 = v24->f0x60_64;
                        }
                        if (v25 == *(uint64_u *)local_c8) {
                            *(uint8_t *)&g_1476cfb58 = *(uint8_t *)&g_1476cfb58 | 2;
                        }
                    }
                }
            }
        }
        v26 = (struct s_140d8d580_42 *)sub_144ec2d10(v6->f0x9c_32);
        if (v26 != NULL) {
            *(uint64_u *)local_c8 = 2;
            sub_140d8dd60(v26->f0x9c_32, ((void *)(v26->f0xa0_64)), ((struct s_140001550_33 *)(local_c8)));
            v27 = *(uint32_u *)&local_c8[4];
            if (v27 != 0) {
                v28 = (uint64_t)v27 * 60;
                v29 = 0;
                v30 = *(uint32_u *)&g_1476cfb58;
                for (;;) {
                    if (*(uint32_u *)(local_148 + v29 + 144) == 1) {
                        v31 = v30 | 4;
                        *(uint32_u *)&g_1476cfb58 = v31;
                        v30 = v31;
                    }
                    v29 = v29 + 60;
                    if (v28 == v29) break;
                }
            }
        }
    } else {
        if ((uint8_t)sub_140d8dd00(v1->f0x9c_32) != 0) {
            *(uint8_t *)&g_1476cfb58 = *(uint8_t *)&g_1476cfb58 | 0x80;
        } else if ((uint8_t)sub_144dc0540(v1, 0) != 0) {
            *(uint8_t *)&g_1476cfb58 = *(uint8_t *)&g_1476cfb58 | 0x80;
        }
        v32 = (struct s_140d8d580_34 *)sub_145007090(v1->f0x9c_32);
        if (v32 == NULL) goto L_b12;
        v15 = v32->f0x3b0_64;
    }
    if (__builtin_expect(!!(v15 != -1), 0)) {
        if (__builtin_expect(!!(*(uint64_u *)&g_1476cfad8 != v15), 1)) {
            if (*(uint32_u *)&g_1476cfcc8 < 8) {
                v33 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                v34 = v33->f0x10_64 & v15;
                if (__builtin_expect(!!(v34 >= v33->f0x18_32), 0)) {
                    v34 = 0;
                }
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(uint64_u *)(v33->f0x20_64 + v33->f0x1c_32 * v34 + 24),   &v35);
                if (*(uint32_u *)&g_1476cfae0 != (uint32_t)v35) {
                    *(uint64_u *)&g_1476cfad8 = v15;
                    *(uint32_u *)&g_1476cfae0 = v35;
                    v36 = *(uint32_u *)&g_1476cfcc8;
                    if (v36 == 0) {
                        v37 = 0;
                    } else {
                        v38 = 0;
                        do {
                            if (*(uint32_u *)(g_1476cfca8 + (v38 << 2)) == (uint32_t)v35) goto L_b12;
                            v38 = v38 + 1;
                        } while (v36 != v38);
                        v37 = v36;
                    }
                    *(uint32_u *)(g_1476cfca8 + (v37 << 2)) = v35;
                    *(uint32_u *)&g_1476cfcc8 = *(uint32_u *)&g_1476cfcc8 + 1;
                }
            }
        }
    }
L_b12:
    if ((uint8_t)sub_1450a0e20(v1, 0) != 0) {
        *(uint8_t *)&g_1476cfb50 = *(uint8_t *)&g_1476cfb50 | 2;
    }
    if ((uint8_t)sub_140113950(v1) != 0) {
        *(uint8_t *)&g_1476cfb50 = *(uint8_t *)&g_1476cfb50 | 0x40;
    }
    if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v1, 0, 0)))) == 4) {
        *(uint8_t *)&g_1476cfb50 = *(uint8_t *)&g_1476cfb50 | 0x20;
    }
    v39 = v1->f0x9c_32;
    if ((uint8_t)sub_1452dd5f0(v39, 0) != 0) {
        *(uint8_t *)&g_1476cfb51 = *(uint8_t *)&g_1476cfb51 | 0x20;
        v40 = v1->f0x9c_32;
    } else {
        v40 = v39;
    }
    v41 = (struct s_140d8d580_35 *)sub_145226dc0(v40);
    if (v41 != NULL) {
        if ((uint32_t)sub_1439a6a70(v41->f0x680_32) != 0) {
            *(uint8_t *)&g_1476cfb51 = *(uint8_t *)&g_1476cfb51 | 1;
        }
    }
    if ((uint8_t)sub_144ead890(v1) != 0) {
        v42 = 8192;
        sub_14262d0e0(v42);
    } else if ((uint8_t)sub_144edcba0(v1) != 0) {
        v43 = 0x100000;
        sub_14262d0e0(v43);
    }
    if (*(uint8_t *)&g_1476d03b9 == 1) {
        *(uint8_t *)&g_1476cfb55 = *(uint8_t *)&g_1476cfb55 | 4;
    }
    v44 = *(uint32_u *)&g_1476cfab8;
    if (((*(uint32_u *)&g_1476cfb18 ^ 0x71c21326) | v44) == 0) {
        v45 = 0.0f;
    } else {
        v46 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
        v49 = as_f32(rsqrtss(as_u32(v48)));
        v45 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v48), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v49 * v49 * v48, -0.5f, 0.5f), v49, v49) * v48), 0, 32)));
    }
    v50 = local_118;
    *(float_u *)&g_1476cfab4 = v45 + *(float_u *)&g_1476cfab4;
    *(uint128_t *)&g_1476cfac0 = v50;
    *(uint32_u *)&g_1476cfad0 = v2;
    *(uint32_u *)&g_1476cfab8 = v44 + 1;
    if (__builtin_expect(!!(!v7), 1)) {
        return;
    }
    v51 = sub_140d8df10(v6);
    if (__builtin_expect(!!((((uint8_t)sub_140d8dce0() ^ 1) | (uint8_t)v51) == 0), 0)) {
        sub_141baf210(0x579ffac8, *(uint32_u *)&g_1476cfb1c, 0x930ca7f2, 0, ((uint64_t)(v6)));
    } else if (((uint8_t)v51 & (uint8_t)sub_140d8dca0()) == 1) {
        sub_141baf210(0x71c21326, *(uint32_u *)&g_1476cfb1c, 0x930ca7f2, 1, ((uint64_t)(v6)));
        *(uint8_t *)&g_1476cfb60 = *(uint8_t *)&g_1476cfb60 | 4;
    }
    v52 = (struct s_140d8d580_43 *)sub_14082c910(v6->f0x9c_32, v6->f0xfa_8, 0);
    if (v52 != NULL && v52->f0x2d4_8 == 2) {
        *(uint8_t *)&g_1476cfb60 = *(uint8_t *)&g_1476cfb60 | 8;
    }
    return;
}

int8_t sub_140d8dc90(uint32_t a1)
{
    return sub_140d65f20(a1, 47);
}

int8_t sub_140d8dca0(void)
{
    return *(uint32_u *)&g_1476cfb18 == 0x579ffac8;
}

int8_t sub_140d8dcb0(struct s_140d8dcb0_0 *a1, struct s_144fc0880_0 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x30_8 != 2), 0)) {
        v1 = 0;
    } else {
        v1 = ((uint64_t)(sub_144fc0880(a2)));
    }
    return v1 == (uint64_t)a1;
}

uint64_t sub_140d8dce0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1476cfb60 & 4;
    return ((uint64_t)(v1 >> 2) & 0xffffffffffffff00) | ((uint8_t)(v1 >> 2) & (*(uint32_u *)&g_1476cfb18 == 0x71c21326));
}

int8_t sub_140d8dd00(uint32_t a1)
{
    struct s_140d8dd00_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_140d8dd00_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_1450021f0(v1->f0x234_32, v1->f0xb30_32)));
    if (v2 == 0) {
        v2 = ((uint64_t)(sub_144dc05e0(a1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1)));
        if (v2 == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(v2 + 48) == 2), 0)) {
        v3 = 1;
        if ((uint8_t)(*(uint8_t *)(v2 + 250) - 12) <= 2) {
            return v3;
        }
    }
    return 0;
}

void sub_140d8dd60(uint32_t a1, void *a2, struct s_140d8dd60_2 *a3)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v6;
    void *v5, *v8;
    v256_t v7;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 6);
    v3 = 0;
    v4 = a3->f0x4_32;
    for (;;) {
        v5 = ((char *)(a2)) + v3;
        if (*(uint8_t *)(((char *)(v5)) + 68) == 1) {
            v6 = v4 + 1;
            a3->f0x4_32 = v6;
            v7 = *(v256_u *)v5;
            v8 = ((char *)((void *)a3)) + (uint64_t)v4 * 60;
            *(v256_u *)(((char *)(v8)) + 36) = *(v256_u *)(((char *)(v5)) + 28);
            *(v256_u *)(((char *)(v8)) + 8) = v7;
            v4 = v6;
        }
        v3 = v3 + 72;
        if (v2 == v3) break;
    }
    return;
}

int8_t sub_140d8ddc0(uint32_t a1)
{
    return (a1 & 0x208) != 0;
}

void sub_140d8ddd0(void *a1, void *a2)
{
    uint128_t v1;
    void *v2;
    struct s_140d8ddd0_32 *v3;
    struct s_140d8ddd0_33 *v4;
    uint32_t v5;
    struct s_140d8ddd0_34 *v6;

    if (a2 == NULL) {
        v1 = 0;
        *(uint128_u *)a1 = v1;
        return;
    }
    v2 = (void *)sub_144e3bfa0(a2);
    v3 = (struct s_140d8ddd0_32 *)sub_144e8f430(v2, *(uint32_u *)&g_14aae383c);
    if (v3 == NULL) {
        v1 = 0;
        *(uint128_u *)a1 = v1;
        return;
    }
    v4 = (struct s_140d8ddd0_33 *)VCALL(&v3->f0x8_64, 7)(((char *)((void *)v3)) + 8);
    if (v4 == NULL) {
        v1 = 0;
        *(uint128_u *)a1 = v1;
        return;
    }
    v5 = v4->f0x1c_32;
    if (v5 != 0) {
        v6 = (struct s_140d8ddd0_34 *)sub_144f61f30(v5);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            if (v6->f0x344_8 != 7) {
                v1 = *(uint128_u *)(((char *)(sub_144f61f30(v5))) + 1040);
                *(uint128_u *)a1 = v1;
                return;
            }
        }
    }
    v1 = 0;
    *(uint128_u *)a1 = v1;
    return;
}

int32_t sub_140d8de50(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    struct s_140d8de50_32 *v2;
    struct s_142aeefa0_0 *v3;
    struct s_140d8de50_33 *v4;
    struct s_140d8de50_34 *v5;
    v256_t v6;
    uint32_t v7;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_144fc04a0(a2)));
    if (v1 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
        v2 = (struct s_140d8de50_32 *)sub_144e28f80(((void *)(v1)));
        v3 = (struct s_142aeefa0_0 *)sub_1451ad320(v2->f0x0_32, ((void *)(v2->f0x8_64)), a3);
        if (v3 != NULL) {
            local_38 = *(uint128_t *)a4;
            v4 = (struct s_140d8de50_33 *)sub_142aef6a0(v3, a1, &local_38);
            if (v4 != NULL) {
                v5 = (struct s_140d8de50_34 *)a5;
                v5->f0x40_64 = v4->f0xa0_64;
                v6 = *(v256_u *)(((char *)((void *)v4)) + 96);
                *(v256_u *)(((char *)((void *)v5)) + 32) = *(v256_u *)(((char *)((void *)v4)) + 128);
                *(v256_u *)v5 = v6;
                v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                return v7;
            }
        }
        v7 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
        return v7;
    }
    return 0;
}

uint64_t sub_140d8df10(struct s_140d8df10_0 *a1)
{
    struct s_140476f20_0 *v1;
    struct s_144e409c0_0 *v2;
    uint128_t v3, v5, v6, v7, v21, v22, v23, v24, v25;
    int32_t v4, v9, v10, v14, v20;
    float v8, v15, v18, v26;
    uint32_t v11, v12, v13, v16, v19, v28;
    uint64_t v17;
    uint8_t v27;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)(a1->f0xfa_8 - 5) > 1) {
        return sub_1408f0f80(a1, 0);
    }
    v1 = (struct s_140476f20_0 *)a1->f0x20_64;
    if ((uint8_t)sub_140476f20(v1) == 0) {
        return sub_1408f0f80(a1, 0);
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1476d18e4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1476d18e4);
        if (*(uint32_u *)&g_1476d18e4 == -1) {
            *(uint32_u *)&g_1476d18e0 = 0;
            *(uint64_u *)&g_1476d18d8 = 0;
            sub_1455db934(&g_1476d18e4);
        }
    }
    v2 = (struct s_144e409c0_0 *)sub_144db7a10(a1->f0x9c_32);
    if (v2 != NULL) {
        sub_144e409c0(v2, &local_58);
        v3 = local_58;
        v4 = *(uint32_u *)&g_1476d18e0;
        v5 = v_fsub32x4(v3, *(uint128_u *)&g_1476d18f0);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) / *(float_u *)&g_14abbef4c;
        if (v4 != 4) {
            if (v4 > 3) {
                v9 = v4;
                goto L_b10;
            }
            v10 = v4;
        } else {
            v11 = *(uint32_u *)&g_1476d18dc;
            *(uint32_u *)&g_1476d18dc = v11 != 3 ? v11 + 1 : 0;
            v10 = 3;
        }
        v12 = *(uint32_u *)&g_1476d18d8;
        v13 = v10 + 1;
        v14 = v12 != 3 ? v12 + 1 : 0;
        *(float_u *)(g_1476d18c8 + ((int64_t)v14 << 2)) = v8;
        *(uint32_u *)&g_1476d18d8 = v14;
        *(uint32_u *)&g_1476d18e0 = v13;
        if (v10 < 0) {
            v9 = v13;
            v15 = 0.0f;
            goto L_b14;
        }
        v9 = v13;
    L_b10:
        v16 = *(uint32_u *)&g_1476d18dc + 1;
        v17 = 0;
        v18 = 0.0f;
        do {
            v19 = v17 + 1;
            v20 = v16 + (uint32_t)v17;
            v15 = v18 + *(float_u *)(g_1476d18c8 + ((int64_t)(int32_t)(v20 - ((v20 > -1 ? (uint32_t)v20 : (uint32_t)(v16 + v17 + 3)) & 0xfffffffc)) << 2));
            v17 = v19;
            v18 = v15;
        } while ((uint32_t)v9 != v19);
    L_b14:
        v21 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        *(uint8_t *)&g_1476d1900 = *(uint8_t *)&g_1476d18c4;
        sub_144fe4920(v2, &local_68);
        if (!(!(!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) || !(0.05f > v15 / (float)v9)))) {
            *(uint8_t *)&g_1476d18c4 = 0;
        } else {
            v23 = local_68;
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
            *(uint8_t *)&g_1476d18c4 = 2.25f > v26;
            if (2.25f > v26) {
                v27 = 1;
            if (__builtin_expect(!!(2.25f > v26), 0)) {
                    v28 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_1476d1904;
                    *(uint128_t *)&g_1476d18f0 = local_58;
                    return ((uint64_t)v28 & 0xffffffffffffff00) | ((v28 > 1000) & v27);
                }
                *(uint32_u *)&g_1476d1904 = *(uint32_u *)&g_14abbef40;
                v28 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_1476d1904;
                *(uint128_t *)&g_1476d18f0 = local_58;
                return ((uint64_t)v28 & 0xffffffffffffff00) | ((v28 > 1000) & v27);
            }
        }
        v27 = 0;
        v28 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_1476d1904;
        *(uint128_t *)&g_1476d18f0 = local_58;
        return ((uint64_t)v28 & 0xffffffffffffff00) | ((v28 > 1000) & v27);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}

int32_t sub_140d8e1c0(void *a1)
{
    struct s_140d8e1c0_33 *v1;
    struct s_140d8e1c0_36 *v2, *v4;
    int32_t v3;
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_140d8e1c0_33 *)(*(ptr_u *)a1));
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(uint8_t *)&local_78[8] = 2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_78[28] = 0;
    }
    sub_140d8e280(((struct s_140004220_32 *)(&local_58[16])));
    v2 = (struct s_140d8e1c0_36 *)v1->f0x2fa00_64;
    if (v2 != NULL && v2->f0x8_8 == *(uint8_t *)&local_78[8]) {
        v3 = v2->f0x18_32;
    } else {
        v4 = ((struct s_140d8e1c0_36 *)(*(ptr_u *)(*(uint64_u *)a1 + 0x2fa00)));
        if (v4 != NULL && v4->f0x8_8 == 3) {
            v3 = v4->f0x1c_32;
        } else {
            v3 = 0;
        }
    }
    return v3;
}

struct s_140d8e280_0 *sub_140d8e280(struct s_140d8e280_0 *a1)
{
    *(uint64_u *)a1 = 0x477a0000477a0000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x477a0000477a0000;
    a1->f0x10_32 = 0;
    return a1;
}

int32_t sub_140d8e2a0(void)
{
    sub_144ec8b40();
    return sub_1450bc640(((struct s_1400c69e0_33 *)(sub_144ec8b50())), 1024, 1);
}

void sub_140d8e2d0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    bool v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint64_t local_c0;
    uint8_t local_b8[88];
    uint8_t local_60[51];

    local_c0 = a5;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)local_b8))->ctor();
    *(ptr_u *)local_b8 = (void *)&g_1462042c0;
    *(uint32_u *)&local_b8[64] = a1;
    v1 = a2 != NULL;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = *(uint8_t *)a2;
    } else {
        v2 = 0;
    }
    *(uint8_t *)&local_b8[68] = v2;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)a3;
    }
    *(uint64_u *)&local_b8[72] = v3;
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)a4;
    }
    *(uint8_t *)&local_60[48] = v1;
    *(uint8_t *)&local_60[49] = a3 != NULL;
    *(uint64_u *)&local_b8[80] = v4;
    *(v256_u *)local_60 = v256(0, 0, 0, 0);
    *(v256_u *)&local_60[16] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_60[50] = a4 != NULL;
    sub_144dac8f0(local_60, &local_c0, 48);
    *(ptr_u *)local_b8 = (void *)&g_146204870;
    sub_140bb9650(local_b8);
    return;
}

int32_t sub_140d8e3c0(void)
{
    struct s_140d8e3c0_32 *v1;

    sub_144ec8b40();
    v1 = (struct s_140d8e3c0_32 *)sub_144ec8b50();
    return sub_14006e640(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0x1c46ad2);
}
