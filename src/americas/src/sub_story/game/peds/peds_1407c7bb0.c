#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/physics/physics_14012aa80.h"
#include "americas/src/sub_story/game/physics/physics_14012afe0.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031ec80.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e1a0.h"
#include "americas/src/sub_story/game/peds/peds_1407c89b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f070.h"
#include "americas/src/sub_story/game/peds/peds_140dbc950.h"
#include "americas/src/sub_story/game/peds/peds_140dbd0d0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/audio/audio_142427e50.h"
#include "americas/src/sub_story/game/system/system_14246f1e0.h"
#include "americas/src/sub_story/game/system/system_14246f420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/system/system_143d6bea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e6e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071940.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/script/script_1453d54a0.h"
#include "americas/src/sub_story/game/script/script_1453d54b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"

void sub_1407c7bb0(struct s_1407c7bb0_0 *a1)
{
    struct s_1407c7bb0_32 *v1;
    struct s_1407c7bb0_33 *v2;
    struct s_1407c7bb0_34 *v3;
    uint32_t v4;
    struct s_14012afe0_1 *v5;
    uint8_t v6;
    uint8_t local_29;

    v1 = (struct s_1407c7bb0_32 *)a1->f0x8_64;
    v2 = (struct s_1407c7bb0_33 *)sub_144da6540(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct s_1407c7bb0_34 *)v2->f0x10d0_64;
    }
    v4 = v3->f0x18_32;
    v5 = (struct s_14012afe0_1 *)sub_144f3e760(v1, 0);
    local_29 = 0;
    if (a1->f0xf50_8 != 1) {
        v6 = 0;
    } else {
        sub_1407c7dd0(a1, v4, v5, &local_29);
        v6 = local_29;
    }
    sub_1407c7d00(a1, v4);
    sub_1407c8150(a1);
    sub_1407c7e50(a1->f0xfc0_32, a1->f0x1010_8);
    sub_14012aa80(a1, v5, 0, v6 & 1, a1->f0xf51_8, 0, 0);
    sub_1407c7d60(a1);
    if ((v3->f0x10_8 & 4) != 0) {
        sub_1407c7ca0(a1);
    }
    sub_1407c7f20(a1);
    sub_1407c8720(a1);
    a1->f0x1830_8 = 0;
    return;
}

void sub_1407c7ca0(struct s_1407c7ca0_0 *a1)
{
    struct s_1407c7ca0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1407c7ca0_32 *)a1->f0x8_64;
    v2 = *(uint32_u *)(*(uint64_u *)(sub_144da6540(v1->f0x9c_32) + 4304) + 24);
    if (__builtin_expect(!!(v2 == 3), 0)) {
        if ((uint8_t)sub_1404f6220(v1) == 0) {
            a1->f0x15ba_8 = 1;
        }
    } else if (v2 != 4) {
        return;
    }
    sub_1407c89b0(a1, 0); return;
}

void sub_1407c7d00(struct s_1407c7d00_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a2 == 0 ? (uint64_t)a1 + 5264 : (uint64_t)a1 + 3936;
    if ((uint8_t)sub_14501bbd0(*(uint32_u *)(v1 + 96), *(uint8_t *)(v1 + 176)) != 0) {
        if (__builtin_expect(!!(a2 > 2), 1)) {
            return;
        }
    } else if (a2 != 2) {
        return;
    }
    a1->f0x1658_f32 = a1->f0x1658_f32 + *(float_u *)&g_14a943774;
    return;
}

void sub_1407c7d60(struct s_1407c7d60_0 *a1)
{
    uint8_t v1, v2, v3, v4;

    v1 = atomic_xchg8((uint64_t)&a1->f0x170a_8, 0);
    v2 = atomic_xchg8((uint64_t)&a1->f0x170b_8, 0);
    v3 = atomic_xchg8((uint64_t)&a1->f0x170c_8, 0);
    if (((v1 | v2) & 1) == 0) {
        return;
    }
    if ((v1 & 1) != 0) {
        sub_1407c89b0(a1, 0);
        a1->f0x170e_8 = 1;
    }
    v4 = v3 & 1;
    if ((v2 & 1) != 0) {
        sub_14352bad0(a1, 0);
    }
    a1->f0x1709_8 = v4;
    return;
}

void sub_1407c7dd0(struct s_1407c7dd0_0 *a1, uint32_t a2, struct s_14012afe0_1 *a3, void *a4)
{
    if (__builtin_expect(!!(a2 != 5 && a2 != 7), 0)) {
        if (a2 == 2) {
            sub_14352bbf0(a1, (void *)a1 + 3600, a3); return;
        }
    } else {
        if ((*(uint32_u *)(*(uint64_u *)(sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156)) + 4304) + 20) & 0xfffffffd) == 5) {
            if ((uint8_t)sub_14501bbd0(a1->f0xfc0_32, a1->f0x1010_8) == 0) {
                return;
            }
        }
        *(uint8_t *)a4 = 1;
    }
    return;
}

void sub_1407c7e50(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v5;
    struct s_1407c7e50_32 *v3;
    void *v6, *v7;
    uint8_t local_40[12];
    uint8_t local_30[32];

    v1 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(a1, a2) == 0), 1)) {
        return;
    }
    v2 = a1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = v6 + v2 * v3->f0x8_32;
            if (*(uint8_t *)(v7 + 48) == 3) {
                *(ptr_u *)local_40 = v7;
                *(uint32_u *)&local_40[8] = v1;
                *(ptr_u *)local_30 = local_40;
                *(ptr_u *)&local_30[8] = (void *)sub_14352bb10;
                *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_30);
            }
        }
    }
    return;
}

void sub_1407c7f20(struct s_1407c7f20_0 *a1)
{
    struct s_1407c7f20_32 *v1;
    uint32_t v2, v4, v10, v16;
    struct s_1407c7f20_33 *v3;
    struct s_1407c7f20_35 *v5;
    struct s_1407c7f20_34 *v6;
    struct s_1407c7f20_41 *v7;
    struct s_1407c7f20_42 *v8;
    float v9, v14;
    struct s_1407c7f20_36 *v11;
    struct s_1407c7f20_37 *v12;
    struct s_1407c7f20_39 *v13;
    struct s_1407c7f20_40 *v15;
    struct s_143d6c510_0 *v17;

    v1 = (struct s_1407c7f20_32 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1407c7f20_33 *)sub_144dd7510(v2);
    v4 = a1->f0x12c0_32;
    if ((uint8_t)sub_14501bbd0(a1->f0xfc0_32, a1->f0x1010_8) != 0) {
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v5 = (struct s_1407c7f20_35 *)sub_144edcc30(v1, 0);
            v6 = (struct s_1407c7f20_34 *)sub_144f3e6e0(v1);
        } else if (sub_144eb3750(v3->f0x9c_32) == (uint64_t)v1) {
            v7 = (struct s_1407c7f20_41 *)sub_144f3a1d0(v2);
            if (v7 != NULL) {
                v6 = (struct s_1407c7f20_34 *)sub_140b1c590(v7->f0x1420_64, v7->f0x14c0_32);
                if (v6 != NULL) {
                    v8 = (struct s_1407c7f20_42 *)v6->f0x28_64;
                    if (v8 == NULL) {
                        v9 = 0.0f;
                        goto L_b19;
                    }
                    v5 = (struct s_1407c7f20_35 *)v8->f0x28_64;
                    goto L_b11;
                }
            }
            v5 = NULL;
            v6 = (struct s_1407c7f20_34 *)sub_144f3e6e0(v1);
        } else {
            v5 = (struct s_1407c7f20_35 *)sub_144edcc30(v1, 0);
            v6 = (struct s_1407c7f20_34 *)sub_144f3e6e0(v1);
        }
    L_b11:
        if (v5 == NULL || v6 == NULL) {
            v9 = 0.0f;
        } else {
            v10 = v6->f0x14_32;
            if (v10 == -1 || v10 >= v5->f0x118_16) {
                v9 = 0.0f;
            } else {
                v11 = *(ptr_u *)(v5->f0x110_64 + ((uint64_t)v10 << 3));
                if (v11 == NULL) {
                    v9 = 0.0f;
                } else {
                    v12 = (struct s_1407c7f20_37 *)v11->f0x30_64;
                    if (v12 == NULL) {
                        v9 = 0.0f;
                    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 1))(v12, 0x7e6720c3)   == 0) {
                        v9 = 0.0f;
                    } else {
                        v9 = *(float_u *)(v12->f0x10_64 + 536);
                    }
                }
            }
        }
    L_b19:
        v13 = (struct s_1407c7f20_39 *)sub_144da6540(v1->f0x9c_32);
        if (v13 == NULL) {
            v14 = 0.0f;
        } else {
            v15 = (struct s_1407c7f20_40 *)v13->f0x10b8_64;
            if (v15 == NULL) {
                v14 = 0.0f;
            } else {
                v14 = as_f32(v15->f0xe1c_32);
            }
        }
        if (v9 * 0.5f > v14) {
            v16 = 0;
        } else {
            v16 = (uint32_t)!(v9 > v14) + 1;
        }
    } else {
        v16 = 3;
        v6 = NULL;
    }
    a1->f0x12c0_32 = v16;
    if (v3 != NULL) {
        v17 = (struct s_143d6c510_0 *)sub_14518cf10(v3->f0x9c_32);
        if (v17 != NULL) {
            sub_143d6c510(v17, v16 == 1 ? v16 : (uint32_t)(v16 == 2) << 1);
            v16 = a1->f0x12c0_32;
        }
    }
    if (v4 == v16) {
        return;
    }
    if (v16 == 2) {
        sub_14246f420(v6); return;
    }
    if (v16 != 1) {
        sub_142427e50(); return;
    }
    sub_14246f1e0(v6); return;
}

void sub_1407c8150(struct s_1407c8150_0 *a1)
{
    void *v1, *v3;
    struct s_1407c83d0_0 *v2;
    uint64_t v4, v5, v9;
    struct s_1407c8150_32 *v6;
    uint8_t v7, v10, v11;
    struct s_1403e2d30_0 *v8;
    uint128_t v12, v13;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    a1->f0x1344_8 = 0;
    sub_1407c8450(&local_58);
    v1 = (void *)a1 + 4944;
    *(uint128_t *)v1 = local_58;
    if ((uint8_t)sub_14501bbd0(a1->f0x14f0_32, a1->f0x1540_8) != 0 || a1->f0x1434_8 != 0) {
        return;
    }
    v2 = (struct s_1407c83d0_0 *)a1->f0x8_64;
    if ((uint8_t)sub_144fa2320(v2) != 0) {
        return;
    }
    v3 = (void *)sub_144f3e760(v2, 0);
    if (v3 != NULL) {
        if ((uint32_t)sub_1407c83b0(a1->f0x8_64, v3) != 21) {
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(a1->f0xfc0_32, a1->f0x1010_8) == 0), 1)) {
        return;
    }
    sub_141159b80((void *)a1 + 3936, local_78);
    local_68 = *(uint128_t *)v1;
    v4 = sub_14103dc60(local_78, &local_68, 0.05f);
    local_88 = *(uint128_t *)v1;
    local_98 = *(uint128_t *)((void *)a1 + 5104);
    v5 = sub_14103dc60(&local_98, &local_88, 0.05f);
    v6 = (struct s_1407c8150_32 *)sub_144de7c70(a1->f0xfc0_32);
    v7 = 1;
    if (v6 == NULL || v6->f0x30_8 != 3) {
        a1->f0x1344_8 = (uint8_t)v4 == 0 ? 0 : ((uint8_t)v5 == 0 ? 0 : (uint32_t)v7);
        return;
    }
    v8 = (struct s_1403e2d30_0 *)sub_144fa1020(v6->f0x9c_32);
    local_e8 = 0;
    v9 = sub_1403e2d30(v8, 0x34c53e77, &local_e8);
    v10 = 1;
    if ((uint8_t)v9 == 0) {
        v11 = 1;
    } else {
        local_a8 = *(uint128_t *)v1;
        v12 = local_e8;
        local_b8 = v12;
        v11 = (uint8_t)sub_14103dc60(&local_b8, &local_a8, 0.05f);
    }
    local_108 = 0;
    local_f8 = 0;
    if ((uint8_t)sub_1403e2d30(v8, 0x3ec3bb37, &local_f8) != 0) {
        if ((uint8_t)sub_1403e2d30(v8, 0xafce3373, &local_108) != 0) {
            v13 = v_fadd32x4(local_f8, local_108);
            local_c8 = *(uint128_t *)v1;
            local_d8 = v_fmul32x4(v13, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v10 = (uint8_t)sub_14103dc60(&local_d8, &local_c8, 0.05f);
        }
    }
    v7 = v11 != 0 ? (uint32_t)v10 : 0;
    a1->f0x1344_8 = (uint8_t)v4 == 0 ? 0 : ((uint8_t)v5 == 0 ? 0 : (uint32_t)v7);
    return;
}

int32_t sub_1407c83b0(struct s_1407c83d0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_1407c83d0(a1, a2);
    return (uint32_t)(v1 - 9) > 1 ? 21 : (uint32_t)v1;
}

int32_t sub_1407c83d0(struct s_1407c83d0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1407c83d0_32 *v2;
    struct s_1407c83d0_33 *v3;

    if (__builtin_expect(!!((uint8_t)sub_144fa2320(a1) != 0), 0)) {
        v1 = 9;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1407c8610(a1, a2, 0) != 0), 0)) {
            if ((uint8_t)sub_1404f5a40(a1) != 0) {
                return 10;
            }
        }
        v2 = (struct s_1407c83d0_32 *)sub_144da6540(a1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = (struct s_1407c83d0_33 *)v2->f0x10c8_64;
            if (v3 != NULL && (v3->f0x16b0_8 & 1) != 0) {
                return 11;
            }
        }
        v1 = 21;
    }
    return v1;
}

void sub_1407c8450(struct s_1407c8450_0 *a1)
{
    struct s_1407c8450_32 *v1;
    uint32_t v2;
    uint128_t v3, v4;
    uint64_t local_30;
    uint64_t local_28;

    *(uint128_t *)a1 = 0;
    v1 = (struct s_1407c8450_32 *)sub_1407c8510();
    if (v1 != NULL) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_28, v1->f0x2a68_16, v1->f0x2a6a_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(local_28), v2,   &v3);
        a1->f0x0_32 = v3;
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_30, v1->f0x2a6c_16, v1->f0x2a6e_8);
        ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(local_30), v2,   &v4);
        a1->f0x4_32 = v4;
    }
    return;
}

void *sub_1407c8510(void)
{
    struct s_1407c8510_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_1407c8560() == 0), 1)) {
        v1 = (struct s_1407c8510_32 *)sub_14520d610();
        if (v1 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144e3fa30(v1->f0x9c_32) != 0), 0)) {
                return NULL;
            }
        }
    }
    v2 = sub_1407c8580(1);
    return (void *)(v2 != (uint64_t)&g_14ab7b190 ? v2 : 0);
}

int8_t sub_1407c8560(void)
{
    struct s_1407c8560_32 *v1;
    uint8_t v2;

    v1 = *(ptr_u *)&g_149a62df0;
    if (v1 == NULL || (v1->f0x48_8 & 1) == 0) {
        v2 = 0;
    } else {
        v2 = (int32_t)v1->f0x40_32 > 0;
    }
    return v2;
}

uint64_t sub_1407c8580(uint8_t a1)
{
    struct s_1407c8580_32 *v1;
    struct s_1407c8580_33 *v2;
    struct s_1407c8580_34 *v3;
    struct s_1407c8580_35 *v4;
    uint64_t v5;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return (uint64_t)&g_14ab778d0;
    }
    sub_144ec8b40();
    v2 = (struct s_1407c8580_33 *)sub_1453d54b0();
    v3 = (struct s_1407c8580_34 *)sub_144da6540(v1->f0x9c_32);
    if (v3 == NULL) {
        sub_145071940();
    } else {
        v4 = (struct s_1407c8580_35 *)v3->f0x1080_64;
        v5 = sub_145071940();
        if (v4 == NULL) {
            return (uint64_t)&g_14ab7b190;
        }
        if ((uint8_t)v5 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1450903f0(v2->f0x14_32) == 0 && (a1 == 0 || ((uint8_t)v4->f0xc4_32 & 1) == 0)), 1)) {
                return (uint64_t)&g_14ab778d0;
            }
        }
    }
    return (uint64_t)&g_14ab7b190;
}

int8_t sub_1407c8610(struct s_1407c8610_0 *a1, void *a2, uint32_t a3)
{
    uint8_t v1, v5;
    struct s_1407c8610_34 *v2;
    struct s_142c8b0a0_0 *v3;
    uint64_t v4;
    uint8_t local_24[4];

    if (__builtin_expect(!!((uint8_t)sub_1450e1330(a2, 213) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140d2f070)(a1, 213)   != 0) {
        return 0;
    }
    v1 = 1;
    if ((uint8_t)sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) != 0) {
        return 0;
    }
    v2 = (struct s_1407c8610_34 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616), 445);
    if (v2 == NULL || (v2->f0xd0_32 & 0x1fc0000) != 0x180000) {
        v3 = NULL;
    } else {
        v3 = (struct s_142c8b0a0_0 *)sub_142c405a0(v2->f0x10_64, 1);
        v1 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_24 = 0;
    }
    v4 = sub_144316a10(a1, local_24, v3, 0, v1, (uint8_t)a3);
    if ((uint8_t)v4 != 0) {
        v5 = 1;
        if ((*(uint8_t *)local_24 & 4) != 0) {
            return v5;
        }
    }
    return 0;
}

void sub_1407c8720(struct s_1407c8720_0 *a1)
{
    uint32_t v1, v3, v5, v6, v14, v15, v16, v17, v26, v30, v31;
    struct s_1407c8720_32 *v2;
    struct s_1407c8720_34 *v4;
    void *v7, *v13, *v19, *v25;
    uint64_t v8, v18, v22, v23, v27;
    uint128_t v9;
    bool v10;
    struct s_1407c8720_35 *v11;
    struct s_1407c8720_36 *v12;
    uint8_t v20, v21;
    struct s_1407c8720_33 *v24;
    struct s_1407c8720_37 *v28;
    struct s_14576c8f0_1 *v29;

    v1 = a1->f0x14f0_32;
    v2 = (struct s_1407c8720_32 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v1, a1->f0x1540_8) == 0), 1)) {
        return;
    }
    a1->f0x15bb_8 = 0;
    v3 = v1 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v1 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v8 = v3 * v4->f0x8_32;
                        ((void (*)(FD_ANYARGS))sub_143523220)(  &v9);
                        v10 = 0.975f > as_f32((uint32_t)v9);
                        v11 = (struct s_1407c8720_35 *)sub_144da6540(v2->f0x9c_32);
                        if (v11 == NULL) goto L_b3;
                        v12 = (struct s_1407c8720_36 *)v11->f0x10e8_64;
                        if (v12 == NULL) goto L_b3;
                        v13 = v7 + v8;
                        v14 = (uint32_t)v10 << 24;
                        v15 = v14 | 0x2002025;
                        v16 = (uint8_t)sub_14050e1a0(v12->f0x8_64) == 0 ? v15 : v14 | 0x2802025;
                        v17 = (uint8_t)sub_143528740(v2, v13) == 0 ? v16 : v16 | 0x40;
                        v18 = sub_1404f4ef0(v12, 1);
                        if ((uint8_t)v18 == 0) goto L_b3;
                        v19 = v13 + 48;
                        v20 = *(uint8_t *)v19;
                        if (v20 != 3) {
                            v21 = v20;
                        } else {
                            v22 = sub_140ce37a0(v2, v13, v17);
                            if ((uint32_t)v22 != 0) goto L_b3;
                            v21 = *(uint8_t *)v19;
                        }
                        if (v21 == 4) {
                            v23 = sub_140dbc950(v2, v13, 32, __noarg);
                            if ((uint32_t)v23 != 0) goto L_b3;
                            v21 = *(uint8_t *)v19;
                        }
                        if (v21 != 2) {
                            return;
                        }
                        if ((uint32_t)sub_140dbd0d0(v2, v13, 0, __noarg) != 0) goto L_b3;
                        return;
                    }
                }
            }
        }
    }
    if ((a1->f0x1558_8 & 4) != 0) {
        return;
    }
L_b3:
    v24 = (struct s_1407c8720_33 *)sub_144da6540(v2->f0x9c_32);
    if (v24 != NULL) {
        v25 = (void *)v24->f0x10e8_64;
        if (v25 != NULL) {
            v26 = a1->f0x14f0_32;
            v27 = (uint64_t)v26 & 0x1ffff;
            if (v27 != 0x1ffff) {
                v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
                if (v28 == NULL) {
                    v29 = NULL;
                } else {
                    v30 = v28->f0x30_32;
                    v31 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                    v29 = (struct s_14576c8f0_1 *)((((v26 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30)) == 0 ? v28->f0x8_32 * (uint32_t)v27 + v28->f0x0_64 : 0);
                }
            } else {
                v29 = NULL;
            }
            if ((uint8_t)sub_14576c8f0(v2, v29, 0) != 0) {
                sub_142866cf0(v25, 1);
            }
        }
    }
    sub_1407c89b0(a1, 0);
    sub_14012afe0(a1, sub_144f3e760(v2, 0));
    if (a1->f0x15bb_8 == 0) {
        a1->f0x15ba_8 = 1;
    }
    return;
}
