#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/physics/physics_14012c2f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1404c8310.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/physics/physics_140674cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_140881a70.h"
#include "americas/src/sub_story/game/script/script_140881fe0.h"
#include "americas/src/sub_story/game/script/script_140882080.h"
#include "americas/src/sub_story/game/script/script_1408820a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e063e0.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/audio/audio_140fb7a80.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ef70.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/audio/audio_14116a9b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1412668b0.h"
#include "americas/src/sub_story/game/system/system_14131afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14164f6c0.h"
#include "americas/src/sub_story/game/system/system_14164f7a0.h"
#include "americas/src/sub_story/game/audio/audio_1417f88f0.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/system/system_14193f3d0.h"
#include "americas/src/sub_story/game/script/script_1419696a0.h"
#include "americas/src/sub_story/game/network/network_141a151a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd0890.h"
#include "americas/src/sub_story/game/scene/scene_141fdb580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141feea40.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/audio/audio_142376fc0.h"
#include "americas/src/sub_story/game/task/ai_142377bd0.h"
#include "americas/src/sub_story/game/audio/audio_142377c00.h"
#include "americas/src/sub_story/game/task/ai_142377c60.h"
#include "americas/src/sub_story/game/peds/peds_143014b50.h"
#include "americas/src/sub_story/game/peds/peds_143018f50.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/physics/physics_144691950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3af40.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145794200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e0b30.h"

int8_t sub_14164bd00(struct class_1463b81e0 *a1, struct s_14164d450_1 *a2)
{
    struct s_14164bd40_1 *v1;

    v1 = (struct s_14164bd40_1 *)sub_14164d450(((struct s_140882080_0 *)(((char *)((void *)a1)) + 48)), a2, ((struct s_1400016d0_33 *)(a1->f0x20_64)), 1);
    if (v1 != NULL) {
        sub_14164bd40(a1, v1);
    }
    return v1 != NULL;
}

void sub_14164bd40(struct s_14164bd40_0 *a1, struct s_14164bd40_1 *a2)
{
    struct s_140e06460_0 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6, v9;
    struct s_14164bd40_33 *v4;
    void *v7;
    struct s_14164bd40_34 *v8;

    v1 = (struct s_140e06460_0 *)sub_144ef6380(*(uint32_u *)(a1->f0x20_64 + 156));
    if (v1 != NULL) {
        sub_140e06460(v1);
    }
    VCALL(a1, 4)(a1);
    v2 = sub_1418b0c70(a1, a2, 0);
    if (((uint32_t)v2 & 0xfffffffe) != 2) {
        sub_14164be50(a1, a2, (uint32_t)v2); return;
    }
    v3 = a2->f0x100_32;
    if (v3 == 0x1ffff) {
        sub_14164be50(a1, a2, (uint32_t)v2); return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        sub_14164be50(a1, a2, (uint32_t)v2); return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        sub_14164be50(a1, a2, (uint32_t)v2); return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        sub_14164be50(a1, a2, (uint32_t)v2); return;
    }
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156)) == 0) {
        sub_14164be50(a1, a2, (uint32_t)v2); return;
    }
    if ((uint8_t)sub_14164cb90(((struct s_1400016d0_33 *)(a1->f0x20_64)), a2) == 0) {
        sub_14164be50(a1, a2, (uint32_t)v2); return;
    }
    v8 = (struct s_14164bd40_34 *)sub_141169b70(*(uint32_u *)(a1->f0x20_64 + 156));
    if (v8 != NULL) {
        v9 = v8->f0x18_32;
        if (((uint8_t)v9 & 1) == 0) {
            v8->f0x18_32 = v9 | 1;
            if ((v8->f0x30_64 | v8->f0x20_64) != 0) {
                ((fn_t)v8->f0x38_64)(((char *)((void *)v8)) + 32, 0);
            }
        }
    }
    sub_14164be50(a1, a2, (uint32_t)v2); return;
}

void sub_14164be50(struct s_14164be50_0 *a1, struct s_14164be50_1 *a2, uint32_t a3)
{
    if ((uint8_t)sub_14164be90(a1, a2, a3) == 0) {
        a2->f0xe0_8 = a2->f0xe0_8 & 0xfe;
        sub_14164f7a0(a1->f0x20_64, a2); return;
    }
    sub_14164beb0(((struct s_1400016d0_33 *)(a1->f0x20_64)), ((struct s_14164beb0_1 *)(a2))); return;
}

int8_t sub_14164be90(struct s_14164c200_0 *a1, struct s_14164c200_1 *a2, uint32_t a3)
{
    bool v1;

    v1 = ((uint32_t)5535 >> ((uint32_t)sub_14164c200(a1, a2, a3) & 0x1f)) & 1;
    return v1;
}

void sub_14164beb0(struct s_14164bf60_0 *a1, struct s_14164beb0_1 *a2)
{
    if (__builtin_expect(!!((a2->f0xe3_8 & 0x20) != 0), 0)) {
        sub_14164d140(a1, a2);
    } else {
        sub_14164c7f0(a1, a2);
    }
    sub_14164cbf0(a1, a2);
    sub_14164bf10(a1, ((struct s_14164bf10_1 *)(a2)));
    sub_14164c480(a1, a2); return;
}

void sub_14164bf10(struct s_14164bf60_0 *a1, struct s_14164bf10_1 *a2)
{
    uint32_t local_14;

    if (__builtin_expect(!!((uint8_t)sub_14164bf60(a1, ((struct class_1463b7340 *)(a2))) != 0), 0)) {
        a2->f0x178_8 = a2->f0x178_8 | 0x20;
        if ((a2->f0xe0_8 & 0x10) != 0) {
            sub_1412668b0(a2->f0x150_64, &local_14);
            a2->f0x178_32 = local_14;
        }
    }
    return;
}

int8_t sub_14164bf60(struct s_14164bf60_0 *a1, struct s_14164bf60_1 *a2)
{
    uint32_t v1, v3, v4, v14;
    struct s_14164bf60_32 *v2;
    void *v5, *v6;
    uint64_t v7, v8, v12, v20;
    uint8_t v9, v15;
    struct s_14164bf60_33 *v10;
    struct s_14164bf60_34 *v11;
    struct s_14164bf60_35 *v13;
    uint128_t v16, v17, v18, v19, v21, v22, v23, v24;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2->f0x100_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                    if ((uint8_t)sub_144e52860(*(uint32_u *)(((char *)(v6)) + 156)) != 0) {
                        v7 = sub_140082c90(a1, 27, ((struct s_1400016d0_33 *)(v6)));
                        if (__builtin_expect(!!((uint32_t)v7 != 0), 0)) {
                            v8 = sub_144dc06c0((uint32_t)v7);
                            v9 = 1;
                            if ((uint32_t)v8 <= 0x3a97) {
                                return v9;
                            }
                        }
                    }
                    v10 = (struct s_14164bf60_33 *)sub_144ef6380(a1->f0x9c_32);
                    if (v10 != NULL) {
                        v11 = (struct s_14164bf60_34 *)v10->f0x40_64;
                        if (v11 != NULL) {
                            v12 = sub_140674cd0(v11->f0x7d0_32, ((void *)(v11->f0x7d8_64)), v6);
                            if ((uint8_t)v12 != 0) {
                                return 1;
                            }
                        }
                    }
                }
            }
        }
    }
    VCALL(a2, 4)(a2, &local_68);
    if (__builtin_expect(!!((a2->f0xe3_8 & 0x60) != 0), 0)) {
        v13 = (struct s_14164bf60_35 *)sub_144e58980(a1->f0x9c_32);
        if (v13 != NULL) {
            v14 = v13->f0x9c_32;
            if ((uint8_t)sub_144e67180(v14) != 0) {
                v15 = v13->f0x30_8;
                if ((uint8_t)sub_144dd12a0(v15, v14, local_78) == 0) {
                    v16 = 0;
                } else {
                    v16 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v15 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_78 << 4));
                }
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
                    ((void (*)(FD_ANYARGS))sub_142377bd0)(a1, ((char *)((void *)a2)) + 192,   &v19);
                    local_48 = local_68;
                    v20 = sub_1417f88f0(a1, &local_48, v19);
                    v9 = 1;
                    if (__builtin_expect(!!((uint8_t)v20 == 0), 1)) {
                        return v9;
                    }
                }
            }
        }
    }
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_58, local_78);
    v21 = v_fsub32x4(*(uint128_t *)local_78, local_68);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    ((void (*)(FD_ANYARGS))sub_14164c190)(a1, ((char *)((void *)a2)) + 192,   &v24);
    return as_f32((uint32_t)v24) * as_f32((uint32_t)v24) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
}

void sub_14164c190(struct s_142377c00_0 *a1, void *a2)
{
    (void)(sub_142377c00(a1, a2) == 0);
    return;
}

void *class_1463b7310::vf4(void *a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 352;
    *(uint128_t *)a2 = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0 ? (uint64_t)v1 : (uint64_t)this + 320);
    return a2;
}

int32_t sub_14164c200(struct s_14164c200_0 *a1, struct s_14164c200_1 *a2, uint32_t a3)
{
    struct s_14164c200_32 *v1;
    uint32_t v2, v4, v7, v8, v17, v18;
    struct s_14164c200_33 *v3;
    struct s_14164c200_35 *v5;
    struct s_14164c200_34 *v6;
    uint64_t v9, v15;
    uint8_t v10;
    struct s_144ef62d0_0 *v11;
    struct s_14164c200_36 *v12;
    struct s_14164c200_37 *v13;
    int32_t v14;
    struct s_140fb7cc0_0 *v16;
    struct s_141fdb580_0 *v19;

    v1 = (struct s_14164c200_32 *)a1->f0x20_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14164c200_33 *)sub_144ef6380(v2);
    if (__builtin_expect(!!(v3 != NULL && ((uint32_t)v3->f0x18_16 & 0x131) != 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1419696a0(a2->f0x118_32, ((uint64_t)(v1))) != 0), 0)) {
        return 1;
    }
    if (((uint32_t)a2->f0x15c_8 | 4) == 6) {
        return 2;
    }
    v4 = a2->f0x100_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_14164c200_35 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    if (__builtin_expect(!!(a3 > 1), 0)) {
        v9 = ((uint64_t)(sub_1452e3b70(v2)));
        if (v9 == 0) {
            v10 = 0;
        } else {
            v10 = (*(uint8_t *)v9 & 2) >> 1;
        }
        if (v5 == NULL || v10 != 0) {
            return 12;
        }
        if ((uint8_t)sub_1404f6a10(((struct s_1400016d0_33 *)(a1->f0x20_64)), v5, 1) == 0) {
            return 12;
        }
        v11 = (struct s_144ef62d0_0 *)sub_144e59150(*(uint32_u *)(a1->f0x20_64 + 156));
        if (__builtin_expect(!!((uint8_t)sub_144ef62d0(v11, 0) == 0), 0)) {
            return 5;
        }
        v12 = (struct s_14164c200_36 *)sub_144da10f0(*(uint32_u *)(a1->f0x20_64 + 156));
        if (v12 != NULL) {
            v13 = (struct s_14164c200_37 *)sub_144f3ea40(((struct class_146628a10 *)(v12->f0x650_64)), 398);
            if (__builtin_expect(!!(v13 != NULL), 0)) {
                if ((uint8_t)sub_144691950(*(uint32_u *)(v13->f0x10_64 + 156), v13->f0xd0_32) != 0) {
                    return 7;
                }
                if ((v12->f0x3c2_8 & 4) != 0) {
                    v14 = v12->f0x3b8_32;
                    if (v14 >= 1) {
                        v15 = 0;
                        for (;;) {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v12)) + (v15 << 2) + 850) << 16 == 0x520000) break;
                            v15 = v15 + 1;
                            if ((uint64_t)v14 == v15) goto L_b29;
                        }
                        if (sub_144f3ea40(((struct class_146628a10 *)(v12->f0x650_64)), 82) != 0) {
                            return 7;
                        }
                    }
                }
            }
        }
    L_b29:
        v16 = (struct s_140fb7cc0_0 *)sub_1405e46f0(a2->f0x118_32);
        if (v16 == NULL) {
            return 6;
        }
        if ((uint8_t)sub_140fb7cc0(v16) == 0) {
            return 6;
        }
        v17 = 12;
    } else {
        v18 = a2->f0xe0_64;
        if (__builtin_expect(!!(((uint8_t)v18 & 0x20) != 0), 0)) {
            if ((v18 >> 13) & 1) {
                v17 = 10;
            } else {
                v17 = (~v18 >> 31) | 0xa;
            }
        } else if (v5 == NULL) {
            v17 = 9;
        } else {
            v19 = (struct s_141fdb580_0 *)sub_144f68b80(v5->f0x9c_32);
            if (v19 != NULL) {
                if ((uint8_t)sub_141fdb580(v19, v1) != 0) {
                    return 8;
                }
            }
            v17 = 9;
        }
    }
    return v17;
}

void sub_14164c480(struct s_14164c480_0 *a1, struct s_14164c480_1 *a2)
{
    struct s_14164c480_32 *v1;
    struct s_14164c480_33 *v2;
    uint32_t v3, v6, v7, v11, v14;
    uint64_t v4, v12;
    struct s_14164c480_34 *v5;
    void *v8;
    struct s_14164c480_35 *v9;
    struct s_14164c480_36 *v10;
    uint8_t v13;
    uint8_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14164c480_32 *)sub_144ef6380(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14164c480_33 *)v1->f0x40_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x130_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 == 0x1ffff), 1)) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = ((struct s_1400016d0_33 *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32));
    v10 = (struct s_14164c480_36 *)sub_14164c6e0(v2->f0x10_32, ((void *)(v2->f0x18_64)), v9);
    if (v10 == NULL) {
        return;
    }
    if ((v10->f0x215_8 & 2) == 0 || (int32_t)v10->f0x208_32 > 2) {
        return;
    }
    sub_1412668b0(a2->f0x150_64, &local_5c);
    v11 = a2->f0x178_32;
    if (__builtin_expect(!!((((int8_t)v11 > -1) & ((int8_t)local_5c < 0)) == 1), 0)) {
        a2->f0x178_32 = v11 + ((uint64_t)(v10->f0x20c_32 & 0x40) << 1);
    }
    sub_1412668b0(a2->f0x150_64, &local_5c);
    if (__builtin_expect(!!((local_5c & 0x40) != 0 && (a2->f0x178_32 & 0x40) == 0), 0)) {
        v12 = sub_143018f50(v9, a1, 0);
        a2->f0x178_32 = (a2->f0x178_32 & 0xffffffbf) | ((uint32_t)(uint8_t)v12 << 6);
    }
    if (__builtin_expect(!!((a2->f0xe3_8 & 0xc) == 0), 0)) {
        sub_14164cb80(((struct class_1463b7340 *)(a2)), *(uint32_u *)(((char *)((void *)v9)) + 160));
        local_58 = *(uint128_t *)(((char *)((void *)v9)) + 112);
        sub_144dc3790(&local_58, &local_48);
        *(uint128_t *)(((char *)((void *)a2)) + 352) = local_48;
    }
    v13 = *(uint8_t *)(((char *)((void *)v9)) + 48);
    if (v13 != 2) {
        if (__builtin_expect(!!(!(((uint32_t)28 >> ((uint32_t)v13 & 0x1f)) & 1)), 1)) {
            return;
        }
        v9 = (struct s_14164c480_35 *)sub_144e72cf0(v9->f0x9c_32);
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14528e7f0(v9->f0x9c_32) != 0), 0)) {
        a2->f0x178_8 = a2->f0x178_8 | 0x80;
    }
    v14 = *(uint32_u *)(a2->f0x150_64 + 12);
    if ((a2->f0xb0_8 & 1) == 0) {
        if ((uint8_t)sub_1406618e0(v14, 5) != 0) {
            sub_140085ec0(((struct s_140086070_2 *)(((char *)((void *)a2)) + 112)), v9, a1); return;
        }
    }
    if ((uint8_t)sub_1406618e0(v14, 8) != 0) {
        sub_140085ec0(((struct s_140086070_2 *)(((char *)((void *)a2)) + 112)), v9, a1); return;
    }
    return;
}

uint64_t sub_14164c6e0(uint32_t a1, void *a2, struct s_14164c6e0_2 *a3)
{
    uint8_t v1;
    struct s_14164c6e0_32 *v2;
    int32_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v15, v17, v18, v19, v21;
    uint128_t v10, v14;
    void *v13, *v16;
    struct s_14164c6e0_33 *v20;

    v1 = a3->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = ((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32;
    if (a1 == 0) {
        return 0;
    }
    v4 = v3 & 0x1ffff;
    v5 = a1 - 1;
    v6 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = v9 >> 7;
    for (;;) {
        v12 = v11 & v5;
        v13 = ((char *)(a2)) + (uint64_t)v12 * 272;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = ((char *)(v13)) + 16;
            v17 = (uint16_t)v15;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v16)) + (v18 << 4)) != v6) goto continue_14164c7cf;
                v19 = (v12 << 4) | v18;
                if (v19 == -1) {
                    return 0;
                }
                v20 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v19 >> 4) * 272 + ((v18 & 0xf) << 4) + 24)));
                if (v20 == NULL) {
                    return 0;
                }
                return ((uint64_t)(sub_144ed0b20(v20->f0xc_32)));
            continue_14164c7cf:
                v21 = (v17 - 1) & v17;
                v17 = v21;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return 0;
}

void sub_14164c7f0(struct s_14164c7f0_0 *a1, struct s_14164c7f0_1 *a2)
{
    struct s_14164c7f0_32 *v1;
    struct s_14164c7f0_33 *v2;
    uint32_t v3, v6, v7, v13, v14, v17, v20, v21, v22, v23, v24, v26, v27, v29, v31, v33, v36, v37, v39,
        v40, v41;
    uint64_t v4, v11, v15, v16, v30;
    struct s_14164c7f0_34 *v5;
    void *v8, *v9, *v34;
    struct s_14164c7f0_35 *v10;
    uint128_t v12;
    uint8_t v18, v19, v25, v28, v32, v35, v38;
    uint8_t local_6c[2];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14164c7f0_32 *)sub_144ef6380(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_14164c7f0_33 *)v1->f0x40_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x118_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
    v10 = (struct s_14164c7f0_35 *)sub_14164c6e0(v2->f0x10_32, ((void *)(v2->f0x18_64)), ((struct s_1400016d0_33 *)(v9)));
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        return;
    }
    v11 = a2->f0xe0_64;
    if (__builtin_expect(!!((v11 >> 17) & 1), 1)) {
        if (v10->f0x204_8 != 1) {
            a2->f0xe0_64 = v11 & 0xffffffffbfffffff;
            goto L_b16;
        }
    } else {
        if (__builtin_expect(!!((v10->f0x215_8 & 2) == 0), 1)) {
            a2->f0xe0_64 = v11 & 0xffffffffbfffffff;
            goto L_b16;
        }
        if ((int32_t)v10->f0x208_32 >= 3) {
            a2->f0xe0_64 = v11 & 0xffffffffbfffffff;
            goto L_b16;
        }
    }
    v12 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v13 = a1->f0xa0_32;
    v14 = *(uint32_u *)(((char *)(v9)) + 160);
    local_68 = *(uint128_t *)(((char *)(v9)) + 112);
    local_58 = v12;
    if (__builtin_expect(!!((uint8_t)sub_14164d070(&local_58, v13, &local_68, v14) == 0), 0)) {
        v15 = v11 & 0xffffffffbfffffff;
    } else {
        v15 = v11 | 0x40000000;
    }
    a2->f0xe0_64 = v15;
    if (__builtin_expect(!!((v15 >> 27) & 1), 0)) {
        sub_14164cb80(((struct class_1463b7340 *)(a2)), v10->f0x58_32);
        if ((a2->f0xe3_8 & 0x20) != 0) {
            sub_140422040(v10, &local_48);
            *(uint128_t *)(((char *)((void *)a2)) + 352) = local_48;
        } else {
            *(uint128_t *)(((char *)((void *)a2)) + 352) = *(uint128_t *)(((char *)((void *)v10)) + 16);
        }
    }
L_b16:
    ((void (*)(FD_ANYARGS))sub_1412668b0)(a2->f0x150_64, local_6c,   &v16);
    v17 = a2->f0x178_32;
    v18 = (((uint8_t)v17 & 1) == 0) & *(uint8_t *)local_6c;
    if (__builtin_expect(!!(v18 == 1), 0)) {
        if (__builtin_expect(!!((a2->f0xe2_8 & 2) != 0), 0)) {
            v19 = 1;
            if (v10->f0x204_8 == 1) {
                v20 = v17;
                v21 = ((uint32_t)((uint8_t)v20 ^ v19) & 1) ^ v20;
                a2->f0x178_32 = v21;
                goto L_b17;
            }
        } else {
            v19 = 1;
        }
        if ((v10->f0x214_8 & 0x40) != 0) {
            v22 = v17;
            v23 = ((uint32_t)((uint8_t)v22 ^ v19) & 1) ^ v22;
            a2->f0x178_32 = v23;
        } else if (*(uint8_t *)(((char *)(v9)) + 48) != 3) {
            v24 = v17;
            v25 = 0;
            v26 = ((uint32_t)((uint8_t)v24 ^ v25) & 1) ^ v24;
            a2->f0x178_32 = v26;
        } else if ((uint8_t)sub_140ef1420(*(uint32_u *)(((char *)(v9)) + 156), a1->f0x9c_32, 1) == 0) {
            v27 = v17;
            v28 = 0;
            v29 = ((uint32_t)((uint8_t)v27 ^ v28) & 1) ^ v27;
            a2->f0x178_32 = v29;
        } else {
            v30 = ((uint64_t)(sub_145282ce0(a1, 1, 0, 0)));
            v31 = a2->f0x178_32;
            v32 = v30 == 0;
            v33 = ((uint32_t)((uint8_t)v31 ^ v32) & 1) ^ v31;
            a2->f0x178_32 = v33;
        }
    }
L_b17:
    v34 = ((char *)(v9)) + 48;
    v35 = *(uint8_t *)v34;
    if (__builtin_expect(!!(v35 == 4), 0)) {
        sub_1412668b0(a2->f0x150_64, local_6c);
        v36 = a2->f0x178_32;
        if ((((int8_t)v36 > -1) & (*(int8_t *)local_6c < 0)) != 1) {
        } else {
            v37 = v36 + ((uint64_t)(v10->f0x20c_32 & 0x40) << 1);
            a2->f0x178_32 = v37;
        }
        v38 = *(uint8_t *)v34;
    } else {
        v38 = v35;
    }
    if (v38 != 3) {
        return;
    }
    sub_1412668b0(a2->f0x150_64, local_6c);
    v39 = a2->f0x178_32;
    if (__builtin_expect(!!((!((v39 >> 8) & 1) & *(uint8_t *)&local_6c[1]) == 1), 0)) {
        a2->f0x178_32 = ((v10->f0x20c_32 & 4) << 6) | v39;
    }
    sub_1412668b0(a2->f0x150_64, local_6c);
    v40 = a2->f0x178_32;
    if (__builtin_expect(!!(((((uint8_t)v40 & 0x10) == 0) & (*(uint8_t *)local_6c >> 4)) == 1), 0)) {
        a2->f0x178_32 = v40 + ((uint64_t)(v10->f0x20c_32 & 2) << 3);
    }
    sub_1412668b0(a2->f0x150_64, local_6c);
    v41 = a2->f0x178_32;
    if (((((uint8_t)v41 & 8) == 0) & (*(uint8_t *)local_6c >> 3)) == 1) {
        a2->f0x178_32 = v41 + ((uint64_t)((v10->f0x20c_8 & 0x18) != 0) << 3);
    }
    return;
}

void sub_14164cb80(struct s_14164cb80_0 *a1, uint32_t a2)
{
    a1->f0xd8_32 = a2;
    a1->f0x17c_8 = 1;
    return;
}

int32_t sub_14164cb90(struct s_14164cb90_0 *a1, struct s_14164d9a0_2 *a2)
{
    return sub_14164d9a0(((struct s_14164d9a0_0 *)(sub_14164cbc0(a1->f0x9c_32))), a1, a2, 0);
}

void *sub_14164cbc0(uint32_t a1)
{
    struct s_144ef62d0_0 *v1;

    v1 = (struct s_144ef62d0_0 *)sub_144e59150(a1);
    return (uint8_t)sub_144ef62d0(v1, 0) != 0 ? (void *)&g_1475263d4 : (void *)&g_147526350;
}

void sub_14164cbf0(struct s_14164cbf0_0 *a1, struct s_14164cbf0_1 *a2)
{
    uint64_t rbp;
    struct s_14164cbf0_32 *v1;
    struct s_14164cbf0_33 *v2;
    uint32_t v3, v5, v6, v14, v15, v25, v28, v29, v32, v34, v37;
    struct s_14164cbf0_34 *v4;
    void *v7, *v8, *v39, *v40;
    struct s_14164cbf0_35 *v9;
    uint64_t v10, v12, v16, v20, v22, v23, v26, v31, v38;
    uint8_t v11, v21, v24, v30, v35, v36;
    uint128_t v13;
    struct s_14164cbf0_36 *v17, *v18, *v19, *v33;
    struct s_14164cbf0_37 *v27;
    v256_t v41, v43;
    struct s_14037d730_1 *v42;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint8_t local_b0[32];
    uint8_t local_90[40];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14164cbf0_32 *)sub_144ef6380(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14164cbf0_33 *)v1->f0x40_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x100_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
    v9 = (struct s_14164cbf0_35 *)sub_14164c6e0(v2->f0x10_32, ((void *)(v2->f0x18_64)), ((struct s_1400016d0_33 *)(v8)));
    if (v9 == NULL) {
        return;
    }
    v10 = a2->f0xe0_64;
    if (!((v10 >> 17) & 1)) {
        if ((v9->f0x215_8 & 2) == 0) {
            v11 = 0;
            v12 = v10 & 0xffffffffffffff7f;
            goto L_b16;
        }
        if ((int32_t)v9->f0x208_32 >= 3) {
            v11 = 0;
            v12 = v10 & 0xffffffffffffff7f;
            goto L_b16;
        }
        rbp = 0;
    } else {
        if (v9->f0x204_8 != 1) {
            v11 = 0;
            v12 = v10 & 0xffffffffffffff7f;
            goto L_b16;
        }
    }
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v14 = a1->f0xa0_32;
    v15 = *(uint32_u *)(((char *)(v8)) + 160);
    local_68 = *(uint128_t *)(((char *)(v8)) + 112);
    local_58 = v13;
    v16 = sub_14164d070(&local_58, v14, &local_68, v15);
    v11 = 1;
    if ((uint8_t)v16 == 0) {
        v12 = v10 & 0xffffffffffffff7f;
    } else {
        v12 = v10 | 0x80;
    }
L_b16:
    a2->f0xe0_64 = v12;
    v17 = (struct s_14164cbf0_36 *)v9->f0x178_64;
    if (v17 == NULL) {
        v18 = NULL;
    } else {
        v18 = (struct s_14164cbf0_36 *)sub_144ed0b20(v17->f0xc_32);
        if (v18 != NULL) {
            v19 = (struct s_14164cbf0_36 *)sub_144ef3ee0(v18);
            if ((uint8_t)(uint64_t)v19 == 0) {
                v12 = a2->f0xe0_64;
            } else {
                v12 = a2->f0xe0_64;
                if ((v18->f0x215_8 & 2) != 0 && (int32_t)v18->f0x208_32 <= 2) {
                    v20 = v12 | 0x100;
                    a2->f0xe0_64 = v20;
                    local_c4 = ((uint64_t)v19 & 0xffffffffffffff00) | 1;
                    goto L_b26;
                }
            }
        }
    }
    v20 = v12 & 0xfffffffffffffeff;
    a2->f0xe0_64 = v20;
    if (v11 == 0) {
        v21 = a2->f0x178_32;
        v22 = 0;
        v23 = __clobbered_rdx;
        v24 = 0;
        goto L_b43;
    }
    local_c4 = 0;
L_b26:
    if ((v20 >> 26) & 1) {
        sub_14164cb80(((struct class_1463b7340 *)(a2)), v9->f0x58_32);
        if ((a2->f0xe3_8 & 8) != 0) {
            v25 = a2->f0x118_32;
            v26 = (uint64_t)v25 & 0x1ffff;
            if (v26 == 0x1ffff) {
                *(uint128_t *)(((char *)((void *)a2)) + 352) = *(uint128_t *)(((char *)((void *)v9)) + 16);
            } else {
                v27 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                if (v27 == NULL) {
                    *(uint128_t *)(((char *)((void *)a2)) + 352) = *(uint128_t *)(((char *)((void *)v9)) + 16);
                } else {
                    v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                    if (((v28 >> 17) & 0x3ff) != v25 >> 22) {
                        *(uint128_t *)(((char *)((void *)a2)) + 352) = *(uint128_t *)(((char *)((void *)v9)) + 16);
                    } else {
                        v29 = v27->f0x30_32;
                        if ((v28 & v29) != v29) {
                            *(uint128_t *)(((char *)((void *)a2)) + 352) = *(uint128_t *)(((char *)((void *)v9)) + 16);
                        } else if (v27->f0x0_64 == 0) {
                            *(uint128_t *)(((char *)((void *)a2)) + 352) = *(uint128_t *)(((char *)((void *)v9)) + 16);
                        }
                    }
                }
            }
        } else {
            *(uint128_t *)(((char *)((void *)a2)) + 352) = *(uint128_t *)(((char *)((void *)v9)) + 16);
        }
    }
    v30 = a2->f0x178_8 & 4;
    local_c0 = (uint64_t)v18;
    if (v30 == 0) {
        if ((uint8_t)sub_141a151a0(a2, v9) != 0) {
            a2->f0x178_8 = a2->f0x178_8 | 4;
        }
    }
    v31 = sub_144fd53c0();
    v32 = a2->f0xc4_32;
    *(uint64_u *)local_b8 = a2->f0xe0_64;
    v33 = (struct s_14164cbf0_36 *)sub_142377c60(a1, a2);
    v34 = a2->f0x178_32;
    v22 = (uint32_t)(uint64_t)v33;
    if (((uint8_t)v34 & 2) != 0) {
        v23 = __clobbered_rdx;
        v21 = v34;
        v24 = local_c4;
        v18 = (struct s_14164cbf0_36 *)local_c0;
    } else {
        v35 = (uint32_t)sub_144dc06d0(v32, (uint32_t)v31) < 3001;
        if (__builtin_expect(!!(((uint8_t)v34 & 4) == 0), 0)) {
            v23 = (uint32_t)v31;
            v21 = v34;
            v24 = local_c4;
            v18 = (struct s_14164cbf0_36 *)local_c0;
        } else {
            v18 = (struct s_14164cbf0_36 *)local_c0;
            v24 = local_c4;
            v36 = (uint8_t)(uint64_t)v33 | (v35 & (uint8_t)((*(uint32_u *)local_b8 >> 17) & 1));
            v23 = (v22 & 0xffffffffffffff00) | v36;
            if (v36 == 0) {
                v21 = v34;
            } else {
                v37 = v34 | 2;
                a2->f0x178_32 = v37;
                v21 = v37;
            }
        }
    }
L_b43:
    if ((v21 & 2) != 0) {
        v38 = a2->f0xe0_64;
        if (((uint8_t)v38 & 0x40) != 0 || (v9->f0x215_8 & 0x20) != 0) {
            a2->f0xe0_64 = v38 | 0x40;
        }
    } else if ((~(uint8_t)v22 & (a2->f0x15c_8 != 2)) != 0) {
        return;
    }
    if ((uint8_t)sub_14164e310(v9->f0x11c_32, (v23 & 0xffffffffffffff00) | v9->f0x122_8, a2->f0x68_32, a2->f0x6e_8) != 0) {
        sub_141feea40(((struct s_140128cb0_0 *)(((char *)((void *)a2)) + 16)), ((struct s_14113f060_1 *)(((char *)((void *)v9)) + 196)));
    }
    v39 = ((char *)((void *)v9)) + 296;
    v40 = ((char *)((void *)a2)) + 112;
    if (__builtin_expect(!!((uint8_t)sub_14113ef70(((struct s_140086070_2 *)(v39)), ((struct s_140086070_2 *)(v40))) != 0), 0)) {
        a2->f0xb0_64 = v9->f0x168_64;
        v41 = *(v256_u *)v39;
        *(v256_u *)(((char *)((void *)a2)) + 144) = *(v256_u *)(((char *)((void *)v9)) + 328);
        *(v256_u *)v40 = v41;
    }
    if (v24 == 0) {
        return;
    }
    v42 = (struct s_14037d730_1 *)sub_140a88ac0(*(uint32_u *)(((char *)(v8)) + 156), 0);
    if (v42 != NULL) {
        if ((uint64_t)v42 == VCALL(v18, 2)(v18, 0)) {
            *(uint64_u *)local_b0 = 0;
            *(uint32_u *)&local_b0[8] = 23;
            *(uint128_u *)&local_b0[12] = 0;
            *(uint32_u *)&local_b0[28] = 0x1ffff;
            sub_14037d510(((struct s_1400601e0_33 *)(local_90)));
            *(uint32_u *)&local_90[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            *(uint64_u *)&local_90[16] = 0;
            *(uint8_t *)&local_90[32] = *(uint8_t *)&local_90[32] & 0xf8;
            sub_140085ec0(((struct s_140086070_2 *)(local_b0)), v42, a1);
            if ((uint8_t)sub_14113ef70(((struct s_140086070_2 *)(local_b0)), ((struct s_140086070_2 *)(v40))) != 0) {
                a2->f0xb0_64 = *(uint64_u *)&local_90[32];
                v43 = *(v256_u *)local_b0;
                *(v256_u *)(((char *)((void *)a2)) + 144) = *(v256_u *)local_90;
                *(v256_u *)v40 = v43;
            }
        }
    }
    return;
}

int32_t sub_14164d070(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint64_t rsi;
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v7;
    float v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint16_t)a4 == (uint16_t)a2), 1)) {
        return v1;
    }
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a3;
    if ((uint8_t)sub_144d9d7a0((uint16_t)a4, a4 >> 16) == 0) {
        if ((uint8_t)sub_144d9d7a0((uint16_t)a2, a2 >> 16) == 0) {
            return v1;
        }
    }
    local_68 = v2;
    sub_144dc3790(&local_68, &local_48);
    local_78 = v3;
    sub_144dc3790(&local_78, &local_58);
    v4 = v_fsub32x4(local_48, local_58);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = *(float_u *)&g_147f03288;
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v6 * v6), 0)) {
        v1 = 0;
    }
    return v1;
}

void sub_14164d140(struct s_14164d140_0 *a1, struct s_14164d140_1 *a2)
{
    uint32_t v1, v3, v4, v6;
    uint8_t v2;
    uint128_t v5;
    uint8_t local_4c[2];
    uint128_t local_48;
    uint128_t local_38;

    a2->f0xe3_8 = a2->f0xe3_8 | 0x40;
    sub_1412668b0(a2->f0x150_64, local_4c);
    v1 = a2->f0x178_32;
    if (__builtin_expect(!!(((((uint8_t)v1 & 8) == 0) & (*(uint8_t *)local_4c >> 3)) == 1), 0)) {
        v2 = (uint8_t)sub_144e3fa30(a1->f0x9c_32);
        a2->f0x178_32 = ((-(uint32_t)v2 ^ v1) & 0x110) ^ (uint32_t)(v1 + ((uint64_t)v2 << 3));
    }
    sub_1412668b0(a2->f0x150_64, local_4c);
    v3 = a2->f0x178_32;
    if (__builtin_expect(!!((!((v3 >> 8) & 1) & *(uint8_t *)&local_4c[1]) == 1), 0)) {
        v4 = (uint8_t)sub_144f988c0(a1->f0x9c_32);
        a2->f0x178_32 = ((-v4 ^ v3) & 0x10) ^ ((v4 << 8) | v3);
    }
    sub_1412668b0(a2->f0x150_64, local_4c);
    if ((*(uint8_t *)local_4c & 0x10) != 0) {
        if ((a2->f0x178_32 & 0x10) == 0) {
            v5 = sub_1404c8310(a1);
            a2->f0x178_32 = (a2->f0x178_32 & 0xffffffef) | ((uint32_t)(as_f32((uint32_t)v5) >= 0.0f) << 4);
        }
    }
    if ((a2->f0xe3_8 & 8) != 0) {
        sub_14164cb80(((struct class_1463b7340 *)(a2)), a1->f0xa0_32);
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_48, &local_38);
        *(uint128_t *)(((char *)((void *)a2)) + 352) = local_38;
    }
    sub_1412668b0(a2->f0x150_64, local_4c);
    v6 = a2->f0x178_32;
    if (((((uint8_t)v6 & 1) == 0) & *(uint8_t *)local_4c) == 1) {
        a2->f0x178_32 = v6 | 1;
    }
    return;
}

void class_1463b81e0::vf4(struct class_1463b7340 *a2)
{
    uint32_t v1, v4, v5, v7, v9, v10, v12, v15, v16;
    uint64_t v2, v13;
    struct s_14164d2d0_34 *v3;
    void *v6, *v11, *v17;
    struct s_14164d2d0_32 *v8;
    struct s_14164d2d0_33 *v14;

    if (__builtin_expect(!!((a2->f0xe3_8 & 0x20) == 0), 0)) {
        v1 = a2->f0x118_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                    v5 = v3->f0x30_32;
                    if ((v4 & v5) == v5) {
                        v6 = (void *)v3->f0x0_64;
                        if (v6 != NULL) {
                            sub_14164e380(this, ((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)));
                        }
                    }
                }
            }
        }
    }
    v7 = a2->f0x100_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0) {
            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v11 = (void *)v8->f0x0_64;
                if (v11 != NULL) {
                    sub_14164e380(this, ((struct s_1400016d0_33 *)(((char *)(v11)) + v9 * v8->f0x8_32)));
                }
            }
        }
    }
    v12 = a2->f0x130_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (__builtin_expect(!!(v13 == 0x1ffff), 1)) {
        sub_14164dc30(this, a2); return;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
    if (v14 == NULL) {
        sub_14164dc30(this, a2); return;
    }
    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
    if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
        v16 = v14->f0x30_32;
        if ((v15 & v16) == v16) {
            v17 = (void *)v14->f0x0_64;
            if (v17 != NULL) {
                sub_14164e380(this, ((struct s_1400016d0_33 *)(((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32)));
            }
        }
    }
    sub_14164dc30(this, a2); return;
}

void *sub_14164d450(struct s_14164d450_0 *a1, struct s_14164d450_1 *a2, struct s_140bc95a0_1 *a3, uint64_t a4)
{
    uint64_t r13;
    uint64_t v1, v2, v3, v4, v8, v9;
    void *v5, *v11;
    uint8_t v6;
    uint32_t v7;
    struct s_14164d450_32 *v10;
    uint8_t local_41;

    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        local_41 = a4;
        v1 = (r13 & 0xffffffffffffff00) | 1;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = (uint8_t)(v1 - 1);
            v5 = (void *)(((uint32_t)(v4 * 3) << 7) + a1->f0x8_64);
            sub_140886720(((struct class_1463b7340 *)(v5)));
            if (__builtin_expect(!!((uint8_t)sub_14164f530(((struct s_14164f530_0 *)(v5)), ((struct s_14164f530_1 *)(a2))) != 0), 0)) {
                sub_14193f6d0(a1, (uint32_t)v3);
            } else {
                if ((uint8_t)sub_145794200(((struct class_1463b7340 *)(v5)), ((struct s_145794290_1 *)(a2)), a3) != 0) goto L_b20;
                v2 = (uint8_t)v2;
                if ((uint8_t)sub_145794230(((struct s_140083b20_1 *)(v5)), ((struct s_140083b20_1 *)(((uint32_t)(v2 * 3) << 7) + a1->f0x8_64)), a3) == 0) {
                    v2 = v4;
                }
            }
            v6 = a4;
            v7 = a1->f0x4_32;
            v3 = (uint8_t)v1;
            if (__builtin_expect(!!(v7 <= (uint8_t)v1), 0)) {
                v8 = v7;
                a4 = v6;
                v9 = (uint8_t)v2;
                break;
            }
            v1 = v3 + 1;
        }
    } else {
        v8 = 0;
        v9 = 0;
    }
    if (__builtin_expect(!!((uint32_t)v8 != a1->f0x0_32), 1)) {
        v10 = (struct s_14164d450_32 *)sub_14164d620(a1);
        v11 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v8 + 1;
        v5 = ((char *)(v11)) + (uint64_t)(uint32_t)v8 * 384;
        if (v11 != NULL) {
            ((struct class_1463b7310 *)((struct class_1463b7310 *)v5))->ctor();
        }
        sub_14164d630(((struct class_1463b7340 *)(v5)), a2, a3);
        if (__builtin_expect(!!(v10 != NULL), 0)) {
            if ((uint8_t)sub_145794210(((struct s_143025680_43 *)(*(uint64_u *)(((char *)(v5)) + 336))), *(uint16_u *)(((char *)(v5)) + 344), ((struct s_143025680_43 *)(v10->f0x150_64)), v10->f0x158_16, 0) == 0) {
                return v5;
            }
        }
        a1->f0x10_8 = a1->f0x4_8 - 1;
        return v5;
    }
    v5 = (void *)(((uint32_t)(v9 * 3) << 7) + a1->f0x8_64);
    if (__builtin_expect(!!((uint8_t)a4 == 0), 0)) {
        if ((uint8_t)sub_1457e0ba0(a2, ((struct s_140083b20_1 *)(v5)), a3) == 0) {
            return NULL;
        }
    }
    if ((*(uint8_t *)(((char *)(v5)) + 226) & 8) != 0) {
        a2->f0xe2_8 = a2->f0xe2_8 | 8;
    }
    VCALL(v5, 1)(v5);
    sub_14164d630(((struct class_1463b7340 *)(v5)), a2, a3);
L_b20:
    a1->f0x10_8 = (uint8_t)sub_14193f770(a1->f0x4_32, ((void *)(a1->f0x8_64)));
    return v5;
}

uint64_t sub_14164d620(struct s_140882080_0 *a1)
{
    return ((uint64_t)(sub_140882080(a1)));
}

int32_t sub_14164d630(struct s_14164d6f0_0 *a1, struct s_14164d6f0_1 *a2, void *a3)
{
    sub_14164d6f0(a1, a2);
    return sub_14164df70(a1, a2, a3);
}

struct class_1463b7310 *class_1463b7310::ctor()
{
    ((struct class_1463b72e0 *)((struct class_1463b72e0 *)this))->ctor();
    this->vt = ((struct class_1463b7310_vtbl *)((void *)&g_1463b7310));
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_64 = 73;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x178_32 = 0;
    }
    this->f0x17c_8 = 0;
    this->f0x15c_8 = 1;
    this->f0xe2_8 = this->f0xe2_8 | 2;
    return this;
}

struct s_14164d6f0_0 *sub_14164d6f0(struct s_14164d6f0_0 *a1, struct s_14164d6f0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v8, v9, v11, v13, v15, v16, v17;
    uint64_t v2, v10;
    struct s_14164d6f0_32 *v3;
    struct s_14164d6f0_34 *v7;
    struct s_14164d6f0_33 *v12;
    uint128_t v14;
    v256_t v18, v19, v20;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x100_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = a1->f0x100_32;
    if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v10 = 0;
        } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v10 = 0;
        } else {
            v10 = v8 * v7->f0x8_32 + v7->f0x0_64;
        }
    } else {
        v10 = 0;
    }
    if (__builtin_expect(!!(v10 != v2), 0)) {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v11 = 0x1ffff;
        } else {
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v13 = (uint32_t)((v2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        }
        a1->f0x100_32 = v11;
    }
    v14 = a1->f0x104_32;
    v15 = a2->f0x104_32;
    local_48 = v15;
    local_38 = v14;
    if (__builtin_expect(!!((uint8_t)sub_144fdb170(&local_38, &local_48) != 0), 0)) {
        a1->f0x104_32 = v15;
    }
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 264)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264)));
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 288)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)));
    a1->f0xc0_32 = a2->f0xc0_32;
    *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)(((char *)((void *)a2)) + 320);
    a1->f0x158_16 = a2->f0x158_16;
    a1->f0xd4_32 = a2->f0xd4_32;
    *(uint128_u *)(((char *)((void *)a1)) + 196) = *(uint128_u *)(((char *)((void *)a2)) + 196);
    a1->f0xd8_32 = a2->f0xd8_32;
    v16 = (a1->f0x15c_32 & 0xff00ffff) | ((uint32_t)a2->f0x15e_8 << 16);
    a1->f0x15c_32 = v16;
    v17 = ((uint64_t)v16 & 0xffffffffffffff00) | a2->f0x15c_8;
    a1->f0x15c_32 = v17;
    a1->f0x15c_32 = (v17 & 0xffff00ff) | ((uint32_t)a2->f0x15d_8 << 8);
    v18 = *(v256_u *)(((char *)((void *)a2)) + 16);
    v19 = *(v256_u *)(((char *)((void *)a2)) + 48);
    *(v256_u *)(((char *)((void *)a1)) + 80) = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v19;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v18;
    a1->f0xb0_64 = a2->f0xb0_64;
    v20 = *(v256_u *)(((char *)((void *)a2)) + 112);
    *(v256_u *)(((char *)((void *)a1)) + 144) = *(v256_u *)(((char *)((void *)a2)) + 144);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v20;
    a1->f0xb8_32 = a2->f0xb8_32;
    a1->f0xbc_32 = a2->f0xbc_32;
    a1->f0xe8_32 = a2->f0xe8_32;
    a1->f0xe0_64 = a2->f0xe0_64;
    a1->f0xdc_32 = a2->f0xdc_32;
    a1->f0x150_64 = a2->f0x150_64;
    return a1;
}

int32_t sub_14164d9a0(struct s_14164d9a0_0 *a1, void *a2, struct s_14164d9a0_2 *a3, uint64_t a4)
{
    uint32_t v1, v7, v9, v11, v12, v13, v14, v16, v18, v19, v21, v23, v25, v26, v27, v28, v29, v32;
    struct s_14164d9a0_32 *v2;
    uint64_t v3, v5, v8, v15, v17, v20, v22, v33;
    uint8_t v4;
    void *v6, *v10, *v24, *v31, *v34;
    float v30;
    uint8_t local_71;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147526560)));
    v1 = a1->f0x4_32;
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    if (v1 == 0) {
        v3 = a3->f0x100_32;
        v4 = a4;
        v5 = 0xffffffff;
    } else {
        v3 = a3->f0x100_32;
        v6 = ((char *)((void *)a1)) + 8;
        local_71 = a4;
        local_70 = (uint64_t)a3;
        local_68 = (uint64_t)a1;
        local_60 = (uint64_t)v6;
        v7 = 0xffffffff;
        v8 = 0;
        do {
            v9 = *(uint32_u *)v6;
            if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
                v10 = (void *)v2->f0x28_64;
                v11 = v2->f0x30_32;
                v12 = v9 & 0x1ffff;
                v13 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v12 << 2));
                if ((~v13 & v11) == 0) {
                    if ((v13 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                        v14 = v2->f0x8_32;
                        v15 = v2->f0x0_64;
                        if (v12 * v14 + v15 == (uint64_t)a2) {
                            v16 = *(uint32_u *)(((char *)(v6)) + 4);
                            if (v16 == 0x1ffff) {
                                v17 = 0;
                            } else {
                                v18 = v16 & 0x1ffff;
                                v19 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v18 << 2));
                                if (__builtin_expect(!!((~v19 & v11) != 0), 1)) {
                                    v17 = 0;
                                } else if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                                    v17 = 0;
                                } else {
                                    v17 = v15 + v14 * v18;
                                }
                            }
                            v20 = (uint32_t)v3;
                            if (v17 == ((uint64_t)(sub_144f3a220(v3)))) {
                                v21 = (v20 & 0xffffffffffffff00) | 1;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147526560)));
                                return v21;
                            }
                            v3 = v20;
                        }
                    }
                }
            }
            if (v7 != -1) {
                if (!(*(float_u *)(local_60 + (uint64_t)v7 * 24 + 16) > *(float_u *)(((char *)(v6)) + 16))) goto continue_b9;
            }
            v7 = v8;
        continue_b9:
            v8 = v8 + 1;
            v6 = ((char *)(v6)) + 24;
        } while (v1 != v8);
        a3 = (struct s_14164d9a0_2 *)local_70;
        v4 = local_71;
        a1 = (struct s_14164d9a0_0 *)local_68;
        v5 = v7;
    }
    *(uint16_u *)&local_58[20] = 0;
    *(uint32_u *)&local_58[16] = 0;
    v22 = v2->f0x0_64;
    v23 = v2->f0x8_32;
    v24 = (void *)v2->f0x28_64;
    v25 = (uint32_t)(((uint64_t)a2 - v22) / v23) & 0x1ffff;
    *(uint32_u *)local_58 = (*(uint32_u *)(((char *)(v24)) + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
    if (__builtin_expect(!!((uint32_t)v3 == 0x1ffff), 0)) {
        v26 = 0x1ffff;
    } else {
        v27 = (uint32_t)v3 & 0x1ffff;
        v28 = *(uint32_u *)(((char *)(v24)) + ((uint64_t)v27 << 2));
        if ((~v28 & v2->f0x30_32) != 0) {
            v26 = 0x1ffff;
        } else if ((v28 & 0x7fe0000) != ((uint32_t)v3 & 0xfffe0000) || v22 == 0) {
            v26 = 0x1ffff;
        } else {
            v29 = (v27 * v23 / v23) & 0x1ffff;
            v26 = (*(uint32_u *)(((char *)(v24)) + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
        }
    }
    *(uint32_u *)&local_58[4] = v26;
    *(uint32_u *)&local_58[8] = a3->f0xc0_32;
    *(uint8_t *)&local_58[20] = v4;
    *(uint32_u *)&local_58[12] = (uint32_t)sub_144fd53c0();
    v30 = as_f32((uint32_t)sub_14164e9c0(((struct s_14164e9c0_0 *)(local_58)), a3));
    *(float_u *)&local_58[16] = v30;
    v31 = ((char *)((void *)a1)) + 8;
    v32 = a1->f0x4_32;
    if (__builtin_expect(!!(v32 == a1->f0x0_32), 0)) {
        if (!(v30 > *(float_u *)(((char *)(v31)) + v5 * 24 + 16))) {
            v21 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147526560)));
            return v21;
        }
        v33 = v5 * 3;
    } else {
        a1->f0x4_32 = v32 + 1;
        v33 = (uint64_t)v32 * 3;
    }
    v34 = ((char *)(v31)) + (v33 << 3);
    *(uint64_u *)(((char *)(v34)) + 16) = *(uint64_u *)&local_58[16];
    *(uint128_u *)v34 = *(uint128_u *)local_58;
    a1->f0x80_32 = *(uint32_u *)&g_14abbef40;
    v21 = ((uint64_t)v23 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147526560)));
    return v21;
}

void sub_14164dc30(struct class_1463b81e0 *a1, struct s_14164dc30_1 *a2)
{
    uint64_t v1, v9, v12, v13, v21, v28, v36, v37;
    uint32_t v2, v4, v6, v8, v10, v14, v15, v18, v19, v20, v23, v24, v29, v31, v34, v35;
    uint8_t v3, v16, v32;
    struct s_14164dc30_32 *v5;
    void *v7, *v11, *v25, *v26;
    struct s_14164dc30_33 *v17;
    struct s_14164dc30_34 *v22;
    struct s_14164dc30_35 *v27;
    struct s_14164dc30_36 *v30;
    struct s_14164dc30_37 *v33;
    uint8_t local_68[8];
    uint8_t local_60[32];

    v1 = a2->f0xe0_64;
    if ((v1 >> 20) & 1) {
        return;
    }
    v2 = a2->f0x178_32;
    if (((uint8_t)v2 & 2) == 0) {
        v3 = v2;
    } else {
        v4 = a2->f0x100_32;
        if (v4 == 0x1ffff) {
            v3 = v2;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = (void *)v5->f0x28_64;
            v8 = *(uint32_u *)(((char *)(v7)) + ((uint64_t)v6 << 2));
            if ((~v8 & v5->f0x30_32) != 0) {
                v3 = v2;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v3 = v2;
            } else {
                v9 = v5->f0x0_64;
                if (v9 == 0) {
                    v3 = v2;
                } else {
                    v10 = v5->f0x8_32;
                    v11 = (void *)(v6 * v10 + v9);
                    v12 = sub_14164c6e0(a1->f0x10_32, ((void *)(a1->f0x18_64)), ((struct s_1400016d0_33 *)(v11)));
                    if (v12 == 0) {
                        v3 = v2;
                    } else {
                        if ((*(uint8_t *)(v12 + 533) & 0x20) != 0) {
                            a2->f0xe0_64 = v1 | 0x40;
                        }
                        if ((*(uint8_t *)(v12 + 532) & 0x40) != 0) {
                            v3 = v2;
                        } else {
                            v13 = a1->f0x20_64;
                            if (v13 == 0) {
                                v14 = 0x1ffff;
                            } else {
                                v15 = (uint32_t)((v13 - v9) / v10) & 0x1ffff;
                                v14 = (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
                            }
                            v16 = *(uint8_t *)(((char *)(v11)) + 48);
                            v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
                            v18 = (uint32_t)(((uint64_t)v11 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                            *(uint32_u *)&local_68[4] = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((v19 << 5) & 0xffc00000);
                            *(uint32_u *)local_68 = v14;
                            *(ptr_u *)local_60 = local_68;
                            *(ptr_u *)&local_60[8] = (void *)sub_143023cb0;
                            *(ptr_u *)&local_60[16] = (void *)sub_14236c450;
                            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
                            v3 = a2->f0x178_32;
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((v3 & 1) != 0), 0)) {
        v20 = a2->f0x118_32;
        v21 = (uint64_t)v20 & 0x1ffff;
        if (v21 != 0x1ffff) {
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
            if (v22 != NULL) {
                v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                if (((v23 >> 17) & 0x3ff) == v20 >> 22) {
                    v24 = v22->f0x30_32;
                    if ((v23 & v24) == v24) {
                        v25 = (void *)v22->f0x0_64;
                        if (v25 != NULL) {
                            v26 = ((char *)(v25)) + (uint32_t)v21 * v22->f0x8_32;
                            v27 = (struct s_14164dc30_35 *)sub_14164c6e0(a1->f0x10_32, ((void *)(a1->f0x18_64)), ((struct s_1400016d0_33 *)(v26)));
                            if (v27 != NULL && (v27->f0x214_8 & 0x40) == 0) {
                                v28 = a1->f0x20_64;
                                if (v28 == 0) {
                                    v29 = 0x1ffff;
                                } else {
                                    v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                                    v31 = (uint32_t)((v28 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
                                    v29 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
                                }
                                v32 = *(uint8_t *)(((char *)(v26)) + 48);
                                v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v32 << 3))));
                                v34 = (uint32_t)(((uint64_t)v26 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
                                v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
                                *(uint32_u *)&local_68[4] = (((uint32_t)v32 & 0x1f) << 17) | v34 | ((v35 << 5) & 0xffc00000);
                                *(uint32_u *)local_68 = v29;
                                *(ptr_u *)local_60 = local_68;
                                *(ptr_u *)&local_60[8] = (void *)sub_143023cb0;
                                *(ptr_u *)&local_60[16] = (void *)sub_14236c450;
                                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
                            }
                        }
                    }
                }
            }
        }
    }
    v36 = sub_1418b0ca0(a1, a2, 0);
    if ((uint8_t)sub_14164be90(a1, a2, (uint32_t)v36) == 0) {
        v37 = a2->f0xe0_64 & 0xfffffffffffffffe;
    } else {
        sub_141bd0890(a1, a2);
        v37 = a2->f0xe0_64;
    }
    a2->f0xe0_64 = v37 | 0x100000;
    sub_14164f7a0(a1->f0x20_64, a2);
    return;
}

int32_t sub_14164df70(struct s_14164df70_0 *a1, struct s_14164df70_1 *a2, void *a3)
{
    uint32_t v1, v4, v5, v6, v8, v9, v11, v13, v14, v18, v19, v20, v25, v26, v27, v28, v31, v32, v38;
    uint64_t v2, v10, v15, v21, v23, v24;
    struct s_14164df70_32 *v3;
    struct s_14164df70_37 *v7;
    struct s_14164df70_35 *v12;
    struct s_14164df70_36 *v16;
    struct s_14164df70_34 *v17;
    struct s_14164df70_38 *v22;
    uint8_t v29;
    struct s_14164df70_33 *v30;
    v256_t v33, v34, v37;
    void *v35, *v36;
    uint32_t local_28;
    uint8_t local_24[4];

    a1->f0x170_64 = a2->f0x164_64;
    VCALL(a2, 2)(a2, local_24);
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_24, *(uint16_u *)&local_24[2]) != 0) {
        VCALL(a2, 2)(a2, &local_28);
        sub_14164cb80(a1, local_28);
    }
    v1 = a2->f0x100_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = a1->f0x100_32;
    if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v10 = 0;
        } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v10 = 0;
        } else {
            v10 = v8 * v7->f0x8_32 + v7->f0x0_64;
        }
    } else {
        v10 = 0;
    }
    if (v10 != v2) {
        if (v2 == 0) {
            v11 = 0x1ffff;
        } else {
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v13 = (uint32_t)((v2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        }
        a1->f0x100_32 = v11;
    }
    v14 = a2->f0x118_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 != 0x1ffff) {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            v17 = NULL;
        } else {
            v18 = v16->f0x30_32;
            v19 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
            v17 = (struct s_14164df70_34 *)((((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0);
        }
    } else {
        v17 = NULL;
    }
    v20 = a1->f0x118_32;
    v21 = (uint64_t)v20 & 0x1ffff;
    if (__builtin_expect(!!(v21 != 0x1ffff), 0)) {
        v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
        if (v22 == NULL) {
            v23 = 0;
            v24 = v20;
        } else {
            v25 = v22->f0x30_32;
            v26 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
            v27 = ((v20 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25);
            v23 = v27 == 0 ? v22->f0x8_32 * (uint32_t)v21 + v22->f0x0_64 : 0;
            v24 = v27;
        }
    } else {
        v23 = 0;
        v24 = v20;
    }
    if (v23 != (uint64_t)v17) {
        if (v17 == NULL) {
            v28 = 0x1ffff;
        } else {
            v29 = v17->f0x30_8;
            v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3))));
            v31 = (uint32_t)(((uint64_t)v17 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
            v32 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000;
            v28 = (((uint32_t)v29 & 0x1f) << 17) | v31 | v32;
            v24 = v32;
        }
        a1->f0x118_32 = v28;
    }
    a1->f0xe0_64 = ((uint32_t)((v17 == a3) & (v17 != NULL)) << 29) | (a1->f0xe0_64 & 0xffffffffdfffffff);
    if (__builtin_expect(!!((uint8_t)sub_14164e310(a2->f0x68_32, (v24 & 0xffffffffffffff00) | a2->f0x6e_8, a1->f0x68_32, a1->f0x6e_8) != 0), 0)) {
        v33 = *(v256_u *)(((char *)((void *)a2)) + 16);
        v34 = *(v256_u *)(((char *)((void *)a2)) + 48);
        *(v256_u *)(((char *)((void *)a1)) + 80) = *(v256_u *)(((char *)((void *)a2)) + 80);
        *(v256_u *)(((char *)((void *)a1)) + 48) = v34;
        *(v256_u *)(((char *)((void *)a1)) + 16) = v33;
    }
    v35 = ((char *)((void *)a2)) + 112;
    v36 = ((char *)((void *)a1)) + 112;
    if ((uint8_t)sub_14113ef70(((struct s_140086070_2 *)(v35)), ((struct s_140086070_2 *)(v36))) != 0) {
        a1->f0xb0_64 = a2->f0xb0_64;
        v37 = *(v256_u *)v35;
        *(v256_u *)(((char *)((void *)a1)) + 144) = *(v256_u *)(((char *)((void *)a2)) + 144);
        *(v256_u *)v36 = v37;
    }
    v38 = a2->f0x16c_32;
    a1->f0x178_32 = v38;
    return v38;
}

void *class_1463b72e0::vf2(void *a2)
{
    *(uint32_u *)a2 = this->f0xd8_32;
    return a2;
}

int8_t sub_14164e310(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2;

    v1 = sub_144fd53c0();
    if (__builtin_expect(!!((uint32_t)sub_144dc06d0(a1, (uint32_t)v1) > 0x240c83ff), 0)) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_144e3f230(a1, a3);
    }
    return sub_14164e360(a2, a4 & 1, v2);
}

int8_t sub_14164e360(uint64_t a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = (uint8_t)a1 | a3;
    } else {
        v1 = (uint8_t)a1 & a3;
    }
    return v1 & 1;
}

void sub_14164e380(struct class_1463b81e0 *a1, struct s_14164e380_1 *a2)
{
    uint8_t v1, v26;
    struct s_14164e380_33 *v2;
    uint32_t v3, v4, v5, v6, v8, v9, v10, v11, v13, v14, v17, v19, v20, v21, v22, v23, v24, v25, v29,
        v30, v31, v32, v35, v36, v37, v38, v39, v40, v41, v42, v47, v48, v49, v50, v51, v53, v54, v55,
        v57, v74, v75, v76, v77, v78, v83, v84, v94;
    void *v7, *v15, *v18, *v28, *v33, *v44, *v46, *v52, *v69, *v70, *v72, *v73, *v79, *v81, *v85, *v86,
        *v87, *v96, *v97;
    uint128_t v12, v16, v34, v82;
    uint64_t v27, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v71, v80, v89, v90, v91,
        v92, v95;
    struct s_14164e380_34 *v43;
    struct s_1408b0940_0 *v45;
    struct s_14164e380_35 *v88;
    bool v93;
    struct s_140e06460_0 *v98;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)v1 & 0x1f;
    v4 = a1->f0x10_32;
    v5 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v6 = (v3 << 17) | v5 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    if (v4 != 0) {
        v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v7 = (void *)a1->f0x18_64;
        v11 = v4 - 1;
        v10 = (v9 >> 16) ^ v9;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & v11;
            v15 = ((char *)(v7)) + (uint64_t)v14 * 272;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v17 != 0), 0)) {
                v18 = ((char *)(v15)) + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(((char *)(v18)) + (v20 << 4)) == v6) {
                        if ((v20 | (v14 << 4)) == -1) goto break_b6;
                        return;
                    }
                    v21 = (v19 - 1) & v19;
                    v19 = v21;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    }
break_b6:
    if (!(lshr32(28, v3) & 1)) {
        return;
    }
    v22 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
    v24 = (v23 >> 16) ^ v23;
    v26 = (uint8_t)v24 & 0x7f;
    v25 = v24 >> 7;
    v27 = v4;
    for (;;) {
        v28 = (void *)a1->f0x18_64;
        if (__builtin_expect(!!((uint32_t)v27 == 0), 0)) {
            v29 = 0;
        } else {
            v30 = v27 - 1;
            v31 = v25;
            for (;;) {
                v32 = v31 & v30;
                v33 = ((char *)(v28)) + (uint64_t)v32 * 272;
                v34 = *(uint128_t *)v33;
                v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16((uint128_t)v26, (uint128_t)v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v35 != 0), 0)) {
                    v36 = (uint16_t)v35;
                    for (;;) {
                        v37 = ctz32(v36);
                        if (*(uint32_u *)(((char *)(v33)) + (v37 << 4) + 16) == v6) {
                            v38 = (uint32_t)v27 << 4;
                            v39 = v37 | (v32 << 4);
                            if (v39 == v38) {
                                v40 = v38;
                            } else {
                                v41 = v39;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v41 >> 4) * 272 + (v41 & 0xf)))) {
                                        v40 = v41;
                                        goto L_b53;
                                    }
                                    v42 = v41 + 1;
                                    v41 = v42;
                                } while (v38 != v41);
                                v40 = v38;
                            }
                        L_b53:
                            v43 = (struct s_14164e380_34 *)a1->f0x20_64;
                            v44 = ((char *)(v28)) + (uint64_t)(v40 >> 4) * 272 + ((v40 & 0xf) << 4) + 24;
                            v45 = ((struct s_14010fb80_33 *)(*(ptr_u *)v44));
                            if (v45 != NULL) {
                                v46 = ((char *)((void *)a1)) + 32;
                                goto L_b32;
                            }
                            v46 = ((char *)((void *)a1)) + 32;
                            goto break_b22;
                        }
                        v47 = (v36 - 1) & v36;
                        if (v47 == 0) break;
                        v36 = v47;
                    }
                }
                v48 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                if (v48 != 0) break;
                v31 = v32 + 1;
            }
            v49 = a1->f0x14_32;
            if (__builtin_expect(!!(v49 != (uint32_t)v27 * 1392 / 100), 1)) {
                v50 = ctz32(v48);
                *(uint8_t *)(((char *)(v33)) + v50) = v26;
                a1->f0x14_32 = a1->f0x14_32 + 1;
                v51 = (v32 << 4) | v50;
                v52 = (void *)a1->f0x18_64;
                v53 = a1->f0x10_32 << 4;
                if (v51 == v53) {
                    v54 = v51;
                } else {
                    v54 = v51;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v52)) + (uint64_t)(v54 >> 4) * 272 + (v54 & 0xf)))) break;
                        v55 = v54 + 1;
                        if (__builtin_expect(!!(v53 == v55), 0)) {
                            v54 = v53;
                            break;
                        }
                        v54 = v55;
                    }
                }
                v56 = ((v54 & 0xf) << 4) + ((uint64_t)v52 + (uint64_t)(v54 >> 4) * 272);
                v44 = (void *)(v56 + 24);
                *(uint32_u *)(v56 + 16) = v6;
                *(uint64_u *)v44 = 0;
                v43 = (struct s_14164e380_34 *)a1->f0x20_64;
                v46 = ((char *)((void *)a1)) + 32;
                break;
            }
            v29 = v49;
        }
        v58 = (uint32_t)v27;
        v57 = v29 << 1;
        local_70 = (uint64_t)a2;
        local_80 = v58;
        v59 = mulhi_u64((uint64_t)(v57 < 17 ? 16 : v57) * 100 + 86, 0x2f149902f149903) - 1;
        v60 = (v59 >> 1) | v59;
        v61 = (v60 >> 2) | v60;
        v62 = (v61 >> 4) | v61;
        v63 = (v62 >> 8) | v62;
        v64 = ((v63 >> 16) | v63) + 1;
        v65 = (v64 >> 4) * 272;
        v66 = sub_144d9c140(16, v65);
        a1->f0x18_64 = v66;
        a1->f0x10_32 = (uint32_t)(v64 >> 4);
        v67 = 0;
        do {
            *(uint64_u *)(v66 + v67) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v66 + v67))) + 8) = 0x8080808080808080;
            v67 = v67 + 272;
        } while (v65 != v67);
        if (__builtin_expect(!!((uint32_t)v27 != 0), 1)) {
            v68 = v58 * 272 + (uint64_t)v28;
            local_78 = v68;
            v69 = v28;
            for (;;) {
                v70 = ((char *)(v69)) + 16;
                local_80 = (uint64_t)v70;
                v71 = 0;
                do {
                    v72 = ((char *)(v69)) + v71;
                    if (sub_overflow_s8(0, *(uint8_t *)v72)) goto continue_b62;
                    v73 = ((char *)(v70)) + (v71 << 4);
                    v74 = *(uint32_u *)v73;
                    v75 = a1->f0x10_32 - 1;
                    v76 = ((v74 >> 16) ^ v74) * 0x85ebca6b;
                    v77 = ((v76 >> 13) ^ v76) * 0xc2b2ae35;
                    v78 = (v77 >> 16) ^ v77;
                    v79 = (void *)a1->f0x18_64;
                    v80 = (v78 >> 7) & v75;
                    for (;;) {
                        v81 = ((char *)(v79)) + v80 * 272;
                        v82 = *(uint128_t *)v81;
                        v83 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                        if (v83 != 0) break;
                        v80 = ((uint32_t)v80 + 1) & v75;
                    }
                    v84 = ctz32(v83);
                    *(uint8_t *)(((char *)(v81)) + v84) = (uint8_t)v78 & 0x7f;
                    v85 = ((char *)(v81)) + (v84 << 4);
                    v86 = ((char *)(v85)) + 24;
                    *(uint32_u *)(((char *)(v85)) + 16) = *(uint32_u *)v73;
                    *(uint64_u *)v86 = 0;
                    v87 = ((char *)(v73)) + 8;
                    sub_1452a3c20(v86, ((struct s_14010fb80_33 *)(*(uint64_u *)v87)));
                    *(uint8_t *)v72 = 128;
                    sub_1452a2430(v87);
                continue_b62:
                    v71 = v71 + 1;
                } while (v71 != 16);
                v69 = ((char *)(v69)) + 272;
                if ((uint64_t)v69 == v68) break;
            }
        }
        if (v28 != NULL) {
            sub_144d9c130(((uint64_t)(v28)));
        }
        v27 = a1->f0x10_32;
    }
break_b22:
    v88 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
    v89 = v88->f0x20_64;
    for (;;) {
        if ((uint32_t)v89 == 0x1fffe) break;
        v90 = (uint64_t)(uint32_t)v89 << 2;
        v91 = (*(uint32_u *)(v88->f0x28_64 + v90) & 0x1ffff) | (v89 & 0xffffffff00000000);
        v92 = atomic_cas64((uint64_t)&v88->f0x20_64, v89, v91);
        v93 = v89 == v92;
        if (v89 == v92) {
            v94 = atomic_add32((uint64_t)&v88->f0x10_32, 1);
            v95 = v88->f0x28_64 + v90;
            *(uint32_u *)v95 = *(uint32_u *)v95 | v88->f0x30_32;
            v96 = (void *)v88->f0x0_64;
            if (v96 == NULL) break;
            v45 = ((struct s_14010fb80_33 *)(((char *)(v96)) + v88->f0x8_32 * (uint32_t)v89));
            if (v88->f0x18_64 != 0) {
                sub_14004c030(v88, v45);
            }
            *(uint64_u *)v45 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)(((char *)((void *)v45)) + 8) = 0;
            }
            *(uint64_u *)(((char *)((void *)v45)) + 12) = 0x1ffff0001ffff;
            *(uint32_u *)(((char *)((void *)v45)) + 20) = 0x1ffff;
            v97 = ((char *)((void *)v45)) + 24;
            *(uint8_t *)v97 = *(uint8_t *)v97 & 0xfc;
            *(ptr_u *)v44 = v45;
            goto L_b32;
        }
        v89 = v93 ? v89 : v92;
    }
    __trap("bp");
L_b32:
    sub_14048b180(v45, a2, v43->f0x9c_32, 4);
    v98 = (struct s_140e06460_0 *)sub_144ef6380(*(uint32_u *)(*(uint64_u *)v46 + 156));
    if (v98 == NULL) {
        return;
    }
    sub_140e06460(v98); return;
}

float sub_14164e9c0(struct s_14164e9c0_0 *a1, struct s_14164e9c0_1 *a2)
{
    uint32_t v1, v3, v4, v13, v18, v44, v48, v49, v52, v55, v56, v60, v62, v63, v65, v69, v71;
    struct s_14164e9c0_32 *v2;
    void *v5, *v9, *v10, *v50, *v51, *v57, *v58, *v64;
    uint64_t v6, v45, v53, v59, v77;
    struct s_14164e9c0_33 *v7;
    float v8, v12, v16, v17, v23, v24, v25, v27, v28, v30, v31, v36, v37, v38, v40, v41, v43;
    struct s_142376fc0_0 *v11;
    struct s_14164e9c0_35 *v14;
    struct s_144ef62d0_0 *v15;
    uint128_t v19, v20, v21, v22, v26, v29, v32, v33, v34, v35, v39, v42;
    struct s_14164e9c0_41 *v46;
    int8_t v47;
    struct s_14164e9c0_42 *v54;
    struct s_14164e9c0_36 *v61;
    struct s_144f02e30_0 *v66;
    struct s_14164e9c0_44 *v67;
    struct s_144f01450_0 *v68;
    struct s_14164e9c0_37 *v70;
    struct s_14164e9c0_38 *v72;
    struct s_14164e9c0_39 *v73;
    uint16_t v74, v76;
    struct s_14164e9c0_40 *v75;
    struct s_14164e9c0_43 *v78;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return -1.0f;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return -1.0f;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return -1.0f;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return -1.0f;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = (struct s_14164e9c0_33 *)sub_14164f150(a2->f0x150_64);
    if (v7 == NULL) {
        return -1.0f;
    }
    v8 = *(float_u *)&g_147526590;
    v9 = ((char *)(v5)) + v6;
    v10 = ((char *)(v9)) + 156;
    v11 = (struct s_142376fc0_0 *)sub_1452e3b70(*(uint32_u *)v10);
    if (__builtin_expect(!!(v11 != NULL), 1)) {
        v12 = *(float_u *)(sub_14164f0a0(v11, ((struct s_1400016d0_33 *)(v9)), a2->f0xc0_32) + 92);
        if (v12 > 0.0f) {
            v8 = v12;
        }
    }
    if (a2->f0xc0_32 != 0) {
        v8 = f32_max_x86((float)(int32_t)(uint32_t)a2->f0x158_16, a1->f0x10_f32);
    }
    v13 = *(uint32_u *)v10;
    v14 = (struct s_14164e9c0_35 *)sub_144ef6280(v13);
    if (v14 != NULL) {
        v8 = v8 * v14->f0x130_f32;
    }
    v15 = (struct s_144ef62d0_0 *)sub_144e59150(v13);
    if ((uint8_t)sub_144ef62d0(v15, 0) != 0) {
        v16 = v8 * v7->f0x64_f32;
        local_68 = *(uint128_t *)(((char *)(v9)) + 112);
        sub_144dc3790(&local_68, &local_78);
        VCALL(a2, 4)(a2, &local_88);
        if (__builtin_expect(!!(v7->f0x0_8 != 0), 1)) {
            v17 = 1.0f;
            v18 = as_u32(v16 * v17);
        } else {
            v19 = v_fsub32x4(local_88, local_78);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = as_f32(rcpss(rsqrtss((uint32_t)v22)));
            v24 = v7->f0x4_f32;
            if (__builtin_expect(!!(v7->f0x1_8 != 0), 0)) {
                if (!(v24 > v23)) {
                    v25 = v7->f0x8_f32;
                    if (!(v23 > v25)) {
                        v26 = (uint128_t)as_u32(v25);
                        goto L_b77;
                    }
                }
                v27 = as_f32(v7->f0x14_32);
                v18 = as_u32(v16 * v27);
                goto L_b18;
            }
            v26 = v7->f0x8_32;
        L_b77:
            v28 = v7->f0xc_f32;
            v29 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 < v24), 0, 32), (uint128_t)as_u32(v24), insert128(v26, as_u32(f32_min_x86(as_f32((uint32_t)v26), v23)), 0, 32));
            v30 = (as_f32((uint32_t)v29) - v24) * (v7->f0x10_f32 - v28) / (as_f32((uint32_t)v26) - v24) + v28;
            v18 = as_u32(v16 * v30);
        }
    } else {
        local_58 = *(uint128_t *)(((char *)(v9)) + 112);
        sub_144dc3790(&local_58, &local_98);
        VCALL(a2, 4)(a2, &local_a8);
        if (v7->f0x18_8 != 0) {
            v31 = 1.0f;
            v18 = as_u32(v31 * v8);
        } else {
            v32 = v_fsub32x4(local_a8, local_98);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = as_f32(rcpss(rsqrtss((uint32_t)v35)));
            v37 = v7->f0x1c_f32;
            if (__builtin_expect(!!(v7->f0x19_8 != 0), 0)) {
                if (!(v37 > v36)) {
                    v38 = v7->f0x20_f32;
                    if (__builtin_expect(!!(!(v36 > v38)), 1)) {
                        v39 = (uint128_t)as_u32(v38);
                        goto L_b16;
                    }
                }
                v40 = as_f32(v7->f0x2c_32);
                v18 = as_u32(v40 * v8);
                goto L_b18;
            }
            v39 = v7->f0x20_32;
        L_b16:
            v41 = v7->f0x24_f32;
            v42 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v36 < v37), 0, 32), (uint128_t)as_u32(v37), insert128(v39, as_u32(f32_min_x86(as_f32((uint32_t)v39), v36)), 0, 32));
            v43 = (as_f32((uint32_t)v42) - v37) * (v7->f0x28_f32 - v41) / (as_f32((uint32_t)v39) - v37) + v41;
            v18 = as_u32(v43 * v8);
        }
    }
L_b18:
    if (a2->f0x15c_8 == 2) {
        v18 = as_u32(as_f32(v18) * v7->f0x34_f32);
    }
    v44 = a2->f0x130_32;
    v45 = (uint64_t)v44 & 0x1ffff;
    if (__builtin_expect(!!(v45 != 0x1ffff), 0)) {
        v46 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3))));
        if (v46 == NULL) {
            v47 = 0;
        } else {
            v48 = *(uint32_u *)(v46->f0x28_64 + (v45 << 2));
            if (((v48 >> 17) & 0x3ff) != v44 >> 22) {
                v47 = 0;
            } else {
                v49 = v46->f0x30_32;
                if ((v48 & v49) != v49) {
                    v47 = 0;
                } else {
                    v50 = (void *)v46->f0x0_64;
                    if (v50 == NULL) {
                        v47 = 0;
                    } else {
                        v51 = ((char *)(v50)) + (uint32_t)v45 * v46->f0x8_32;
                        v47 = ((uint64_t)(sub_144fc0fb0(*(uint8_t *)(((char *)(v51)) + 48), *(uint32_u *)(((char *)(v51)) + 156)))) == (uint64_t)v9;
                    }
                }
            }
        }
    } else {
        v47 = 0;
    }
    v52 = a2->f0x118_32;
    v53 = (uint64_t)v52 & 0x1ffff;
    if (__builtin_expect(!!(v53 != 0x1ffff), 0)) {
        v54 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v52 >> 17) & 0x1f) << 3))));
        if (v54 != NULL) {
            v55 = *(uint32_u *)(v54->f0x28_64 + (v53 << 2));
            if (((v55 >> 17) & 0x3ff) == v52 >> 22) {
                v56 = v54->f0x30_32;
                if ((v55 & v56) == v56) {
                    v57 = (void *)v54->f0x0_64;
                    if (v57 != NULL) {
                        v58 = ((char *)(v57)) + (uint32_t)v53 * v54->f0x8_32;
                        if (v47 == 0) {
                            v59 = ((uint64_t)(sub_144fc0fb0(*(uint8_t *)(((char *)(v58)) + 48), *(uint32_u *)(((char *)(v58)) + 156))));
                            v47 = v59 != 0 ? (uint32_t)(v59 == (uint64_t)v9) : (uint32_t)v47;
                        }
                        if (v58 == v9) {
                            v18 = as_u32(as_f32(v18) * v7->f0x3c_f32);
                        }
                        if (*(uint8_t *)(((char *)(v58)) + 48) == 3) {
                            if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v58)) + 156)) != 0) {
                                v18 = as_u32(as_f32(v18) * v7->f0x74_f32);
                            }
                        }
                    }
                }
            }
        }
    }
    if (v47 != 0) {
        v18 = as_u32(as_f32(v18) * v7->f0x38_f32);
    }
    if ((uint8_t)sub_14164f1c0(((struct s_1400016d0_33 *)(v9))) != 0) {
        v18 = as_u32(as_f32(v18) * v7->f0x30_f32);
    }
    v60 = a2->f0x100_32;
    if (v60 != 0x1ffff) {
        v61 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v62 = v60 & 0x1ffff;
        v63 = *(uint32_u *)(v61->f0x28_64 + ((uint64_t)v62 << 2));
        if ((~v63 & v61->f0x30_32) == 0) {
            if ((v63 & 0x7fe0000) == (v60 & 0xfffe0000)) {
                v64 = (void *)v61->f0x0_64;
                if (v64 != NULL) {
                    if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v64)) + v62 * v61->f0x8_32 + 156)) != 0) {
                        v18 = as_u32(as_f32(v18) * v7->f0x70_f32);
                    }
                    v65 = *(uint32_u *)v10;
                    v66 = (struct s_144f02e30_0 *)sub_144f02de0(v65);
                    if (__builtin_expect(!!(v66 != NULL), 0)) {
                        v67 = (struct s_14164e9c0_44 *)sub_144f02e30(v66, 0);
                        if (v67 != NULL) {
                            if ((uint8_t)sub_144e23ca0(v67->f0xe80_32, v9) != 0) {
                                v18 = as_u32(as_f32(v18) * v7->f0x6c_f32);
                                goto L_b35;
                            }
                        }
                    }
                    v68 = (struct s_144f01450_0 *)sub_144f013e0(v65);
                    if (v68 != NULL) {
                        if ((uint8_t)sub_14164f0d0(v68) != 0) {
                            v18 = as_u32(as_f32(v18) * v7->f0x6c_f32);
                        }
                    }
                }
            }
        }
    }
L_b35:
    if (__builtin_expect(!!((a2->f0xe0_8 & 0x40) != 0), 0)) {
        v18 = as_u32(as_f32(v18) * v7->f0x4c_f32);
    }
    if (a2->f0x6e_8 != 0 || (a2->f0xb0_8 & 1) != 0) {
        v18 = as_u32(as_f32(v18) * v7->f0x50_f32);
    }
    v69 = *(uint32_u *)v10;
    v70 = (struct s_14164e9c0_37 *)sub_144e23bb0(v69);
    if (v70 != NULL && (v70->f0x10_8 & 1) != 0) {
        v18 = as_u32(as_f32(v18) * v7->f0x58_f32);
    }
    if ((uint8_t)sub_140686420(v69) != 0) {
        v18 = as_u32(as_f32(v18) * v7->f0x60_f32);
    }
    v71 = *(uint32_u *)v10;
    v72 = (struct s_14164e9c0_38 *)sub_144e23c00(v71);
    if (v72 != NULL && v72->f0x11_8 == 1) {
        v18 = as_u32(as_f32(v18) * v7->f0x68_f32);
    }
    v73 = (struct s_14164e9c0_39 *)sub_144ef6380(v71);
    if (__builtin_expect(!!(v73 != NULL && (v73->f0x18_8 & 0x40) != 0), 0)) {
        v18 = as_u32(as_f32(v18) * v7->f0x5c_f32);
    }
    v74 = *(uint32_u *)(((char *)(v9)) + 160);
    VCALL(a2, 2)(a2, &local_ac);
    if ((uint16_t)local_ac != v74) {
        v18 = as_u32(as_f32(v18) * v7->f0x54_f32);
    }
    v75 = (struct s_14164e9c0_40 *)sub_144dd7540(*(uint32_u *)v10);
    if (__builtin_expect(!!(v75 == NULL), 1)) {
        return as_f32(v18);
    }
    v76 = v75->f0x10_32;
    if ((v76 >> 11) & 1 && v75->f0x8e8_64 != 0) {
        v77 = 64;
    } else {
        v78 = (struct s_14164e9c0_43 *)v75->f0x898_64;
        if (((v78 == NULL) | (((uint8_t)v76 & 0x20) == 0)) != 0) {
            return as_f32(v18);
        }
        if ((uint8_t)(v78->f0xfa_8 - 12) < 3) {
            v77 = 72;
        } else {
            v77 = ((uint64_t)(sub_144eb3750(v78->f0x9c_32) != (uint64_t)v9) << 2) + 68;
        }
    }
    return as_f32(v18) * *(float_u *)(((char *)((void *)v7)) + v77);
}

uint64_t sub_14164f0a0(struct s_142376fc0_0 *a1, struct s_14164f0a0_1 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_142376fc0(a1, a2->f0x9c_32, a3);
    return sub_140881fe0(((void *)(v1)), a2->f0x9c_32);
}

int32_t sub_14164f0d0(struct s_144f01450_0 *a1)
{
    struct s_14164f0d0_32 *v1;

    v1 = (struct s_14164f0d0_32 *)sub_144f01450(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_14164f260(v1->f0x0_32, ((void *)(v1->f0x1018_64)));
    }
    return 0;
}

void *class_1463b7310::vf2(void *a2)
{
    uint32_t v1, v2;
    uint32_t local_1c;

    if (__builtin_expect(!!(this->f0x17c_8 == 1), 0)) {
        v1 = this->f0xd8_32;
    } else {
        sub_14164f2c0(((struct s_1401decb0_0 *)(&local_1c)), this);
        v2 = local_1c;
        this->f0xd8_32 = v2;
        this->f0x17c_8 = 1;
        v1 = v2;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

void *sub_14164f150(uint64_t a1)
{
    struct s_14164f150_32 *v1;
    uint16_t v2;
    struct s_14164f150_33 *v3;
    void *v4, *v7, *v9;
    uint32_t v5;
    uint64_t v6;
    int64_t v8;

    v1 = ((struct s_1404eb0f0_0 *)(*(ptr_u *)&g_14a9e88d0));
    v2 = v1->f0x40_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_14164f150_33 *)sub_14073b020(((void *)(a1)));
    v4 = (void *)v1->f0x38_64;
    v5 = v3->f0x4_32;
    v6 = v2;
    v7 = v4;
    v8 = v2;
    do {
        v6 = v6 >> 1;
        v9 = ((char *)(v7)) + v6 * 124;
        if (*(uint32_u *)v9 < v5) {
            v6 = ~v6 + v8;
            v7 = ((char *)(v9)) + 124;
        }
        v8 = v6;
    } while (v8 > 0);
    if (__builtin_expect(!!((uint64_t)v7 != (uint64_t)v4 + (uint64_t)v2 * 124 && *(uint32_u *)v7 == v5), 0)) {
        return ((char *)(v7)) + 4;
    }
    return NULL;
}

int32_t sub_14164f1c0(struct s_14164f1c0_0 *a1)
{
    uint64_t rsi;
    uint8_t v1, v6;
    int32_t v2, v4, v8;
    struct s_14164f1c0_32 *v3;
    struct s_14164f1c0_33 *v5;
    struct s_14164f1c0_34 *v7;

    v1 = a1->f0x30_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) << 2;
    if (__builtin_expect(!!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1), 1)) {
        return v2;
    }
    v5 = (struct s_14164f1c0_33 *)sub_144e58980(a1->f0x9c_32);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = v5->f0x30_8;
        v7 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)v5 - v7->f0x0_64) / v7->f0x8_32) << 2;
        if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v6 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> (v8 & 0x1f)) & 1) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_14164f260(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_14164f260_32 *v2;
    uint32_t v3, v4;

    v1 = ((uint64_t)(sub_144f3af40(a1, a2, 1)));
    if (a1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            return v1 == v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    return v1 == 0;
}

void sub_14164f2c0(struct s_14164f2c0_0 *a1, struct class_1463b7310 *a2)
{
    uint32_t v1, v4, v5, v9, v14, v16, v17;
    uint64_t v2, v7;
    struct s_14164f2c0_34 *v3;
    void *v6, *v8;
    uint128_t v10, v11, v12, v13, v18, v19, v20, v21, v23, v24, v25, v26;
    struct s_14164f2c0_32 *v15;
    struct s_14164f2c0_33 *v22;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2->f0x118_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = (uint32_t)v2 * v3->f0x8_32;
                        v8 = ((char *)(v6)) + v7;
                        if (*(uint8_t *)(((char *)(v8)) + 48) == 1) {
                            v9 = *(uint32_u *)(((char *)(v6)) + v7 + 160);
                            a1->f0x0_32 = v9;
                            return;
                        }
                        v10 = *(uint128_t *)(((char *)((void *)a2)) + 320);
                        local_88 = *(uint128_t *)(((char *)(v8)) + 112);
                        sub_144dc3790(&local_88, &local_48);
                        v11 = v_fsub32x4(v10, local_48);
                        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v9 = *(uint32_u *)(((char *)(v6)) + v7 + 160);
                            a1->f0x0_32 = v9;
                            return;
                        }
                    }
                }
            }
        }
    }
    v14 = a2->f0x100_32;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) == 0) {
            if ((v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                v6 = (void *)v15->f0x0_64;
                if (v6 != NULL) {
                    v7 = v16 * v15->f0x8_32;
                    v18 = *(uint128_t *)(((char *)((void *)a2)) + 320);
                    local_98 = *(uint128_t *)(((char *)(v6)) + v7 + 112);
                    sub_144dc3790(&local_98, &local_58);
                    v19 = v_fsub32x4(v18, local_58);
                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    if (__builtin_expect(!!((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                        v9 = *(uint32_u *)(((char *)(v6)) + v7 + 160);
                        a1->f0x0_32 = v9;
                        return;
                    }
                }
            }
        }
    }
    v22 = (struct s_14164f2c0_33 *)sub_144de7c70(a2->f0x130_32);
    if (v22 != NULL) {
        v23 = *(uint128_t *)(((char *)((void *)a2)) + 320);
        local_a8 = *(uint128_t *)(((char *)((void *)v22)) + 112);
        sub_144dc3790(&local_a8, &local_68);
        v24 = v_fsub32x4(v23, local_68);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v9 = v22->f0xa0_32;
            a1->f0x0_32 = v9;
            return;
        }
    }
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 320);
    sub_144dece80(a1, &local_78, 0);
    return;
}

int8_t sub_14164f530(struct s_14164f530_0 *a1, struct s_14164f530_1 *a2)
{
    struct s_14164f530_32 *v1;
    struct s_14164f530_33 *v2;
    uint32_t v3, v4, v5, v7, v9, v10, v19;
    void *v6, *v15;
    struct s_14164f530_34 *v8;
    uint8_t v11, v13, v17, v20;
    uint64_t v12, v14, v18;
    float v16;

    v1 = ((struct s_14164f530_32 *)(*(ptr_u *)&g_1498f7fb8));
    v2 = (struct s_14164f530_33 *)sub_143014cb0(((struct s_140886720_33 *)(v1->f0x10_64)), v1->f0x18_16, a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x4_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return 0;
    }
    v4 = a1->f0x118_32;
    v5 = a2->f0x118_32;
    v6 = (void *)v2->f0x8_64;
    v7 = a1->f0xc0_32;
    v8 = (struct s_14164f530_34 *)a1->f0x150_64;
    v9 = a1->f0xc4_32;
    v10 = a1->f0xe0_64;
    v11 = (uint8_t)v10 >> 2;
    v12 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
    v13 = ((uint8_t)(((uint32_t)a2->f0xe0_64 & 0x40) >> 6) | (((uint8_t)v10 & 0x40) == 0)) & (a2->f0xb0_8 | a2->f0x6e_8 | ~(a1->f0xb0_8 | a1->f0x6e_8));
    v14 = 0;
    for (;;) {
        v15 = ((char *)(v6)) + v14;
        if (*(uint32_u *)v15 != v7) goto continue_b12;
        if (*(uint8_t *)(((char *)(v15)) + 8) == 0) {
            if ((uint8_t)sub_1406618e0(v8->f0xc_32, 15) == 0) {
                if ((uint8_t)sub_14164f6c0(v4, v5) == 0) goto continue_b12;
            }
        }
        v16 = *(float_u *)(((char *)(v15)) + 4);
        if (!(v16 > 0.0f)) {
            v17 = v11 | v13;
            if ((v17 & 1) != 0) break;
        } else {
            v18 = sub_144fd53c0();
            if ((uint32_t)sub_144dc06d0(v9, (uint32_t)v18) > (uint32_t)f32_to_i64_trunc(v16 * 1000.0f)) goto continue_b12;
            v19 = v10 & 4;
            v20 = (uint8_t)(v19 >> 2) | v13;
            if (v20 != 0) break;
        }
    continue_b12:
        v14 = v14 + 12;
        if (v12 == v14) {
            return 0;
        }
    }
    return 1;
}
