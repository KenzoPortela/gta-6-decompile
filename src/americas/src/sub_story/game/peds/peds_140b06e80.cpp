#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a600.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/stats/stats_1404f3710.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/camera/camera_1406033b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140650ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651870.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_140f99810.h"
#include "americas/src/sub_story/game/peds/peds_140fac2b0.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/audio/audio_14116b500.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/vfx/vfx_141500bb0.h"
#include "americas/src/sub_story/game/peds/peds_14157b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761190.h"
#include "americas/src/sub_story/game/peds/peds_14183b1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/peds/peds_14270bb40.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/scene/scene_142e51280.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/peds/peds_1440ede80.h"
#include "americas/src/sub_story/game/peds/peds_1440edec0.h"
#include "americas/src/sub_story/game/system/system_1443bff90.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e511b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f031d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145de48d0.h"
#include "americas/src/sub_story/game/peds/peds_145ebef30.h"

void sub_140b06e80(struct s_140b06e80_0 *a1)
{
    struct s_1401a8c80_0 *v1;
    void *v2, *v5, *v15;
    struct s_140b06e80_34 *v3;
    uint32_t v4;
    struct s_140b06e80_32 *v6;
    uint64_t v7, v16;
    uint32_t v8, v11, v12, v13, v14;
    uint64_t v9;
    struct s_140b06e80_33 *v10;
    uint128_t local_60;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)sub_144fa4c80(((struct s_1400016d0_33 *)(v2)), 36) != 0), 0)) {
        if ((uint8_t)sub_144fa4c80(((struct s_1400016d0_33 *)(v2)), 37) == 0) {
            v3 = (struct s_140b06e80_34 *)sub_14504fd40(v1);
            if (v3 != NULL) {
                if ((uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v3->f0x70_64)), ((struct s_14004a9e0_33 *)(v3->f0x78_64)), 9) != 0) {
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v2, 0, 9)   != 0) {
                        local_60 = 0;
                        if ((uint8_t)sub_1401a8c80(v1, ((struct s_1400016d0_33 *)(v2)), 0, 0xffffffff, 0, __unset(stack_30), __unset(stack_38), 0) == 0) {
                            sub_141430390(((struct s_1400016d0_33 *)(v2)), 37, 1, 0);
                        }
                    }
                }
            }
        }
    }
    v4 = a1->f0x99c_32 - 1;
    if (v4 > -1) {
        v5 = ((char *)((void *)a1)) + 2464;
        v6 = ((struct s_140b06e80_32 *)(((char *)((void *)a1)) + (uint64_t)(uint32_t)v4 * 40 + 2464));
        v7 = (uint64_t)(uint32_t)v4 + 1;
        for (;;) {
            v8 = v6->f0x4_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 != 0x1ffff) {
                v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 != NULL) {
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                    if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                        v12 = v10->f0x30_32;
                        if ((v11 & v12) == v12 && v10->f0x0_64 != 0) {
                            sub_140b08660(v6);
                            goto L_b12;
                        }
                    }
                }
            }
            sub_140b08730(v6);
            v13 = a1->f0x99c_32;
            v14 = v13 - 1;
            if ((uint32_t)v7 != v13) {
                v15 = ((char *)(v5)) + (uint64_t)v14 * 40;
                v6->f0x20_64 = *(uint64_u *)(((char *)(v15)) + 32);
                *(v256_u *)v6 = *(v256_u *)v15;
            }
            a1->f0x99c_32 = v14;
        L_b12:
            v6 = ((struct s_140b06e80_32 *)(((char *)((void *)v6)) - 40));
            v16 = v7 - 1;
            if (v7 < 2) break;
            v7 = v16;
        }
    }
    sub_140b07450(a1);
    sub_140b072e0(a1);
    sub_140b07e50(a1);
    sub_140b071e0(a1);
    sub_140b075d0(a1);
    sub_140b079a0(a1);
    sub_140b070a0(((struct s_140b070a0_0 *)(a1)));
    sub_140b07bf0(a1); return;
}

void sub_140b070a0(struct s_140b070a0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140b070f0(((struct s_140b070f0_0 *)(a1)));
    v2 = a1->f0x1310_8;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        if (v2 == 0) {
            a1->f0x1310_8 = 1;
            sub_1440ede80(); return;
        }
    } else if (v2 != 0) {
        a1->f0x1310_8 = 0;
        sub_1440edec0(); return;
    }
    return;
}

int32_t sub_140b070f0(struct s_140b070f0_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_140b070f0_32 *v4;
    float v5;
    uint128_t v6, v7, v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL || *(uint8_t *)(((char *)(v1)) + 48) != 4) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_140b070f0_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1400016d0_33 *)(v1)), 0);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((v4->f0xa4_8 & 0x40) != 0) {
        if (*(uint128_u *)(((char *)((void *)a1)) + 3384) != 0 || a1->f0xd48_32 != 0) {
            local_58 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)(((char *)(v3)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v5 = *(float_u *)&g_14a9ad7d0;
            v6 = v_fsub32x4(local_38, local_48);
            v7 = v_fmul32x4(v6, v6);
            v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v2 = (uint32_t)(v_fcmp_ole32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), (uint128_t)as_u32(v5 * v5)) & v_fcmp_ole32x4(v_shuffle64x2(v6, v6, 1, 2), (uint128_t)*(uint32_u *)&g_14a9ad7d4));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_140b071e0(struct s_140b071e0_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    struct s_141500bb0_0 *v3;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(!((v1 >> 8) & 1)), 1)) {
        return;
    }
    if (((v1 & 0x400) | (a1->f0x10_32 & 4)) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint32_t)sub_144dc06d0(a1->f0xa24_32, *(uint32_u *)&g_14abbef40) < 0x2711), 0)) {
        v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v2 == NULL) {
            return;
        }
        if ((uint8_t)sub_140fac2b0(a1->f0x1348_32, ((struct s_1400016d0_33 *)(v2))) == 0) {
            return;
        }
        if ((uint8_t)sub_144e511b0(a1->f0x8_64, a1->f0x64_32, 2, 0) == 0) {
            return;
        }
        v3 = (struct s_141500bb0_0 *)sub_140a0aa60(*(uint32_u *)(((char *)(v2)) + 156));
        if (v3 != NULL) {
            sub_141500bb0(v3, 2, 1, 1, 0);
        }
        v4 = a1->f0x14_32;
        if (!((v4 >> 8) & 1)) {
            return;
        }
        a1->f0x14_32 = v4 & 0xfffffeff;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            return;
        }
    } else {
        a1->f0x14_32 = v1 & 0xfffffeff;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            return;
        }
    }
    ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 40); return;
}

void sub_140b072e0(struct s_140b072e0_0 *a1)
{
    void *v1, *v10, *v12;
    uint128_t v2, v3, v5, v15, v16;
    float v4, v11, v13;
    uint32_t v6, v8, v9;
    struct s_140b072e0_32 *v7;
    uint64_t v14;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!((a1->f0xde8_8 & 8) != 0), 0)) {
        sub_140f998e0(&local_78, ((struct class_1462e6510 *)(v1)), 0);
        v2 = local_78;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = *(float_u *)&g_1499f75e8;
        v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            sub_140f98730(a1);
            return;
        }
    }
    v6 = a1->f0xe98_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 != NULL) {
        v11 = a1->f0xe44_f32;
        v12 = ((char *)((void *)a1)) + 3720;
        v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f), (uint128_t)a1->f0xe04_32, (uint128_t)as_u32(v11)));
        if (!(0.0f > v13)) {
            v14 = v8 * v7->f0x8_32;
            local_58 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_58, &local_78);
            local_68 = *(uint128_t *)(((char *)(v10)) + v14 + 112);
            sub_144dc3790(&local_68, &local_48);
            v15 = v_fsub32x4(local_78, local_48);
            v16 = v_fmul32x4(v15, v15);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > v13 * v13)) {
                return;
            }
        }
        sub_14116b500(((struct s_140003340_34 *)(v12)), 0);
    }
    return;
}

void sub_140b07450(struct s_140b07450_0 *a1)
{
    void *v1, *v2;
    uint32_t v3, v9;
    struct s_140b07450_32 *v4;
    struct s_140b07450_33 *v5;
    uint8_t v6, v10;
    struct s_140b07450_34 *v7;
    uint64_t v8;
    uint128_t v11, v12, v14, v15;
    float v13;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    if ((uint8_t)sub_144f40610(v3) != 0) {
        return;
    }
    v4 = (struct s_140b07450_32 *)sub_144fa4e80(v3);
    if (v4 == NULL || (v4->f0x181_8 & 4) == 0) {
        v5 = (struct s_140b07450_33 *)sub_14546d520(((struct s_1400016d0_33 *)(v1)));
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v6 = 0;
            goto L_b5;
        }
        if ((v5->f0xca_8 & 8) == 0) {
            v6 = 0;
            goto L_b5;
        }
        v7 = (struct s_140b07450_34 *)sub_140b07760(((struct class_1462e6510 *)(v1)));
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v6 = 0;
            goto L_b5;
        }
        v8 = sub_140b08440(((struct s_140001440_32 *)(v7->f0x10_64)), v7->f0xd0_32);
    } else {
        v8 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)v8 == 0 || *(uint64_u *)(((char *)(v1)) + 40) == 0) {
        v6 = 0;
    } else if ((uint8_t)sub_140d0e8b0(((struct class_1462e6510 *)(v1))) == 0) {
        v6 = 0;
    } else if (!(*(float_u *)&g_1499f7500 >= 0.0f)) {
        v6 = 1;
    } else {
        v9 = *(uint32_u *)v2;
        if (sub_1450bb780(v9) == 0) {
            v6 = 1;
        } else {
            v10 = *(uint8_t *)(((char *)(v1)) + 48);
            if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v10, v9, &local_5c) == 0), 0)) {
                v11 = 0;
            } else {
                v11 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v10 << 3)) + 8) + ((uint64_t)local_5c << 4));
            }
            sub_140f998e0(&local_58, ((struct class_1462e6510 *)(v1)), 1);
            v12 = v_fsub32x4(v11, local_58);
            v13 = *(float_u *)&g_1499f7500;
            v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v6 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > v13 * v13);
        }
    }
L_b5:
    if (a1->f0x1230_8 != v6) {
        sub_140d0f070(((struct s_1400016d0_33 *)(v1)), v6, 0xffffffff);
        a1->f0x1230_8 = v6;
    }
    return;
}

void sub_140b075d0(struct s_140b075d0_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_140b075d0_32 *v3;
    struct s_140b075d0_33 *v4;
    uint64_t v5;
    struct s_140b075d0_34 *v6;
    struct s_140b075d0_35 *v7;
    uint128_t v8, v9, v11, v12;
    float v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x1234_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (*(uint64_u *)(((char *)(v1)) + 224) == 0) {
            if ((uint8_t)sub_144e3f230(*(uint32_u *)&g_14abbef40, v2) != 0) {
                if (*(uint8_t *)(((char *)(v1)) + 48) != 4) {
                    sub_1440bdc00(a1);
                } else {
                    sub_14099c860(((struct s_1400016d0_33 *)(v1)), 0);
                    sub_1440bdc00(a1);
                }
            }
        } else {
            sub_1440bdc00(a1);
        }
    }
    v3 = (struct s_140b075d0_32 *)sub_140b07760(((struct class_1462e6510 *)(v1)));
    if (v3 != NULL) {
        if ((uint8_t)sub_1408a62e0((uint32_t)((int32_t)(v3->f0xd0_32 << 7) >> 25)) == 0) {
            return;
        }
    }
    v4 = (struct s_140b075d0_33 *)sub_14546d520(((struct s_1400016d0_33 *)(v1)));
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0xc6_8 & 0x10) != 0 || *(uint8_t *)(((char *)(v1)) + 48) != 4) {
        return;
    }
    v5 = sub_142bf8a50(*(uint32_u *)(((char *)(v1)) + 156));
    if ((uint32_t)v5 > *(uint32_u *)&g_14abbef40) {
        return;
    }
    if ((*(uint32_u *)(((char *)(v1)) + 180) & 0x3e) == 10) {
        return;
    }
    v6 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v6 == NULL) {
        return;
    }
    if ((uint8_t)sub_145de48d0(a1->f0x8_64) != 0) {
        v7 = (struct s_140b075d0_35 *)sub_144eda820(v6->f0x9c_32);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            if (((uint64_t)(sub_145ebef30(v7->f0x18_32))) == (uint64_t)v1) {
                return;
            }
        }
    }
    local_48 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_48, &local_28);
    local_58 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_58, &local_38);
    v8 = v_fsub32x4(local_38, local_28);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = *(float_u *)&g_1499f7534;
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = (uint128_t)as_u32(v10 * v10);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->class_14633e180__vf79_off1(); return;
    }
    return;
}

uint64_t sub_140b07760(struct s_140b07760_0 *a1)
{
    uint8_t v1;
    struct s_140b07760_33 *v2;
    int32_t v3;
    uint64_t v4;
    struct s_140b07760_32 *v5;

    if (__builtin_expect(!!((uint8_t)sub_144f662d0(((struct s_1400016d0_33 *)(a1))) != 0), 0)) {
        return 0;
    }
    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 4), 0)) {
        if (__builtin_expect(!!(v1 != 3), 1)) {
            return 0;
        }
        v2 = (struct s_140b07760_33 *)sub_144da10f0(a1->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        if ((v2->f0x3c3_8 & 0x10) == 0) {
            return 0;
        }
        v3 = v2->f0x3b8_32;
        if (v3 < 1) {
            return 0;
        }
        v4 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 == 0x15c0000) break;
            v4 = v4 + 1;
            if ((uint64_t)v3 == v4) {
                return 0;
            }
        }
        return sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 348);
    }
    v5 = (struct s_140b07760_32 *)sub_144f031d0(a1->f0x9c_32);
    if (v5 != NULL) {
        return sub_144f3ea60(((void *)(v5->f0x70_64)), 348, 0);
    }
    return 0;
}

int8_t sub_140b07810(void *a1, struct s_140b07810_1 *a2)
{
    struct s_140b07810_32 *v1;
    uint32_t v2, v4;
    int32_t v3, v7;
    void *v5;
    uint64_t v6, v9;
    struct s_140b07810_33 *v8;

    if (a2 == NULL || a2->f0x30_8 != 3) {
        return 0;
    }
    v1 = (struct s_140b07810_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 288)), 151);
    if (v2 == -1) {
        return 0;
    }
    v3 = v1->f0x1a4_32;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = ((char *)((void *)v1)) + 424;
        v6 = v3;
        for (;;) {
            if ((*(uint32_u *)v5 ^ v2) > 255) goto continue_b10;
            v7 = *(uint32_u *)(((char *)(v5)) + 4);
            if (((uint32_t)v7 & 0x7fffffff) != 0x174bb266) goto continue_b10;
            if (v7 < 0) {
                v4 = 0;
                break;
            }
            v4 = *(uint32_u *)(((char *)(v5)) + 8);
            break;
        continue_b10:
            if (v6 == 1) {
                v4 = 0;
                break;
            }
            v5 = ((char *)(v5)) + 16;
            v6 = v6 - 1;
        }
    }
    v8 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
    v9 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v8->f0x8_64)), v8->f0x10_16, v4)));
    *(uint64_u *)a1 = v9;
    return 1;
}

int32_t sub_140b078d0(void *a1, struct s_140b078d0_1 *a2)
{
    struct s_140b078d0_33 *v1;
    uint32_t v2;
    int32_t v3;
    struct s_140b078d0_34 *v4;
    uint64_t v5, v7;
    struct s_140b078d0_35 *v6;

    if (a2 == NULL || a2->f0x30_8 != 3) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v1 = (struct s_140b078d0_33 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 288)), 102);
    if (__builtin_expect(!!(v2 == -1), 1)) {
        return 0;
    }
    v3 = v1->f0x1a4_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = ((struct s_140070be0_0 *)(((char *)((void *)v1)) + 424));
    v5 = v3;
    while ((v4->f0x0_32 ^ v2) > 255 || (v4->f0x4_32 & 0x7fffffff) != 0x53b9fed9) {
        if (v5 == 1) {
            return 0;
        }
        v4 = ((struct s_140070be0_0 *)(((char *)((void *)v4)) + 16));
        v5 = v5 - 1;
    }
    v6 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
    v7 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v6->f0x8_64)), v6->f0x10_16, v4->f0x8_64 >> 32)));
    if (v7 != 0) {
        *(uint64_u *)a1 = v7;
        return (__clobbered_rcx & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_140b079a0(struct s_140b079a0_0 *a1)
{
    struct s_140b079a0_32 *v1;
    void *v2;
    int32_t v3;
    uint64_t v4, v10, v16, v17, v18;
    uint32_t v5, v6, v7, v8, v9, v13, v14, v15, v19, v20, v21;
    uint8_t v11, v12;
    uint32_t local_48;
    uint32_t local_44;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x10c4_32;
    if (v3 <= -1) {
        return;
    }
    a1->f0x10c4_32 = 0xffffffff;
    v4 = sub_144ef6280(v1->f0x9c_32);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 93) & 0x40) != 0 || (*(uint8_t *)(v4 + 233) & 0x40) != 0) {
            a1->f0x10c0_32 = 0xffffffff;
            v5 = a1->f0x10_32;
            if (!((v5 >> 14) & 1)) {
                return;
            }
            v6 = v5;
            v7 = v6 & 0xffffbfff;
            goto L_b21;
        }
    }
    if (a1->f0x10b0_32 == 0) {
        a1->f0x10c0_32 = 0xffffffff;
    }
    if (a1->f0x10c8_8 == 1) {
        sub_14183b1a0(((struct s_140b082c0_0 *)(((char *)((void *)a1)) + 4176)), ((struct s_1400016d0_33 *)(v2)));
    } else {
        sub_140312470(&local_44, ((struct s_1400016d0_33 *)(v2)), v1, 1);
        v8 = local_44;
        sub_140b08180(&local_48, ((struct s_1400016d0_33 *)(v2)));
        v9 = local_48;
        v10 = sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1400016d0_33 *)(v2)), 0);
        if (v10 == 0) {
            v11 = 0;
        } else if (*(int8_t *)(v10 + 161) < 0 || (*(uint8_t *)(v10 + 165) & 2) != 0) {
            v11 = 1;
        } else {
            v11 = 0;
        }
        v12 = (uint8_t)sub_140b081e0(v1, ((struct s_1400016d0_33 *)(v2)));
        sub_140b082c0(((struct s_140b082c0_0 *)(((char *)((void *)a1)) + 4176)), ((struct s_1400016d0_33 *)(v2)), v8, v9, v11, v12, v3);
    }
    if (a1->f0x1050_64 == 0) {
        v13 = a1->f0x10c0_32;
        v14 = *(uint32_u *)&g_14abbef40;
        if (__builtin_expect(!!(v13 == -1), 0)) {
            a1->f0x10c0_32 = v14;
            v15 = a1->f0x10_32;
            if ((v15 >> 14) & 1) {
                a1->f0x10_32 = v15 & 0xffffbfff;
                if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                    v16 = v14;
                    v17 = v14;
                } else {
                    ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 14);
                    v16 = a1->f0x10c0_32;
                    v17 = *(uint32_u *)&g_14abbef40;
                }
            } else {
                v16 = v14;
                v17 = v14;
            }
        } else {
            v16 = v13;
            v17 = v14;
        }
        v18 = sub_144dc06d0(v16, v17);
        if ((uint32_t)v18 < *(uint32_u *)&g_1499f7298) {
            return;
        }
        v19 = a1->f0x10_32;
        if ((v19 >> 14) & 1) {
            return;
        }
        v7 = v19 | 0x4000;
    } else {
        v20 = a1->f0x10_32;
        if (!((v20 >> 14) & 1)) {
            return;
        }
        v21 = v20;
        v7 = v21 & 0xffffbfff;
    }
L_b21:
    a1->f0x10_32 = v7;
    if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
        ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 14); return;
    }
    return;
}

void sub_140b07bf0(struct s_140b07bf0_0 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v15, v17, v18;
    uint64_t v2, v10, v11, v12;
    struct s_140b07bf0_33 *v4;
    bool v6;
    struct s_140b07bf0_34 *v9;
    struct s_140b07bf0_38 *v13;
    uint8_t v14;
    struct s_140b07bf0_39 *v16;
    uint32_t local_64;
    uint8_t local_60[32];
    uint8_t local_40[13];

    v1 = a1->f0x14_32;
    if (((uint8_t)v1 & 2) == 0) {
        return;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 == 0 || (*(uint8_t *)(v2 + 237) & 1) == 0) {
        a1->f0x14_32 = v1 & 0xfffffffd;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            return;
        }
    } else {
        v3 = *(uint32_u *)(v2 + 156);
        v4 = (struct s_140b07bf0_33 *)sub_144de6230(v3);
        if (v4 == NULL) {
            v5 = v1 & 0xfffffffd;
        } else if (v4->f0x30_8 != 3) {
            v5 = v1 & 0xfffffffd;
        } else {
            v6 = sub_144e58940(v4->f0x9c_32) != 0;
            if (__builtin_expect(!!(((uint8_t)v1 & 4) != 0), 1)) {
                v7 = a1->f0x1264_32;
                if (v7 != 0) {
                    v8 = v7;
                } else {
                    v9 = (struct s_140b07bf0_34 *)sub_14038fb50(v3);
                    v10 = ((uint64_t)(sub_1408fe800(v9->f0x40_32, v9->f0x58_8)));
                    if (v10 == 0) {
                        v8 = 0;
                    } else {
                        v8 = *(uint32_u *)v10;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                v12 = *(uint64_u *)v11;
                if (v12 == 0) {
                    local_64 = 0;
                }
                *(uint32_u *)local_60 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v12 = *(uint64_u *)v11;
                }
                if (v12 == 0) {
                    *(uint32_u *)local_60 = 0;
                }
                if ((uint8_t)sub_141c0c3a0(v4, v8, 1, ((uint64_t)(&local_64)), 0, 0, ((uint64_t)(local_60))) == 0) {
                    return;
                }
                v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v14 = *(uint8_t *)(v2 + 48);
                v15 = (uint32_t)(((uint64_t)v4 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
                v17 = (uint32_t)((v2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                *(uint32_u *)local_40 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
                *(ptr_u *)local_60 = local_40;
                *(uint32_u *)&local_40[4] = (((uint32_t)v14 & 0x1f) << 17) | v17 | ((v18 << 5) & 0xffc00000);
                *(ptr_u *)&local_60[8] = (void *)sub_1440bd9d0;
                *(uint32_u *)&local_40[8] = v8;
                *(uint8_t *)&local_40[12] = v6;
                *(ptr_u *)&local_60[16] = (void *)sub_142e51540;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
                return;
            }
            v5 = v1 & 0xfffffff9;
        }
        a1->f0x14_32 = v5;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            return;
        }
    }
    ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 33); return;
}

void sub_140b07e50(struct s_140b07e50_0 *a1)
{
    void *v1, *v2, *v17;
    struct s_140b07e50_32 *v3;
    struct s_140b07e50_34 *v4;
    uint32_t v5, v7, v8, v10, v15, v16, v20, v23;
    struct s_140b07e50_33 *v6;
    struct s_140b07e50_35 *v9;
    int64_t v11;
    uint8_t v12, v19;
    struct s_144e8f3d0_0 *v13;
    struct s_140b07e50_36 *v14;
    struct s_140b07e50_37 *v18;
    struct s_141500bb0_0 *v21;
    struct class_1462b03e0 *v22;
    struct class_1462b03e0 *v24;
    uint8_t local_110[216];

    if (__builtin_expect(!!((a1->f0x10_8 & 4) == 0 && (a1->f0x15_8 & 4) == 0), 1)) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_140b08940(a1, 0, 0); return;
    }
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_140b07e50_32 *)sub_144fa4e80(*(uint32_u *)v2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = v3->f0x2e8_32;
        if (v5 == 0x1ffff) {
            v4 = NULL;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v4 = NULL;
            } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v4 = NULL;
            } else {
                v4 = (struct s_140b07e50_34 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
            }
        }
    }
    v9 = (struct s_140b07e50_35 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1400016d0_33 *)(v1)), 0);
    if (v9 != NULL && (v9->f0xa3_8 & 0x40) != 0) {
        sub_140b08c50(((struct s_1400016d0_33 *)(v1)), v4);
    }
    v10 = a1->f0x1348_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        v12 = 0;
        v13 = NULL;
    } else {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) {
            v12 = 0;
            v13 = NULL;
        } else {
            v15 = *(uint32_u *)(v14->f0x28_64 + (v11 << 2));
            if (((v15 >> 17) & 0x3ff) != v10 >> 22) {
                v12 = 0;
                v13 = NULL;
            } else {
                v16 = v14->f0x30_32;
                if (__builtin_expect(!!((v15 & v16) != v16), 1)) {
                    v12 = 0;
                    v13 = NULL;
                } else {
                    v17 = (void *)v14->f0x0_64;
                    if (v17 != NULL) {
                        v13 = ((struct s_1400016d0_33 *)(((char *)(v17)) + (uint32_t)v11 * v14->f0x8_32));
                        v12 = (uint8_t)sub_14509d110(v13);
                    } else {
                        v12 = 0;
                        v13 = NULL;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140b08480(((struct s_140b08480_0 *)(a1)), ((struct s_140051d40_34 *)(v1)), v12) == 0), 0)) {
        return;
    }
    sub_14157b6c0(((struct s_1400016d0_33 *)(v1)), 4, 0);
    sub_140b08940(a1, 0, 0);
    v18 = (struct s_140b07e50_37 *)sub_144fa4e80(*(uint32_u *)v2);
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        if ((uint8_t)sub_140fac2b0(a1->f0x1348_32, ((struct s_1400016d0_33 *)(v1))) != 0) goto L_140b08102;
        v19 = 0;
    } else {
        v20 = v18->f0x270_32;
        v19 = v20 != 0;
        if (__builtin_expect(!!((uint8_t)sub_140fac2b0(a1->f0x1348_32, ((struct s_1400016d0_33 *)(v1))) != 0), 0)) {
            if (v20 == 0) goto L_140b08102;
            v21 = (struct s_141500bb0_0 *)sub_140a0aa60(*(uint32_u *)v2);
            if (v21 == NULL) goto L_140b08102;
            sub_141500bb0(v21, 2, 1, 1, 0);
            goto L_140b08102;
        }
    }
    if (v4 != NULL) {
        if (v12 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_144e238f0(v4->f0x9c_32) != 0), 0)) {
                sub_1440b9ce0(((struct s_1400016d0_33 *)(v1)), v4);
            }
        }
        v22 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_14625b2b0 *)((struct class_14625b2b0 *)local_110))->ctor(v4, v13, ((struct s_1400016d0_33 *)(v1)), v12);
        v22->vt->vf1(v22, local_110, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
        if (v19 != 0) {
            v23 = a1->f0x14_32;
            if (!((v23 >> 8) & 1)) {
                a1->f0x14_32 = v23 | 0x100;
                if (__builtin_expect(!!((a1->f0x28_64 | a1->f0x18_64) != 0), 0)) {
                    ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 40);
                }
            }
        }
    }
    sub_140f983c0(a1);
    return;
L_140b08102:
    v24 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_14625ae40 *)((struct class_14625ae40 *)local_110))->ctor(v4, ((struct s_1400016d0_33 *)(v1)));
    v24->vt->vf1(v24, local_110, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
    sub_140f983c0(a1);
    return;
}

void sub_140b08180(void *a1, struct s_140b08180_1 *a2)
{
    uint32_t v1, v3;
    struct s_140b08180_32 *v2;
    struct s_140b08180_33 *v4;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_140b08180_32 *)sub_1450da490(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0xa60_32;
            if (v3 != 0) {
                v1 = v3;
                *(uint32_u *)a1 = v1;
                return;
            }
        }
        v4 = (struct s_140b08180_33 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a2, 0);
        if (v4 == NULL) {
            v1 = 0;
        } else {
            v1 = v4->f0x40_32;
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}

int32_t sub_140b081e0(struct s_140b43950_0 *a1, struct s_1406033b0_0 *a2)
{
    uint32_t v1;
    struct s_140b081e0_32 *v2;
    struct s_140b081e0_33 *v3;

    if (__builtin_expect(!!((uint8_t)sub_140b08260(a2, a1) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1406033b0(a2, a1) != 0) {
        return 0;
    }
    v1 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (struct s_140b081e0_32 *)sub_140b43950(a1, 0, 1, 0);
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_140b081e0_33 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 30);
    if (__builtin_expect(!!(v3 == NULL || v3->f0x20_32 != 0x6a0bf12f), 0)) {
        return v1;
    }
    return 0;
}

int32_t sub_140b08260(struct s_1440b1800_0 *a1, struct s_140b43950_0 *a2)
{
    uint64_t rsi;
    uint32_t v1;

    if (a2 != NULL) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)sub_140b082a0(a2, ((uint64_t)a2 & 0xffffffffffffff00) | 1) != 0), 0)) {
            if (__builtin_expect(!!(a1 == NULL), 1)) {
                return v1;
            }
            return sub_1440b1800(a1);
        }
    }
    return 0;
}

int8_t sub_140b082a0(struct s_140b43950_0 *a1, uint8_t a2)
{
    bool v1;

    v1 = sub_140b43950(a1, 0, a2, 0) != 0;
    return v1;
}

void *sub_140b082c0(struct s_140b082c0_0 *a1, struct s_145302dc0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    uint8_t v1, v2;
    uint32_t v3;
    uint8_t local_68[18];
    uint8_t local_50[32];

    v1 = a6;
    v2 = a5;
    sub_14183b1a0(a1, a2);
    v3 = a1->f0x60_32;
    if (v3 != 2) {
        if (__builtin_expect(!!(v3 == 1), 1)) {
            if (*(uint32_u *)&g_14abbef44 <= a1->f0x64_32 + 10) {
                a1 = NULL;
                return (void *)a1;
            }
            *(ptr_u *)local_50 = local_68;
            *(ptr_u *)&local_50[8] = (void *)sub_1443bff90;
            *(ptr_u *)local_68 = a2;
            *(uint32_u *)&local_68[8] = a3;
            *(uint32_u *)&local_68[12] = a4;
            *(uint8_t *)&local_68[16] = v2;
            *(uint8_t *)&local_68[17] = v1;
            *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
        } else {
            if (v3 != 0) {
                a1 = NULL;
                return (void *)a1;
            }
            *(ptr_u *)local_50 = local_68;
            *(ptr_u *)&local_50[8] = (void *)sub_1443bff90;
            *(ptr_u *)local_68 = a2;
            *(uint32_u *)&local_68[8] = a3;
            *(uint32_u *)&local_68[12] = a4;
            *(uint8_t *)&local_68[16] = v2;
            *(uint8_t *)&local_68[17] = v1;
            *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
            a1->f0x60_32 = 1;
        }
        a1->f0x64_32 = *(uint32_u *)&g_14abbef44;
        a1 = NULL;
        return (void *)a1;
    }
    if ((int8_t)a1->f0x1c_8 >= 0) {
        if (*(uint32_u *)&g_14abbef44 > a7 + a1->f0x64_32) {
            *(ptr_u *)local_50 = local_68;
            *(ptr_u *)&local_50[8] = (void *)sub_1443bff90;
            *(ptr_u *)local_68 = a2;
            *(uint32_u *)&local_68[8] = a3;
            *(uint32_u *)&local_68[12] = a4;
            *(uint8_t *)&local_68[16] = v2;
            *(uint8_t *)&local_68[17] = v1;
            *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
            a1->f0x64_32 = *(uint32_u *)&g_14abbef44;
        }
    }
    return (void *)a1;
}

int32_t sub_140b08440(struct s_140b08440_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (int32_t)(a2 << 7) >> 25;
    if (v2 == 2 || v2 == 9) {
        return v1;
    }
    if (__builtin_expect(!!(v2 == 5 && a1 != NULL), 0)) {
        if ((uint8_t)sub_144dd11b0(a1->f0x9c_32) == 0) {
            return v1;
        }
    }
    return 0;
}

int32_t sub_140b08480(struct s_140b08480_0 *a1, struct s_140b08480_1 *a2, uint8_t a3)
{
    uint64_t rsi;
    uint32_t v1, v3, v9, v10, v13;
    uint64_t v2, v11, v12;
    uint8_t v4;
    uint128_t v5, v6, v8;
    float v7;
    struct s_140b08480_33 *v14;
    struct s_140b08480_34 *v15;
    uint32_t local_34;

    v1 = a2->f0x9c_32;
    v2 = sub_144dd11b0(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return v3;
    }
    if ((uint8_t)sub_144e67180(v1) == 0) {
        a1->f0xa2c_32 = 0;
    } else {
        v4 = a2->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v4, v1, &local_34) == 0) {
            v5 = 0;
        } else {
            v5 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 8) + ((uint64_t)local_34 << 4));
        }
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = *(float_u *)&g_1499f7504;
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (__builtin_expect(!!(v7 * v7 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))), 0)) {
            if (__builtin_expect(!!((a3 & (v4 == 4)) != 1), 0)) {
                return v3;
            }
            v9 = a1->f0xa2c_32;
            v10 = *(uint32_u *)&g_14abbef40;
            if (v9 != 0) {
                v11 = v9;
            } else {
                a1->f0xa2c_32 = v10;
                v11 = v10;
            }
            v12 = sub_144dc06d0(v11, v10);
            if ((uint32_t)v12 > *(uint32_u *)&g_1499f752c) {
                return v3;
            }
        } else {
            a1->f0xa2c_32 = 0;
        }
    }
    v13 = a2->f0x9c_32;
    v14 = (struct s_140b08480_33 *)sub_144dd1230(v13);
    if (v14 != NULL) {
        if (v14->f0x44_f32 >= *(float_u *)&g_1499f7508) {
            return v3;
        }
    }
    v15 = (struct s_140b08480_34 *)sub_144e98ba0(v13);
    if (v15 == NULL || (v15->f0x10_8 & 0x20) == 0) {
        v3 = 0;
    }
    return v3;
}

struct class_14625b2b0 *class_14625b2b0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_1400016d0_33 *a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 160;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = ((char *)((void *)this)) + 176;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    this->f0x10_32 = 612;
    this->vt = ((struct class_14625b2b0_vtbl *)((void *)&g_14625b2b0));
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v2)), 2);
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v3)), 2);
    }
    if (a4 != NULL) {
        sub_1402a6520(a4, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 192)), 2);
    }
    this->f0xd0_8 = v1;
    return this;
}

void sub_140b08660(struct s_140b08660_0 *a1)
{
    uint32_t v1, v2, v3, v4, v7, v8;
    uint64_t v5;
    struct s_140b08660_32 *v6;

    v1 = a1->f0x24_32;
    if ((int32_t)v1 >= 0) {
        if (__builtin_expect(!!((a1->f0x0_8 & 4) != 0), 0)) {
            v2 = *(uint32_u *)&g_14abbef44;
            if (__builtin_expect(!!(((v2 > v1) & (v2 - v1 < 0x7fffffff)) != 0), 0)) {
                sub_140b08730(a1);
            }
        } else {
            v3 = *(uint32_u *)&g_14abbef40;
            if (((v3 - v1 > 0x7ffffffe) | (v3 <= v1)) == 0) {
                sub_140b08730(a1);
            }
        }
    }
    v4 = a1->f0x4_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        sub_140b08730(a1); return;
    }
    v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        sub_140b08730(a1); return;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
        v8 = v6->f0x30_32;
        if ((v7 & v8) == v8 && v6->f0x0_64 != 0) {
            return;
        }
    }
    sub_140b08730(a1); return;
}

void sub_140b08730(struct s_140b08730_0 *a1)
{
    sub_140b08770(a1);
    a1->f0x0_8 = 0;
    a1->f0x4_64 = 0x1ffff0001ffff;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x24_32 = 0xffffffff;
    return;
}

void sub_140b08770(struct s_140b08770_0 *a1)
{
    uint32_t v1, v2, v6, v7, v8, v11, v12, v16, v20, v21;
    uint64_t v3, v9, v17, v18;
    struct s_140b08770_33 *v4;
    struct s_140b08770_32 *v5;
    struct s_140b08770_34 *v10;
    void *v13, *v14, *v22;
    struct s_140b08770_35 *v15;
    struct s_140b08770_36 *v19;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a1->f0x8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_140b08770_33 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = a1->f0x4_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 != NULL) {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                v12 = v10->f0x30_32;
                if ((v11 & v12) == v12) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
                        if ((*(uint8_t *)(((char *)(v14)) + 237) & 1) != 0) {
                            v15 = (struct s_140b08770_35 *)sub_140b07760(((struct class_1462e6510 *)(v14)));
                            if (v15 != NULL) {
                                v16 = v15->f0x1c0_32;
                                v17 = (uint64_t)v16 & 0x1ffff;
                                if (v17 == 0x1ffff) {
                                    v18 = 0;
                                } else {
                                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                                    if (v19 == NULL) {
                                        v18 = 0;
                                    } else {
                                        v20 = v19->f0x30_32;
                                        v21 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
                                        v18 = (((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64 : 0;
                                    }
                                }
                                if (v18 == (uint64_t)v4 && v15->f0x210_32 == v1) {
                                    a1->f0x1c_32 = 0;
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (v4 != NULL) {
        v22 = (void *)sub_140890620(v4->f0x9c_32);
        if (v22 != NULL) {
            sub_1410ff3c0(v22, v1, 1, 0);
        }
    }
    a1->f0x1c_32 = 0;
    return;
}

uint64_t sub_140b08940(struct s_140b08940_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v9, v10, v11, v12, v13, v14, v15, v17;
    uint64_t v5, v18, v25, v26;
    void *v7, *v24;
    struct s_140b08940_32 *v8;
    struct s_140b08940_33 *v16;
    struct s_140b08940_35 *v19;
    struct s_140b08940_37 *v20;
    uint16_t v21, v22;
    struct s_145275f20_0 *v23;
    uint8_t local_28[6];

    v1 = a1->f0x10_32;
    if (a2 == 0) {
        if (((uint8_t)v1 & 4) != 0) {
            a1->f0x10_32 = v1 & 0xfffffffb;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 2);
            }
        }
        v2 = a1->f0x14_32;
        if ((v2 >> 10) & 1) {
            a1->f0x14_32 = v2 & 0xfffffbff;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 42);
            }
        }
        v3 = a1->f0x10_32;
        if ((v3 >> 30) & 1) {
            v4 = v3 & 0xbfffffff;
            a1->f0x10_32 = v4;
            if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                v5 = v4;
            } else {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 30);
                v5 = a1->f0x10_32;
            }
        } else {
            v5 = v3;
        }
        if ((v5 >> 29) & 1) {
            a1->f0x10_32 = (uint32_t)v5 & 0xdfffffff;
            v5 = a1->f0x28_64 | a1->f0x18_64;
            if (v5 != 0) {
                return ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 29);
            }
        }
    } else {
        if (a3 == 0) {
            if (((uint8_t)v1 & 4) == 0) {
                a1->f0x10_32 = v1 | 4;
                if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                    ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 2);
                }
            }
            v6 = a1->f0x14_32;
            if ((v6 >> 10) & 1) {
                a1->f0x14_32 = v6 & 0xfffffbff;
                if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                    ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 42);
                }
            }
            sub_1443e15d0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
            a1->f0xa24_32 = (uint32_t)sub_144fd53c0();
            v7 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
            if (v7 != NULL && *(uint8_t *)(((char *)(v7)) + 48) != 3) {
                v8 = (struct s_140b08940_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1400016d0_33 *)(v7)), 0);
                if (v8 != NULL) {
                    v10 = v8->f0xa4_32 & 0x1000;
                    v9 = a1->f0x10_32;
                    if ((uint8_t)((v9 >> 29) & 1) == (uint8_t)(v10 >> 12)) {
                        v5 = v9;
                        goto L_b37;
                    }
                    v11 = v9;
                    v12 = v10 << 17;
                    goto L_b34;
                }
            }
            v13 = a1->f0x10_32;
            if (!((v13 >> 29) & 1)) {
                v5 = v13;
                goto L_b37;
            }
            v11 = v13;
            v12 = 0;
        L_b34:
            v5 = (v11 & 0xdfffffff) | v12;
        } else {
            if (((uint8_t)v1 & 4) != 0) {
                a1->f0x10_32 = v1 & 0xfffffffb;
                if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                    ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 2);
                }
            }
            v14 = a1->f0x14_32;
            if (!((v14 >> 10) & 1)) {
                a1->f0x14_32 = v14 | 0x400;
                if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                    ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 42);
                }
            }
            v15 = a1->f0x10_32;
            if (!((v15 >> 29) & 1)) {
                v5 = v15;
                goto L_b37;
            }
            v5 = v15 & 0xdfffffff;
        }
        a1->f0x10_32 = v5;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 29);
            v5 = a1->f0x10_32;
        }
    L_b37:
        if ((v5 >> 28) & 1) {
            return v5;
        }
        v5 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v5 == 0) {
            return v5;
        }
        if (*(uint8_t *)(v5 + 48) == 3) {
            return v5;
        }
        v16 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v5 + 56)));
        if (v16 == NULL) {
            return v5;
        }
        v16->f0xf8_64 = sub_145275f20(((struct s_140038650_32 *)(v16->f0x8_64)));
        sub_144e43930(v16, ((struct s_14016a100_0 *)(local_28)));
        v17 = *(uint32_u *)local_28;
        v5 = (uint32_t)(uint16_t)v17 << 4;
        v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v5;
        if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) {
            return v5;
        }
        v19 = ((struct s_140b08940_35 *)(*(ptr_u *)v18));
        if (v19 == NULL) {
            return v5;
        }
        v5 = v19->f0x8_64;
        v20 = ((struct s_140651870_40 *)(*(ptr_u *)(v5 + 32)));
        if (v20 == NULL) {
            return v5;
        }
        if (v20->f0x10_8 != 6) {
            return v5;
        }
        v21 = *(uint16_u *)&local_28[4];
        if (__builtin_expect(!!(v21 != 0xfffe), 1)) {
            v5 = ((uint64_t)(sub_1403dc2f0(v19, v21)));
            if ((uint16_t)v5 == 0xffff || (uint16_t)v5 >= v20->f0x9a_16) {
                return v5;
            }
            v5 = (uint16_t)v5;
            v20 = ((struct s_140651870_40 *)(*(ptr_u *)(v20->f0x70_64 + (v5 << 3))));
            if (v20 == NULL || v20->f0x10_8 != 6) {
                return v5;
            }
        }
        v22 = v20->f0x9a_16;
        if (v22 != 0) {
            v23 = (struct s_145275f20_0 *)v16->f0x8_64;
            v24 = (void *)v20->f0x88_64;
            v25 = (uint32_t)v22 << 4;
            v26 = 0;
            do {
                v5 = sub_145275f20(v23);
                *(uint64_u *)(((char *)(v24)) + v26) = v5;
                v26 = v26 + 16;
            } while (v25 != v26);
        }
    }
    return v5;
}

void sub_140b08c50(struct s_144ee9d60_1 *a1, struct s_140b08c50_1 *a2)
{
    uint64_t v1, v6, v9, v10;
    uint32_t v2, v4, v7, v11;
    uint128_t v3, v5, v8;
    uint8_t local_798[4];
    uint8_t local_790;
    uint128_t local_788;
    uint128_t local_778;
    uint128_t local_768;
    uint8_t local_758[16];
    uint8_t local_748[16];
    uint128_t local_738;
    uint8_t local_728[16];
    uint8_t local_718[16];
    uint128_t local_708;
    uint8_t local_6f8[300];
    uint8_t local_5c8[32];
    uint8_t local_558[24];

    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_558)), a1);
    v1 = *(uint64_u *)local_558;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144ee9de0(v1, *(uint32_u *)&local_558[20]) == 0) {
        return;
    }
    sub_140acc3f0(((struct s_140acc3f0_0 *)(local_558)), ((struct s_1404610f0_1 *)(local_6f8)), 0);
    if (*(uint32_u *)&local_6f8[272] == 0) {
        return;
    }
    v2 = *(uint32_u *)&local_6f8[276];
    if (v2 == 0) {
        return;
    }
    v3 = *(uint128_t *)&local_6f8[64];
    v4 = *(uint32_u *)&local_6f8[292];
    local_768 = v3;
    sub_140aa8120(&local_768, v4, local_5c8);
    if (!(*(float_u *)&local_5c8[8] > 0.1f)) {
        return;
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            v5 = *(uint32_u *)&g_1499f76a4;
            *(v256_u *)local_5c8 = v256(0, 0, 0, 0);
            local_708 = 0;
            sub_140f6b510(((struct s_140acc9a0_0 *)(local_6f8)), local_718);
            if ((uint8_t)sub_140002c80(local_5c8, local_718, v5, &local_708, 0) == 0) {
                return;
            }
            v6 = ((uint64_t)(sub_1451f53e0(*(uint32_u *)&local_6f8[276])));
            v7 = *(uint32_u *)&local_6f8[296];
            local_778 = *(uint128_t *)&local_6f8[64];
            sub_140aa8120(&local_778, v7, local_728);
            v8 = *(uint128_t *)local_5c8;
            local_790 = 1;
            *(uint8_t *)local_798 = 0;
            local_738 = v8;
            v9 = (uint64_t)&local_738;
            v10 = (uint64_t)local_728;
            sub_141761190(((void *)(v9)), ((void *)(v10)), v6, a2, *(uint32_u *)local_798, local_790);
            return;
        }
    }
    v6 = ((uint64_t)(sub_1451f53e0(v2)));
    v11 = *(uint32_u *)&local_6f8[296];
    local_788 = v3;
    sub_140aa8120(&local_788, v11, local_748);
    sub_140f6b510(((struct s_140acc9a0_0 *)(local_6f8)), local_758);
    local_790 = 1;
    *(uint8_t *)local_798 = 0;
    v9 = (uint64_t)local_758;
    v10 = (uint64_t)local_748;
    sub_141761190(((void *)(v9)), ((void *)(v10)), v6, a2, *(uint32_u *)local_798, local_790);
    return;
}
