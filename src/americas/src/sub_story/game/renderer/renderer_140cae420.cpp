#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cae420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14048dea0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_1409820c0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414bc290.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

int8_t sub_140cae420(void)
{
    sub_140cae430();
    return 1;
}

__regs_t sub_140cae430(void)
{
    uint128_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    if (__builtin_expect(!!((uint8_t)sub_140cae4e0() == 0), 0)) {
        return __tailcall(sub_140cae4c0());
    }
    ((void (*)(FD_ANYARGS))sub_1441bcea0)(  &v1);
    v2 = *(uint32_u *)&g_14a94adc8;
    if (v2 != 1) {
        if (v2 != 0) {
            v3 = v2;
            goto L_b8;
        }
        sub_1441bd830();
        *(uint32_u *)&g_14a94adc8 = 1;
    }
    v4 = sub_1441bda40();
    v5 = ((int32_t (*)(FD_ANYARGS))sub_1441be6e0)(  &v1);
    if (((uint8_t)v5 & (uint8_t)v4) == 1) {
        *(uint32_u *)&g_14a94adc8 = 2;
        goto L_b9;
    }
    v3 = *(uint32_u *)&g_14a94adc8;
L_b8:
    if ((uint32_t)v3 != 2) {
        return __regs(  v3,   v1);
    }
L_b9:
    v3 = ((uint64_t (*)(FD_ANYARGS))sub_1441afda0)(0,   &v1);
    if (*(uint8_t *)&g_14a94adbc != 1) {
        return __regs(  v3,   v1);
    }
    sub_1441b09a0();
    return __tailcall(sub_140b8d7e0());
}

void sub_140cae4c0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_14a9454c4 == 1), 0)) {
        *(uint16_u *)&g_14a9454c4 = 0;
        sub_1414bc290(); return;
    }
    return;
}

int32_t sub_140cae4e0(void)
{
    uint64_t v1, v7, v8, v9, v10, v13;
    struct s_140d24360_0 *v2;
    void *v3, *v14;
    struct class_1464ca9d0 *v4, *v15;
    struct s_141a289f0_2 *v5;
    struct s_140cae4e0_32 *v6;
    bool v11;
    uint32_t v12;
    uint8_t v16, v17;
    uint8_t local_6a;
    uint8_t local_69;
    uint8_t local_68[72];

    if ((uint8_t)sub_140cae6b0(0, 0) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_140b8de00() == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_140cae690();
    if ((uint8_t)sub_140caea30() == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14a94acc0)));
    v2 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    v3 = ((char *)((void *)v2)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    local_69 = 0;
    local_6a = 0;
    v4 = (struct class_1464ca9d0 *)sub_140d22bb0(((struct s_140040480_0 *)(v2)), 0x8c955209, ((struct s_1404e9720_34 *)(local_68)), &local_69, ((uint64_t)(&local_6a)));
    if (__builtin_expect(!!(local_6a == 1), 1)) {
        v5 = (struct s_141a289f0_2 *)sub_140417e10(0x8c955209);
        if (v5 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
            v1 = ((uint64_t)v3 & 0xffffffffffffff00) | (*(uint8_t *)&g_14a94adbc | *(uint8_t *)&g_14a9454c4);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(9)   != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
            v1 = ((uint64_t)v3 & 0xffffffffffffff00) | (*(uint8_t *)&g_14a94adbc | *(uint8_t *)&g_14a9454c4);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (v7 == v10) {
                v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v13 = v6->f0x28_64 + v8;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                v14 = (void *)v6->f0x0_64;
                if (v14 == NULL) break;
                v15 = ((struct class_1464ca9d0 *)(((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7));
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v15);
                }
                ((struct class_1464ca9d0 *)(v15))->ctor(v5, ((struct s_1404e9720_34 *)(local_68)));
                *(uint8_t *)(((char *)((void *)v15)) + 577) = 1;
                v16 = local_6a;
                sub_1454ba4b0(v2, ((struct class_1464de9c0 *)(v15)), (__clobbered_r8 & 0xffffffffffffff00) | local_69, v16 & 1);
                sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
                v1 = ((uint64_t)v3 & 0xffffffffffffff00) | (*(uint8_t *)&g_14a94adbc | *(uint8_t *)&g_14a9454c4);
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v7 = v11 ? v7 : v10;
        }
        __trap("bp");
    }
    if (v4 != NULL) {
        v17 = 0;
        sub_1454ba4b0(v2, ((struct class_1464de9c0 *)(v4)), (__clobbered_r8 & 0xffffffffffffff00) | local_69, v17 & 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    v1 = ((uint64_t)v3 & 0xffffffffffffff00) | (*(uint8_t *)&g_14a94adbc | *(uint8_t *)&g_14a9454c4);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_140cae690(void)
{
    struct s_140cae690_32 *v1;

    v1 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
    return sub_140bc3240(v1->f0xbf4_32, ((void *)(v1->f0xbf8_64)), 0x7f7b4b54);
}

int32_t sub_140cae6b0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v7, v8, v9, v10, v13, v16, v18, v25, v28;
    struct s_140cae6b0_32 *v2;
    struct s_140cae6b0_33 *v3;
    uint32_t v4, v15, v27;
    uint128_t v5, v21, v22, v23, v26;
    float v6;
    struct s_140cae6b0_36 *v11;
    struct s_140cae6b0_38 *v12;
    int16_t v14;
    struct s_140cae6b0_40 *v17;
    struct s_140cae6b0_41 *v19;
    struct s_140cae6b0_42 *v20;
    struct s_140cae6b0_43 *v24;
    uint8_t local_a8[16];
    uint64_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint64_u *)&g_14a94acc0;
    v2 = (struct s_140cae6b0_32 *)sub_144d9f7c0(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)a2 != 0) {
        v3 = (struct s_140cae6b0_33 *)sub_1450718b0(((struct s_1400016d0_33 *)(v1)), 1);
        if (v3 != NULL) {
            sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, local_a8, v3->f0x2b58_16, v3->f0x2b5a_8);
            v4 = *(uint32_u *)&g_14a9b3f50;
            v5 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_a8))))), v4);
            sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, local_88, v3->f0x2b54_16, v3->f0x2b56_8);
            v6 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_88))))), v4));
            if (f32_fma(v6, v6, as_f32((uint32_t)v5) * as_f32((uint32_t)v5)) > 0.0f) {
                return 0;
            }
            v1 = v4;
        }
    }
    if ((uint8_t)a1 == 0) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144eea730(v2, 1, 0) != 0) {
            return v1;
        }
        if (0.1f >= v2->f0x14a0_f32) {
            return v1;
        }
    }
    v7 = sub_144e63d10(*(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156));
    if (v7 != 0) {
        v8 = v7 + 1672;
        v9 = *(uint64_u *)v8;
        v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
        if (*(uint16_u *)(v10 + 8) == (uint16_t)(v9 >> 16)) {
            v11 = ((struct s_140cae6b0_36 *)(*(ptr_u *)v10));
            if (v11 != NULL) {
                v12 = ((struct s_140039400_35 *)(*(ptr_u *)(v11->f0x8_64 + 32)));
                if (v12 != NULL) {
                    v13 = v9 >> 32;
                    if (__builtin_expect(!!((uint16_t)(v9 >> 32) != 0xfffe && v12->f0x10_8 == 6), 1)) {
                        v14 = (uint16_t)sub_1403dc2f0(v11, v13);
                        if (v14 == 0xffff || v14 >= v12->f0x9a_16) {
                            v1 = v7;
                            goto L_b18;
                        }
                        if (*(uint64_u *)(v12->f0x70_64 + ((uint64_t)v14 << 3)) == 0) {
                            v1 = v7;
                            goto L_b18;
                        }
                        v15 = *(uint64_u *)v8;
                        v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
                        if (*(uint16_u *)(v16 + 8) != (uint16_t)(v15 >> 16)) {
                            v1 = v7;
                            goto L_b18;
                        }
                        v11 = ((struct s_140cae6b0_36 *)(*(ptr_u *)v16));
                        if (v11 == NULL) {
                            v1 = v7;
                            goto L_b18;
                        }
                        v1 = v7;
                    }
                    v17 = (struct s_140cae6b0_40 *)v11->f0x48_64;
                    if (((v17 == NULL) | ((v11->f0x154_8 & 1) == 0)) == 0) {
                        v18 = sub_144d9fa60(v17->f0x9c_32);
                        v1 = (v1 & 0xffffffffffffff00) | 1;
                        if (v18 != 0) {
                            return v1;
                        }
                    }
                }
            }
        }
    }
L_b18:
    v19 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a94acc0));
    v20 = (struct s_140cae6b0_42 *)sub_144e63d10(v19->f0x9c_32);
    if (v20 == NULL) {
        v21 = 0;
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        return (v1 & 0xffffffffffffff00) | (uint8_t)(0.010000001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))));
    }
    v24 = (struct s_140cae6b0_43 *)v20->f0x860_64;
    if (v24 != NULL && (v24->f0x1d_8 & 2) != 0) {
        v25 = v20->f0x688_64;
        local_90 = 0xffffffff00000000;
        *(uint64_u *)local_a8 = v25;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v26);
        v27 = (uint32_t)(uint16_t)v26 | 0x10000;
        if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v20))->vf47(local_a8, &local_90, v27) != 0) {
            sub_144e40a00(v20, local_a8);
            local_68 = *(uint128_t *)(((char *)((void *)v19)) + 112);
            sub_144dc3790(&local_68, &local_58);
            v28 = local_90;
            local_78 = local_58;
            sub_14551dd20(v28, local_88, &local_78, v27);
            v21 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)local_88);
            v1 = v27;
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            return (v1 & 0xffffffffffffff00) | (uint8_t)(0.010000001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))));
        }
    }
    sub_144e40a00(v20, local_a8);
    v21 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)(((char *)((void *)v20)) + 2096));
    v1 = (uint64_t)local_a8;
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    return (v1 & 0xffffffffffffff00) | (uint8_t)(0.010000001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))));
}

int8_t sub_140caea30(void)
{
    uint32_t v1, v14, v18, v21;
    struct s_140caea30_33 *v2;
    struct s_140caea30_34 *v3;
    struct s_140caea30_35 *v4;
    struct s_140caea30_36 *v5;
    struct s_140caea30_38 *v6;
    float v7;
    uint64_t v8, v9, v12, v15, v20, v23;
    struct s_140caea30_40 *v10;
    struct s_140caea30_42 *v11;
    uint16_t v13;
    struct s_140caea30_44 *v16;
    struct s_140caea30_45 *v17;
    struct s_140caea30_46 *v19;
    struct s_140caea30_47 *v22;
    uint128_t local_38;
    uint8_t local_28[24];

    if ((uint8_t)sub_14048def0() != 0) {
        return 0;
    }
    if ((uint8_t)sub_14048ded0() != 0) {
        return 0;
    }
    if ((uint8_t)sub_140b8f280() != 0) {
        return 0;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156);
    v2 = (struct s_140caea30_33 *)sub_144dd1230(v1);
    if (v2 != NULL && (v2->f0x10_8 & 1) != 0 && v2->f0x14_32 != 2) {
        return 0;
    }
    v3 = (struct s_140caea30_34 *)sub_144d9f7c0(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140caea30_35 *)v3->f0x1640_64;
    if (v4 != NULL && v4->f0x52_8 != 0) {
        return 0;
    }
    v5 = (struct s_140caea30_36 *)sub_144fa1860(v1);
    if (v5 != NULL && (v5->f0xe40_8 & 0x1c) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140b8f0d0() != 0) {
        return 0;
    }
    v6 = (struct s_140caea30_38 *)sub_144e63d10(*(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156));
    if (v6 == NULL || (v6->f0x224_8 & 8) != 0) {
        return 0;
    }
    v7 = v6->f0x648_f32;
    if (v7 == -1000000.0f) {
        return 0;
    }
    v8 = v6->f0x688_64;
    v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
    if (*(uint16_u *)(v9 + 8) == (uint16_t)(v8 >> 16)) {
        v10 = ((struct s_140caea30_40 *)(*(ptr_u *)v9));
        if (v10 != NULL) {
            v11 = ((struct s_140039400_35 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
            if (v11 != NULL) {
                v12 = v8 >> 32;
                if ((uint16_t)(v8 >> 32) != 0xfffe && v11->f0x10_8 == 6) {
                    v13 = (uint16_t)sub_1403dc2f0(v10, v12);
                    if (v13 == 0xffff || v13 >= v11->f0x9a_16) goto L_b28;
                    if (*(uint64_u *)(v11->f0x70_64 + ((uint64_t)v13 << 3)) == 0) goto L_b28;
                    v14 = v6->f0x688_64;
                    v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
                    if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) goto L_b28;
                    v10 = ((struct s_140caea30_40 *)(*(ptr_u *)v15));
                    if (v10 == NULL) goto L_b28;
                }
                v16 = (struct s_140caea30_44 *)v10->f0x48_64;
                if (((v16 == NULL) | ((v10->f0x154_8 & 1) == 0)) == 0 && ((uint32_t)28 >> (v16->f0x30_32 & 0x1f)) & 1) {
                    return 0;
                }
            }
        }
    }
L_b28:
    v17 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a94acc0));
    v18 = v17->f0x9c_32;
    v19 = (struct s_140caea30_46 *)sub_144efb270(v18);
    if (v19 != NULL) {
        if ((uint8_t)sub_140b8ef90(v19->f0x13c_32) != 0) {
            return 0;
        }
    }
    v20 = sub_144e6ea40(v18);
    if (v20 == 0) {
        v21 = v18;
    } else {
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v20))))), 0xf95c0205) != 0) {
            return 0;
        }
        v17 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a94acc0));
        v21 = v17->f0x9c_32;
    }
    v22 = (struct s_140caea30_47 *)sub_145238d70(v21);
    if (v22 == NULL || v22->f0x58_32 == -1 || v22->f0x5c_32 == 0xffff || (int8_t)v22->f0x76_8 >= 0) {
        local_38 = *(uint128_t *)(((char *)((void *)v17)) + 112);
        sub_144dc3790(&local_38, local_28);
        if ((uint8_t)sub_1409820c0(local_28) == 0) {
            v23 = sub_144f47310(*(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156), 0);
            return (uint8_t)v23 ^ 1;
        }
    }
    return 0;
}

struct class_1464ca9d0 *class_1464ca9d0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x8c955209, a2, a3);
    this->vt = ((struct class_1464ca9d0_vtbl *)((void *)&g_1464ca9d0));
    this->f0x980_8 = 1;
    return this;
}
