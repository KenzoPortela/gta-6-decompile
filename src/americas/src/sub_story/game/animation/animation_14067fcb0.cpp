#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2e10.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/animation/animation_140681290.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/audio/audio_1443b7cd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_14521e1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14521e460.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"
#include "americas/src/sub_story/game/task/ai_145361ab0.h"
#include "americas/src/sub_story/game/task/ai_145361c50.h"

void sub_14067fcb0(struct s_14067fcb0_0 *a1, struct s_14067fcb0_1 *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v11, v21, v22, v26, v28, v29, v31;
    uint64_t v2;
    float v3, v5, v13, v14, v15, v16;
    uint8_t v4, v17, v24, v27;
    uint128_t v6, v7, v8, v9, v10, v18, v19, v20, v25;
    struct s_14067fcb0_32 *v12;
    struct s_14067fcb0_33 *v23;
    void *v30;
    uint8_t local_109;
    uint32_t local_108;
    uint8_t local_104[12];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (a1->f0x20_16 > 2047) {
        return;
    }
    v1 = a5;
    v2 = sub_140680080(a2->f0x9c_32);
    v3 = a4 - a1->f0xc_f32;
    v4 = (uint8_t)v1 >> 2;
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
    v6 = fmodf(v5 + v3, 6.2831855f);
    v7 = insert128(v6, as_u32(as_f32((uint32_t)v6) - v5), 0, 32);
    v8 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a1);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = a1->f0x2d_8 != (uint8_t)v2 ? 1 : (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.0625f ? 1 : (((uint8_t)((uint32_t)v_fcmp_ole32x4(v7, 0xc0490fdb) | (uint32_t)v_fcmp_olt32x4(0x3ec90fdb, v7)) & 1) != 0 ? 1 : (uint32_t)v4));
    v12 = (struct s_14067fcb0_32 *)sub_140680120(a2->f0x9c_32);
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        v13 = a1->f0x1c_f32;
        v14 = as_f32((uint32_t)as_u128(atan2f(v12->f0x44_32, v12->f0x54_32))) - v13;
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v16 = as_f32((uint32_t)as_u128(fmodf(v15 + v14, 6.2831855f))) - v15;
        v17 = -3.1415927f >= v16 ? 1 : (v16 > 0.3926991f ? 1 : v11);
        local_b8 = *(uint128_t *)(((char *)((void *)v12)) + 112);
        sub_144dc3790(&local_b8, &local_d8);
        v18 = v_fsub32x4(local_d8, *(uint128_u *)(((char *)((void *)a1)) + 16));
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 0.0625f) {
            v17 = 1;
        }
    } else {
        v17 = v11;
    }
    if (*(uint32_u *)&g_14abbef40 - a1->f0x28_32 <= a1->f0x24_32 && (v17 & 1) == 0) {
        return;
    }
    v21 = a8;
    v22 = a7;
    v23 = (struct s_14067fcb0_33 *)sub_144d9f7c0(a2->f0x9c_32);
    if (__builtin_expect(!!(v23 == NULL), 0)) {
        v24 = 0;
    } else {
        v24 = (uint8_t)sub_144f14c70(v23->f0x14_32, 2);
    }
    v25 = *(uint128_t *)a3;
    *(ptr_u *)&local_104[4] = a3;
    local_a8 = v25;
    sub_1406807a0(a2, v12, v24, &local_a8, a4, v21, v1, v22, ((uint64_t)(local_e8)), ((uint64_t)(local_f8)), ((uint64_t)(local_104)), ((uint64_t)(&local_109)));
    v26 = a6;
    v27 = local_109;
    local_108 = v26;
    v28 = v27 == 0 ? v26 : v26 | 0x20;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v29 = v28 | 8;
    } else {
        v29 = v28;
    }
    v30 = *(ptr_u *)&local_104[4];
    if (__builtin_expect(!!(v24 != 0), 0)) {
        v31 = v29 | 0x200;
        local_108 = v31;
    } else if (((uint8_t)v2 | v27) == 1) {
        local_108 = v29;
    }
    sub_1406800d0(a1->f0x20_16, local_e8, local_f8, *(uint32_u *)local_104, (v17 | (a1->f0x2c_8 != v27)) & 1, ((uint64_t)(&local_108)));
    a1->f0x2c_8 = v27;
    a1->f0x2d_8 = v2;
    a1->f0x28_32 = *(uint32_u *)&g_14abbef40;
    *(uint128_t *)a1 = *(uint128_t *)v30;
    a1->f0xc_f32 = a4;
    if (v12 != NULL) {
        local_c8 = *(uint128_t *)(((char *)((void *)v12)) + 112);
        sub_144dc3790(&local_c8, &local_d8);
        *(uint128_t *)(((char *)((void *)a1)) + 16) = local_d8;
        a1->f0x1c_32 = (uint32_t)as_u128(atan2f(v12->f0x44_32, v12->f0x54_32));
    }
    return;
}

int8_t sub_140680080(uint32_t a1)
{
    struct s_144e40a00_0 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5;
    uint128_t local_18;

    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        sub_144e40a00(v1, &local_18);
        v3 = local_18;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v2 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 1.0f;
    }
    return v2;
}

void sub_1406800d0(uint16_t a1, void *a2, void *a3, uint128_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    sub_140680230(a1, &local_28, &local_18, a4, v1, v2);
    return;
}

void *sub_140680120(uint32_t a1)
{
    struct s_140680120_32 *v1;
    uint32_t v2, v8, v10, v11;
    void *v3, *v12, *v13;
    uint64_t v4, v5;
    struct s_140680120_33 *v6;
    struct s_140680120_34 *v7;
    struct s_140680120_35 *v9;
    uint128_t v14;
    uint8_t local_48[32];

    v1 = (struct s_140680120_32 *)sub_144fbf8e0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    if ((v1->f0x10_8 & 4) == 0) {
        return NULL;
    }
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x20_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_140680120_33 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if ((v6->f0xfc_8 & 1) != 0) {
            v7 = (struct s_140680120_34 *)v6->f0xe8_64;
            if (__builtin_expect(!!(v7 != NULL && (int32_t)v7->f0x4_32 > 2), 0)) {
                v8 = v6->f0xc0_32;
                if (v8 != 0x1ffff) {
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v10 = v8 & 0x1ffff;
                    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                    if ((~v11 & v9->f0x30_32) == 0) {
                        if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                            v12 = (void *)v9->f0x0_64;
                            if (v12 != NULL) {
                                v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
                                class_1462e68f0__vf71((struct class_1462e68f0 *)v13, local_48);
                                v14 = v_fsub32x4(*(uint128_t *)&local_48[16], *(uint128_u *)local_48);
                                if (as_f32((uint32_t)v14) > 0.5f) break;
                                if (as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3)) > 0.5f) break;
                                if (as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2)) > 0.5f) {
                                    return v13;
                                }
                            }
                        }
                    }
                }
            }
        }
        v5 = v5 + 8;
        if (__builtin_expect(!!(v4 == v5), 1)) {
            return NULL;
        }
    }
    return v13;
}

void sub_140680230(uint16_t a1, void *a2, void *a3, float a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t v3, v4;
    uint128_t local_a8;
    uint8_t local_98[20];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[36];

    v1 = a5;
    v2 = a6;
    local_a8 = *(uint128_t *)a3;
    *(uint128_t *)local_38 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    *(ptr_u *)local_58 = local_38;
    *(uint128_t *)&local_38[16] = v3;
    *(ptr_u *)&local_58[8] = (void *)sub_1406805b0;
    *(float_u *)&local_38[32] = a4;
    *(ptr_u *)&local_58[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    v4 = *(uint128_t *)a2;
    *(ptr_u *)local_78 = local_98;
    *(uint128_t *)local_98 = v4;
    *(float_u *)&local_98[16] = a4;
    *(ptr_u *)&local_78[8] = (void *)sub_1406804d0;
    *(ptr_u *)&local_78[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    sub_140680300(a1, ((struct s_140007b80_0 *)(local_78)), ((struct s_140007b80_0 *)(local_58)), v1, v2, ((uint64_t)(&local_a8)));
    return;
}

void sub_140680300(uint16_t a1, struct s_140680300_1 *a2, struct s_140680300_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v4, *v5, *v6, *v10, *v17;
    bool v3;
    uint64_t v7, v8, v9, v12, v13, v14, v23;
    uint8_t v11, v16;
    uint32_t v15;
    float v18, v21, v22;
    uint128_t v19, v20;
    uint8_t local_38[16];

    if (a1 > 2047) {
        return;
    }
    v1 = (void *)a5;
    v2 = (void *)((uint64_t)a1 * 1696 + *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32));
    v3 = v1 == NULL;
    if (!v3) {
        *(uint32_u *)(((char *)(v2)) + 1676) = *(uint32_u *)v1;
    }
    v4 = ((char *)(v2)) + 1681;
    if ((*(uint8_t *)v4 & 1) != 0) {
        if (a4 == 0) {
            return;
        }
        while ((*(uint8_t *)v4 & 1) != 0) {
        }
    }
    v5 = ((char *)(v2)) + 672;
    v6 = (void *)((*(uint8_t *)(((char *)(v2)) + 1665) & 2) != 0 ? (uint64_t)v5 : (uint64_t)v2 + 32);
    if (__builtin_expect(!!(a4 == 0), 0)) {
        v7 = a2->f0x8_64;
        if (v7 != 0) {
            v8 = a2->f0x0_64;
            if (v8 == 0) {
                v9 = ((fn_t)v7)(v6, a2);
            } else {
                v9 = ((fn_t)v7)(v8, v6);
            }
            if ((uint8_t)v9 == 0) {
                return;
            }
        }
    }
    sub_145361c50();
    v10 = ((char *)(v2)) + 1682;
    v11 = atomic_xchg8((uint64_t)v10, 1);
    if (v11 != 0) {
        return;
    }
    v12 = a3->f0x0_64;
    v13 = a3->f0x8_64;
    if (v12 == 0) {
        ((fn_t)v13)(v5);
    } else {
        ((fn_t)v13)(v12, v5);
    }
    if (__builtin_expect(!!(v3), 0)) {
        v14 = *(uint64_u *)(((char *)(v2)) + 1664);
    } else {
        v15 = *(uint32_u *)v1;
        if (((uint8_t)v15 & 0x20) == 0) {
            v16 = v15;
        } else {
            v17 = (void *)a6;
            *(uint128_t *)local_38 = *(uint128_t *)(((char *)(v2)) + 688);
            v18 = *(float_u *)(((char *)(v2)) + 700);
            *(float_u *)&local_38[8] = v18;
            v19 = *(uint128_t *)v17;
            v20 = v_fmul32x4(v19, v19);
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            v22 = as_f32(rsqrtss(as_u32(v21)));
            sub_145361ab0(((struct s_14033a450_0 *)(v5)), ((struct s_1400044d0_16 *)(local_38)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32), *(float_u *)(((char *)(v2)) + 684) - v18, ((uint64_t)(v2)));
            v16 = *(uint32_u *)v1;
        }
        v23 = *(uint64_u *)(((char *)(v2)) + 1664) & 0xfffffffeffefffff;
        if (__builtin_expect(!!((v16 & 8) != 0), 0)) {
            v14 = v23 | 0x100000;
        } else {
            v14 = v23 | 0x100000000;
        }
    }
    *(uint64_u *)(((char *)(v2)) + 1664) = v14 | 0x200;
    sub_1452f1180(((struct s_1452f1180_0 *)(v2)));
    *(uint8_t *)v10 = 0;
    return;
}

int8_t sub_1406804d0(struct s_1406804d0_0 *a1, struct s_1406804d0_1 *a2)
{
    float v1, v2, v4;
    uint128_t v3, v5, v6, v7;
    uint32_t v8;
    uint8_t v9;

    v1 = a2->f0x260_f32 - a1->f0x10_f32;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    v5 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32));
    if (__builtin_expect(!!(0.06981317f >= f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5))), 0)) {
        v7 = *(uint128_t *)a2;
        v6 = *(uint128_t *)a1;
        v8 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v7) & v_fcmp_ole32x4(v7, v_fadd32x4(v6, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd))));
        v9 = ~(uint8_t)v8;
        if ((v9 & 7) == 0) {
            return 0;
        }
    }
    return 1;
}

float sub_1406805b0(struct s_1406805b0_0 *a1, struct s_1406805b0_1 *a2)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x20_32;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    local_78 = v2;
    local_68 = *(uint128_t *)a1;
    sub_1407ea160(a2, ((struct s_14005d3e0_0 *)(&local_68)), ((struct s_1400044d0_16 *)(&local_78)), v1);
    v3 = a1->f0x20_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (uint128_t)as_u32(as_f32((uint32_t)v4) * 0.63661975f);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v4));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v13 = v8 & u128(0x100000001, 0x100000001);
    v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
    v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
    v17 = v_fmul32x4(v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v18 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v19 = (uint32_t)v18;
    v20 = v_fsub32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v17);
    a2->f0x260_32 = (uint32_t)as_u128(atan2f(v_shuffle32x4(v20, v20, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), as_f32((uint32_t)v17) + as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3))));
    a2->f0x264_32 = 0x80000000;
    v21 = asinf(0.0f);
    a2->f0x268_32 = v21;
    a2->f0x26c_32 = 0x3f800000;
    return as_f32((uint32_t)v21);
}

void sub_1406807a0(struct s_1406807a0_0 *a1, void *a2, uint8_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    void *v1, *v2, *v21;
    struct s_1406807a0_32 *v3;
    struct s_1406807a0_33 *v4;
    uint32_t v5;
    struct s_1406807a0_40 *v6;
    float v7, v14, v15, v17, v18, v19, v22, v42;
    uint128_t v8, v12, v16, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v43, v45, v48;
    uint8_t v9;
    struct s_1406807a0_34 *v10;
    bool v11;
    struct s_1406807a0_35 *v13, *v44;
    uint64_t v20;
    struct s_1406807a0_37 *v46;
    struct s_1406807a0_38 *v47;
    uint64_t local_300;
    uint8_t local_2f8[64];
    uint8_t local_2b8[64];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[96];
    uint8_t local_1c8[28];
    uint8_t local_1a8[80];
    uint8_t local_158[80];
    uint8_t local_108[96];

    v1 = (void *)a12;
    v2 = (void *)a11;
    v3 = (struct s_1406807a0_32 *)a10;
    v4 = (struct s_1406807a0_33 *)a9;
    if (a3 == 0) {
        if (__builtin_expect(!!(a2 != NULL), 0)) {
            if (as_f32(a8) > 0.1f) {
                *(uint8_t *)v1 = 0;
                local_268 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                local_300 = (uint64_t)a2;
                sub_144dc3790(&local_268, local_2f8);
                v5 = *(uint32_u *)&local_2f8[8];
                *(uint64_u *)&local_158[24] = 0;
                *(uint32_u *)&local_158[32] = 0;
                *(uint64_u *)&local_158[40] = 0;
                *(uint32_u *)&local_158[48] = 0;
                *(uint64_u *)&local_158[56] = 0;
                *(uint32_u *)&local_158[64] = 0x40000000;
                *(uint128_t *)&local_238[80] = 0;
                *(uint64_u *)&local_158[72] = 0xffffffffffffffff;
                *(ptr_u *)local_158 = a1;
                *(uint32_u *)&local_158[8] = v5;
                *(uint32_u *)&local_158[12] = 0;
                *(uint8_t *)&local_158[16] = 0;
                sub_14521e460(((struct s_14521eb60_0 *)(local_238)), ((struct s_140371ae0_1 *)(local_158)), ((struct s_14521e460_2 *)(sub_14521e1f0(a1->f0x9c_32))));
                sub_14521e210(local_238, local_2f8);
                v6 = (struct s_1406807a0_40 *)local_300;
                *(uint64_u *)&local_1a8[24] = 0;
                *(uint32_u *)&local_1a8[32] = 0;
                *(uint64_u *)&local_1a8[40] = 0;
                *(uint32_u *)&local_1a8[48] = 0;
                *(uint64_u *)&local_1a8[56] = 0;
                *(uint32_u *)&local_1a8[64] = 0x40000000;
                *(uint64_u *)&local_1a8[72] = 0xffffffffffffffff;
                *(uint128_t *)&local_108[80] = 0;
                *(ptr_u *)local_1a8 = v6;
                *(uint32_u *)&local_1a8[8] = v5;
                *(uint32_u *)&local_1a8[12] = 0;
                *(uint8_t *)&local_1a8[16] = 0;
                sub_14521e460(((struct s_14521eb60_0 *)(local_108)), ((struct s_140371ae0_1 *)(local_1a8)), ((struct s_14521e460_2 *)(sub_14521e1f0(v6->f0x9c_32))));
                sub_14521e210(local_108, local_2b8);
                sub_1443b7cd0(local_2f8, v4, v3, v2);
                v4->f0x8_32 = v5;
                class_1462e6510__vf70((struct class_1462e6510 *)a1, local_1c8);
                v7 = *(float_u *)&local_1c8[24] - *(float_u *)&local_1c8[8];
                v3->f0x8_f32 = v7;
                v8 = (uint128_t)as_u32(v7);
                sub_140680fc0(a1->f0x9c_32, v4, v8);
                return;
            }
        }
        v9 = a7;
        v10 = (struct s_1406807a0_34 *)sub_144e63d10(a1->f0x9c_32);
        v11 = v10 == NULL;
        if (v11) {
            v12 = 0x3e800000;
        } else {
            v13 = (struct s_1406807a0_35 *)v10->f0x928_64;
            if (!(v13 == NULL || (uint8_t)(v13->f0xc_8 - 3) < 254)) {
                v12 = (uint128_t)as_u32(f32_max_x86(v13->f0x70_f32, v10->f0xa48_f32));
            } else {
                v12 = VCALL(v13, 8)(v13);
            }
        }
        v14 = as_f32(a6);
        if ((v9 & 8) != 0) {
            v15 = f32_max_x86(0.0f, as_f32((uint32_t)v12) + -0.25f);
        } else {
            v15 = as_f32((uint32_t)v12) + v14;
        }
        *(uint128_t *)v4 = *(uint128_t *)a4;
        if ((v9 & 0x1e) == 0) {
            class_1462e6510__vf70((struct class_1462e6510 *)a1, local_2f8);
            v16 = v_fsub32x4(*(uint128_t *)&local_2f8[16], *(uint128_u *)local_2f8);
            v17 = v15 + v15;
            if (!(as_f32((uint32_t)v16) > v17 + 0.4f)) {
                v18 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
                if (!(v18 > v17 + 0.25f)) {
                    if (!(as_f32((uint32_t)v16) > v17) && !(v18 > v17)) {
                        v19 = v15;
                        goto L_b10;
                    }
                    v19 = f32_max_x86(as_f32((uint32_t)v16) * 0.5f, v18 * 0.5f);
                    goto L_b10;
                }
            }
            *(uint8_t *)v1 = 0;
            if (0.0f >= v14) {
                class_1462e68f0__vf65((struct class_1462e68f0 *)a1, local_238);
                *(uint128_t *)v4 = *(uint128_t *)local_238;
            }
            *(uint32_u *)v2 = (uint32_t)as_u128(atan2f(a1->f0x44_32, a1->f0x54_32));
            *(uint128_t *)v3 = v16;
            v8 = v_shuffle64x2(v16, v16, 1, 2);
            sub_140680fc0(a1->f0x9c_32, v4, v8);
            return;
        }
        v19 = v15;
    L_b10:
        *(uint8_t *)v1 = 1;
        if ((v9 & 2) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
                v20 = 0xffffffff;
            } else {
                sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_2f8)), 0x8133de19);
                if (*(uint8_t *)local_2f8 == 0) {
                    v20 = 0xffffffff;
                } else {
                    v20 = *(uint32_u *)&local_2f8[4];
                }
            }
            ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf29(v20, local_2f8);
            v4->f0x8_32 = *(uint32_u *)&local_2f8[56];
        }
        if (0.0f >= v14) {
            v21 = ((char *)((void *)a1)) + 112;
            local_248 = *(uint128_t *)v21;
            sub_144dc3790(&local_248, local_2f8);
            v4->f0x0_32 = *(uint32_u *)local_2f8;
            local_258 = *(uint128_t *)v21;
            sub_144dc3790(&local_258, local_2f8);
            v4->f0x4_32 = *(uint32_u *)&local_2f8[4];
        }
        if (__builtin_expect(!!((v9 & 1) != 0), 0)) {
            v22 = as_f32(a5);
            v23 = (uint128_t)as_u32(v22 * 0.63661975f);
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v26 = v_ftosi_rtz32x4(v_fadd32x4(v24, v25));
            v27 = v_sitof32x4(v26);
            v28 = v_fmuladd32x4(v27, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0)));
            v29 = v_fmul32x4(v28, v28);
            v30 = v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
            v31 = v26 & u128(0x100000001, 0x100000001);
            v32 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v33 = v_select32x4(v_eq32x4(v31, 0), v30, v32);
            v34 = v_select32x4(v_sub32x4(0, v31), v30, v32);
            v35 = v_select32x4(v_eq32x4(v_sub32x4(v26, v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
            v36 = v_fmul32x4(v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
            v37 = v_fmul32x4(v_shuffle32x4(v35, v35, 1, 0, 7, 7), 0x3f800000);
            v38 = v_fadd32x4(v36, v37);
            *(uint128_t *)v4 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v38, v38, 0, 0, 6, 5), v_fsub32x4(v37, v36), 5, 1, -1, 3), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), *(uint128_u *)v4);
        } else if ((v9 & 0x16) == 0) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
                class_1462e68f0__vf65((struct class_1462e68f0 *)a1, local_238);
                v39 = v_fsub32x4(*(uint128_t *)local_238, *(uint128_u *)v4);
                v40 = v_fmul32x4(v39, v39);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) > 0.09f) {
                    class_1462e6510__vf70((struct class_1462e6510 *)a1, local_2f8);
                    v41 = v_fsub32x4(*(uint128_t *)&local_2f8[16], *(uint128_u *)local_2f8);
                    *(uint8_t *)v1 = 0;
                    if (__builtin_expect(!!(0.0f >= v14), 0)) {
                        *(uint128_t *)v4 = *(uint128_t *)local_238;
                    }
                    *(uint32_u *)v2 = (uint32_t)as_u128(atan2f(a1->f0x44_32, a1->f0x54_32));
                    *(uint128_t *)v3 = v41;
                    v8 = v_shuffle64x2(v41, v41, 1, 2);
                    sub_140680fc0(a1->f0x9c_32, v4, v8);
                    return;
                }
            }
        }
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_2f8);
        v42 = f32_max_x86(*(float_u *)&local_2f8[24] - *(float_u *)&local_2f8[8], 1.0f);
        if (v11) {
            v43 = (uint128_t)as_u32(v42);
        } else {
            v44 = (struct s_1406807a0_35 *)v10->f0x928_64;
            if (__builtin_expect(!!(v44->f0xc_8 != 4), 1)) {
                v43 = (uint128_t)as_u32(v42);
            } else {
                v43 = (uint128_t)as_u32(v42 + 0.5f);
            }
            if (v44 == NULL) {
                v43 = (uint128_t)as_u32(v42);
            }
        }
        v45 = (uint128_t)as_u32(f32_fma(v19, 0.707f, 0.10605001f));
        *(uint128_t *)v3 = v_shuffle32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v43, 0, 1, 4, 3);
        sub_140680fc0(a1->f0x9c_32, v4, v43);
        *(uint32_u *)v2 = (uint32_t)as_u128(atan2f(a1->f0x44_32, a1->f0x54_32));
        return;
    }
    *(uint8_t *)v1 = 0;
    v46 = (struct s_1406807a0_37 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
    if (__builtin_expect(!!(v46 != NULL), 0)) {
        *(uint32_u *)local_238 = 0xffffffff;
        if ((uint8_t)sub_140047dc0(((struct s_14002cb00_35 *)(v46->f0x18_64)), 0x6686685c, local_238) != 0) {
            sub_145026220(v46, *(uint32_u *)local_238, local_2f8);
            *(uint128_t *)v4 = *(uint128_t *)&local_2f8[48];
            goto L_b48;
        }
    }
    local_278 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_278, local_2f8);
    *(uint128_t *)v4 = *(uint128_t *)local_2f8;
    v47 = (struct s_1406807a0_38 *)sub_144e63d10(a1->f0x9c_32);
    v4->f0x8_f32 = v4->f0x8_f32 - *(float_u *)(v47->f0x928_64 + 40);
L_b48:
    class_1462e6510__vf70((struct class_1462e6510 *)a1, local_2f8);
    v48 = v_fsub32x4(*(uint128_t *)&local_2f8[16], *(uint128_u *)local_2f8);
    *(uint128_t *)v3 = v48;
    v3->f0x0_64 = v_fmul32x4(v48, 0x3f4000003f000000);
    *(uint32_u *)v2 = (uint32_t)as_u128(atan2f(a1->f0x44_32, a1->f0x54_32));
    v8 = v3->f0x8_32;
    sub_140680fc0(a1->f0x9c_32, v4, v8);
    return;
}

void sub_140680fc0(uint32_t a1, struct s_140680fc0_1 *a2, float a3)
{
    struct s_140680fc0_32 *v1;
    float v2, v3;

    v1 = (struct s_140680fc0_32 *)sub_145238d70(a1);
    if (v1->f0x58_32 != -1 && v1->f0x5c_32 != 0xffff) {
        v2 = a3 * 0.5f;
        v3 = v1->f0x18_f32;
        if (a2->f0x8_f32 - v2 > v3) {
            a2->f0x8_f32 = v2 + v3;
        }
    }
    return;
}

float class_146530210::vf8()
{
    return as_f32(this->f0x94_32);
}

void sub_140681030(struct s_140681030_0 *a1, struct s_140681030_1 *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4, v11, v12, v13, v14;
    uint64_t v5, v6, v9;
    struct s_140681030_32 *v7;
    uint8_t v8, v10;
    uint16_t v15;
    struct s_140681030_33 *v16;
    uint8_t local_d9;
    uint8_t local_d8[4];
    uint8_t local_d4[12];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    if (a1->f0x20_16 < 2048) {
        return;
    }
    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    v5 = sub_140680080(a2->f0x9c_32);
    v6 = ((uint64_t)(sub_140680120(a2->f0x9c_32)));
    v7 = (struct s_140681030_32 *)sub_144d9f7c0(a2->f0x9c_32);
    *(uint64_u *)&local_d4[4] = v6;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = 0;
    } else {
        v8 = (uint8_t)sub_144f14c70(v7->f0x14_32, 2);
    }
    v9 = *(uint64_u *)&local_d4[4];
    local_88 = *(uint128_t *)a3;
    sub_1406807a0(a2, ((void *)(v9)), v8, &local_88, a4, v1, v4, v2, ((uint64_t)(local_a8)), ((uint64_t)(local_b8)), ((uint64_t)(local_d4)), ((uint64_t)(&local_d9)));
    v10 = local_d9;
    a1->f0x2c_8 = v10;
    a1->f0x2d_8 = v5;
    v11 = v10 == 0 ? v3 : v3 | 0x20;
    v12 = (uint8_t)v5 == 0 ? v11 : v11 | 8;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v13 = v12 | 0x200;
    } else {
        v13 = v12;
    }
    if (__builtin_expect(!!((int16_t)v13 < 0), 0)) {
        sub_144f92f00(((struct s_140d885d0_0 *)(&local_c8)), a2);
        sub_144f93030(((struct s_140d885d0_0 *)(&local_c8)), local_d8);
        v14 = *(uint32_u *)local_d8;
        sub_1450422a0(((struct s_140d885d0_0 *)(&local_c8)));
    } else {
        v14 = 0x1ffff;
    }
    ((void (*)(FD_ANYARGS))sub_140681290)(local_d8, local_a8, local_b8, *(uint32_u *)local_d4, v13, v14);
    v15 = *(uint16_u *)local_d8;
    if (__builtin_expect(!!(v15 <= 2047), 0)) {
        a1->f0x20_16 = v15;
        v16 = ((struct s_1405aa050_34 *)(*(ptr_u *)&local_d4[4]));
        *(uint128_t *)a1 = *(uint128_t *)a3;
        a1->f0xc_32 = as_u32(a4);
        if (v16 != NULL) {
            local_98 = *(uint128_t *)(((char *)((void *)v16)) + 112);
            sub_144dc3790(&local_98, &local_c8);
            *(uint128_t *)(((char *)((void *)a1)) + 16) = local_c8;
            a1->f0x1c_32 = (uint32_t)as_u128(atan2f(v16->f0x44_32, v16->f0x54_32));
        }
    }
    return;
}
