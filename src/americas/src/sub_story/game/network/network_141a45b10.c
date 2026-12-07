#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a45b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"
#include "americas/src/sub_story/game/peds/peds_1409976f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68a70.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/task/ai_140ecab70.h"
#include "americas/src/sub_story/game/stats/stats_140f94830.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/scene/scene_1429698f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142cdb2a0.h"
#include "americas/src/sub_story/game/task/ai_142cf41d0.h"
#include "americas/src/sub_story/game/task/ai_14415a7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"

void sub_141a45b10(struct s_141a45b10_0 *a1)
{
    uint32_t v1, v4, v5, v7, v11, v12, v14, v18;
    struct s_141a45b10_33 *v2;
    struct s_141a45b10_32 *v3;
    struct s_141a45b10_34 *v6;
    struct s_140ba7a50_0 *v8;
    uint64_t v9, v10, v15, v16;
    struct s_141a45d90_0 *v13;
    struct s_141a45b10_35 *v17;
    uint8_t v19;
    struct s_14112c960_0 *v20;
    struct s_141a45f40_0 *v21;
    struct s_1408a04d0_0 *v22;
    uint8_t local_78[72];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_141a45b10_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_141a45b10_34 *)sub_144f200a0(a1->f0x68_32);
    if (v6 != NULL) {
        if ((uint8_t)sub_1452cbad0(v6->f0x9c_32) != 0) {
            v7 = v2->f0x9c_32;
            v8 = (struct s_140ba7a50_0 *)sub_144f013e0(v7);
            v9 = sub_144f3aef0(v7);
            if (v9 != 0) {
                sub_145478af0(v9 + 16, 208, *(uint32_u *)&g_14abbef40);
                sub_1414029f0(v2, 48, v6);
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    if ((uint32_t)sub_140082c90(v2, 32, v6) != 0) {
                        if ((uint8_t)sub_140ba7a50(v8, v6) == 0) {
                            v10 = sub_144fd53c0();
                            v11 = (uint32_t)v10 + *(uint32_u *)&g_149dc55a8;
                            sub_142cdb2a0(v8, v6, v11);
                        }
                    }
                }
            }
            v12 = v2->f0x9c_32;
            v13 = (struct s_141a45d90_0 *)sub_14549d080(v12);
            if (v13 == NULL) {
                v14 = v12;
            } else {
                v15 = *(uint64_u *)&g_146df5b88;
                v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
                *(uint64_u *)&g_146df5b88 = v16;
                sub_141a45d90(v13, insert128(0x3ac80190, as_u32(f32_fma((float)(int32_t)((uint32_t)v16 & 0x7fff), 0.0015259255f, 10.0f)), 0, 32));
                v14 = v2->f0x9c_32;
            }
            v17 = (struct s_141a45b10_35 *)sub_144dd7540(v14);
            if (__builtin_expect(!!(v17 != NULL), 0)) {
                v18 = v17->f0x10_32;
                if (((uint8_t)v18 & 0x20) == 0) {
                    v19 = (v17->f0x8e8_64 != 0) & (uint8_t)(v18 >> 11);
                } else {
                    v19 = 1;
                    if (__builtin_expect(!!(v17->f0x898_64 == 0), 1)) {
                        v19 = (v17->f0x8e8_64 != 0) & (uint8_t)(v18 >> 11);
                    }
                }
                if (v8 != NULL && v19 != 0) {
                    sub_141a46160(v8);
                }
            }
        }
        v20 = (struct s_14112c960_0 *)sub_144f3aef0(v2->f0x9c_32);
        if (v20 != NULL) {
            v21 = (struct s_141a45f40_0 *)sub_14112c960(v20, 0);
            if (v21 != NULL) {
                sub_141a45f40(v21, v6);
            }
        }
        v22 = (struct s_1408a04d0_0 *)sub_140512920(v2->f0x9c_32);
        if (v22 != NULL) {
            sub_145224aa0(local_78, v6);
            sub_1408a04d0(v22, 1);
            sub_1408a04d0(v22, 2);
            sub_1408a04d0(v22, 9);
        }
        sub_1409976f0(v2);
    }
    sub_141a45ea0((void *)a1 + 4740);
    sub_141a45e00(a1, 0.0);
    return;
}

uint64_t sub_141a45d90(struct s_141a45d90_0 *a1, float a2)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v6;

    v1 = (void *)a1 + 1216;
    sub_140004b40(v1);
    v2 = a1->f0x78_32;
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = f32_to_i64_trunc(a2 * 1000.0f);
    if (__builtin_expect(!!(((v2 < v3) & (v2 != 0)) == 1), 0)) {
        v5 = v2 + v4;
    } else {
        v6 = v3 + v4;
        if (v2 == v6) {
            return sub_144d9dab0(v1);
        }
        v5 = v6;
    }
    a1->f0x78_32 = v5;
    return sub_144d9dab0(v1);
}

uint64_t sub_141a45e00(struct s_141a45e00_0 *a1, float a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3, v5;

    v1 = sub_140ecac00(a1, 0);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    v2 = a1->f0x1324_32;
    v3 = v2 & 0x3fffff;
    if (__builtin_expect(!!(v3 > 31 || v2 == 0), 0)) {
        v1 = v2;
    } else {
        v4 = (uint64_t)v3 * 24;
        if (*(uint32_u *)(g_148f026d8 + v4) == v2) {
            v5 = f32_to_i64_trunc(a2 * 1000.0f);
            ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_14abcdd58, 208);
            *(uint32_u *)(g_148f026dc + v4) = v5 + *(uint32_u *)&g_14abbef40;
            return sub_144d9dab0(&g_14abcdd58);
        }
        v1 = v2;
    }
    return v1;
}

void sub_141a45ea0(void *a1)
{
    uint32_t v1;
    struct s_141a45ea0_32 *v2;
    uint64_t v3;
    struct s_14415a7a0_0 *v4;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    local_2c = v1;
    sub_140f94b40(local_28, &local_2c);
    v2 = (struct s_141a45ea0_32 *)sub_145042180(local_28);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_144f92f40(v2->f0xc_32, v2->f0x10_64, v2->f0x1c_32);
    }
    sub_1450422a0(local_28);
    sub_145324580(local_28, v3);
    v4 = (struct s_14415a7a0_0 *)sub_145324560(local_28);
    if (v4 != NULL) {
        sub_14415a7a0(v4);
    }
    *(uint32_u *)a1 = 0x1ffff;
    sub_145324a90(local_28);
    return;
}

void sub_141a45f40(struct s_141a45f40_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v7, v10, v11, v12, v15, v16, v17, v20, v21;
    uint64_t v2, v8, v13, v18;
    struct s_141a45f40_34 *v3;
    struct s_141a45f40_32 *v6;
    struct s_141a45f40_35 *v9;
    struct s_141a45f40_36 *v14;
    struct s_141a45f40_33 *v19;

    v1 = a1->f0x104_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (__builtin_expect(!!(((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && (uint32_t)v2 * v3->f0x8_32 + v3->f0x0_64 == (uint64_t)a2), 0)) {
                v6 = (void *)a1 + 260;
                v6->f0x8_32 = *(uint32_u *)&g_14abbef40;
                return;
            }
        }
    }
    v7 = a1->f0x118_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 != NULL) {
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (__builtin_expect(!!(((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11) && (uint32_t)v8 * v9->f0x8_32 + v9->f0x0_64 == (uint64_t)a2), 0)) {
                v6 = (void *)a1 + 280;
                v6->f0x8_32 = *(uint32_u *)&g_14abbef40;
                return;
            }
        }
    }
    v12 = a1->f0x12c_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 != 0x1ffff) {
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
        if (v14 != NULL) {
            v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            if (((v15 >> 17) & 0x3ff) == v12 >> 22 && (v16 = v14->f0x30_32, (v15 & v16) == v16) && (uint32_t)v13 * v14->f0x8_32 + v14->f0x0_64 == (uint64_t)a2) {
                v6 = (void *)a1 + 300;
                v6->f0x8_32 = *(uint32_u *)&g_14abbef40;
                return;
            }
        }
    }
    v17 = a1->f0x140_32;
    v18 = (uint64_t)v17 & 0x1ffff;
    if (v18 == 0x1ffff) {
        return;
    }
    v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
    if (v19 == NULL) {
        return;
    }
    v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
    if (__builtin_expect(!!(((v20 >> 17) & 0x3ff) != v17 >> 22 || (v21 = v19->f0x30_32, (v20 & v21) != v21) || (uint32_t)v18 * v19->f0x8_32 + v19->f0x0_64 != (uint64_t)a2), 1)) {
        return;
    }
    v6 = (void *)a1 + 320;
    v6->f0x8_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_141a46160(struct s_141a46160_0 *a1)
{
    struct s_141a46160_32 *v1;
    struct s_1429698f0_0 *v2;
    uint64_t v3;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[32];

    v1 = (struct s_141a46160_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1429698f0_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_1429698f0(v2);
        if ((uint32_t)v3 != 255) {
            if (sub_144f02e60((uint32_t)v3) != 0) {
                *(ptr_u *)local_38 = &local_5c;
                local_5c = v3;
                *(ptr_u *)&local_38[8] = (void *)sub_142cf5f10;
                *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_38);
                v1 = (struct s_141a46160_32 *)a1->f0x58_64;
            }
        }
    }
    local_58 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_58, &local_48);
    *(uint128_t *)((void *)a1 + 800) = local_48;
    a1->f0x340_32 = *(uint32_u *)&g_14abbef40;
    return;
}
