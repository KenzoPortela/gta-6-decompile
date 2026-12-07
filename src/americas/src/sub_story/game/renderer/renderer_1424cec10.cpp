#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402ed250.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5ca0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/text/text_14042a790.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609970.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/camera/camera_1406bc850.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/camera/camera_1406bce60.h"
#include "americas/src/sub_story/game/network/network_140745530.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac7c50.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140b6f7e0.h"
#include "americas/src/sub_story/game/peds/peds_140baa9f0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d651f0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/task/ai_140ed02c0.h"
#include "americas/src/sub_story/game/task/ai_140ed0370.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee63a0.h"
#include "americas/src/sub_story/game/task/ai_140f15550.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141075a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1411198a0.h"
#include "americas/src/sub_story/game/audio/audio_1411d6620.h"
#include "americas/src/sub_story/game/peds/peds_14121bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/audio/audio_141351a50.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141400930.h"
#include "americas/src/sub_story/game/renderer/renderer_141407650.h"
#include "americas/src/sub_story/game/task/ai_1414535a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141501e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/script/script_14154dcd0.h"
#include "americas/src/sub_story/game/task/ai_141550c90.h"
#include "americas/src/sub_story/game/audio/audio_141560b50.h"
#include "americas/src/sub_story/game/network/network_141633d10.h"
#include "americas/src/sub_story/game/network/network_141642390.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/network/network_1417dd300.h"
#include "americas/src/sub_story/game/script/script_14196add0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b09a0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419fbab0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/stats/stats_141aacd30.h"
#include "americas/src/sub_story/game/physics/physics_141b6f160.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbd0d0.h"
#include "americas/src/sub_story/game/stats/stats_141ca73d0.h"
#include "americas/src/sub_story/game/audio/audio_141d0fe70.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ec80.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ee10.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ee80.h"
#include "americas/src/sub_story/game/control/control_141fa4680.h"
#include "americas/src/sub_story/game/animation/animation_1422234c0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/audio/audio_1426f2360.h"
#include "americas/src/sub_story/game/system/system_14270d240.h"
#include "americas/src/sub_story/game/system/system_14270d2f0.h"
#include "americas/src/sub_story/game/network/network_142712510.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/network/network_14512af20.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145796ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_145796f20.h"
#include "americas/src/sub_story/game/audio/audio_1458356b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588e470.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a5bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a5bd0.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

struct s_1424cec10_0 *sub_1424cec10(struct s_1424cec10_0 *a1, struct s_1424cec10_1 *a2)
{
    uint8_t v1;
    struct s_1424cec10_32 *v2;
    uint32_t v3;
    uint128_t local_38;
    uint128_t local_28;

    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = 0x1ffff;
    if (a2 == NULL) {
        a1->f0x14_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        a1->f0x18_32 = 0;
    } else {
        v1 = a2->f0x30_8;
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        a1->f0x10_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
        a1->f0x14_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144fd53c0)(__noarg, 0)   + 0xdbf37bff;
        a1->f0x18_32 = 0;
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_38, &local_28);
        *(uint128_t *)a1 = local_28;
    }
    return a1;
}

void sub_1424cecd0(struct s_1424cecd0_0 *a1)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3;
    struct s_1424cecd0_32 *v4;
    void *v7;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (uint32_t)sub_1424ced80(a1);
    a1->f0x18_32 = v1;
    if (v1 != 1) {
        return;
    }
    v2 = a1->f0x10_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
        v6 = v4->f0x30_32;
        if ((v5 & v6) == v6) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                local_38 = *(uint128_t *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 112);
                sub_144dc3790(&local_38, &local_28);
                *(uint128_t *)a1 = local_28;
                a1->f0x14_32 = (uint32_t)sub_144fd53c0();
            }
        }
    }
    return;
}

int32_t sub_1424ced80(struct s_1424ced80_0 *a1)
{
    uint32_t v1, v4, v5, v24;
    uint64_t v2, v23, v25;
    struct s_1424ced80_32 *v3;
    void *v6, *v7, *v8;
    bool v9;
    struct s_1424ced80_33 *v10;
    uint128_t v11, v12, v13, v14, v16, v17, v18, v19, v20;
    struct s_140bf32c0_0 *v15;
    struct s_1424ced80_34 *v21;
    struct s_1424ced80_35 *v22;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 7;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 7;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 7;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 7;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 7;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(uint8_t *)(((char *)(v7)) + 48) == 2 ? v7 : NULL;
    v9 = v8 == NULL;
    if (!v9) {
        v10 = (struct s_1424ced80_33 *)sub_144eb3750(*(uint32_u *)(((char *)(v8)) + 156));
        if (v10 != NULL) {
            if ((uint8_t)sub_1452cbad0(v10->f0x9c_32) != 0) {
                v11 = *(uint128_t *)a1;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0) {
                    local_58 = *(uint128_t *)(((char *)(v7)) + 112);
                    sub_144dc3790(&local_58, &local_78);
                    v12 = v_fsub32x4(local_78, v11);
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 1e-6f), 0)) {
                        return 6;
                    }
                }
            }
        }
    }
    v15 = (struct s_140bf32c0_0 *)sub_140bf3140(((struct s_1400016d0_33 *)(v7)));
    if (v15 != NULL) {
        if ((int32_t)sub_140bf32c0(v15, 0x31a7512a) > 0) {
            return 1;
        }
    }
    v16 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, 0)) & 7) != 0) {
        local_68 = *(uint128_t *)(((char *)(v7)) + 112);
        sub_144dc3790(&local_68, &local_78);
        v17 = v_fsub32x4(local_78, v16);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (v9 || as_f32((uint32_t)v20) >= 25.0f) {
            if (!(as_f32((uint32_t)v20) >= 25.0f)) goto L_b22;
            return 4;
        }
    } else if (v8 == NULL) goto L_b22;
    v21 = (struct s_1424ced80_34 *)sub_1450572a0(*(uint32_u *)(((char *)(v8)) + 156));
    if ((uint8_t)sub_140ac7e00(((struct s_1400016d0_33 *)(v8))) != 0) {
        return 5;
    }
    if (v21 != NULL) {
        v22 = (struct s_1424ced80_35 *)v21->f0xf0_64;
        if (as_f32((uint32_t)sub_14519bf00(v22->f0x34_32, v22->f0x70_32)) >= 0.5f) {
            return 5;
        }
    }
L_b22:
    v23 = sub_144fd53c0();
    v24 = a1->f0x14_32;
    if ((uint32_t)sub_144dc06d0(v24, (uint32_t)v23) <= 0x240c83ff) {
        v25 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v24, (uint32_t)v25) < 0x2711) {
            return 2;
        }
    }
    return 3;
}

void sub_1424ceff0(void *a1)
{
    void *v1, *v3, *v10;
    int32_t v2, v5;
    int64_t v4;
    uint32_t v6, v8, v9;
    struct s_1424ceff0_32 *v7;
    struct s_1424ceff0_33 *v11;
    struct s_141550c90_0 *v12;

    v1 = ((char *)(a1)) + 20;
    v2 = *(uint32_u *)v1;
    if (v2 < 1) {
        return;
    }
    v3 = ((char *)(a1)) + 48;
    v4 = 0;
    v5 = v2;
    do {
        v6 = *(uint32_u *)(((char *)(a1)) + (v4 << 2));
        if (v6 == 0x1ffff) goto continue_b9;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b9;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b9;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b9;
        v11 = (struct s_1424ceff0_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
        if (v11 == NULL) goto continue_b9;
        v12 = (struct s_141550c90_0 *)sub_1400febc0(((void *)(v11->f0x650_64)), ((void *)(v11->f0x660_64)), 442, 0);
        if (v12 != NULL) {
            sub_141550c90(v12, ((struct s_1401013c0_1 *)(v3)));
            v5 = *(uint32_u *)v1;
        }
    continue_b9:
        v4 = v4 + 1;
    } while (v4 < v5);
    return;
}

void sub_1424cf0c0(struct s_1424cf0c0_0 *a1, struct s_1424cf0c0_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    if (a1 == NULL) {
        return;
    }
    *(uint64_u *)a1 = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x1ffff0001ffff;
    a1->f0x10_32 = 0x1ffff;
    v1 = a2->f0x14_32;
    a1->f0x14_32 = v1;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 2;
        v3 = 0;
        do {
            *(uint32_u *)(((char *)((void *)a1)) + v3) = *(uint32_u *)(((char *)((void *)a2)) + v3);
            v3 = v3 + 4;
        } while (v2 != v3);
    }
    v4 = ((char *)((void *)a1)) + 48;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v4)));
    *(uint128_t *)v4 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    a1->f0x3d_64 = a2->f0x3d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 72)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 72)));
    a1->f0x60_64 = a2->f0x60_64;
    return;
}

uint64_t sub_1424cf150(struct s_1424cf150_0 *a1)
{
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 0x62a0))) == 0) {
        return 0;
    }
    return ((uint64_t)(sub_144f200a0(a1->f0x62c8_32)));
}

int32_t sub_1424cf180(struct s_1424cf180_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v4, v5;
    uint128_t v3, v6;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x61e8_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a2;
        v4 = (int64_t)v1 * 24 - 24;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)((void *)a1)) + v5 + 0x6184);
            local_58 = v3;
            local_48 = v6;
            v2 = sub_144fdb1a0(&local_48, &local_58);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if (v4 != v5) {
                v5 = v5 + 24;
            } else {
                break;
            }
        }
    }
    return v2;
}

void sub_1424cf210(struct s_1424cf210_0 *a1, void *a2)
{
    uint128_t v1, v2;
    uint32_t v3, v5;
    struct s_1424cf210_32 *v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x14_32;
    local_38 = v1;
    local_28 = v2;
    if ((uint8_t)sub_144fdb1a0(&local_28, &local_38) != 0) {
        return;
    }
    a1->f0x14_32 = v1;
    v3 = a1->f0x10_32;
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        return;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
    if ((~v5 & v4->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v3 & 0xfffe0000) && v4->f0x0_64 != 0) {
            a1->f0x10_32 = 0x1ffff;
        }
    }
    return;
}

void sub_1424cf2a0(struct s_1424cf2a0_0 *a1, void *a2)
{
    uint128_t v1, v6;
    uint64_t v2, v13;
    void *v3, *v4, *v5, *v7, *v12;
    uint32_t v8, v10, v11;
    struct s_1424cf2a0_32 *v9;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    local_78 = 0;
    local_68 = v1;
    if ((uint8_t)sub_144fdb170(&local_68, &local_78) == 0) {
        return;
    }
    v2 = a1->f0x61e8_32;
    v3 = ((char *)((void *)a1)) + 0x6170;
    v4 = ((char *)((void *)a1)) + v2 * 24 + 0x6170;
    for (;;) {
        if ((int32_t)v2 < 1) {
            return;
        }
        v5 = ((char *)(v4)) - 4;
        v6 = *(uint32_u *)v5;
        local_b8 = v1;
        v2 = v2 - 1;
        local_a8 = v6;
        if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_a8, &local_b8) == 0), 0)) {
            v4 = ((char *)(v4)) - 24;
        } else {
            break;
        }
    }
    v7 = ((char *)(v4)) - 8;
    v8 = *(uint32_u *)v7;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0) {
            if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                v12 = (void *)v9->f0x0_64;
                if (v12 != NULL) {
                    sub_14196add0(a1, ((struct s_140001440_32 *)(((char *)(v12)) + v10 * v9->f0x8_32)));
                    v6 = *(uint32_u *)v5;
                }
            }
        }
    }
    *(uint32_u *)v7 = 0x1ffff;
    local_98 = 0;
    local_88 = v6;
    if ((uint8_t)sub_144fdb1a0(&local_88, &local_98) == 0) {
        *(uint32_u *)v5 = 0;
    }
    v13 = (int64_t)(int32_t)a1->f0x61e8_32 - 1;
    a1->f0x61e8_32 = v13;
    sub_140baa9f0(((struct s_1400ff690_0 *)(((char *)(v3)) + (uint64_t)(uint32_t)v2 * 24)), ((struct s_1401b6170_1 *)(((char *)(v3)) + v13 * 24))); return;
}

void sub_1424cf440(struct s_1424cf440_0 *a1)
{
    struct s_1406bce60_0 *v1, *v2;

    v1 = (struct s_1406bce60_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1406bce60(v1);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
        if (a1->f0x10_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v2 = (struct s_1406bce60_0 *)a1->f0x10_64;
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                sub_1452dfd90(((struct s_1400016d0_33 *)(v2)), ((char *)((void *)a1)) + 16);
            }
            a1->f0x10_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
    } else {
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}

uint128_t sub_1424cf4d0(struct s_1424cf4d0_0 *a1)
{
    uint32_t v1, v3;
    struct s_1424cf4d0_32 *v2;
    struct s_1424cf4d0_33 *v4;
    struct s_1424cf4d0_34 *v5;
    struct s_1424cf4d0_35 *v6;
    uint128_t v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54;
    struct s_1424cf4d0_36 *v8;
    struct s_145310bd0_0 *v9;
    struct s_1424cf4d0_37 *v10;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    v1 = a1->f0x10_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    if (v2->f0x0_64 == 0) {
        return 0;
    }
    v4 = (struct s_1424cf4d0_33 *)sub_144f1f810(a1->f0x24_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1424cf4d0_34 *)sub_144f93d60(v4->f0x24_32, ((void *)(v4->f0x28_64)), 46);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1424cf4d0_35 *)sub_140686700(v5->f0x10_64);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = (struct s_1424cf4d0_36 *)sub_1454aa3e0(v6->f0x2c_32);
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v9 = (struct s_145310bd0_0 *)sub_144fbbe70(v8->f0x9c_32);
            if (v9 == NULL) {
                v7 = 0;
            } else {
                sub_145310bd0(v9, local_e8);
                v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v11 = *(uint128_t *)&local_e8[48];
                local_108 = *(uint128_t *)(v10->f0x0_64 + (a1->f0x10_32 & 0x1ffff) * v10->f0x8_32 + 112);
                sub_144dc3790(&local_108, &local_f8);
                v12 = v_fsub32x4(v11, local_f8);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = rsqrtps(v15);
                sub_145310bd0(v9, local_e8);
                v17 = *(uint128_t *)local_e8;
                v18 = *(uint128_t *)&local_e8[16];
                v19 = *(uint128_t *)&local_e8[32];
                v20 = *(uint32_u *)&local_e8[40];
                v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                v22 = v_shuffle32x4(v19, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 6), v_shuffle32x4(v22, v22, 1, 2, 4, 5));
                v24 = v_fadd32x4(v23, v_shuffle32x4(v22, v22, 0, 1, 6, 4));
                v25 = (uint32_t)v_fcmp_olt32x4(0, v24);
                v26 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v22, v23), v24, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v27 = rsqrtps(v26);
                v28 = v_shuffle32x4(v_shuffle32x4(v18, v19, 4, 5, 2, 3), v17, 2, 0, 5, 4);
                v29 = v_shuffle32x4(v_shuffle32x4(v17, v18, 4, 5, 2, 3), v19, 0, 5, 2, 3);
                v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 4);
                v31 = v_fadd32x4(v28, v30);
                v32 = v_fsub32x4(v28, v30);
                v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v34 = v_shuffle32x4(v31, v32, 4, 1, 2, 3);
                v35 = v_shuffle32x4(v31, v32, 0, 5, 2, 3);
                v36 = (uint32_t)v33;
                v37 = *(uint32_u *)local_e8;
                v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                v39 = *(uint32_u *)&local_e8[20];
                v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                v41 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v_shuffle32x4(v32, v26, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v40, v21) & v_fcmp_olt32x4(v38, v21), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v31, v32, 1, 0, 6, 6), v26, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v38, v40), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v35, v35, 1, 2), v26, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 2, 5, 4), v26, 4, 1, 2, 3), v_shuffle32x4(v36, v36, 0, 0, 0, 0)))));
                v42 = v_fadd32x4(v41, v41);
                v43 = v_shuffle32x4(v41, v41, 3, 3, 7, 7);
                v44 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
                v45 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
                v46 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
                v47 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
                v48 = v_shuffle32x4(v_fmuladd32x4(v45, v42, v_fmul32x4(v46, v43)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v43), v47, v_fmul32x4(v44, v42)), v_fmuladd32x4(v_fneg32x4(v47), v45, v_fneg32x4(v_fmuladd32x4(v44, v46, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3);
                v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = rsqrtps(v51);
                v53 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v51), v_fmul32x4(v48, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52)), 0x3f800000)), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v7 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            }
        }
    }
    return v7;
}

void sub_1424cf8b0(struct s_1424cf8b0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1424cf8b0_33 *v2;
    void *v5, *v8;
    uint64_t v6, v9, v10, v13;
    uint16_t v7;
    struct s_1424cf8b0_35 *v11;
    struct s_1424cf8b0_36 *v12;
    uint8_t local_270[20];
    uint128_t local_258;
    uint8_t local_248[32];
    uint8_t local_228[72];

    a1->f0x24_32 = 0;
    a1->f0x18_32 = 0;
    v1 = a1->f0x10_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    local_258 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
    sub_144dc3790(&local_258, local_228);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_228[16] = 0;
    *(uint8_t *)&local_228[24] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)&g_14ab76f68;
    *(uint32_u *)&local_228[56] = 109;
    *(uint128_u *)&local_228[40] = 0;
    *(uint128_u *)&local_228[28] = 0;
    *(uint32_u *)&local_228[32] = 0x4000;
    *(uint32_u *)&local_228[60] = 2;
    *(uint64_u *)&local_270[8] = 0;
    *(uint32_u *)&local_270[16] = 0;
    *(ptr_u *)local_270 = (void *)&g_1466630b0;
    *(uint64_u *)&local_228[64] = v6;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), local_270);
    v7 = *(uint16_u *)&local_270[16];
    if (v7 != 0) {
        v8 = *(ptr_u *)&local_270[8];
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        do {
            v11 = ((struct s_1400bf480_34 *)(*(ptr_u *)(((char *)(v8)) + v10)));
            v12 = (struct s_1424cf8b0_36 *)sub_144f93d60(v11->f0x24_32, ((void *)(v11->f0x28_64)), 46);
            if (v12 == NULL) goto continue_b10;
            if (v12->f0x8_32 == a1->f0x20_32) {
                sub_1424cfa50(a1, v11->f0x14_32);
                goto L_b13;
            }
        continue_b10:
            v10 = v10 + 8;
        } while (v9 != v10);
    }
L_b13:
    if (*(uint16_u *)&local_270[18] != 0) {
        v13 = *(uint64_u *)&local_270[8];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    return;
}

void sub_1424cfa50(struct s_1424cfa50_0 *a1, uint32_t a2)
{
    a1->f0x24_32 = a2;
    a1->f0x18_32 = (uint32_t)sub_1424cf4d0(a1);
    return;
}

void sub_1424cfa70(struct s_1458a5bd0_0 *a1, uint64_t a2)
{
    sub_1424cfa80(a1, a2); return;
}

void sub_1424cfa80(struct s_1458a5bd0_0 *a1, uint64_t a2)
{
    struct s_1424cfa80_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v5, v6;

    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v2 = ((char *)((void *)a1)) + 1168;
    v3 = 0;
    do {
        v4 = *(uint32_u *)v2;
        if (v4 == 0x1ffff) goto continue_1424cfad7;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v1->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5 * v1->f0x8_32 + v1->f0x0_64 == a2) {
            sub_1458a5bd0(a1, (uint32_t)v3); return;
        }
    continue_1424cfad7:
        v2 = ((char *)(v2)) + 64;
        v3 = v3 + 1;
    } while (v3 != 32);
    return;
}

void sub_1424cfaf0(struct s_1424cfaf0_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3, v5;

    if (a1->f0x199bb_8 != 1) {
        return;
    }
    v1 = a1->f0x19884_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 0x19898;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(uint64_u *)v2;
            if (v5 != 0) {
                sub_1406bc850(((void *)(v5)));
                v4 = a1->f0x19884_32;
            }
            v3 = v3 + 1;
            v2 = ((char *)(v2)) + 24;
        } while (v3 < v4);
    }
    a1->f0x199bb_8 = 0;
    a1->f0x199ac_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    return;
}

struct class_1466fe010 *sub_1424cfb60(struct class_1466fe010 *a1, uint32_t a2)
{
    ((struct class_1466fe010 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 112);
    }
    return a1;
}

void *class_1466fe010__vf23(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a2 = 0;
    if (v1 == 0) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)a2 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)a2 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            return a2;
        }
    }
    return a2;
}

uint64_t sub_1424cfbd0(struct s_1424cfbd0_0 *a1, struct s_1424cfbd0_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_38[24];

    v1 = ((char *)((void *)a1)) + 8;
    sub_140cb5fd0(((struct s_1404b3460_1 *)(local_38)), ((struct s_1404b3460_1 *)(((char *)((void *)a2)) + 8)));
    if ((uint8_t)sub_140cb6000(((struct s_1404b3460_1 *)(v1)), ((struct s_1404b3460_1 *)(local_38))) == 0 || a1->f0x20_16 != a2->f0x20_16 || !((a1->f0x1a_8 == 1) ^ (a2->f0x1a_8 != 1))) {
        v2 = 0;
    } else {
        v2 = VCALL(&a1->f0x28_64, 7)(((char *)((void *)a1)) + 40, ((char *)((void *)a2)) + 40);
    }
    return v2;
}

uint64_t sub_1424cfc50(struct s_1424cfc50_0 *a1, struct s_1424cfc50_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_38[24];

    v1 = ((char *)((void *)a1)) + 8;
    sub_140cb5fd0(((struct s_1404b3460_1 *)(local_38)), ((struct s_1404b3460_1 *)(((char *)((void *)a2)) + 8)));
    if ((uint8_t)sub_140cb6000(((struct s_1404b3460_1 *)(v1)), ((struct s_1404b3460_1 *)(local_38))) == 0 || a1->f0x20_16 != a2->f0x20_16 || a1->f0x24_32 != a2->f0x24_32) {
        v2 = 0;
    } else {
        v2 = VCALL(&a1->f0x28_64, 7)(((char *)((void *)a1)) + 40, ((char *)((void *)a2)) + 40);
    }
    return v2;
}

int8_t sub_1424cfcc0(struct s_1424cfcc0_0 *a1, struct s_1424cfcc0_1 *a2)
{
    void *v1;
    uint16_t v2;
    uint8_t local_38[24];

    v1 = ((char *)((void *)a1)) + 8;
    sub_140cb5fd0(((struct s_1404b3460_1 *)(local_38)), ((struct s_1404b3460_1 *)(((char *)((void *)a2)) + 8)));
    if ((uint8_t)sub_140cb6000(((struct s_1404b3460_1 *)(v1)), ((struct s_1404b3460_1 *)(local_38))) != 0) {
        v2 = a1->f0x20_16;
        if (v2 == a2->f0x20_16) {
            return (a2->f0x1a_8 != 1) ^ (a1->f0x1a_8 == 1);
        }
    }
    return 0;
}

int32_t sub_1424cfd20(struct s_1424cfd20_0 *a1, struct s_1424cfd20_1 *a2)
{
    uint32_t v1;
    uint8_t local_30[20];

    sub_140cb5fd0(((struct s_1404b3460_1 *)(local_30)), ((struct s_1404b3460_1 *)(((char *)((void *)a2)) + 8)));
    sub_14512af20(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1404372d0_0 *)(local_30)));
    a1->f0x18_32 = *(uint32_u *)&local_30[16];
    a1->f0x20_16 = a2->f0x20_16;
    v1 = a2->f0x24_32;
    a1->f0x24_32 = v1;
    return v1;
}

int8_t sub_1424cfd70(struct s_1424cfd70_0 *a1, struct s_1424cfd70_1 *a2)
{
    void *v1;
    uint8_t v2;
    uint32_t v3;
    uint8_t local_38[24];

    v1 = ((char *)((void *)a1)) + 8;
    sub_140cb5fd0(((struct s_1404b3460_1 *)(local_38)), ((struct s_1404b3460_1 *)(((char *)((void *)a2)) + 8)));
    if ((uint8_t)sub_140cb6000(((struct s_1404b3460_1 *)(v1)), ((struct s_1404b3460_1 *)(local_38))) == 0 || a1->f0x20_16 != a2->f0x20_16) {
        v2 = 0;
    } else {
        v3 = a1->f0x24_32;
        v2 = v3 == a2->f0x24_32;
    }
    return v2;
}

struct class_1461f5e90 *class_1461f5e90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void class_1461f5e90::dtor()
{
    void *v1, *v3;
    struct s_1424cfe00_32 *v2;
    uint32_t v4;
    struct s_141f7ec80_0 *v5;
    uint64_t v6, v7;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1461f5e90_vtbl *)((void *)&g_1461f5e90));
    v2 = (struct s_1424cfe00_32 *)sub_14088b5d0(((struct class_1466fe010 *)(v1)));
    if (v2 != NULL) {
        if ((uint8_t)sub_1422234c0(((struct s_1422234c0_0 *)(v2->f0x20_64)), v1) != 0) {
            v3 = (void *)sub_14088b5d0(((struct class_1466fe010 *)(v1)));
            VCALL(v3, 18)(v3, v1);
        }
    }
    sub_140849b60(this);
    v4 = this->f0x19884_32;
    if (v4 != 0) {
        v5 = ((struct s_1417dd3e0_32 *)(((char *)((void *)this)) + 0x19888));
        v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
        do {
            sub_141f7ec80(v5);
            v5 = ((struct s_1417dd3e0_32 *)(((char *)((void *)v5)) + 24));
            v6 = v6 - 24;
        } while (v6 != 0);
    }
    this->f0x19880_64 = 8;
    ((struct class_14652df90 *)((struct class_14652df90 *)((uint64_t)this + 0x13580)))->dtor();
    ((struct class_14652df90 *)((struct class_14652df90 *)((uint64_t)this + 0xd280)))->dtor();
    ((struct class_14652df90 *)((struct class_14652df90 *)((uint64_t)this + 0x6f80)))->dtor();
    ((struct class_14652df90 *)((struct class_14652df90 *)((uint64_t)this + 3200)))->dtor();
    this->f0x84_32 = 0;
    v7 = this->f0x88_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    ((struct class_1466fe010 *)((struct class_1466fe010 *)v1))->dtor(); return;
}

int8_t sub_1424cff00(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1403d5ca0(a1) == 0) {
        v1 = 0;
    } else {
        v2 = sub_144db7b20(a1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_1424cff30(struct s_1424cff30_0 *a1, struct s_1424cff30_1 *a2)
{
    int64_t v1;
    void *v2;
    struct s_1424cff30_32 *v3;
    struct s_1424cff30_33 *v4;

    if ((int32_t)a2->f0x2150_32 >= 1) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(((char *)((void *)a2)) + (v1 << 3) + 8016);
            if (v2 == NULL) goto continue_b7;
            v3 = (struct s_1424cff30_32 *)VCALL(v2, 22)(v2);
            if (v3 == NULL || v3->f0x30_8 != 3) goto continue_b7;
            v4 = (struct s_1424cff30_33 *)sub_144fa1860(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0xe41_8 = v4->f0xe41_8 | 1;
            }
        continue_b7:
            v1 = v1 + 1;
        } while (v1 < (int32_t)a2->f0x2150_32);
    }
    if (__builtin_expect(!!((a2->f0x6168_8 & 2) == 0 && a1->f0x199b9_8 == 0 && ((uint64_t)a1 + 3200 == (uint64_t)a2 || a1->f0x6f78_8 != 1 || (a1->f0x6de8_8 & 2) != 0 || a1->f0x6f79_8 == 0) && ((uint64_t)a1 + 0x6f80 == (uint64_t)a2 || a1->f0xd278_8 != 1 || (a1->f0xd0e8_8 & 2) != 0 || a1->f0xd279_8 == 0) && ((uint64_t)a1 + 0xd280 == (uint64_t)a2 || a1->f0x13578_8 != 1 || (a1->f0x133e8_8 & 2) != 0 || a1->f0x13579_8 == 0) && ((uint64_t)a1 + 0x13580 == (uint64_t)a2 || a1->f0x19878_8 != 1 || (a1->f0x196e8_8 & 2) != 0 || a1->f0x19879_8 == 0) && (a1->f0x199bf_8 & 8) == 0), 0)) {
        sub_141633d10(a1, 0);
    }
    sub_1424d02e0(a1, a2); return;
}

void sub_1424d0070(struct s_1424d0070_0 *a1, struct s_1424d0070_1 *a2)
{
    uint32_t v1, v4, v5;
    struct s_1424d0070_33 *v2;
    struct s_1424d0070_32 *v3;
    void *v6;
    uint64_t v7;
    struct s_1452e2b10_0 *v8;
    uint8_t local_58[21];
    uint64_t local_40;
    uint8_t local_38[32];

    *(uint64_u *)&local_58[8] = 0;
    *(uint32_u *)&local_58[16] = 0;
    *(uint8_t *)&local_58[20] = 2;
    sub_1450bc1b0(((struct s_140030be0_0 *)(local_58)), ((struct s_1400016d0_33 *)(sub_144f200a0(a2->f0x62c8_32))));
    v1 = a2->f0x6280_32;
    if (v1 == 0x1ffff) {
        v2 = (struct s_1424d0070_33 *)sub_140bf4c50(a1, ((struct s_140bf4c50_1 *)(local_58)));
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = (struct s_1424d0070_33 *)sub_140bf4c50(a1, ((struct s_140bf4c50_1 *)(local_58)));
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = (struct s_1424d0070_33 *)sub_140bf4c50(a1, ((struct s_140bf4c50_1 *)(local_58)));
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = (struct s_1424d0070_33 *)sub_140bf4c50(a1, ((struct s_140bf4c50_1 *)(local_58)));
            } else {
                v2 = ((struct s_140001440_32 *)(((char *)(v6)) + v4 * v3->f0x8_32));
            }
        }
    }
    if (v2 != NULL) {
        v7 = ((uint64_t)(sub_144dd30d0(v2->f0x9c_32)));
        if (v7 != 0) {
            *(ptr_u *)local_38 = &local_40;
            *(ptr_u *)&local_38[8] = (void *)sub_1424d0180;
            local_40 = v7;
            *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        }
        a1->f0x199bf_8 = a1->f0x199bf_8 | 1;
    }
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_58[8]));
    if (v8 != NULL) {
        sub_1452e2b10(v8, *(uint16_u *)local_58);
    }
    return;
}

void sub_1424d0180(void *a1)
{
    struct s_1419fd800_0 *v1;
    uint64_t v2;
    uint32_t local_1ec;
    uint8_t local_1e8[228];
    uint8_t local_c8[184];

    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    sub_145eb3940(local_1e8);
    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    local_1ec = 0xe9f93ff6;
    sub_1419fd800(v1, &local_1ec, ((struct s_1408b1e60_1 *)(local_1e8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v2 = *(uint64_u *)&local_1e8[216];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    return;
}

int32_t sub_1424d01f0(struct s_1424d01f0_0 *a1)
{
    struct s_1424d01f0_32 *v1;
    uint8_t v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v10;
    struct s_1424d01f0_33 *v5;
    void *v8, *v9;

    v1 = (struct s_1424d01f0_32 *)sub_144fdf3e0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x2c_8;
        if ((v2 & 2) != 0) {
            if ((v2 & 0x20) != 0) {
                return 0;
            }
            v3 = v1->f0x18_32;
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 != 0x1ffff) {
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
                if (v5 != NULL) {
                    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                    if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                        v7 = v5->f0x30_32;
                        if ((v6 & v7) == v7) {
                            v8 = (void *)v5->f0x0_64;
                            if (v8 != NULL) {
                                v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
                                if (*(uint8_t *)(((char *)(v9)) + 48) == 3) {
                                    if ((uint8_t)sub_1424cff00(*(uint32_u *)(((char *)(v9)) + 156)) != 0) {
                                        return 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
        return 0;
    }
    v10 = sub_144ef6280(a1->f0x9c_32);
    if (v10 != 0) {
        if ((*(uint8_t *)(v10 + 106) & 2) != 0 || (*(uint8_t *)(v10 + 246) & 2) != 0) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_1424d02e0(struct s_1424d02e0_0 *a1, struct s_141351ab0_0 *a2)
{
    int32_t v1;
    uint8_t v2, v3;
    struct s_1424d02e0_32 *v4;
    void *v5, *v10;
    uint64_t v6;
    uint32_t v7, v8, v9;
    struct s_1424d02e0_33 *v11;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    v1 = (uint32_t)sub_141f7ee10(a1, a2);
    if (v1 < 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)))));
    }
    sub_141351ab0(a2);
    v2 = a1->f0x199bc_8;
    v3 = v2;
    if (v2 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)))));
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = ((char *)((void *)a1)) + 160;
    v6 = 0;
    do {
        v7 = *(uint32_u *)v5;
        if (v7 == 0x1ffff) goto continue_b10;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v4->f0x30_32) != 0) goto continue_b10;
        if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b10;
        v10 = (void *)v4->f0x0_64;
        if (v10 == NULL) goto continue_b10;
        v11 = (struct s_1424d02e0_33 *)sub_144ef6110(*(uint32_u *)(((char *)(v10)) + v8 * v4->f0x8_32 + 156));
        if (v11 == NULL) goto continue_b10;
        if (__builtin_expect(!!(v1 == (int8_t)v11->f0x114_8), 0)) {
            v11->f0x114_8 = 255;
            v3 = a1->f0x199bc_8;
        }
    continue_b10:
        v6 = v6 + 1;
        v5 = ((char *)(v5)) + 24;
    } while (v6 < v3);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)))));
}

void sub_1424d03d0(void *a1, void *a2, void *a3, struct s_1424d03d0_3 *a4)
{
    uint32_t v1, v4, v6, v7, v9;
    void *v2;
    struct s_140ed0370_0 *v3;
    uint128_t v5, v8, v10;

    v1 = *(uint32_u *)a2;
    v2 = (void *)a4->f0x0_64;
    v3 = (struct s_140ed0370_0 *)a4->f0x8_64;
    v4 = *(uint32_u *)a1;
    v5 = sub_140ed02c0(v2, v3, v1);
    if (!(as_f32((uint32_t)v5) > as_f32((uint32_t)sub_140ed02c0(v2, v3, v4)))) {
        v6 = v1;
    } else {
        *(uint32_u *)a2 = v4;
        *(uint32_u *)a1 = v1;
        v6 = *(uint32_u *)a2;
    }
    v7 = *(uint32_u *)a3;
    v8 = sub_140ed02c0(v2, v3, v7);
    if (as_f32((uint32_t)v8) > as_f32((uint32_t)sub_140ed02c0(v2, v3, v6))) {
        *(uint32_u *)a3 = v6;
        *(uint32_u *)a2 = v7;
        v9 = *(uint32_u *)a1;
        v10 = sub_140ed02c0(v2, v3, v7);
        if (as_f32((uint32_t)v10) > as_f32((uint32_t)sub_140ed02c0(v2, v3, v9))) {
            *(uint32_u *)a2 = v9;
            *(uint32_u *)a1 = v7;
        }
    }
    return;
}

int32_t sub_1424d04a0(void *a1, int32_t a2)
{
    uint32_t local_c;

    sub_1403df4b0(&local_c, *(uint32_u *)(((char *)(a1)) + (int64_t)a2 * 25344 + 0x6f70));
    return sub_141453a40(local_c);
}

void sub_1424d04e0(struct s_1424d04e0_0 *a1, int32_t a2)
{
    uint32_t v1, v3, v4, v6, v9;
    struct s_1424d04e0_32 *v2;
    void *v5;
    struct s_1424d04e0_33 *v7;
    uint64_t v8;
    uint32_t local_24;

    if (__builtin_expect(!!(a2 > 41), 0)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    v1 = *(uint32_u *)(((char *)((void *)a1)) + (int64_t)a2 * 24 + 160);
    if (v1 == 0x1ffff) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50))); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50))); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50))); return;
    }
    v5 = (void *)v2->f0x0_64;
    v6 = v2->f0x8_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    if (v5 == NULL) {
        return;
    }
    v7 = (struct s_1424d04e0_33 *)sub_140d12720(*(uint32_u *)(((char *)(v5)) + v6 * v3 + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = ((uint64_t)(sub_144f81f90(v7->f0x128_32)));
    sub_140019da0(v7->f0x108_32, &local_24);
    if (((v8 != 0) & (v8 != (uint64_t)a1)) != 0) {
        return;
    }
    v9 = local_24;
    if (v9 == 0 || v9 == a1->f0x199a0_32) {
        sub_141075a60(v7, 1);
    }
    return;
}

int32_t sub_1424d05f0(struct s_1424d05f0_0 *a1, struct s_1424d05f0_1 *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 12) {
        v1 = 2;
    } else {
        a2->f0x8_32 = a1->f0xa8_32;
        a2->f0x0_64 = a1->f0xa0_64;
        v1 = 0;
    }
    return v1;
}

struct class_1461f6f20 *class_1461f6f20::vf1()
{
    struct class_1461f6f20 *v1;

    v1 = (struct class_1461f6f20 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1461f6f20_vtbl *)((void *)&g_1461f6f20));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0x10_32 = 501;
        v1->f0xa8_32 = this->f0xa8_32;
    }
    return v1;
}

void sub_1424d0680(struct s_1424d0680_0 *a1, int32_t a2)
{
    uint32_t v1, v3, v4, v6, v9;
    struct s_1424d0680_32 *v2;
    void *v5;
    struct s_1424d0680_33 *v7;
    uint64_t v8;
    uint32_t local_24;

    if (__builtin_expect(!!(a2 > 41), 0)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    v1 = *(uint32_u *)(((char *)((void *)a1)) + (int64_t)a2 * 24 + 160);
    if (v1 == 0x1ffff) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50))); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50))); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50))); return;
    }
    v5 = (void *)v2->f0x0_64;
    v6 = v2->f0x8_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    if (v5 == NULL) {
        return;
    }
    v7 = (struct s_1424d0680_33 *)sub_140d12720(*(uint32_u *)(((char *)(v5)) + v6 * v3 + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = ((uint64_t)(sub_144f81f90(v7->f0x128_32)));
    sub_14121c340(v7->f0x104_32, &local_24);
    if (((v8 != 0) & (v8 != (uint64_t)a1)) != 0) {
        return;
    }
    v9 = local_24;
    if (v9 == 0 || v9 == a1->f0x199a0_32) {
        sub_14121c480(v7, 1);
    }
    return;
}

void class_1461f6a90::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;

    v1 = this->f0x34_32;
    if (v1 < a2) {
        v2 = a2;
        v3 = ((char *)((void *)this)) + 56;
        v4 = (v2 << 3) + (v2 << 4);
        v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        do {
            v6 = ((char *)(v3)) + v5;
            *(uint128_u *)v6 = 0;
            *(uint64_u *)(((char *)(v6)) + 16) = 0;
            v5 = v5 + 24;
        } while (v4 != v5);
    }
    this->f0x34_32 = a2;
    return;
}

void class_1461f6a70::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;

    v1 = this->f0x34_32;
    if (v1 < a2) {
        v2 = a2;
        v3 = ((char *)((void *)this)) + 56;
        v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v4 = (v2 << 3) + (v2 << 4);
        do {
            v6 = ((char *)(v3)) + v5;
            *(uint128_u *)v6 = 0;
            *(uint32_u *)(((char *)(v6)) + 16) = 0;
            v5 = v5 + 24;
        } while (v4 != v5);
    }
    this->f0x34_32 = a2;
    return;
}

struct class_1461f6020 *class_1461f6020::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461f6020_vtbl *)((void *)&g_1461f6020));
    this->f0x3d0_64 = (uint64_t)&g_1461f6a70;
    this->f0x400_64 = 21;
    this->f0x188_64 = (uint64_t)&g_1461f6a90;
    this->f0x1b8_64 = 21;
    this->f0x30_64 = 42;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56, &g_1461f6a90);
    }
    return this;
}

struct class_1461f6a70 *class_1461f6a70::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461f6a70_vtbl *)((void *)&g_1461f6a70));
    this->f0x30_64 = 21;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_1461f6a90 *class_1461f6a90::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461f6a90_vtbl *)((void *)&g_1461f6a90));
    this->f0x30_64 = 21;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

int8_t sub_1424d0900(struct s_141501f60_0 *a1, void *a2)
{
    uint8_t local_648[1592];

    ((struct class_1461f6020 *)((struct class_1461f6020 *)local_648))->ctor(1, ((uint64_t)(a2)));
    return sub_141501e20(a1, ((struct class_1461f6020 *)(local_648)));
}

void sub_1424d0940(struct s_1424d0940_0 *a1)
{
    void *v1, *v3, *v8;
    uint64_t v2;
    uint32_t v4, v6, v7;
    struct s_1424d0940_32 *v5;
    struct s_14121bf70_0 *v9;
    uint128_t v10;
    uint128_t local_58;
    uint128_t local_48;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    if (a1->f0x199bc_8 == 0) {
        a1->f0x199bc_8 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50))); return;
    }
    v1 = ((char *)((void *)a1)) + 164;
    v2 = 0;
    do {
        v3 = ((char *)(v1)) - 4;
        v4 = *(uint32_u *)v3;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = (struct s_14121bf70_0 *)sub_140d12720(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
                        if (v9 != NULL) {
                            sub_14121bf70(v9);
                        }
                    }
                }
            }
        }
        *(uint32_u *)v3 = 0x1ffff;
        v10 = *(uint32_u *)v1;
        local_58 = 0;
        local_48 = v10;
        if ((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0) {
            *(uint32_u *)v1 = 0;
        }
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 24;
    } while (v2 < a1->f0x199bc_8);
    a1->f0x199bc_8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50))); return;
}

void sub_1424d0a60(void *a1, void *a2, struct s_1419fbed0_2 *a3)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    if ((uint8_t)sub_141aacda0(a1, a2) == 0) {
        sub_1419fbab0(a1, a3, a2, 0, 0);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50))); return;
}

int8_t sub_1424d0ac0(uint64_t a1, struct s_1424d0ac0_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t local_7c[4];
    uint128_t local_78;
    uint8_t local_68[72];

    sub_145072400(((struct s_1400ff690_0 *)(local_68)), ((struct s_1404e9720_34 *)(sub_140c5d260(a2))));
    v1 = sub_1419fbab0(((void *)(a1)), ((struct s_1401013c0_1 *)(local_68)), sub_14167ee90(a2->f0x40_32), a3, 0);
    if ((uint8_t)v1 == 0) {
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a2->f0xe8_8) != 0) {
            local_78 = a2->f0x44_32;
            sub_14167ee80(&local_78, local_7c);
            v1 = sub_1424d0b70(((void *)(a1)), ((struct s_1401013c0_1 *)(local_68)), local_7c, a3);
            if ((uint8_t)v1 != 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

uint64_t sub_1424d0b70(void *a1, struct s_1419fbed0_2 *a2, void *a3, uint64_t a4)
{
    int32_t v1;
    uint64_t v2;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[240];

    if ((uint8_t)sub_145311e80(a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1419fbb70(a1, a2) != 0) {
        return sub_1419fbc30(a1, a2, 0, 0);
    }
    v1 = *(uint32_u *)a3;
    local_148 = 0;
    local_138 = v1;
    if ((uint8_t)sub_144fdb170(&local_138, &local_148) != 0) {
        local_14c = v1;
        ((struct class_1461f6010 *)((struct class_1461f6010 *)local_128))->ctor_3(a2, &local_14c);
        v2 = sub_1419fbcb0(((struct s_1419fbcb0_0 *)(a1)), ((struct s_1419fbcb0_1 *)(local_128)), ((void *)(a4)));
        return v2;
    }
    return 0;
}

struct class_1461f6010 *class_1461f6010::ctor_3(struct s_1401013c0_1 *a2, void *a3)
{
    void *v1;
    uint32_t v2, v4, v6;
    uint128_t v3;
    struct s_1424d0c40_32 *v5;
    uint128_t local_48;
    uint128_t local_38;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1461f6010_vtbl *)((void *)&g_1461f6010));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_64 = 0x1ffff;
    v1 = ((char *)((void *)this)) + 96;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    *(uint128_t *)v1 = *(uint128_t *)a2;
    this->f0x6d_64 = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 120)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    this->f0x90_64 = a2->f0x30_64;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_8 = 0;
    this->f0xe0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0xb0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xe8_8 = this->f0xe8_8 & 0xfe;
    v2 = *(uint32_u *)a3;
    v3 = this->f0x44_32;
    local_48 = v2;
    local_38 = v3;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_38, &local_48) != 0), 1)) {
        return this;
    }
    this->f0x44_32 = v2;
    v4 = this->f0x40_32;
    if (v4 == 0x1ffff) {
        return this;
    }
    v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
    if ((~v6 & v5->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
        this->f0x40_32 = 0x1ffff;
    }
    return this;
}

void sub_1424d0d70(struct s_1424d0d70_0 *a1)
{
    void *v1, *v2, *v3, *v4;

    if (a1->f0x6f78_8 == 1) {
        v1 = ((char *)((void *)a1)) + 3200;
        if ((uint8_t)sub_141bbd0d0(((struct s_1405e53a0_0 *)(v1))) != 0) {
            sub_1424d02e0(a1, ((struct s_1405e53a0_0 *)(v1)));
        }
    }
    if (a1->f0xd278_8 == 1) {
        v2 = ((char *)((void *)a1)) + 0x6f80;
        if ((uint8_t)sub_141bbd0d0(((struct s_1405e53a0_0 *)(v2))) != 0) {
            sub_1424d02e0(a1, ((struct s_1405e53a0_0 *)(v2)));
        }
    }
    if (a1->f0x13578_8 == 1) {
        v3 = ((char *)((void *)a1)) + 0xd280;
        if ((uint8_t)sub_141bbd0d0(((struct s_1405e53a0_0 *)(v3))) != 0) {
            sub_1424d02e0(a1, ((struct s_1405e53a0_0 *)(v3)));
        }
    }
    if (__builtin_expect(!!(a1->f0x19878_8 == 1), 0)) {
        v4 = ((char *)((void *)a1)) + 0x13580;
        if ((uint8_t)sub_141bbd0d0(((struct s_1405e53a0_0 *)(v4))) != 0) {
            sub_1424d02e0(a1, ((struct s_1405e53a0_0 *)(v4))); return;
        }
    }
    return;
}

void sub_1424d0e50(struct s_1424d0e50_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x199bf_8;
    if ((v1 & 2) >> 1 != a2) {
        a1->f0x199bf_8 = (a2 << 1) | (v1 & 0xfd);
    }
    return;
}

uint64_t sub_1424d0e80(struct s_1424d0e80_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v4;
    struct s_1424d0e80_32 *v2;
    int32_t v3, v5, v7;
    struct s_1424d0e80_33 *v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint32_u *)a3;
    local_48 = 0;
    local_38 = v1;
    if ((uint8_t)sub_144fdb170(&local_38, &local_48) == 0) {
        if ((uint8_t)sub_1424d0fb0(a1, a2) == 0) {
            return sub_145796ef0(a1, a2);
        }
        return sub_1458a5bd0(((struct class_1461f5e90 *)(a1)), a2);
    }
    v2 = (struct s_1424d0e80_32 *)sub_1458a5bc0(((struct class_1461f5e90 *)(a1)), a2);
    if (v2 != NULL) {
        v3 = *(uint32_u *)a3;
        v4 = v2->f0x14_32;
        local_68 = v3;
        local_58 = v4;
        if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_58, &local_68) == 0), 0)) {
            v2->f0x14_32 = v3;
            v5 = v2->f0x10_32;
            if (v5 != 0x1ffff) {
                v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
                if ((~v7 & v6->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0) {
                        v2->f0x10_32 = 0x1ffff;
                    }
                }
            }
        }
        v2->f0x20_32 = a1->f0x199a0_32;
        sub_140481530(((char *)((void *)v2)) + 44);
    }
    return (uint64_t)v2;
}

int8_t sub_1424d0fb0(void *a1, uint32_t a2)
{
    struct s_1424d0fb0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1424d0fb0_32 *)sub_145796f00(((uint64_t)(a1)), a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_140006170(v1->f0x2c_32);
        v2 = ((v1->f0x3e_8 & 0x10) == 0) & (uint8_t)v3;
    }
    return v2;
}

void sub_1424d0fe0(struct s_1424d0fe0_0 *a1, uint32_t a2)
{
    struct s_1424d0fe0_32 *v1;
    bool v2, v34;
    uint64_t v3, v6, v8, v9, v23, v25, v28, v33;
    void *v4, *v7, *v12, *v14, *v18, *v20, *v26, *v37;
    uint128_t v5;
    uint32_t v10, v11, v16, v17, v19, v21, v22, v29;
    struct s_1450caf90_0 *v13;
    struct s_1424d0fe0_34 *v15;
    struct s_1424d0fe0_35 *v24;
    struct s_1424d0fe0_36 *v27;
    uint8_t v30, v32, v35;
    struct s_140113f50_0 *v31;
    struct s_1424d0fe0_37 *v36;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[24];
    uint128_t local_58;

    local_c4 = a2;
    if (__builtin_expect(!!(sub_140ee63a0(a1, a2) != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x19884_32 == a1->f0x19880_32), 0)) {
        return;
    }
    v1 = (struct s_1424d0fe0_32 *)sub_140655950(local_c4);
    v2 = v1 == NULL;
    if (v2) {
        local_c0 = 0;
    } else {
        v3 = ((uint64_t)(sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 120)));
        if (v3 == 0) {
            local_c0 = 0;
        } else {
            v4 = (void *)(v3 + 96);
            v5 = *(uint128_t *)v4;
            local_c0 = v3;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, *(uint128_u *)(((char *)((void *)a1)) + 0x19950))) & 7) != 0) {
                    local_58 = *(uint128_t *)v4;
                    v6 = (uint64_t)&local_58;
                    sub_1424d1320(a1, ((void *)(v6)));
                    v3 = local_c0;
                    goto L_b13;
                }
            }
            if (*(uint8_t *)(v3 + 112) == 1) {
                v7 = (void *)v1->f0x18_64;
                if (v7 == NULL) {
                    local_88 = 0;
                    v8 = (uint64_t)&local_88;
                    sub_1424d1320(a1, ((void *)(v8)));
                    v3 = local_c0;
                } else {
                    VCALL(v7, 4)(v7, &local_88);
                    v9 = (uint64_t)&local_88;
                    sub_1424d1320(a1, ((void *)(v9)));
                    v3 = local_c0;
                }
            }
        L_b13:
            if (*(uint8_t *)(v3 + 113) == 1) {
                a1->f0x199bf_8 = a1->f0x199bf_8 | 4;
            }
        }
    }
    v10 = local_c4;
    *(uint64_u *)local_70 = 0;
    *(uint32_u *)&local_70[8] = 0;
    *(uint64_u *)&local_70[16] = 0;
    sub_1419b09a0(((struct s_140005a50_0 *)(local_70)), v10);
    v11 = a1->f0x19884_32;
    a1->f0x19884_32 = v11 + 1;
    v12 = ((char *)((void *)a1)) + (uint64_t)v11 * 24;
    *(uint32_u *)(((char *)(v12)) + 0x19890) = *(uint32_u *)&local_70[8];
    *(uint64_u *)(((char *)(v12)) + 0x19888) = *(uint64_u *)local_70;
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_70[16]));
    v14 = ((char *)(v12)) + 0x19898;
    *(ptr_u *)v14 = v13;
    if (v13 != NULL) {
        sub_1450caf90(v13, v14);
    }
    a1->f0x199c0_8 = 1;
    local_b8 = (uint64_t)v1;
    if (v2 || *(uint64_u *)(local_b8 + 24) == 0) {
        sub_141f7ec80(((struct s_1417dd3e0_32 *)(local_70)));
        return;
    }
    v15 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab1d8));
    v16 = v15->f0xc_32;
    if (v16 == 0) {
        sub_141f7ec80(((struct s_1417dd3e0_32 *)(local_70)));
        return;
    }
    v17 = v16 - 1;
    do {
        v18 = (void *)v15->f0x0_64;
        v19 = v17 & 0x1ffff;
        if (((v18 == NULL) | ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v19 << 2)) & v15->f0x30_32) != 0)) != 0) goto continue_b38;
        v20 = ((char *)(v18)) + v19 * v15->f0x8_32;
        v21 = *(uint32_u *)(((char *)(v20)) + 344);
        if (v21 == 0) goto continue_b38;
        v22 = *(uint32_u *)(((char *)(v20)) + 296);
        v23 = *(uint64_u *)(((char *)(v20)) + 8);
        v24 = (struct s_1424d0fe0_35 *)sub_14511b7d0(v22);
        v25 = ((uint64_t)(sub_144f81f90(v22)));
        v26 = (void *)(v23 & 0xfffffffffffffff0);
        local_b0 = v25;
        if (v26 == NULL) goto continue_b38;
        v27 = (struct s_1424d0fe0_36 *)sub_144fc04a0(*(uint32_u *)(((char *)(v26)) + 156));
        if (v27 == NULL) {
            v28 = 0;
        } else {
            sub_140019da0(v27->f0x14_32, &local_a8);
            v28 = local_a8;
        }
        v29 = *(uint32_u *)(((char *)(v20)) + 320);
        v30 = v29 != 0;
        if ((v30 & (v29 != local_c4)) != 0) goto continue_b38;
        v31 = (struct s_140113f50_0 *)local_c0;
        if (v31 == NULL) {
            v32 = 0;
        } else {
            v33 = ((uint64_t)(sub_140113f50(v31, v21, v28)));
            v32 = v33 != 0;
        }
        v34 = v24 == NULL;
        if (__builtin_expect(!!(v34), 1)) {
            v35 = 0;
        } else {
            v36 = (struct s_1424d0fe0_37 *)local_b8;
            v35 = v24->f0x80_f32 > v36->f0x80_f32;
        }
        if ((v30 & (v29 == local_c4)) == 0) {
            if ((v32 & ((local_b0 == 0) | v35)) == 0) {
                if (v34 || v24->f0x14_32 != local_c4) goto continue_b38;
                if ((uint32_t)sub_14121c3d0(a1, v26) != -1) goto continue_b38;
            }
            v37 = *(ptr_u *)(local_b8 + 24);
            local_98 = *(uint128_t *)(((char *)(v26)) + 112);
            sub_144dc3790(&local_98, &local_a8);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v37, 8))(v37, &local_a8)   == 0) goto continue_b38;
        }
        sub_14121bbc0(((struct class_146377600 *)(v20)), local_c4);
    continue_b38:
        v17 = v17 - 1;
    } while (v17 != -1);
    sub_141f7ec80(((struct s_1417dd3e0_32 *)(local_70)));
    return;
}

void sub_1424d1320(void *a1, void *a2)
{
    *(uint128_t *)(((char *)(a1)) + 0x19950) = *(uint128_t *)a2;
    return;
}

void sub_1424d1330(struct s_1424d1330_0 *a1, float a2)
{
    a1->f0x199a4_32 = as_u32(a2);
    return;
}

void sub_1424d1340(struct s_1419fbcb0_0 *a1, void *a2, struct s_145224ba0_1 *a3)
{
    sub_1424d1350(a1, ((uint64_t)(a2)), a3); return;
}

void sub_1424d1350(struct s_1419fbcb0_0 *a1, uint64_t a2, struct s_145224ba0_1 *a3)
{
    uint8_t local_158[64];
    uint8_t local_118[248];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_158)), a3);
    ((struct class_1461f6010 *)((struct class_1461f6010 *)local_118))->ctor_2(2, ((struct s_1401013c0_1 *)(local_158)), a2, 0, 0);
    sub_1419fbcb0(a1, ((struct s_1419fbcb0_1 *)(local_118)), 0);
    return;
}

void sub_1424d13b0(struct s_1424d13b0_0 *a1, void *a2)
{
    uint8_t v1, v2;
    struct s_1424d13b0_32 *v3;
    uint64_t v4, v6;
    uint32_t v5, v8, v9;
    struct s_1424d13b0_33 *v7;

    v1 = a1->f0x199bd_8;
    v2 = v1;
    if (v1 == 0) {
        return;
    }
    v3 = ((struct s_1424d13b0_32 *)(((char *)((void *)a1)) + 1152));
    v4 = 0;
    do {
        v5 = v3->f0x10_32;
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v8 = v5 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v6 = 0;
            } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = 0;
            } else {
                v6 = v8 * v7->f0x8_32 + v7->f0x0_64;
            }
        }
        if (v6 != (uint64_t)a2) goto continue_b9;
        if (__builtin_expect(!!((uint8_t)sub_140006170(v3->f0x2c_32) != 0 && (v3->f0x3e_8 & 0x10) == 0), 0)) {
            sub_145796f20(v3, 0.0f);
            v2 = a1->f0x199bd_8;
        }
    continue_b9:
        v4 = v4 + 1;
        v3 = ((struct s_1424d13b0_32 *)(((char *)((void *)v3)) + 64));
    } while (v4 < v2);
    return;
}

uint64_t sub_1424d1470(struct s_1419fbcb0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1424d1470_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_168;
    uint8_t local_160;
    uint8_t local_158[64];
    uint8_t local_118[248];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    v1 = (struct s_1424d1470_32 *)sub_1424d1530(a1, a3);
    if (v1 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)))));
    }
    sub_145072400(((struct s_1400ff690_0 *)(local_158)), ((struct s_1404e9720_34 *)(((char *)((void *)v1)) + 0x62a0)));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_158))) == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)))));
    }
    if (__builtin_expect(!!((v1->f0x6168_8 & 2) != 0), 1)) {
        local_160 = 0;
        local_168 = 0;
        v2 = (uint64_t)local_118;
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
        v4 = (uint64_t)local_118;
    } else {
        local_160 = 0;
        local_168 = 0;
        v2 = (uint64_t)local_118;
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v4 = (uint64_t)local_118;
    }
    ((struct class_1461f6010 *)((struct class_1461f6010 *)v2))->ctor_2(v3, ((struct s_1401013c0_1 *)(local_158)), ((uint64_t)(a2)), local_168, local_160);
    sub_1419fbcb0(a1, ((struct s_1419fbcb0_1 *)(v4)), 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)))));
}

void *sub_1424d1530(void *a1, uint32_t a2)
{
    void *v1, *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    if (a2 > 3) {
        v1 = NULL;
    } else {
        v2 = ((char *)(a1)) + (uint64_t)a2 * 0x6300;
        v1 = (void *)(*(uint8_t *)(((char *)(v2)) + 0x6f78) != 0 ? (uint64_t)v2 + 3200 : 0);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    return v1;
}

int8_t sub_1424d1590(struct s_1424d1590_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint32_t v4, v6, v7;
    struct s_1424d1590_32 *v5;

    v1 = a1->f0x199bd_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint32_t)v1 << 6;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)((void *)a1)) + v3 + 1168);
        if (v4 == 0x1ffff) goto continue_1424d15f9;
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
            if (v6 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a2) {
                return 1;
            }
        }
    continue_1424d15f9:
        v3 = v3 + 64;
    } while (v2 != v3);
    return 0;
}

void sub_1424d1610(struct s_14167eb70_0 *a1, void *a2)
{
    sub_141642390(a1, 5, 0, ((uint64_t)(a2)), 0, 0, 0);
    return;
}

void sub_1424d1640(struct s_14167eb70_0 *a1, void *a2, void *a3)
{
    sub_141642390(a1, 6, ((uint64_t)(a3)), ((uint64_t)(a2)), 0, 0, 0);
    return;
}

void sub_1424d1670(struct s_14167eb70_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_141642390(a1, 8, a3, a2, 0, 0, 0);
    return;
}

void sub_1424d16a0(struct s_14167eb70_0 *a1, uint64_t a2, void *a3)
{
    sub_141642390(a1, 9, ((uint64_t)(a3)), a2, 0, 0, 0);
    return;
}

int32_t sub_1424d16d0(void *a1, void *a2, struct s_1424d16d0_2 *a3)
{
    uint64_t rbx;
    struct s_1424cf150_0 *v1;
    uint32_t v2;
    struct s_1424d16d0_32 *v3;
    uint64_t v4, v5;

    v1 = (struct s_1424cf150_0 *)sub_140a66d80(a1, a2);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        v3 = (struct s_1424d16d0_32 *)sub_1424cf150(v1);
        if (v3 != NULL) {
            v4 = sub_144db7b20(v3->f0x9c_32);
            v5 = sub_144db7b20(a3->f0x9c_32);
            v2 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | (((uint8_t)v5 ^ 1) & (uint8_t)v4);
        }
    }
    return v2;
}

void sub_1424d1720(struct s_1424d1720_0 *a1, struct s_14588e490_1 *a2)
{
    uint32_t v1, v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14763b278)));
    v1 = (uint32_t)sub_14588e490(a1, a2);
    if (v1 != -1) {
        v2 = a1->f0x804_32 - 1;
        if (v2 != v1) {
            *(v256_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 5) + 2064) = *(v256_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 5) + 2064);
        }
        a1->f0x804_32 = v2;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14763b278))); return;
}

void sub_1424d1790(struct s_1424d1790_0 *a1, struct s_1424cec10_1 *a2)
{
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14763b278)));
    if ((uint8_t)sub_14588e470(a1, a2) == 0) {
        v1 = a1->f0x804_32;
        if (v1 != a1->f0x800_32) {
            a1->f0x804_32 = v1 + 1;
            sub_1424cec10(((struct s_14025e1e0_0 *)(((char *)((void *)a1)) + ((uint64_t)v1 << 5) + 2064)), a2);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14763b278))); return;
}

int32_t sub_1424d1800(struct s_1424d1800_0 *a1, uint64_t a2, float a3, uint8_t a4)
{
    uint8_t v1, v12;
    struct s_1424d1800_32 *v2;
    float v3;
    uint64_t v4, v5;
    uint32_t v6, v7, v8, v11, v14;
    void *v9, *v10;
    struct s_1424d1800_33 *v13;
    struct s_1424d1800_34 *v15;
    uint128_t v16, v17, v18, v19;
    uint8_t local_c5;
    uint32_t local_c4;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;

    local_c5 = a4;
    local_c0 = a2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    v1 = a1->f0x199bc_8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        local_c4 = 0;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a3 * a3;
        local_c4 = 0;
        v4 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)((void *)a1)) + v5 + 160);
            if (v6 == 0x1ffff) goto continue_b18;
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v2->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b18;
            v9 = (void *)v2->f0x0_64;
            if (v9 == NULL) goto continue_b18;
            v10 = ((char *)(v9)) + v7 * v2->f0x8_32;
            v11 = *(uint32_u *)(((char *)(v10)) + 156);
            if (local_c5 == 0) {
                v12 = 0;
            } else {
                v13 = (struct s_1424d1800_33 *)sub_144fdf3e0(v11);
                if (v13 == NULL) {
                    v12 = 0;
                } else {
                    v14 = v13->f0x2c_32;
                    v12 = (uint8_t)v14 >> 3;
                    if ((v14 >> 3) & 1) goto L_b13;
                }
            }
            v15 = (struct s_1424d1800_34 *)sub_144da10f0(v11);
            if (v15 != NULL) {
                v12 = sub_145203960(((void *)(v15->f0x650_64)), ((void *)(v15->f0x660_64)), 442, 0) != 0 ? 1 : (uint32_t)v12;
            }
        L_b13:
            if ((v12 & 1) == 0) goto continue_b18;
            if (a3 > 0.0f) {
                v16 = *(uint128_t *)local_c0;
                if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, 0)) & 7) != 7) {
                    local_b8 = *(uint128_t *)(((char *)(v10)) + 112);
                    sub_144dc3790(&local_b8, &local_a8);
                    v17 = v_fsub32x4(local_a8, v16);
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > v3) goto continue_b18;
                }
            }
            local_c4 = local_c4 + 1;
        continue_b18:
            v5 = v5 + 24;
        } while (v4 != v5);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    return local_c4;
}

void sub_1424d1a10(struct s_1424d1a10_0 *a1)
{
    sub_141642390(((struct s_14167eb70_0 *)(a1->f0x0_64)), 11, a1->f0x8_64, a1->f0x10_64, 0, (uint16_t)(((uint32_t)a1->f0x18_8 << 8) + 1), 0);
    return;
}

uint64_t sub_1424d1a50(uint64_t a1, uint64_t a2, uint64_t a3)
{
    return sub_141ca73d0(a1, a2, 2, a3);
}

void sub_1424d1a60(struct s_1424d1a60_0 *a1, struct s_1424d1a60_1 *a2, struct s_1424d1a60_2 *a3, uint32_t a4)
{
    struct s_1424d1a60_32 *v1;
    struct s_1424cf150_0 *v2;
    struct s_145224ba0_1 *v3;
    uint64_t v4;
    struct s_140bf3f80_0 *v5;
    uint8_t v6;
    uint32_t v7;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_48[25];

    v1 = (struct s_1424d1a60_32 *)sub_144ef6110(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_1400f1800(v1->f0x128_32, local_88);
    if (*(uint32_u *)local_88 != a1->f0x199a0_32) {
        return;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), a3);
    sub_1424d0a60(a1, a2, ((struct s_1401013c0_1 *)(local_88)));
    v2 = (struct s_1424cf150_0 *)sub_14154dcd0(a1, a2);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_145224ba0_1 *)sub_1424cf150(v2);
        if (((a3 == NULL) | (v3 == NULL)) == 0) {
            if ((void *)v3 != a3) {
                if ((uint8_t)sub_1424d16d0(a1, a2, a3) == 0) goto L_b9;
            }
            sub_1424d1340(((struct s_1419fbcb0_0 *)(a1)), a2, v3);
            goto L_b9;
        }
    }
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v4 = 0;
        goto L_b16;
    }
L_b9:
    v5 = (struct s_140bf3f80_0 *)sub_144fc0590(a3->f0x9c_32);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = 0;
    } else {
        v7 = a1->f0x199a0_32;
        local_98 = 0;
        v5 = (struct s_140bf3f80_0 *)sub_140bf3f80(v5, v7, ((struct s_140040120_33 *)(&g_14a9d6070)), ((struct s_140040120_33 *)(&g_14a9d6070)), 0, ((uint64_t)(&local_98)));
        v6 = (uint8_t)(uint64_t)v5;
    }
    if ((uint8_t)a4 == 0) {
        if ((((void *)v3 == a3) & v6) != 0) {
            v4 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        } else {
            v4 = sub_1424cff00(a3->f0x9c_32);
        }
    } else {
        v4 = 0;
    }
L_b16:
    *(ptr_u *)local_48 = a1;
    *(ptr_u *)&local_48[8] = a2;
    *(ptr_u *)&local_48[16] = a3;
    *(ptr_u *)local_88 = local_48;
    *(ptr_u *)&local_88[8] = (void *)sub_1424d1bf0;
    *(uint8_t *)&local_48[24] = v4;
    *(ptr_u *)&local_88[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
    return;
}

void sub_1424d1bf0(struct s_1424d1bf0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x18_8;
    sub_141642390(((struct s_14167eb70_0 *)(a1->f0x0_64)), 10, a1->f0x8_64, a1->f0x10_64, (uint16_t)((v1 << 8) | v1), 0, 0);
    return;
}

void *sub_1424d1c30(struct s_1424d1c30_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v4;
    void *v2, *v9, *v10, *v11;
    float v3, v16;
    uint32_t v5, v7, v8;
    struct s_1424d1c30_32 *v6;
    struct s_1424d1c30_33 *v12;
    uint128_t v13, v14, v15;
    uint128_t local_88;
    uint128_t local_78;

    if (a1->f0x199bc_8 == 0) {
        v1 = 0;
    } else {
        v2 = ((char *)((void *)a1)) + 160;
        v3 = 100000000.0f;
        v1 = 0;
        v4 = 0;
        do {
            v5 = *(uint32_u *)v2;
            if (v5 == 0x1ffff) goto continue_b12;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) goto continue_b12;
            if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b12;
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) goto continue_b12;
            v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
            v11 = ((char *)(v10)) + 156;
            v12 = (struct s_1424d1c30_33 *)sub_144ef6110(*(uint32_u *)v11);
            if (v12 == NULL || v12->f0x158_32 != a3) goto continue_b12;
            if (sub_140a66e50(((struct s_1400016d0_33 *)(v10))) != 0) goto continue_b12;
            if (__builtin_expect(!!(a4 == 0), 1)) {
                if ((uint8_t)sub_1453d8230(*(uint32_u *)v11) != 0) goto continue_b12;
            }
            local_88 = *(uint128_t *)(((char *)(v10)) + 112);
            sub_144dc3790(&local_88, &local_78);
            v13 = v_fsub32x4(*(uint128_t *)a2, local_78);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v1 = v3 > v16 ? (uint64_t)v10 : v1;
            v3 = f32_min_x86(v16, v3);
        continue_b12:
            v4 = v4 + 1;
            v2 = ((char *)(v2)) + 24;
        } while (v4 < a1->f0x199bc_8);
    }
    return (void *)v1;
}

void sub_1424d1da0(struct s_1424d1da0_0 *a1, struct s_142d4cea0_0 *a2, struct s_142d4cea0_2 *a3)
{
    struct s_1424d1da0_32 *v1;
    uint8_t v2;
    struct s_142d4cea0_1 *v3;
    float v4, v6, v9, v24;
    uint128_t v5, v21, v22, v23;
    void *v7, *v14, *v15, *v16;
    uint64_t v8, v20, v25;
    uint32_t v10, v12, v13, v17;
    struct s_1424d1da0_33 *v11;
    struct s_1424d1da0_34 *v18;
    int32_t v19;
    struct s_1424d20c0_0 *v26;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    local_e0 = (uint64_t)a3;
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, &local_d8);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    v1 = (struct s_1424d1da0_32 *)sub_140a66d80(a1, a2);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x6168_8 & 2) != 0), 0)) {
        v2 = 0;
    } else {
        local_d8 = *(uint128_t *)(((char *)((void *)v1)) + 7808);
        a3 = (struct s_142d4cea0_2 *)sub_1424cf150(((struct s_1406099d0_33 *)(v1)));
        local_e0 = (uint64_t)a3;
        v2 = 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    if (a1->f0x199bc_8 == 0) {
        v3 = NULL;
    } else {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v4 = 25.0f;
        } else {
            v4 = *(float_u *)&g_148764ec8;
        }
        v6 = v4 * v4;
        v5 = local_d8;
        v7 = ((char *)((void *)a1)) + 144;
        local_e8 = 0;
        local_f0 = 0;
        v8 = 0;
        v9 = 3.4028235e38f;
        do {
            v10 = *(uint32_u *)(((char *)(v7)) + v8 * 24 + 16);
            if (v10 != 0x1ffff) {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) == 0) {
                    if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                        v14 = (void *)v11->f0x0_64;
                        if (v14 != NULL) {
                            v15 = ((char *)(v14)) + v12 * v11->f0x8_32;
                            if (v15 != a2) {
                                v16 = ((char *)(v15)) + 156;
                                v17 = *(uint32_u *)v16;
                                if (__builtin_expect(!!((uint8_t)sub_1453d8230(v17) == 0), 1)) {
                                    if ((uint8_t)sub_14506d5a0(v17) != 0) {
                                        if ((uint8_t)sub_1424d01f0(((struct s_1400016d0_33 *)(v15))) != 0) {
                                            v18 = (struct s_1424d1da0_34 *)sub_144da10f0(*(uint32_u *)v16);
                                            if (__builtin_expect(!!(v18 != NULL && (int8_t)v18->f0x3c1_8 <= -1), 0)) {
                                                v19 = v18->f0x3b8_32;
                                                if (v19 >= 1) {
                                                    v20 = 0;
                                                    do {
                                                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v18)) + (v20 << 2) + 850) << 16 == 0xcf0000) goto L_b32;
                                                        v20 = v20 + 1;
                                                    } while ((uint64_t)v19 != v20);
                                                }
                                            }
                                            local_c8 = *(uint128_t *)(((char *)(v15)) + 112);
                                            sub_144dc3790(&local_c8, &local_b8);
                                            v21 = v_fsub32x4(local_b8, v5);
                                            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                                            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                                            v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                                            if (!(v24 > v6)) {
                                                if (__builtin_expect(!!(v2 != 0), 0)) {
                                                    sub_1424d20c0(((struct s_140001440_32 *)(v15)), a2, &local_e0);
                                                }
                                                if (v9 > v24) {
                                                    v25 = sub_144da10f0(*(uint32_u *)v16);
                                                    if (v25 == 0) {
                                                        local_f0 = (uint64_t)v15;
                                                        local_e8 = (uint64_t)v15;
                                                        v9 = v24;
                                                        goto continue_b33;
                                                    }
                                                    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v25 + 288)), 442) == -1) {
                                                        local_f0 = (uint64_t)v15;
                                                    }
                                                    local_e8 = (uint64_t)v15;
                                                    v9 = v24;
                                                    goto continue_b33;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b32:
        continue_b33:
            v8 = v8 + 1;
        } while (v8 < a1->f0x199bc_8);
        v26 = (struct s_1424d20c0_0 *)local_e8;
        if ((v2 | (v26 == NULL)) == 0) {
            sub_1424d20c0(v26, a2, &local_e0);
        }
        v3 = (struct s_142d4cea0_1 *)local_f0;
    }
    sub_142d4cea0(a2, v3, a3); return;
}

void sub_1424d20c0(struct s_1424d20c0_0 *a1, void *a2, void *a3)
{
    struct class_14621f5a0 *v1;
    uint64_t v2, v4;
    struct s_1424d20c0_32 *v3;
    uint8_t v5;
    struct s_1424d20c0_33 *v6;
    uint32_t v7, v9;
    struct s_1424d20c0_34 *v8;
    uint32_t local_24;

    v1 = (struct class_14621f5a0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = ((struct s_14003d350_38 *)(*(ptr_u *)a3));
        if (v3 == NULL) {
            v4 = 0x1ffff;
        } else {
            v5 = v3->f0x30_8;
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
            v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        }
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        local_24 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        ((struct class_14621f5a0 *)(v1))->ctor(&local_24, v4);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

int8_t sub_1424d2190(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_144dc06c0(a1) > 1000;
    return v1;
}

int8_t sub_1424d21b0(uint32_t a1)
{
    uint8_t v1;
    uint32_t v2, v4, v5;
    struct s_1424d21b0_32 *v3;
    void *v6;

    v1 = 1;
    v2 = a1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) == a1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v1 = *(uint8_t *)(((char *)(v6)) + v2 * v3->f0x8_32 + 48) == 9;
            }
        }
    }
    return v1;
}

void sub_1424d2220(struct s_1424d2220_0 *a1)
{
    v256_t v1;
    uint32_t v2;
    uint64_t v3;
    uint16_t v4;
    uint8_t v5;
    uint128_t v6;
    uint8_t local_179[1];
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[63];
    uint8_t local_b8[146];

    v1 = *(v256_u *)(((char *)((void *)a1)) + 48);
    v2 = a1->f0x50_32;
    v4 = a1->f0x6c_16;
    v3 = a1->f0x10_64;
    *(uint64_u *)local_f8 = a1->f0x4_64;
    v5 = a1->f0x6e_8;
    *(uint64_u *)&local_f8[8] = v3;
    *(v256_u *)&local_f8[16] = v1;
    *(uint32_u *)&local_f8[48] = v2;
    *(uint64_u *)&local_f8[52] = a1->f0x64_64;
    *(uint16_u *)&local_f8[60] = v4;
    *(uint8_t *)&local_f8[62] = v5;
    sub_14086e840(((struct s_14068de80_0 *)(local_b8)), a1->f0x58_64, 2);
    *(uint8_t *)&local_b8[64] = 1;
    *(uint32_u *)local_b8 = 0x3f800000;
    *(uint128_u *)&local_b8[4] = 0;
    *(uint32_u *)&local_b8[20] = 0x3f800000;
    *(uint128_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[40] = 0x3f800000;
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    *(ptr_u *)local_118 = local_179;
    *(ptr_u *)local_138 = local_f8;
    *(ptr_u *)&local_118[8] = (void *)sub_140004380;
    *(ptr_u *)&local_118[16] = (void *)sub_140004380;
    *(ptr_u *)&local_118[24] = (void *)sub_140004380;
    *(ptr_u *)&local_138[8] = (void *)sub_1424d2350;
    *(ptr_u *)&local_138[16] = (void *)sub_14226c570;
    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
    *(uint128_t *)&local_b8[48] = v6;
    *(uint8_t *)&local_b8[145] = *(uint8_t *)&local_b8[145] | 1;
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(v256_u *)local_178 = v256(0, 0, 0, 0);
    sub_141276fa0(((struct s_141277140_1 *)(local_b8)), local_138, local_118, local_178, ((uint64_t)(local_158)));
    return;
}

void sub_1424d2350(struct s_1424d2350_0 *a1, uint64_t a2, struct s_1424d25e0_0 *a3)
{
    uint32_t v1, v4, v7, v8, v12, v13, v14, v18, v19, v20, v24, v25, v26, v29, v30;
    uint8_t v2, v10, v11;
    uint64_t v3, v5, v15, v16, v21, v22, v27;
    struct s_1424d2350_34 *v6;
    struct s_140872830_3 *v9;
    struct s_1424d2350_33 *v17;
    struct s_1424d2350_35 *v23;
    struct s_1424d2350_32 *v28;
    struct s_140872830_3 *v31;
    uint128_t local_48;
    uint128_t local_38;

    if (a3 == NULL) {
        return;
    }
    v1 = a1->f0x38_32;
    if (v1 == 3) {
        v2 = a1->f0x3e_8;
        v3 = a1->f0x8_64;
        v4 = a1->f0x0_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (__builtin_expect(!!(v5 != 0x1ffff), 1)) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 != NULL) {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                v9 = (struct s_140872830_3 *)((((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0);
                sub_1424d2950(a3, v9, v3, v2); return;
            }
        }
        v9 = NULL;
        sub_1424d2950(a3, v9, v3, v2); return;
    }
    if (__builtin_expect(!!(v1 == 2), 1)) {
        v10 = a1->f0x3d_8;
        v11 = a1->f0x3c_8;
        v12 = a1->f0x34_32;
        v13 = a1->f0x30_32;
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v14 = a1->f0x4_32;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 == 0x1ffff) {
            v16 = 0;
        } else {
            v17 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v17 == NULL), 1)) {
                v16 = 0;
            } else {
                v18 = v17->f0x30_32;
                v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                v16 = (((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0;
            }
        }
        v20 = a1->f0x0_32;
        v21 = (uint64_t)v20 & 0x1ffff;
        if (v21 == 0x1ffff) {
            v22 = 0;
        } else {
            v23 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
            if (v23 == NULL) {
                v22 = 0;
            } else {
                v24 = v23->f0x30_32;
                v25 = *(uint32_u *)(v23->f0x28_64 + (v21 << 2));
                v22 = (((v20 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v23->f0x8_32 * (uint32_t)v21 + v23->f0x0_64 : 0;
            }
        }
        sub_1424d2760(a3, v22, v16, &local_38, ((uint64_t)(&local_48)), v13, v12, v11, v10);
    } else {
        if (v1 != 1) {
            return;
        }
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v26 = a1->f0x0_32;
        v27 = (uint64_t)v26 & 0x1ffff;
        if (v27 != 0x1ffff) {
            v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
            if (v28 != NULL) {
                v29 = v28->f0x30_32;
                v30 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                v31 = (struct s_140872830_3 *)((((v26 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v29) ^ v29)) == 0 ? v28->f0x8_32 * (uint32_t)v27 + v28->f0x0_64 : 0);
                sub_1424d25e0(a3, v31, &local_48);
                return;
            }
        }
        v31 = NULL;
        sub_1424d25e0(a3, v31, &local_48);
    }
    return;
}

void sub_1424d25e0(struct s_1424d25e0_0 *a1, struct s_140872830_3 *a2, void *a3)
{
    uint32_t v1;
    struct s_1424d25e0_33 *v2;
    uint64_t v3, v5;
    void *v4;
    struct s_1450cb0e0_0 *v6;
    uint128_t local_1c8;
    uint8_t local_1b0[56];
    uint8_t local_178[180];
    uint8_t local_78[49];

    sub_141400930(((struct class_1462e6510 *)(a1)), ((uint64_t)a2 & 0xffffffffffffff00) | 1, ((uint64_t)a3 & 0xffffffffffffff00) | 1);
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->vf61(1, 0, 0);
    ((struct s_141526830_0 * (*)(FD_ANYARGS))sub_1415267d0)(a1->f0x9c_32, 5, 5000, 0);
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1451a3820(v1) == 0) {
        v2 = (struct s_1424d25e0_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 34, 0, 1, 5);
        if (v2 != NULL) {
            v3 = v2->f0x70_64;
            v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
            if (v3 != 0) {
                ((fn_t)v3)(v4);
            }
            if (v4 != NULL) {
                *(ptr_u *)(((char *)(v4)) + 8) = a1;
            }
            v2->f0x60_64 = (uint64_t)sub_1424d2ad0;
            v2->f0x68_64 = (uint64_t)sub_1408d04c0;
            v2->f0x70_64 = (uint64_t)sub_140004380;
        }
    } else {
        v5 = ((uint64_t)(((char *)(sub_140a0aa60(v1))) + 1112));
        if (*(uint8_t *)v5 == 0) {
            *(uint8_t *)v5 = 1;
        }
    }
    local_1c8 = *(uint128_t *)a3;
    ((struct class_146263340 *)((struct class_146263340 *)local_178))->ctor_3(&local_1c8, a1, a2);
    *(uint8_t *)&local_178[179] = *(uint8_t *)&local_178[179] & 0xfd;
    *(uint8_t *)&local_78[48] = 1;
    sub_140dbdf50(((struct s_140185da0_0 *)(local_1b0)));
    sub_140dbe000(((struct class_14625c0a0 *)(local_178)), ((struct s_140057960_0 *)(local_1b0)));
    *(ptr_u *)local_178 = (void *)&g_1467149b0;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_78));
    if (v6 != NULL) {
        sub_1450cb0e0(v6, local_78);
    }
    *(uint64_u *)local_78 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_178))->dtor();
    return;
}

void sub_1424d2760(struct s_1424d2760_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9)
{
    uint32_t v1, v2, v4;
    void *v3, *v7;
    struct s_1424d2760_33 *v5;
    uint64_t v6, v8;
    uint8_t v9, v10;
    struct class_1462095a0 *v11;
    struct s_1450cb0e0_0 *v12;
    uint8_t local_218[74];
    uint64_t local_1c8;
    uint64_t local_c8;

    v1 = a6;
    v2 = a7;
    v3 = (void *)a5;
    sub_141400930(((struct class_1462e6510 *)(a1)), (a2 & 0xffffffffffffff00) | 1, (a3 & 0xffffffffffffff00) | 1);
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->vf61(1, 0, 0);
    ((struct s_141526830_0 * (*)(FD_ANYARGS))sub_1415267d0)(a1->f0x9c_32, 5, 5000, 0);
    v4 = a1->f0x9c_32;
    if (!((uint8_t)sub_1451a3820(v4) == 0)) {
        v8 = ((uint64_t)(((char *)(sub_140a0aa60(v4))) + 1112));
        if (*(uint8_t *)v8 == 0) {
            *(uint8_t *)v8 = 1;
        }
    } else {
        v5 = (struct s_1424d2760_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 34, 0, 1, 5);
        if (v5 != NULL) {
            v6 = v5->f0x70_64;
            v7 = (void *)(((uint64_t)v5 + 31) & 0xfffffffffffffff0);
            if (v6 != 0) {
                ((fn_t)v6)(v7);
            }
            if (v7 != NULL) {
                *(ptr_u *)(((char *)(v7)) + 8) = a1;
            }
            v5->f0x60_64 = (uint64_t)sub_1424d2ad0;
            v5->f0x68_64 = (uint64_t)sub_1408d04c0;
            v5->f0x70_64 = (uint64_t)sub_140004380;
        }
    }
    sub_14270d240(((struct s_140001830_35 *)(local_218)));
    *(ptr_u *)local_218 = a1;
    *(uint64_u *)&local_218[8] = a2;
    *(uint64_u *)&local_218[16] = a3;
    v9 = a8;
    v10 = a9;
    *(uint128_t *)&local_218[32] = *(uint128_t *)a4;
    *(uint128_t *)&local_218[48] = *(uint128_t *)v3;
    *(uint32_u *)&local_218[68] = v1;
    *(uint32_u *)&local_218[64] = v2;
    *(uint8_t *)&local_218[73] = v10;
    *(uint8_t *)&local_218[72] = v9;
    ((struct class_14626c0b0 *)((struct class_14626c0b0 *)&local_1c8))->ctor_2(((struct s_14270d470_2 *)(local_218)));
    v11 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
    v11->vt->vf1(v11, &local_1c8, 0);
    local_1c8 = (uint64_t)&g_1467149b0;
    v12 = (struct s_1450cb0e0_0 *)local_c8;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, &local_c8);
    }
    local_c8 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_1c8))->dtor();
    return;
}

void sub_1424d2950(struct s_1424d2950_0 *a1, struct s_140872830_3 *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1;
    struct s_1424d2950_33 *v2;
    uint64_t v3, v5;
    void *v4;
    struct class_1462095a0 *v6;
    struct s_1450cb0e0_0 *v7;
    uint128_t local_198;
    uint8_t local_188[16];
    uint64_t local_178;
    uint64_t local_78;

    sub_141400930(((struct class_1462e6510 *)(a1)), ((uint64_t)a2 & 0xffffffffffffff00) | 1, (a3 & 0xffffffffffffff00) | 1);
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->vf61(1, 0, 0);
    ((struct s_141526830_0 * (*)(FD_ANYARGS))sub_1415267d0)(a1->f0x9c_32, 5, 5000, 0);
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1451a3820(v1) == 0) {
        v2 = (struct s_1424d2950_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 34, 0, 1, 5);
        if (v2 != NULL) {
            v3 = v2->f0x70_64;
            v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
            if (v3 != 0) {
                ((fn_t)v3)(v4);
            }
            if (v4 != NULL) {
                *(ptr_u *)(((char *)(v4)) + 8) = a1;
            }
            v2->f0x60_64 = (uint64_t)sub_1424d2ad0;
            v2->f0x68_64 = (uint64_t)sub_1408d04c0;
            v2->f0x70_64 = (uint64_t)sub_140004380;
        }
    } else {
        v5 = ((uint64_t)(((char *)(sub_140a0aa60(v1))) + 1112));
        if (*(uint8_t *)v5 == 0) {
            *(uint8_t *)v5 = 1;
        }
    }
    local_198 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_198, local_188);
    ((struct class_1462a57a0 *)((struct class_1462a57a0 *)&local_178))->ctor_2(a1, a2, a3, ((uint64_t)(local_188)), a4);
    v6 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
    v6->vt->vf1(v6, &local_178, 0);
    local_178 = (uint64_t)&g_1467149b0;
    v7 = (struct s_1450cb0e0_0 *)local_78;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, &local_78);
    }
    local_78 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_178))->dtor();
    return;
}

struct s_1424d2ad0_16 *sub_1424d2ad0(struct s_1424d2ad0_0 *a1)
{
    struct s_1424d2ad0_16 *v1;

    v1 = (struct s_1424d2ad0_16 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        if (v1->f0x458_8 == 0) {
            v1->f0x458_8 = 1;
        }
    }
    return v1;
}

void sub_1424d2b00(struct s_1424d2b00_0 *a1)
{
    void *v1, *v2;
    uint32_t v3, v5;
    uint64_t v4, v8;
    struct s_1424d2b00_32 *v6, *v7;
    struct s_1458356b0_0 *v9;
    struct s_1458356b0_0 *v10;
    struct s_1458356b0_0 *v11;

    sub_1424d2c20(a1);
    sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab66088)), a1);
    v1 = ((char *)((void *)a1)) + 40;
    sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab660c8)), ((struct s_140268ef0_32 *)(v1)));
    v2 = ((char *)((void *)a1)) + 80;
    sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab66108)), ((struct s_140268ef0_32 *)(v2)));
    a1->f0x800_64 = 16;
    v3 = a1->f0x80_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = ((struct s_1424d2b00_32 *)(*(ptr_u *)(a1->f0x78_64 + (v4 << 3))));
            if (v6 == NULL) goto continue_b5;
            do {
                v7 = (struct s_1424d2b00_32 *)v6->f0x199e0_64;
                ((struct class_1461f5e90 *)((struct class_1461f5e90 *)((uint64_t)v6 + 16)))->dtor();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 240);
                v6 = v7;
            } while (v6 != NULL);
            v5 = a1->f0x80_32;
        continue_b5:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    v8 = a1->f0x78_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x78_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x80_32 = 0;
    v9 = (struct s_1458356b0_0 *)a1->f0x70_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_1458356b0(v9, ((struct s_140268ef0_32 *)(v2)));
    }
    v10 = (struct s_1458356b0_0 *)a1->f0x48_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_1458356b0(v10, ((struct s_140268ef0_32 *)(v1)));
    }
    v11 = (struct s_1458356b0_0 *)a1->f0x20_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        sub_1458356b0(v11, a1); return;
    }
    return;
}

void sub_1424d2c20(struct s_1424d2c20_0 *a1)
{
    int32_t v1, v7, v8;
    uint32_t v2, v11, v13;
    void *v3, *v9, *v14;
    uint64_t v4, v12, v15;
    struct s_1424d2c20_32 *v5, *v6;
    int64_t v10;
    struct s_1424d2c20_33 *v16, *v17;

    v1 = a1->f0x80_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x78_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_1424d2c20_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b13;
            }
        }
        do {
            v6 = (struct s_1424d2c20_32 *)v5->f0x199e0_64;
            if (v6 != NULL) goto continue_b11;
            v7 = a1->f0x80_32;
            v8 = v4 + 1;
            if (v8 >= v7) goto continue_b11;
            v9 = (void *)a1->f0x78_64;
            v10 = (int64_t)v8 + 1;
            for (;;) {
                v6 = ((struct s_1424d2c20_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
                if (v6 != NULL) break;
                if (v10 < v7) {
                    v10 = v10 + 1;
                } else {
                    break;
                }
            }
            v4 = v10 - 1;
        continue_b11:
            sub_141119cc0(a1, v5->f0x0_32);
            v5 = v6;
        } while (v5 != NULL);
        v2 = a1->f0x80_32;
    }
L_b13:
    v11 = a1->f0x88_32;
    if (((v11 != 0) & (v2 != 0)) == 1) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = (void *)a1->f0x78_64;
            v15 = v12 << 3;
            v16 = ((struct s_1424d2c20_33 *)(*(ptr_u *)(((char *)(v14)) + v15)));
            if (v16 == NULL) goto continue_b18;
            do {
                v17 = (struct s_1424d2c20_33 *)v16->f0x199e0_64;
                ((struct class_1461f5e90 *)((struct class_1461f5e90 *)((uint64_t)v16 + 16)))->dtor();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 240);
                v13 = v13 - 1;
                v16 = v17;
            } while (v16 != NULL);
            v14 = (void *)a1->f0x78_64;
        continue_b18:
            *(uint64_u *)(((char *)(v14)) + v15) = 0;
            v12 = v12 + 1;
        } while (v12 < v2 && v13 != 0);
    }
    a1->f0x88_32 = 0;
    a1->f0x804_32 = 0;
    return;
}

void sub_1424d2d40(void)
{
    struct s_1424d2b00_0 *v1;

    v1 = ((struct s_140268ef0_32 *)(*(ptr_u *)&g_14a9e9058));
    if (v1 != NULL) {
        sub_1424d2b00(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    *(uint64_u *)&g_14a9e9058 = 0;
    return;
}

void sub_1424d2d80(struct s_1424d2d80_0 *a1, struct s_1424d2d80_1 *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v16;
    uint64_t v4, v10, v14, v15;
    bool v9;
    v256_t v11, v12, v13;

    if (a2->f0x68_32 == 0 || a2->f0x58_64 == 0) {
        return;
    }
    v1 = a1->f0xa0_32;
    if (a1->f0xa8_32 - a1->f0xa4_32 >= v1) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = a1->f0xa8_32;
        for (;;) {
            v5 = *(uint32_u *)(a1->f0xb0_64 + ((uint64_t)((uint32_t)v4 & v3) << 2));
            if (v5 != (uint32_t)v4) {
                v6 = a1->f0xa8_32;
                if (v5 < (uint32_t)v4) break;
                v4 = v6;
            } else {
                v7 = v4 + 1;
                v8 = atomic_cas32((uint64_t)&a1->f0xa8_32, (uint32_t)v4, v7);
                v9 = (uint32_t)v4 == v8;
                v10 = v9 ? v4 : (uint64_t)v8;
                if ((uint32_t)v4 == v8) {
                    v11 = *(v256_u *)a2;
                    v12 = *(v256_u *)(((char *)((void *)a2)) + 32);
                    v13 = *(v256_u *)(((char *)((void *)a2)) + 64);
                    v14 = (uint32_t)v10 & v3;
                    v15 = a1->f0xb8_64 + v14 * 112;
                    *(v256_u *)(v15 + 80) = *(v256_u *)(((char *)((void *)a2)) + 80);
                    *(v256_u *)(v15 + 64) = v13;
                    *(v256_u *)(v15 + 32) = v12;
                    *(v256_u *)v15 = v11;
                    *(uint32_u *)(a1->f0xb0_64 + (v14 << 2)) = v7;
                    return;
                }
                v4 = v10;
            }
        }
        v16 = a1->f0xa0_32;
        v2 = v16;
    } while (v6 - a1->f0xa4_32 < v2);
    return;
}

int32_t sub_1424d2e50(void *a1, struct s_1424d2e50_1 *a2)
{
    struct s_1424d2e50_32 *v1;
    struct s_1424d2e50_33 *v2;
    uint32_t v3, v4;
    struct s_1424d2e50_34 *v5;
    struct s_1424d0fe0_0 *v6;

    v1 = ((struct s_1424d2e50_32 *)(*(ptr_u *)a1));
    v2 = (struct s_1424d2e50_33 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 120);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x8_32;
    v4 = v1->f0x80_32;
    if (v4 != 0) {
        v5 = ((struct s_1424d2e50_34 *)(*(ptr_u *)(v1->f0x78_64 + ((uint64_t)(v3 % v4) << 3))));
        for (; v5 != NULL; v5 = ((struct s_1424d2e50_34 *)(v5->f0x199e0_64))) {
            if (v5->f0x0_32 == v3) {
                if (sub_140ee63a0(((struct class_1461f5e90 *)(((char *)((void *)v5)) + 16)), a2->f0x14_32) == 0) break;
                return 0;
            }
        }
    }
    v6 = (struct s_1424d0fe0_0 *)sub_1424d2ee0(v1, v3);
    if (v6 != NULL) {
        sub_1424d0fe0(v6, a2->f0x14_32);
    }
    return 0;
}

void *sub_1424d2ee0(struct s_1424d2ee0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1424d2ee0_32 *v3;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a1->f0x80_32;
    if (v1 == 0) {
        return ((void *)(sub_1424d2f40(a1, a2)));
    }
    v2 = a2;
    v3 = ((struct s_1424d2ee0_32 *)(*(ptr_u *)(a1->f0x78_64 + ((uint64_t)(a2 % v1) << 3))));
    if (v3 == NULL) {
        return ((void *)(sub_1424d2f40(a1, a2)));
    }
    while (v3->f0x0_32 != a2) {
        v3 = (struct s_1424d2ee0_32 *)v3->f0x199e0_64;
        if (v3 == NULL) {
            return ((void *)(sub_1424d2f40(a1, a2)));
        }
    }
    return ((char *)((void *)v3)) + 16;
}

uint64_t sub_1424d2f40(struct s_1424d2f40_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v9, v11, v18;
    bool v2;
    struct s_1424d2f40_32 *v3;
    uint8_t v6;
    int32_t v7;
    uint64_t v8, v12, v14, v19, v20, v22;
    void *v10, *v13, *v17;
    struct s_1424d2f40_33 *v15, *v16;
    struct s_1424d2f40_34 *v21;
    struct s_1424d2f40_36 *v23;

    v1 = a1->f0x80_32;
    v2 = v1 == 0;
    if (!v2) {
        v3 = ((struct s_1424d2f40_32 *)(*(ptr_u *)(a1->f0x78_64 + ((uint64_t)(a2 % v1) << 3))));
        if (v3 != NULL) {
            for (;;) {
                if (v3->f0x0_32 == a2) {
                    v4 = v1;
                    goto L_b24;
                }
                v3 = (struct s_1424d2f40_32 *)v3->f0x199e0_64;
                if (v3 == NULL) {
                    if (v2) goto L_b6;
                    break;
                }
            }
        }
        v5 = v1;
        v6 = a1->f0x8f_8 == 0;
        goto L_b10;
    }
L_b6:
    v7 = (uint32_t)sub_1400f6200(10);
    a1->f0x80_32 = v7;
    a1->f0x78_64 = sub_144f97130(v7 > -1 ? (uint64_t)(uint32_t)v7 << 3 : 0xffffffffffffffff);
    if (v7 != 0) {
        v8 = 0;
        do {
            *(uint64_u *)(a1->f0x78_64 + (v8 << 3)) = 0;
            v8 = v8 + 1;
        } while ((uint32_t)v7 != v8);
    }
    a1->f0x8f_8 = 1;
    v5 = v7;
    v6 = 0;
L_b10:
    v9 = a1->f0x88_32 + 1;
    a1->f0x88_32 = v9;
    if (v9 != v5 || v6 != 0) {
        v10 = (void *)a1->f0x78_64;
    } else {
        v11 = (uint32_t)sub_1400f6200(v5);
        v12 = (uint64_t)v11 << 3;
        v10 = (void *)sub_144f97130((int32_t)v11 > -1 ? v12 : 0xffffffffffffffff);
        memset(v10, 0, v12);
        v13 = (void *)a1->f0x78_64;
        if (v5 != 0) {
            v14 = 0;
            do {
                v15 = ((struct s_1424d2f40_33 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3))));
                while (v15 != NULL) {
                    v16 = (struct s_1424d2f40_33 *)v15->f0x199e0_64;
                    v17 = ((char *)(v10)) + ((uint64_t)(v15->f0x0_32 % v11) << 3);
                    v15->f0x199e0_64 = *(uint64_u *)v17;
                    *(ptr_u *)v17 = v15;
                    v15 = v16;
                }
                v14 = v14 + 1;
            } while (v14 != v5);
        }
        a1->f0x80_32 = v11;
        if (v13 == NULL) {
            v18 = v11;
        } else {
            sub_144d9c130(((uint64_t)(v13)));
            v18 = a1->f0x80_32;
        }
        a1->f0x78_64 = (uint64_t)v10;
        v5 = v18;
    }
    v19 = (uint64_t)(a2 % v5) << 3;
    v20 = *(uint64_u *)(((char *)(v10)) + v19);
    v21 = (struct s_1424d2f40_34 *)sub_144f97130(0x199f0);
    if (v21 != NULL) {
        v21->f0x0_32 = a2;
        ((struct class_1461f5e90 *)((struct class_1461f5e90 *)((uint64_t)v21 + 16)))->ctor();
        v21->f0x199e0_64 = v20;
        v10 = (void *)a1->f0x78_64;
    }
    *(ptr_u *)(((char *)(v10)) + v19) = v21;
    *(uint32_u *)(*(uint64_u *)(a1->f0x78_64 + v19) + 0x199b0) = a2;
    v4 = a1->f0x80_32;
L_b24:
    if (v4 == 0) {
        v22 = 0;
    } else {
        v23 = ((struct s_1424d2f40_36 *)(*(ptr_u *)(a1->f0x78_64 + ((uint64_t)(a2 % v4) << 3))));
        if (v23 == NULL) {
            return 0;
        }
        while (v23->f0x0_32 != a2) {
            v23 = (struct s_1424d2f40_36 *)v23->f0x199e0_64;
            if (v23 == NULL) {
                return 0;
            }
        }
        v22 = (uint64_t)v23 + 16;
    }
    return v22;
}

void sub_1424d3140(struct s_1424d3140_0 *a1, void *a2)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_1424d3140_32 *v4;
    int64_t v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14763b278)));
    v1 = a1->f0x80_32;
    if (v1 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14763b278))); return;
    }
    v2 = (void *)a1->f0x78_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1424d3140_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14763b278))); return;
        }
    }
    do {
        if ((v4->f0x199c8_8 & 1) != 0) {
            sub_141633d10(((struct class_1461f5e90 *)(((char *)((void *)v4)) + 16)), 0);
        }
        sub_1424cfa70(((struct class_1461f5e90 *)(((char *)((void *)v4)) + 16)), ((uint64_t)(a2)));
        v4 = (struct s_1424d3140_32 *)v4->f0x199e0_64;
        if (v4 != NULL) continue;
        v5 = a1->f0x80_32;
        v6 = v3 + 1;
        if (v6 >= v5) continue;
        v7 = (void *)a1->f0x78_64;
        v8 = (int64_t)v6 + 1;
        for (;;) {
            v4 = ((struct s_1424d3140_32 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) - 8)));
            if (v4 != NULL) break;
            if (v8 < v5) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        v3 = v8 - 1;
    } while (v4 != NULL);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14763b278))); return;
}
