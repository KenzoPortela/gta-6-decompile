#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031ec10.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/peds/peds_140437720.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/camera/camera_140626670.h"
#include "americas/src/sub_story/game/camera/camera_14067ecd0.h"
#include "americas/src/sub_story/game/camera/camera_14082ad70.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_142977810.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/camera/camera_144fd5150.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa230.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/peds/peds_145070490.h"
#include "americas/src/sub_story/game/task/ai_145073a70.h"
#include "americas/src/sub_story/game/physics/physics_14507a110.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/camera/camera_1451621c0.h"
#include "americas/src/sub_story/game/camera/camera_1451621d0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/camera/camera_14526e5d0.h"
#include "americas/src/sub_story/game/camera/camera_14526e6b0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2660.h"
#include "americas/src/sub_story/game/camera/camera_1452a2690.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/camera/camera_14534a630.h"
#include "americas/src/sub_story/game/camera/camera_14534a8e0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/camera/camera_145ebf0b0.h"

int32_t sub_1406bd310(struct s_1406bd310_0 *a1)
{
    uint64_t v1, v3, v5, v8, v28;
    struct s_1406bd310_32 *v2;
    void *v4, *v12, *v17, *v19, *v26;
    struct s_1406bd310_33 *v6;
    uint8_t v7, v20, v24;
    uint32_t v9, v10, v22, v23;
    struct s_1406bd310_34 *v11;
    struct s_1406bd740_0 *v13;
    float v14, v16, v25;
    bool v15;
    uint128_t v18, v29;
    struct s_1406bd310_35 *v21;
    struct s_1406bd310_36 *v27;
    uint8_t local_90[8];
    uint8_t local_88[32];

    v1 = a1->f0x8_64;
    v2 = (struct s_1406bd310_32 *)sub_145070490(a1, a1->f0x18c4_32, 1);
    if (v2 != NULL) {
        if ((uint8_t)sub_145311e80(v2) != 0) {
            if ((uint8_t)sub_14526e6b0(a1, v2) != 0) {
                v3 = v1 & 0xfffffffffffffff0;
                v4 = (void *)(v3 + 156);
                if (__builtin_expect(!!((uint8_t)sub_144e238f0(*(uint32_u *)v4) != 0), 0)) {
                    v5 = sub_145073a70(1);
                } else {
                    v5 = 0;
                }
                v6 = (struct s_1406bd310_33 *)v2->f0x160_64;
                if (v6 == NULL) {
                    v7 = 1;
                } else {
                    v7 = (int8_t)v6->f0xc_8 > -1;
                }
                if (__builtin_expect(!!(((uint8_t)v5 & v7) != 0), 0)) {
                    a1->f0x19b4_64 = 0;
                    a1->f0x19d6_8 = a1->f0x19d6_8 & 0xf7;
                    sub_145ebf0b0((void *)a1 + 6352);
                    a1->f0x18c8_32 = 0xffffffff;
                    return (v3 & 0xffffffffffffff00) | 1;
                }
                if (__builtin_expect(!!((uint8_t)sub_14526e5f0(v2) == 0), 1)) {
                    sub_1406bd760(a1, v2);
                    v8 = sub_14501cbf0(*(uint32_u *)v4);
                    v9 = (v3 & 0xffffffffffffff00) | 1;
                    if (__builtin_expect(!!((uint8_t)v8 == 0), 0)) {
                        return v9;
                    }
                    v10 = v2->f0x230_32;
                    v11 = (struct s_1406bd310_34 *)a1->f0x1980_64;
                    v12 = (void *)a1 + 6352;
                    v13 = (struct s_1406bd740_0 *)sub_144d9f7c0(v11->f0x9c_32);
                    if (v13 != NULL) {
                        v14 = a1->f0x198c_f32;
                        v15 = f32_unordered(v14, 0.0f);
                        if (__builtin_expect(!!(f32_lessgreater(v14, 0.0f) || v15), 0)) {
                            sub_1406bd740(v13, 1);
                            sub_1406bd840(v13, a1->f0x1988_32);
                            v16 = a1->f0x198c_f32;
                            v17 = (void *)v13 + 5296;
                            sub_1406bd7c0(v17, v16 * a1->f0x1990_f32, v16 * a1->f0x1994_f32);
                            sub_1406bd800(v17, a1->f0x1998_32, a1->f0x199c_32);
                            ((uint128_t (*)(FD_ANYARGS))sub_1406be130)(v12, v10,   &v18);
                            sub_14534a630(v13, v18);
                            sub_1406bf380(v13, sub_1406be2d0(v12, v10));
                        } else {
                            sub_1406bd740(v13, 0);
                            sub_1406bd840(v13, a1->f0x1988_32);
                            v19 = (void *)v13 + 5296;
                            sub_1406bd7c0(v19, 0.0f, 0.0f);
                            sub_1406bd800(v19, a1->f0x1998_32, a1->f0x199c_32);
                            sub_14534a8e0(v13, 0.0);
                            sub_1406bd750(v13, 0.0);
                        }
                    }
                    v20 = a1->f0x19a0_8;
                    if ((v20 & 0x10) != 0) {
                        a1->f0x19a0_8 = v20 & 0xef;
                        v21 = *(ptr_u *)&g_14abb6918;
                        v22 = a1->f0x198c_32;
                        v23 = (uint32_t)(((uint64_t)v11 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                        *(uint32_u *)local_90 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
                        *(uint32_u *)&local_90[4] = v22;
                        *(ptr_u *)local_88 = local_90;
                        *(ptr_u *)&local_88[8] = (void *)sub_142978c50;
                        *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                        sub_1402e5b80(15, local_88);
                    }
                    sub_1406bd930(v12);
                    a1->f0x19a0_8 = a1->f0x19a0_8 | 1;
                    return v9;
                }
            }
        }
    }
    a1->f0x19d6_8 = a1->f0x19d6_8 & 0xf7;
    a1->f0x19b4_64 = 0;
    v24 = a1->f0x19a0_8;
    if (__builtin_expect(!!((v24 & 1) != 0), 0)) {
        v25 = a1->f0x198c_f32;
        v26 = (void *)a1 + 6352;
        a1->f0x19a0_8 = (v24 & 0xef) | (uint8_t)(f32_unordered(v25, 1.0f) ? 16 : (f32_lessgreater(v25, 1.0f) ? 16 : (uint32_t)(v24 & 0x10)));
        a1->f0x1988_64 = 0x3f80000000000003;
        sub_1452a2660(local_88);
        sub_1406bf840(a1->f0x1980_64, local_88, v26);
        sub_145118560((void *)a1 + 6464);
        a1->f0x1998_64 = 0x40490fdbc0490fdb;
        v27 = (struct s_1406bd310_36 *)sub_1452503a0(*(uint32_u *)(a1->f0x1980_64 + 156));
        if (v27 == NULL) {
            v28 = 0x40490fdbc0490fdb;
        } else {
            sub_14067ecd0(v27->f0x10_64, v27->f0x290_64, local_88);
            v29 = *(uint64_u *)local_88;
            v28 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v29, 0xc0490fdb, 4, 1, 2, 3), v_shuffle32x4(v29, 0x40490fdb, 0, 4, 2, 3)), v29, 0x40490fdbc0490fdb);
        }
        a1->f0x1990_64 = v28;
        sub_1406bf9c0(v26);
        a1->f0x19a0_8 = (a1->f0x19a0_8 & 0xfa) | 4;
    }
    a1->f0x18c8_32 = 0xffffffff;
    sub_1406bd9d0(a1);
    return 0;
}

void sub_1406bd740(struct s_1406bd740_0 *a1, uint32_t a2)
{
    a1->f0x133c_32 = a2;
    return;
}

void sub_1406bd750(void *a1, uint128_t a2)
{
    sub_1406bdcd0(a1 + 5296, a2); return;
}

void sub_1406bd760(struct s_1406bd760_0 *a1, struct s_1406bd760_1 *a2)
{
    struct s_1406bd890_1 *v1;

    v1 = (struct s_1406bd890_1 *)a2->f0x160_64;
    if (v1 == NULL) {
        return;
    }
    sub_1406bd9e0(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1406bd890(a1->f0x8_64 & 0xfffffffffffffff0, v1) == 0));
    sub_1406be4a0(a1, a2); return;
}

void sub_1406bd7c0(struct s_1406bd7c0_0 *a1, float a2, float a3)
{
    if (__builtin_expect(!!(!(a2 >= -6.2831855f)), 1)) {
        return;
    }
    if (__builtin_expect(!!(0.0f >= a2), 0)) {
        if (a3 >= 0.0f) {
            if (6.2831855f >= a3) {
                a1->f0xb8_f32 = a2;
                a1->f0xbc_f32 = a3;
            }
        }
    }
    return;
}

void sub_1406bd800(struct s_1406bd800_0 *a1, float a2, float a3)
{
    if (__builtin_expect(!!(!(a2 >= -6.2831855f)), 1)) {
        return;
    }
    if (__builtin_expect(!!(0.0f >= a2), 0)) {
        if (a3 >= 0.0f) {
            if (6.2831855f >= a3) {
                a1->f0xc8_f32 = a2;
                a1->f0xcc_f32 = a3;
            }
        }
    }
    return;
}

void sub_1406bd840(struct s_1406bd840_0 *a1, uint32_t a2)
{
    uint64_t local_20;

    if (__builtin_expect(!!(a1->f0x134c_32 != a2), 0)) {
        sub_14004f4e0(&local_20, a2);
        a1->f0x1340_64 = local_20;
        a1->f0x134c_32 = a2 < 8 ? a2 : 8;
    }
    return;
}

int32_t sub_1406bd890(struct s_1406bd890_0 *a1, struct s_1406bd890_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3;
    struct s_1406bd890_33 *v4;
    struct s_1406bd890_32 *v5;

    v1 = a2->f0xc_16;
    if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
        v2 = 2;
    } else {
        if (__builtin_expect(!!((v1 & 4) != 0), 0)) {
            if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) {
                return 3;
            }
        }
        v3 = a1->f0x9c_32;
        if (__builtin_expect(!!((v1 & 8) != 0), 0)) {
            v4 = (struct s_1406bd890_33 *)sub_144fbf8e0(v3);
            if (v4 != NULL) {
                if ((v4->f0x10_8 & 1) != 0) {
                    return 4;
                }
            }
        }
        v5 = (struct s_1406bd890_32 *)sub_144fa1860(v3);
        if (__builtin_expect(!!(v5 == NULL || (v5->f0xe47_8 & 2) == 0), 1)) {
            v2 = (uint8_t)sub_1451a5a90(a1) == 0 ? (uint32_t)0 : 6;
        } else {
            v2 = 5;
        }
    }
    return v2;
}

void sub_1406bd930(struct s_1406bd930_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_1406bd930_32 *v4;
    uint32_t local_24;
    uint8_t local_20[32];

    a1->f0x50_32 = 0x79388be0;
    v1 = a1->f0xd0_8;
    if ((v1 & 4) == 0) {
        return;
    }
    a1->f0xd0_8 = (v1 & 0xf3) | 8;
    v2 = a1->f0xb0_64;
    if (v2 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    local_24 = v3;
    *(ptr_u *)local_20 = &local_24;
    *(ptr_u *)&local_20[8] = (void *)sub_142978ba0;
    *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(15, local_20);
    return;
}

void sub_1406bd9d0(struct s_1406bd9d0_0 *a1)
{
    a1->f0x19d7_8 = a1->f0x19d7_8 & 0x3f;
    return;
}

void sub_1406bd9e0(struct s_1406bd9e0_0 *a1, struct s_1406bd9e0_1 *a2, uint32_t a3)
{
    uint8_t v1, v2, v3, v7, v9, v11;
    struct s_1406bd9e0_32 *v4;
    bool v5;
    float v6, v10, v12, v13, v14, v18;
    uint32_t v8;
    uint128_t v15, v17, v19;
    struct s_1406bd9e0_33 *v16;
    uint64_t local_50;

    v1 = a1->f0x19d6_8;
    if ((uint8_t)((v1 & 0x10) == 0) != (uint8_t)a3) {
        v2 = v1;
    } else {
        v3 = (v1 & 0xef) | ((uint8_t)a3 << 4);
        a1->f0x19d6_8 = v3;
        v2 = v3;
    }
    v4 = (struct s_1406bd9e0_32 *)a2->f0x160_64;
    v5 = v4 == NULL;
    if (v5 || (v4->f0xc_8 & 2) == 0) {
        v6 = 1.0f;
    } else {
        v6 = as_f32(a1->f0x19b0_32);
    }
    if ((uint8_t)a3 == 0) {
        v6 = 0.0f;
    } else if ((uint8_t)sub_14526e5f0(a2) != 0) {
        v6 = 0.0f;
    } else if (a2->f0x208_64 != 0) {
        v6 = as_f32(a2->f0x220_32);
    }
    a1->f0x19d6_8 = (v2 & 0xf7) | ((v6 > 0.0f) << 3);
    a1->f0x19b8_f32 = v6;
    if (v5) {
        return;
    }
    v7 = a1->f0x19a0_8;
    v8 = v4->f0x8_32;
    v9 = v7 & 0x10;
    if (!(v6 > 1.0f)) {
        v11 = v7 & 0xef;
        v10 = a1->f0x198c_f32;
        if (!(0.0f > v6)) {
            a1->f0x19a0_8 = (uint8_t)(f32_unordered(v10, v6) ? 16 : (f32_lessgreater(v10, v6) ? 16 : (uint32_t)v9)) | v11;
            a1->f0x198c_f32 = v6;
        } else {
            a1->f0x19a0_8 = (uint8_t)(f32_unordered(v10, 0.0f) ? 16 : (f32_lessgreater(v10, 0.0f) ? 16 : (uint32_t)v9)) | v11;
            a1->f0x198c_32 = 0;
        }
    } else {
        v12 = a1->f0x198c_f32;
        a1->f0x19a0_8 = (v7 & 0xef) | (uint8_t)(f32_unordered(v12, 1.0f) ? 16 : (f32_lessgreater(v12, 1.0f) ? 16 : (uint32_t)v9));
        a1->f0x198c_32 = 0x3f800000;
    }
    a1->f0x1988_32 = v8;
    v13 = 0.017453292f * v4->f0x1c_f32;
    v14 = 0.017453292f * v4->f0x18_f32;
    if (!(v14 >= -6.2831855f) || !(0.0f >= v14)) {
        v14 = as_f32((uint32_t)v_select32x4(insert128(0x3c8efa35, (uint32_t)-(int32_t)(v14 < -6.2831855f), 0, 32), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), (uint128_t)as_u32(f32_min_x86(0.0f, v14))));
    }
    a1->f0x1998_f32 = v14;
    if (!(v13 >= 0.0f)) {
        v13 = as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(6.2831855f, v13)));
    } else if (!(6.2831855f >= v13)) {
        v13 = as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(6.2831855f, v13)));
    }
    a1->f0x199c_f32 = v13;
    v15 = v_fmul32x4((uint128_t)v4->f0x10_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v16 = (struct s_1406bd9e0_33 *)sub_1452503a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v16 != NULL) {
        sub_14067ecd0(v16->f0x10_64, v16->f0x290_64, &local_50);
        v17 = local_50;
        v15 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v15, v17, 0, 5, 2, 3), v_shuffle32x4(v17, v15, 0, 5, 2, 3)), v17, v15);
    }
    if (!(as_f32((uint32_t)v15) >= -6.2831855f) || !(0.0f >= as_f32((uint32_t)v15))) {
        v18 = as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < -6.2831855f), 0, 32), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), (uint128_t)as_u32(f32_min_x86(0.0f, as_f32((uint32_t)v15)))));
    } else {
        v18 = as_f32((uint32_t)v15);
    }
    a1->f0x1990_f32 = v18;
    v19 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
    if (!(as_f32((uint32_t)v19) >= 0.0f) || !(6.2831855f >= as_f32((uint32_t)v19))) {
        v19 = ~insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < 0.0f), 0, 32) & insert128(0x40c90fdb, as_u32(f32_min_x86(6.2831855f, as_f32((uint32_t)v19))), 0, 32);
    }
    a1->f0x1994_32 = v19;
    return;
}

void sub_1406bdcd0(struct s_1406bdcd0_0 *a1, uint128_t a2)
{
    float v1, v3, v4, v5, v6, v8, v10, v12, v16, v17, v19, v21, v22, v24, v26, v27, v29, v31, v32, v34;
    uint128_t v2, v7, v9, v11, v13, v14, v18, v20, v23, v28, v30, v33;
    int8_t v15, v25;
    uint64_t v35;
    uint8_t local_cc[20];

    *(uint32_u *)local_cc = a2;
    v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2)), 0x40490fdb, 0xc0490fdb));
    v2 = fmodf(v1 + as_f32((uint32_t)a2), 6.2831855f);
    v3 = a1->f0xd0_f32;
    v4 = as_f32((uint32_t)v2) - v1;
    v5 = a1->f0xd4_f32;
    *(uint128_t *)&local_cc[4] = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v2, as_u32(v4), 0, 32));
    v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, 0xc0490fdb));
    v7 = fmodf(v6 + v3, 6.2831855f);
    v8 = as_f32((uint32_t)v7) - v6;
    v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32));
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, 0xc0490fdb));
    v11 = fmodf(v10 + v5, 6.2831855f);
    v12 = as_f32((uint32_t)v11) - v10;
    v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
    if (as_f32((uint32_t)a2 & 0x7fffffff) > 6.2831855f) {
        v14 = *(uint128_t *)&local_cc[4];
        *(uint32_u *)local_cc = v14;
    } else {
        v14 = a2;
    }
    if (__builtin_expect(!!(a1->f0xc8_f32 > as_f32((uint32_t)a2)), 0)) {
        v15 = (uint8_t)sub_140626670(v3, v5);
        if (((!f32_lessgreater(as_f32((uint32_t)v9), as_f32((uint32_t)v13)) & !f32_unordered(as_f32((uint32_t)v9), as_f32((uint32_t)v13))) | v15) == 0) {
            v16 = as_f32((uint32_t)v13) - as_f32((uint32_t)v9);
            v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, 0xc0490fdb));
            v18 = fmodf(v17 + v16, 6.2831855f);
            v19 = as_f32((uint32_t)v18) - v17;
            v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
            v21 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v20)), insert128(v20, as_u32(as_f32((uint32_t)v20) + -6.2831855f), 0, 32), v20)), -0.5f, as_f32((uint32_t)v13));
            v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, 0xc0490fdb));
            v23 = fmodf(v22 + v21, 6.2831855f);
            v24 = as_f32((uint32_t)v23) - v22;
            v13 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
        }
        if (as_f32((uint32_t)v13) * as_f32((uint32_t)v9) >= 0.0f) {
            if (!(as_f32((uint32_t)v13) > *(float_u *)&local_cc[4])) {
                if (as_f32((uint32_t)v13) * *(float_u *)&local_cc[4] >= 0.0f) goto L_b3;
            }
        } else if (v15 == 0) {
            if (!(as_f32((uint32_t)*(uint128_t *)&local_cc[4]) > 0.0f) || !(as_f32((uint32_t)v13) > *(float_u *)&local_cc[4])) goto L_b3;
        } else {
            if (!(as_f32((uint32_t)*(uint128_t *)&local_cc[4]) > 0.0f)) goto L_b3;
            if (!(as_f32((uint32_t)v9) > *(float_u *)&local_cc[4])) goto L_b3;
        }
        v14 = insert128(v14, as_u32(as_f32((uint32_t)v14) + 6.2831855f), 0, 32);
        *(uint32_u *)local_cc = v14;
    } else if (as_f32((uint32_t)a2) > a1->f0xcc_f32) {
        v25 = (uint8_t)sub_140626670(v3, v5);
        if (__builtin_expect(!!(((!f32_lessgreater(as_f32((uint32_t)v9), as_f32((uint32_t)v13)) & !f32_unordered(as_f32((uint32_t)v9), as_f32((uint32_t)v13))) | v25) == 0), 0)) {
            v26 = as_f32((uint32_t)v9) - as_f32((uint32_t)v13);
            v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, 0xc0490fdb));
            v28 = fmodf(v27 + v26, 6.2831855f);
            v29 = as_f32((uint32_t)v28) - v27;
            v30 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32));
            v31 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v30)), v30, insert128(v30, as_u32(as_f32((uint32_t)v30) + 6.2831855f), 0, 32))), -0.5f, as_f32((uint32_t)v9));
            v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, 0xc0490fdb));
            v33 = fmodf(v32 + v31, 6.2831855f);
            v34 = as_f32((uint32_t)v33) - v32;
            v9 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32));
        }
        if (as_f32((uint32_t)v9) * as_f32((uint32_t)v13) >= 0.0f) {
            if (!(as_f32((uint32_t)*(uint128_t *)&local_cc[4]) > as_f32((uint32_t)v9))) {
                if (as_f32((uint32_t)v9) * *(float_u *)&local_cc[4] >= 0.0f) goto L_b3;
            }
        } else if (v25 == 0) {
            if (!(0.0f > *(float_u *)&local_cc[4])) goto L_b3;
            if (!(as_f32((uint32_t)*(uint128_t *)&local_cc[4]) > as_f32((uint32_t)v9))) goto L_b3;
        } else {
            if (!(0.0f > *(float_u *)&local_cc[4])) goto L_b3;
            if (!(as_f32((uint32_t)*(uint128_t *)&local_cc[4]) > as_f32((uint32_t)v13))) goto L_b3;
        }
        v14 = insert128(v14, as_u32(as_f32((uint32_t)v14) + -6.2831855f), 0, 32);
        *(uint32_u *)local_cc = v14;
    }
L_b3:
    if (f32_unordered(as_f32((uint32_t)v14), as_f32((uint32_t)v14))) {
        return;
    }
    if ((int32_t)((uint32_t)v14 & 0x7fffffff) > 2139095039) {
        return;
    }
    if (6.2831855f >= as_f32((uint32_t)(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        a1->f0xb4_32 = v14;
        v35 = sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v35 != 0) {
            sub_14017c310(sub_144e6e9f0(v35), 0x944caf40, local_cc, 0x8000);
        }
        a1->f0x16b_8 = a1->f0x16b_8 | 8;
    }
    return;
}

uint128_t sub_1406be130(struct s_1406be130_0 *a1, uint32_t a2)
{
    struct s_1406be130_32 *v1;
    struct s_1406be130_33 *v2;
    uint32_t v3;
    uint128_t v4, v8, v9, v10, v11, v15, v17;
    void *v5;
    struct s_1406be130_34 *v6;
    struct s_1403e2d30_0 *v7;
    float v12, v13, v14, v16;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1406be130_32 *)a1->f0xb0_64;
    v2 = (struct s_1406be130_33 *)sub_144ecfea0(sub_144d9f7c0(v1->f0x9c_32));
    local_78 = *(uint128_t *)v2;
    v3 = v2->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v3, 1,   &v4);
    v5 = (void *)a1 + 112;
    if ((uint8_t)sub_145311e80(v5) == 0) {
        return v4;
    }
    if ((a1->f0x80_8 & 0x7f) == 0) {
        v6 = (struct s_1406be130_34 *)sub_144f200a0(a1->f0x98_32);
        if (v6 == NULL) {
            sub_144fa06a0(v5, &local_98);
            v1 = (struct s_1406be130_32 *)a1->f0xb0_64;
        } else {
            v7 = (struct s_1403e2d30_0 *)sub_144fa1030(v6->f0x9c_32);
            if (v7 == NULL) {
                sub_144fa06a0(v5, &local_98);
                v1 = (struct s_1406be130_32 *)a1->f0xb0_64;
            } else {
                sub_1403e2d30(v7, a2 != 0 ? a2 : 0x34c53e77, &local_98);
            }
        }
    } else {
        sub_144fa06a0(v5, &local_98);
        v1 = (struct s_1406be130_32 *)a1->f0xb0_64;
    }
    local_88 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_88, &local_68);
    v8 = local_68;
    v9 = local_98;
    v10 = v_fsub32x4(v9, v8);
    v11 = v_fmul32x4(v10, v10);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.0f)) {
        v12 = as_f32((uint32_t)v4);
    } else {
        v12 = as_f32((uint32_t)as_u128(atan2f(as_f32((uint32_t)v8) - as_f32((uint32_t)v9), v_shuffle32x4(v10, v10, 1, 1, 3, 3))));
    }
    v13 = v12 - as_f32((uint32_t)v4);
    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v15 = fmodf(v14 + v13, 6.2831855f);
    v16 = as_f32((uint32_t)v15) - v14;
    v17 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
    return insert128(v17, as_u32(as_f32((uint32_t)v17) + as_f32((uint32_t)v4)), 0, 32);
}

float sub_1406be2d0(struct s_1406be2d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    uint128_t v2, v7, v8, v9, v10, v12, v13, v16, v18;
    void *v3;
    struct s_1406be2d0_33 *v4;
    struct s_1403e2d30_0 *v6;
    float v11, v14, v15, v17;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = *(uint32_u *)(a1->f0xb0_64 + 156);
    sub_144fb81a0(sub_144ecfea0(sub_144d9f7c0(v1)), local_78, 1);
    v2 = asinf(*(uint32_u *)&local_78[8]);
    v3 = (void *)a1 + 112;
    if ((uint8_t)sub_145311e80(v3) == 0) {
        return as_f32((uint32_t)v2);
    }
    if ((a1->f0x80_8 & 0x7f) == 0) {
        v4 = (struct s_1406be2d0_33 *)sub_144f200a0(a1->f0x98_32);
        if (v4 == NULL) {
            sub_144fa06a0(v3, local_78);
            v5 = *(uint32_u *)(a1->f0xb0_64 + 156);
        } else {
            v6 = (struct s_1403e2d30_0 *)sub_144fa1030(v4->f0x9c_32);
            if (v6 == NULL) {
                sub_144fa06a0(v3, local_78);
                v5 = *(uint32_u *)(a1->f0xb0_64 + 156);
            } else {
                sub_1403e2d30(v6, a2 != 0 ? a2 : 0x34c53e77, local_78);
                v5 = v1;
            }
        }
    } else {
        sub_144fa06a0(v3, local_78);
        v5 = *(uint32_u *)(a1->f0xb0_64 + 156);
    }
    sub_145225c60(sub_144fa1020(v5), &local_68, 0);
    v7 = v_fsub32x4(*(uint128_t *)local_78, local_68);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v10) > 0.0f)) {
        v11 = as_f32((uint32_t)v2);
    } else {
        v12 = rsqrtps(v10);
        v13 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7);
        v11 = as_f32((uint32_t)as_u128(asinf(v_shuffle32x4(v13, v13, 2, 3, 4, 5))));
    }
    v14 = v11 - as_f32((uint32_t)v2);
    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v16 = fmodf(v15 + v14, 6.2831855f);
    v17 = as_f32((uint32_t)v16) - v15;
    v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
    return as_f32((uint32_t)insert128(v18, as_u32(as_f32((uint32_t)v18) + as_f32((uint32_t)v2)), 0, 32));
}

void sub_1406be4a0(struct s_1406be4a0_0 *a1, struct s_1406be4a0_1 *a2)
{
    uint32_t v1, v3, v14, v17, v20, v21, v23, v25, v30, v31, v37, v39, v41, v42, v47, v50, v52, v54, v55,
        v57, v58, v63, v64, v65, v68, v69, v74;
    uint64_t v2, v5, v12, v15, v34, v35, v36, v38, v48, v51, v53, v66;
    void *v4, *v6, *v11, *v13, *v32, *v43, *v44, *v59, *v60, *v70, *v71;
    uint8_t v7, v19, v24, v28, v45, v61, v72, v75, v76;
    v256_t v8, v9, v10, v77, v78, v79;
    struct s_1406be4a0_32 *v16;
    struct s_1406be4a0_33 *v18;
    struct s_1406be4a0_34 *v22;
    struct s_14014b540_0 *v26;
    struct s_140047dc0_0 *v27;
    struct s_1406be4a0_36 *v29;
    uint128_t v33, v49;
    struct s_1406be4a0_37 *v40;
    struct s_1406be4a0_38 *v46;
    struct s_1406be4a0_41 *v56;
    struct s_1406be4a0_42 *v62;
    struct s_1406be4a0_39 *v67;
    struct s_1406be4a0_40 *v73;
    uint8_t local_198[128];
    uint8_t local_118[64];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = a1->f0x18c4_32;
    v2 = a1->f0x8_64;
    v3 = a1->f0x18c8_32;
    v4 = (void *)a1 + 6352;
    a1->f0x18c8_32 = v1;
    v5 = v2 & 0xfffffffffffffff0;
    sub_1406bedd0(v4, a2);
    v6 = (void *)(v5 + 156);
    if (__builtin_expect(!!((uint8_t)sub_1406becd0(*(uint32_u *)v6) != 0), 1)) {
        return;
    }
    sub_1452a2690(local_198);
    *(uint16_u *)&local_198[84] = 0xffff;
    v7 = a2->f0x194_8;
    if (__builtin_expect(!!((v7 & 1) != 0), 0)) {
        v8 = *(v256_u *)((void *)a2 + 240);
        v9 = *(v256_u *)((void *)a2 + 272);
        v10 = *(v256_u *)((void *)a2 + 304);
        *(v256_u *)&local_198[80] = *(v256_u *)((void *)a2 + 320);
        *(v256_u *)&local_198[64] = v10;
        *(v256_u *)&local_198[32] = v9;
        *(v256_u *)local_198 = v8;
        *(uint16_u *)&local_198[86] = *(uint16_u *)&local_198[86] + 1;
    } else if ((v7 & 4) != 0) {
        *(uint8_t *)&local_198[104] = a2->f0x98_8;
        *(uint8_t *)&local_198[105] = a2->f0x9c_8;
        *(uint32_u *)&local_198[100] = pshufb(*(uint128_t *)((void *)a2 + 160), 0x4000c08);
        *(uint8_t *)&local_198[96] = a2->f0xb0_8;
        *(uint8_t *)&local_198[97] = a2->f0xb4_8;
        *(uint8_t *)&local_198[98] = a2->f0xb8_8;
        sub_1451621d0(local_198, a2->f0xbc_32);
        sub_1451621c0(local_198, a2->f0xc0_32);
        sub_14507a110(local_198, a2->f0xc4_32);
        *(uint8_t *)&local_198[95] = a2->f0xc8_8;
        *(uint8_t *)&local_198[106] = a2->f0xcc_8;
        *(uint8_t *)&local_198[107] = a2->f0xd0_8;
        *(uint16_u *)&local_198[86] = a2->f0xd4_16;
        *(uint64_u *)&local_198[76] = a2->f0xd8_64;
        *(uint16_u *)&local_198[84] = a2->f0xe0_16;
    } else if (a2->f0x208_64 != 0) {
        v11 = (void *)a2->f0x210_64;
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v12 = a2->f0x178_32;
            sub_1406bed60(a1, v11, v12, local_198);
        }
    } else {
        v13 = (void *)a2->f0x168_64;
        v14 = a2->f0x178_32;
        if (v13 == NULL) {
            sub_1406bf940(a1, local_198, v14);
        } else {
            v15 = v14;
            sub_1406bed60(a1, v13, v15, local_198);
        }
    }
    sub_1406bed20(a2->f0x240_32, local_198);
    v16 = (struct s_1406be4a0_32 *)sub_144e23bb0(*(uint32_u *)v6);
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        v18 = (struct s_1406be4a0_33 *)a2->f0x160_64;
        v17 = v16->f0x10_32;
        if (v18 == NULL) {
            if (((uint8_t)v17 & 1) == 0) goto L_b11;
            *(uint8_t *)&local_198[77] = *(uint8_t *)&local_198[77] | 8;
            goto L_b11;
        }
        v19 = (uint8_t)v17 & 1;
    } else {
        v18 = (struct s_1406be4a0_33 *)a2->f0x160_64;
        if (v18 == NULL) goto L_b11;
        v19 = 0;
    }
    if (v19 != 0) {
        *(uint8_t *)&local_198[77] = *(uint8_t *)&local_198[77] | 8;
    } else {
        v20 = (uint32_t)v18->f0xc_16 & 0x10;
        if (v20 != 0) {
            v18 = (struct s_1406be4a0_33 *)(uint64_t)v20;
            *(uint8_t *)&local_198[77] = *(uint8_t *)&local_198[77] | 8;
        } else {
            v18 = (struct s_1406be4a0_33 *)(uint64_t)v20;
        }
    }
L_b11:
    if ((a2->f0x194_8 & 2) == 0) {
        v21 = a2->f0x10_32;
        if (__builtin_expect(!!(((uint8_t)v21 & 0x7f) == 0), 0)) {
            v22 = (struct s_1406be4a0_34 *)sub_144f200a0(a2->f0x28_32);
            if (v22 != NULL) {
                v23 = a2->f0x230_32;
                if (v23 != 0) {
                    if (__builtin_expect(!!(v23 == 0x34c53e77), 1)) {
                        v24 = (uint8_t)sub_144ead9e0(*(uint32_u *)(v22->f0x20_64 + 612));
                        v25 = 0x34c53e77;
                    } else {
                        v25 = v23;
                        v24 = 0;
                    }
                } else {
                    v26 = (struct s_14014b540_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v22);
                    if (v26 == NULL) {
                        v27 = (struct s_140047dc0_0 *)class_1462e6510__vf82((struct class_1462e6510 *)v22);
                        if (v27 != NULL) {
                            sub_14002cac0(v27, local_118, 0x34c53e77);
                            if (*(uint8_t *)local_118 == 1) {
                                v24 = (uint8_t)sub_144ead9e0(*(uint32_u *)(v22->f0x20_64 + 612));
                                v25 = 0x34c53e77;
                                goto L_b18;
                            }
                            v25 = 0;
                            v24 = 0;
                            goto L_b18;
                        }
                    } else if ((uint8_t)sub_14014b540(v26, 0x34c53e77) != 0) {
                        v24 = (uint8_t)sub_144ead9e0(*(uint32_u *)(v22->f0x20_64 + 612));
                        v25 = 0x34c53e77;
                        goto L_b18;
                    }
                    v25 = 0;
                    v24 = 0;
                }
            L_b18:
                v28 = v22->f0x30_8;
                v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3));
                v30 = (uint32_t)(((uint64_t)v22 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_198[64] = (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
                v18 = (struct s_1406be4a0_33 *)((void * (*)(FD_ANYARGS))sub_1406becf0)(__noarg, 0);
                if (v18 != NULL) {
                    v31 = v22->f0x9c_32;
                    *(ptr_u *)&local_198[120] = v18;
                    v18 = (struct s_1406be4a0_33 *)sub_144da28f0(v31);
                    v32 = *(ptr_u *)&local_198[120];
                    if (v25 == 0x34c53e77 && (uint8_t)(uint64_t)v18 != 0) {
                        VCALL(v32, 19)(v32, v22, local_118,   &v18);
                        v33 = *(uint128_t *)&local_118[48];
                        *(uint32_u *)&local_198[68] = 0;
                        local_68 = v33;
                        v34 = (uint64_t)&local_68;
                        sub_1406becb0(local_198, v34);
                        goto L_b22;
                    }
                }
                *(uint32_u *)&local_198[68] = v25;
                if (__builtin_expect(!!(v24 == 0), 1)) {
                    local_88 = 0;
                    v35 = (uint64_t)&local_88;
                    sub_1406becb0(local_198, v35);
                    goto L_b22;
                }
                sub_1406becc0(local_78);
                v36 = (uint64_t)local_78;
                sub_1406becb0(local_198, v36);
                goto L_b22;
            }
        }
        v18 = (struct s_1406be4a0_33 *)sub_145311e80(a2);
        if ((uint8_t)(uint64_t)v18 != 0) {
            if ((v21 & 0x7f) == 1) {
                v37 = a2->f0x28_32;
                v38 = (uint64_t)v37 & 0x1ffff;
                if (v38 == 0x1ffff) {
                    v39 = 0x1ffff;
                } else {
                    v40 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3));
                    if (v40 == NULL) {
                        v39 = 0x1ffff;
                    } else {
                        v41 = *(uint32_u *)(v40->f0x28_64 + (v38 << 2));
                        if (((v41 >> 17) & 0x3ff) != v37 >> 22) {
                            v39 = 0x1ffff;
                        } else {
                            v42 = v40->f0x30_32;
                            if ((v41 & v42) != v42) {
                                v39 = 0x1ffff;
                            } else {
                                v43 = (void *)v40->f0x0_64;
                                if (v43 == NULL) {
                                    v39 = 0x1ffff;
                                } else {
                                    v44 = v43 + (uint32_t)v38 * v40->f0x8_32;
                                    v45 = *(uint8_t *)(v44 + 48);
                                    v46 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v45 << 3));
                                    v47 = (uint32_t)(((uint64_t)v44 - v46->f0x0_64) / v46->f0x8_32) & 0x1ffff;
                                    v39 = (((uint32_t)v45 & 0x1f) << 17) | v47 | ((*(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2)) << 5) & 0xffc00000);
                                }
                            }
                        }
                    }
                }
                v48 = (uint64_t)local_c8;
                v49 = 0;
            } else {
                v50 = (int32_t)(v21 << 25) >> 25;
                if (v50 != 0) {
                    if (__builtin_expect(!!(v50 != 3), 0)) {
                        *(uint64_u *)&local_198[64] = 0x1ffff;
                        ((int32_t (*)(FD_ANYARGS))sub_144fa06a0)(a2, local_d8,   &v18);
                        v51 = (uint64_t)local_d8;
                        sub_1406becb0(local_198, v51);
                        goto L_b22;
                    }
                    *(uint128_t *)local_118 = 0;
                    sub_144ffa230(a2, local_118, 1);
                    v52 = a2->f0x28_32;
                    if (sub_144f200a0(v52) == 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_118)) & 7) != 0 || a2->f0x30_32 != 0x34c53e77) {
                        local_b8 = *(uint128_t *)local_118;
                        v53 = (uint64_t)&local_b8;
                    } else {
                        sub_1406becc0(local_a8);
                        v53 = (uint64_t)local_a8;
                    }
                    sub_1406becb0(local_198, v53);
                    v54 = v52 & 0x1ffff;
                    if (v54 == 0x1ffff) {
                        v55 = 0x1ffff;
                    } else {
                        v56 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v52 >> 17) & 0x1f) << 3));
                        if (v56 == NULL) {
                            v55 = 0x1ffff;
                        } else {
                            v57 = *(uint32_u *)(v56->f0x28_64 + ((uint64_t)v54 << 2));
                            if (((v57 >> 17) & 0x3ff) != v52 >> 22) {
                                v55 = 0x1ffff;
                            } else {
                                v58 = v56->f0x30_32;
                                if ((v57 & v58) != v58) {
                                    v55 = 0x1ffff;
                                } else {
                                    v59 = (void *)v56->f0x0_64;
                                    if (v59 == NULL) {
                                        v55 = 0x1ffff;
                                    } else {
                                        v60 = v59 + v54 * v56->f0x8_32;
                                        v61 = *(uint8_t *)(v60 + 48);
                                        v62 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v61 << 3));
                                        v63 = (uint32_t)(((uint64_t)v60 - v62->f0x0_64) / v62->f0x8_32) & 0x1ffff;
                                        v55 = (((uint32_t)v61 & 0x1f) << 17) | v63 | ((*(uint32_u *)(v62->f0x28_64 + ((uint64_t)v63 << 2)) << 5) & 0xffc00000);
                                    }
                                }
                            }
                        }
                    }
                    *(uint32_u *)&local_198[64] = v55;
                    v64 = a2->f0x30_32;
                    *(uint32_u *)&local_198[68] = v64;
                    v18 = (struct s_1406be4a0_33 *)(uint64_t)v64;
                    goto L_b22;
                }
                v65 = a2->f0x28_32;
                v66 = (uint64_t)v65 & 0x1ffff;
                if (v66 == 0x1ffff) {
                    v39 = 0x1ffff;
                } else {
                    v67 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v65 >> 17) & 0x1f) << 3));
                    if (v67 == NULL) {
                        v39 = 0x1ffff;
                    } else {
                        v68 = *(uint32_u *)(v67->f0x28_64 + (v66 << 2));
                        if (((v68 >> 17) & 0x3ff) != v65 >> 22) {
                            v39 = 0x1ffff;
                        } else {
                            v69 = v67->f0x30_32;
                            if ((v68 & v69) != v69) {
                                v39 = 0x1ffff;
                            } else {
                                v70 = (void *)v67->f0x0_64;
                                if (v70 == NULL) {
                                    v39 = 0x1ffff;
                                } else {
                                    v71 = v70 + (uint32_t)v66 * v67->f0x8_32;
                                    v72 = *(uint8_t *)(v71 + 48);
                                    v73 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v72 << 3));
                                    v74 = (uint32_t)(((uint64_t)v71 - v73->f0x0_64) / v73->f0x8_32) & 0x1ffff;
                                    v39 = (((uint32_t)v72 & 0x1f) << 17) | v74 | ((*(uint32_u *)(v73->f0x28_64 + ((uint64_t)v74 << 2)) << 5) & 0xffc00000);
                                }
                            }
                        }
                    }
                }
                v48 = (uint64_t)local_98;
                v49 = 0;
            }
            *(uint32_u *)&local_198[64] = v39;
            *(uint32_u *)&local_198[68] = 0;
            *(uint128_t *)v48 = v49;
            ((int32_t (*)(FD_ANYARGS))sub_144ffa230)(a2, v48, 0,   &v18);
            sub_1406becb0(local_198, v48);
        }
    }
L_b22:
    v75 = a2->f0x194_8 & 2;
    if (__builtin_expect(!!(v1 == v3 && v75 == 0), 1)) {
        v18 = (struct s_1406be4a0_33 *)sub_1406beec0(a1->f0x1980_64, v4, local_198);
        if ((uint8_t)(uint64_t)v18 == 0) {
            v76 = a1->f0x19a0_8;
            a1->f0x19a0_8 = (v76 & 0xfd) | v75;
            return;
        }
    }
    v77 = *(v256_u *)local_198;
    v78 = *(v256_u *)&local_198[32];
    v79 = *(v256_u *)&local_198[64];
    *(v256_u *)((void *)a1 + 6432) = *(v256_u *)&local_198[80];
    *(v256_u *)((void *)a1 + 6416) = v79;
    *(v256_u *)((void *)a1 + 6384) = v78;
    *(v256_u *)v4 = v77;
    v76 = a1->f0x19a0_8 | 4;
    a1->f0x19a0_8 = (v76 & 0xfd) | v75;
    return;
}

uint128_t sub_1406becb0(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(a1 + 48) = v1;
    return v1;
}

void sub_1406becc0(void *a1)
{
    *(uint64_u *)a1 = 0x3db851ec3d4ccccd;
    *(uint64_u *)(a1 + 8) = 0x3d4ccccd00000000;
    return;
}

int8_t sub_1406becd0(uint32_t a1)
{
    struct s_1406becd0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1406becd0_32 *)sub_144fa1860(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x26_8 != 0;
    }
    return v2;
}

void *sub_1406becf0(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1498c1588;
    return (uint8_t)sub_14510c630(v1, 0) != 0 ? v1 : NULL;
}

void sub_1406bed20(uint32_t a1, struct s_1406bed20_1 *a2)
{
    uint16_t v1;

    if (__builtin_expect(!!((int32_t)a1 < 7), 0)) {
        v1 = 0;
    } else if (a1 < 34) {
        v1 = 1;
    } else if (a1 < 66) {
        v1 = 2;
    } else if (a1 < 120) {
        v1 = 3;
    } else {
        v1 = 5 - (a1 < 149);
    }
    a2->f0x56_16 = v1;
    return;
}

uint64_t sub_1406bed60(struct s_1406bed60_0 *a1, void *a2, uint32_t a3, struct s_1406bee30_2 *a4)
{
    sub_1406beda0(a1->f0x8_64 & 0xfffffffffffffff0, a2, a4);
    return sub_1406bee30(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), a3, a4);
}

void sub_1406beda0(struct s_144ead8e0_0 *a1, void *a2, struct s_1406bf840_2 *a3)
{
    sub_1406bf840(a1, VCALL(a2, 1)(a2, a1), a3); return;
}

void sub_1406bedd0(struct s_1406bedd0_0 *a1, struct s_1406bedd0_1 *a2)
{
    void *v1;

    v1 = (void *)a1 + 112;
    if (__builtin_expect(!!((uint8_t)sub_1451ab600(v1, a2, 1.1920929e-7f) == 0), 0)) {
        a1->f0x7d_64 = a2->f0xd_64;
        *(uint128_t *)v1 = *(uint128_t *)a2;
        sub_1453c60b0((void *)a1 + 136, (void *)a2 + 24);
        a1->f0xa0_64 = a2->f0x30_64;
    }
    return;
}

uint64_t sub_1406bee30(uint32_t a1, uint32_t a2, struct s_1406bee30_2 *a3)
{
    uint32_t v1, v3;
    struct s_1406bee30_32 *v2;
    struct s_1406bee30_34 *v4;

    v1 = a2;
    v2 = (struct s_1406bee30_32 *)sub_144e72530(a1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v2 != 0), 0)) {
        a3->f0x4c_32 = v1;
        return (uint64_t)v2;
    }
    v2 = (struct s_1406bee30_32 *)sub_144dd7540(a1);
    if (v2 == NULL) {
        a3->f0x4c_32 = v1;
        return (uint64_t)v2;
    }
    if ((v2->f0x10_8 & 0x20) != 0) {
        a3->f0x4c_32 = v1;
        return (uint64_t)v2;
    }
    v2 = (struct s_1406bee30_32 *)sub_144e23bb0(a1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        a3->f0x4c_32 = v1;
        return (uint64_t)v2;
    }
    if ((v2->f0x10_8 & 1) == 0) {
        a3->f0x4c_32 = v1;
        return (uint64_t)v2;
    }
    v2 = (struct s_1406bee30_32 *)sub_144feb630(v2, 1);
    if ((uint16_t)(uint64_t)v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14ab83d78;
        v2 = (struct s_1406bee30_32 *)sub_144f1ba00(v4->f0xc_32, v4->f0x10_64, (uint16_t)(uint64_t)v2);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = 1;
        } else {
            v3 = (*(uint8_t *)((void *)v2 + 48) & 0x20) == 0;
        }
    }
    v1 = a2 | v3;
    a3->f0x4c_32 = v1;
    return (uint64_t)v2;
}

int32_t sub_1406beec0(struct s_1406beec0_0 *a1, struct s_1406beec0_1 *a2, struct s_1406beec0_2 *a3)
{
    uint64_t rsi;
    int32_t v1, v3, v5, v19;
    uint64_t v2, v4;
    void *v6, *v8;
    uint128_t v7, v9, v10, v11, v12, v14, v16, v17, v18, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32;
    uint8_t v13;
    struct s_1406beec0_32 *v15;
    float v20, v21, v22;
    uint8_t local_1d9;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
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
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a2->f0x40_32;
    v2 = sub_1450fb340(v1);
    v3 = a3->f0x40_32;
    v4 = sub_1450fb340(v3);
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v2 != v4 || a2->f0x44_32 != a3->f0x44_32 || a2->f0x68_8 != a3->f0x68_8 || a2->f0x69_8 != a3->f0x69_8 || a2->f0x66_8 != a3->f0x66_8 || a2->f0x67_8 != a3->f0x67_8 || a2->f0x64_8 != a3->f0x64_8 || a2->f0x65_8 != a3->f0x65_8 || a2->f0x6a_8 != a3->f0x6a_8 || a2->f0x6b_8 != a3->f0x6b_8 || a2->f0x60_8 != a3->f0x60_8 || a2->f0x61_8 != a3->f0x61_8 || a2->f0x62_8 != a3->f0x62_8 || a2->f0x5e_8 != a3->f0x5e_8 || a2->f0x5d_8 != a3->f0x5d_8 || a2->f0x5c_8 != a3->f0x5c_8 || a2->f0x5f_8 != a3->f0x5f_8 || a2->f0x56_16 != a3->f0x56_16 || a2->f0x4c_32 != a3->f0x4c_32), 1)) {
        return v5;
    }
    v6 = (void *)a3 + 48;
    v7 = *(uint128_t *)v6;
    v8 = (void *)a2 + 48;
    v9 = *(uint128_t *)v8;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, v7)) & 7) == 0), 0)) {
        return 0;
    }
    if (sub_1450fb340(v1) != 0) {
        return v5;
    }
    if (sub_1450fb340(v3) != 0) {
        return v5;
    }
    v10 = *(uint128_t *)((void *)a1 + 112);
    local_1b8 = v10;
    sub_144dc3790(&local_1b8, &local_b8);
    v11 = v_fsub32x4(v9, local_b8);
    local_1c8 = v10;
    sub_144dc3790(&local_1c8, &local_c8);
    v12 = v_fsub32x4(v7, local_c8);
    local_1d8 = v10;
    sub_144dc3790(&local_1d8, &local_d8);
    sub_144ee74d0(&local_e8);
    v13 = a1->f0x30_8;
    v14 = v_fsub32x4(local_e8, local_d8);
    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
    v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = (uint32_t)(((uint64_t)a1 - v15->f0x0_64) / v15->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v13 << 4)) + ((uint64_t)(v19 >> 5) << 2)) >> (v19 & 0x1f)) & 1)) {
        v20 = 25.0f;
        v21 = 0.08726646f;
        v22 = 0.05235988f;
    } else {
        if (!(100.0f > as_f32((uint32_t)v18))) {
            v20 = 100.0f;
            v21 = 0.034906585f;
            v22 = 0.017453292f;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0), 0)) {
                return v5;
            }
            v20 = 100.0f;
            v21 = 0.034906585f;
            v22 = 0.017453292f;
        }
    }
    if (as_f32((uint32_t)v18) > v20) {
        v23 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 25.0f) {
            return v5;
        }
        v25 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 25.0f) {
            return v5;
        }
    }
    local_1d9 = 0;
    local_f8 = *(uint128_t *)v6;
    local_108 = *(uint128_t *)v8;
    ((__regs_t (*)(FD_ANYARGS))sub_14082aeb0)(a1, &local_108, &local_f8, &local_1d9,   &v27);
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v27)), 0)) {
        local_128 = *(uint128_t *)v8;
        local_118 = *(uint128_t *)v6;
        ((__regs_t (*)(FD_ANYARGS))sub_14082aeb0)(a1, &local_128, &local_118, &local_1d9,   &v28);
        v29 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        local_138 = *(uint128_t *)v6;
        local_148 = *(uint128_t *)v8;
        ((__regs_t (*)(FD_ANYARGS))sub_14082aeb0)(a1, &local_148, &local_138, &local_1d9,   &v29);
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v29) > v21 && local_1d9 != 0), 1)) {
        return v5;
    }
    local_1d9 = 0;
    local_158 = *(uint128_t *)v6;
    local_168 = *(uint128_t *)v8;
    ((__regs_t (*)(FD_ANYARGS))sub_1406bf610)(a1, &local_168, &local_158, &local_1d9,   &v30);
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v30)), 0)) {
        local_178 = *(uint128_t *)v6;
        local_188 = *(uint128_t *)v8;
        ((__regs_t (*)(FD_ANYARGS))sub_1406bf610)(a1, &local_188, &local_178, &local_1d9,   &v31);
        v32 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        local_198 = *(uint128_t *)v6;
        local_1a8 = *(uint128_t *)v8;
        ((__regs_t (*)(FD_ANYARGS))sub_1406bf610)(a1, &local_1a8, &local_198, &local_1d9,   &v32);
    }
    if (as_f32((uint32_t)v32) > v22 && local_1d9 != 0) {
        return v5;
    }
    return 0;
}

void sub_1406bf380(struct s_1406bf380_0 *a1, float a2)
{
    float v1, v2, v4, v6, v8, v9, v11, v14, v15, v17, v19, v20, v22, v23, v25, v26, v28, v29;
    uint32_t v3;
    uint128_t v5, v7, v10, v12, v13, v16, v18, v21, v24, v27, v30;
    uint8_t local_88[12];

    sub_144fb81a0(sub_144ecfea0(a1), local_88, 1);
    v1 = a2 - as_f32((uint32_t)as_u128(asinf(*(uint32_u *)&local_88[8])));
    v2 = a1->f0x1564_f32;
    v3 = a1->f0x2ba8_32;
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v5 = fmodf(v4 + v1, 6.2831855f);
    v6 = as_f32((uint32_t)v5) - v4;
    v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32));
    if (__builtin_expect(!!(v3 == 3), 0)) {
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7)), v7, insert128(v7, as_u32(as_f32((uint32_t)v7) + 6.2831855f), 0, 32))) - v2;
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v10 = fmodf(v9 + v8, 6.2831855f);
        v11 = as_f32((uint32_t)v10) - v9;
        v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12)), v12, insert128(v12, as_u32(as_f32((uint32_t)v12) + 6.2831855f), 0, 32));
    } else if (v3 == 2) {
        v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7)), insert128(v7, as_u32(as_f32((uint32_t)v7) + -6.2831855f), 0, 32), v7)) - v2;
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v16 = fmodf(v15 + v14, 6.2831855f);
        v17 = as_f32((uint32_t)v16) - v15;
        v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18)), insert128(v18, as_u32(as_f32((uint32_t)v18) + -6.2831855f), 0, 32), v18);
    } else if (v3 == 1) {
        v19 = as_f32((uint32_t)v7) - v2 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7)), 0xc0c90fdb, 0x40c90fdb));
        v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v21 = fmodf(v20 + v19, 6.2831855f);
        v22 = as_f32((uint32_t)v21) - v20;
        v23 = as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v21, as_u32(v22), 0, 32)));
        v24 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), 0xc0c90fdb, 0x40c90fdb);
        v13 = insert128(v24, as_u32(as_f32((uint32_t)v24) + v23), 0, 32);
    } else {
        v25 = as_f32((uint32_t)v7) - v2;
        v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v27 = fmodf(v26 + v25, 6.2831855f);
        v28 = as_f32((uint32_t)v27) - v26;
        v13 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32));
    }
    v29 = as_f32((uint32_t)v13) + v2;
    v30 = insert128(v13, as_u32(v29), 0, 32);
    if (v29 > 3.1415927f) {
        v30 = 0x40490fdb;
    } else if (-3.1415927f > v29) {
        v30 = 0xc0490fdb;
    }
    sub_1406bd750(a1, v30); return;
}

__regs_t sub_1406bf610(struct s_1406bf610_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    uint8_t local_98[16];

    v1 = sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == 0) {
        *(uint8_t *)a4 = 0;
        v2 = 0x7f7fffff;
    } else {
        *(uint8_t *)a4 = 1;
        sub_144fb81a0(sub_144ecfea0(v1), local_98, 1);
        v3 = asinf(*(uint32_u *)&local_98[8]);
        sub_145225c60(sub_144fa1020(a1->f0x9c_32), local_98, 0);
        v4 = *(uint128_t *)local_98;
        v5 = v_fsub32x4(*(uint128_t *)a2, v4);
        v6 = v_fsub32x4(*(uint128_t *)a3, v4);
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v11) > 0.0f)) {
            v13 = v3;
        } else {
            v14 = rsqrtps(v11);
            v15 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v5);
            v13 = asinf(v_shuffle32x4(v15, v15, 2, 3, 4, 5));
        }
        if (!(as_f32((uint32_t)v12) > 0.0f)) {
            v16 = v3;
        } else {
            v17 = rsqrtps(v12);
            v18 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v6, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v12, v_fmul32x4(v17, v17)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
            v16 = asinf(v_shuffle32x4(v18, v18, 2, 3, 4, 5));
        }
        v19 = (uint32_t)v3;
        v20 = v_fsub32x4(v_shuffle32x4(v16, v13, 0, 4, 2, 3), v_shuffle32x4(v19, v19, 0, 0, 0, 0));
        v21 = v_select32x4(v_fcmp_ole32x4(0, v20), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v22 = v_fadd32x4(v21, v20);
        fmodf(v22, 6.2831855f);
        fmodf(v_shuffle32x4(v22, v22, 1, 1, 3, 3), 6.2831855f);
        v25 = v_fsub32x4(v_shuffle32x4(v23, v24, 0, 4, 2, 3), v21);
        v26 = v_select32x4(v_fcmp_ole32x4(v25, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v25);
        v1 = __clobbered_rax;
        v2 = v_fsub32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    }
    return __regs(  v1,   v2);
}

int8_t sub_1406bf840(struct s_144ead8e0_0 *a1, struct s_1406bf840_1 *a2, struct s_1406bf840_2 *a3)
{
    void *v1;
    uint8_t v2, v16;
    struct s_1406bf840_1 *v3;
    int32_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = (void *)sub_14031ec10(a1);
    if (v1 == NULL) {
        a3->f0x68_8 = a2->f0x0_8;
        a3->f0x69_8 = a2->f0x4_8;
        a3->f0x66_8 = a2->f0x8_8;
        a3->f0x67_8 = a2->f0xc_8;
        a3->f0x64_8 = a2->f0x10_8;
        v2 = a2->f0x14_32;
        v3 = a2;
    } else {
        v3 = (struct s_1406bf840_1 *)VCALL(v1, 1)(v1, a1);
        v4 = v3->f0x0_32;
        v5 = a2->f0x0_32;
        a3->f0x68_8 = v4 < v5 ? v4 : v5;
        v6 = v3->f0x4_32;
        v7 = a2->f0x4_32;
        a3->f0x69_8 = v6 < v7 ? v6 : v7;
        v8 = v3->f0x8_32;
        v9 = a2->f0x8_32;
        a3->f0x66_8 = v8 < v9 ? v8 : v9;
        v10 = v3->f0xc_32;
        v11 = a2->f0xc_32;
        a3->f0x67_8 = v10 < v11 ? v10 : v11;
        v12 = v3->f0x10_32;
        v13 = a2->f0x10_32;
        a3->f0x64_8 = v12 < v13 ? v12 : v13;
        v14 = a2->f0x14_32;
        v15 = v3->f0x14_32;
        v2 = v15 < v14 ? v15 : v14;
    }
    a3->f0x65_8 = v2;
    a3->f0x6a_8 = v3->f0x34_8;
    a3->f0x6b_8 = v3->f0x38_8;
    a3->f0x60_8 = v3->f0x18_8;
    a3->f0x61_8 = v3->f0x1c_8;
    a3->f0x62_8 = v3->f0x20_8;
    sub_1451621d0(a3, v3->f0x24_32);
    sub_1451621c0(a3, v3->f0x28_32);
    sub_14507a110(a3, v3->f0x2c_32);
    v16 = v3->f0x30_8;
    a3->f0x5f_8 = v16;
    a3->f0x56_16 = 2;
    return v16;
}

uint64_t sub_1406bf940(struct s_1406bf980_0 *a1, struct s_1406bee30_2 *a2, uint32_t a3)
{
    uint8_t local_5c[60];

    sub_1452a2660(local_5c);
    return sub_1406bf980(a1, local_5c, a3, a2);
}

uint64_t sub_1406bf980(struct s_1406bf980_0 *a1, struct s_1406bf840_1 *a2, uint32_t a3, struct s_1406bee30_2 *a4)
{
    sub_1406bf840(a1->f0x8_64 & 0xfffffffffffffff0, a2, a4);
    return sub_1406bee30(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), a3, a4);
}

uint64_t sub_1406bf9c0(struct s_1406bf9c0_0 *a1)
{
    struct s_1406bf9c0_32 *v1;
    struct s_1406bd740_0 *v2;
    void *v3;
    struct s_1406bf9c0_33 *v4;
    uint128_t v5, v6;
    uint64_t v7, v9, v13;
    uint8_t v8;
    uint32_t v10, v12;
    struct s_1406bf9c0_34 *v11;
    uint32_t local_7c;
    uint8_t local_78[32];

    v1 = (struct s_1406bf9c0_32 *)a1->f0xb0_64;
    v2 = (struct s_1406bd740_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_1406bd740(v2, 0);
        sub_14534a8e0(v2, 0.0);
        v3 = (void *)v2 + 5296;
        a1->f0xc8_64 = 0x40490fdbc0490fdb;
        sub_1406bd800(v3, -3.1415927f, 3.1415927f);
        v4 = (struct s_1406bf9c0_33 *)sub_1452503a0(*(uint32_u *)(a1->f0xb0_64 + 156));
        if (v4 == NULL) {
            v5 = 0xc0490fdb;
            v6 = 0x40490fdb;
        } else {
            sub_14067ecd0(v4->f0x10_64, v4->f0x290_64, local_78);
            v5 = (uint128_t)as_u32(f32_max_x86(*(float_u *)local_78, -3.1415927f));
            v6 = (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_78[4], 3.1415927f));
        }
        a1->f0xc0_32 = v5;
        a1->f0xc4_32 = v6;
        sub_1406bd7c0(v3, v5, v6);
        v1 = (struct s_1406bf9c0_32 *)a1->f0xb0_64;
    }
    a1->f0xd0_8 = a1->f0xd0_8 & 0xfb;
    sub_1452a2660(local_78);
    v7 = sub_1406bf840(v1, local_78, a1);
    v8 = a1->f0xd0_8;
    if ((v8 & 8) == 0) {
        return (v7 & 0xffffffffffffff00) | v8;
    }
    a1->f0xd0_8 = v8 & 0xf7;
    v9 = a1->f0xb0_64;
    if (v9 == 0) {
        v10 = 0x1ffff;
    } else {
        v11 = *(ptr_u *)&g_14abb6918;
        v12 = (uint32_t)((v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    }
    local_7c = v10;
    *(ptr_u *)local_78 = &local_7c;
    *(ptr_u *)&local_78[8] = (void *)sub_142978b20;
    *(ptr_u *)&local_78[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    v13 = sub_1402e5b80(15, local_78);
    return v13;
}
