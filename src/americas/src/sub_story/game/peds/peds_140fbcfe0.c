#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/peds/peds_140e80f50.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/renderer/renderer_142d467b0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/system/system_1454e1a70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_1457278c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145727900.h"

void sub_140fbcfe0(struct s_140fbcfe0_0 *a1, struct s_140fbd040_1 *a2, uint8_t a3, uint32_t a4)
{
    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) {
        sub_140fbd040(a1, a2, a3, a4); return;
    }
    if ((uint8_t)sub_1400825f0(a1) == 0) {
        return;
    }
    sub_140fbd7b0(a1, a2); return;
}

void sub_140fbd040(struct s_140fbd040_0 *a1, struct s_140fbd040_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v21;
    struct s_1453fb7b0_0 *v2;
    uint8_t v3, v5, v6, v9, v14, v18;
    struct s_140fbd040_32 *v4;
    struct s_140fbd040_34 *v7;
    uint32_t v8, v11, v16, v17, v20;
    struct s_140fbd040_35 *v10;
    struct s_140fbd040_36 *v12;
    struct s_140fbd040_37 *v13;
    struct s_140fbd040_38 *v15;
    struct s_140fbd040_33 *v19;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    v1 = sub_1452e9040(*(uint32_u *)&g_147c31ffc);
    v2 = (struct s_1453fb7b0_0 *)sub_144dd7540(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = 0;
    } else if (sub_1453fb7b0(v2) != 0) {
        if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32000) == 0) {
            a3 = __clobbered_r8;
            v3 = 0;
        } else if ((uint8_t)sub_142d49d70() == 0) {
            a3 = __clobbered_r8;
            v3 = 0;
        } else {
            v3 = (uint8_t)sub_1452e9060(92);
            a3 = __clobbered_r8;
        }
    } else {
        a3 = __clobbered_r8;
        v3 = 0;
    }
    if (__builtin_expect(!!(((uint8_t)v1 | v3) != 1), 0)) {
        return;
    }
    v4 = (struct s_140fbd040_32 *)sub_140fbd5d0(a1, 0, a3, a4);
    sub_1407d1e30(local_1f8);
    *(uint32_u *)&local_1f8[140] = 1;
    *(uint8_t *)&local_1f8[25] = 1;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (v3 == 0) {
            v5 = 0;
        } else {
            v6 = a1->f0x30_8;
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
            v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_1f8[56] = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
            v9 = a2->f0x30_8;
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
            v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_1f8[60] = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)&local_d8[16] = 0x2ce66d97;
            *(uint8_t *)&local_1f8[17] = 1;
            v5 = (uint8_t)sub_140fbd330(v4, local_1f8);
        }
        v12 = (struct s_140fbd040_36 *)sub_144dd7540(a2->f0x9c_32);
        if (v12 != NULL) {
            v13 = (struct s_140fbd040_37 *)v12->f0x898_64;
            if (((v13 != NULL) & (v12->f0x10_8 >> 5)) == 1 && v13->f0xfa_8 == 5) {
                sub_141774140(&g_147c32104, *(uint32_u *)&g_14a94b1d4, *(uint32_u *)&g_14a94aef8);
            }
        }
        if (v5 != 0) goto L_b7;
        v14 = v4->f0x30_8;
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
        v16 = (uint32_t)(((uint64_t)v4 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v17 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
    } else {
        v17 = 0x1ffff;
    }
    *(uint32_u *)&local_1f8[56] = v17;
    v18 = a2->f0x30_8;
    v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3));
    v20 = (uint32_t)(((uint64_t)a2 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[60] = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_d8[16] = 0xe727b95b;
    v5 = (uint8_t)sub_140fbd330(a1, local_1f8);
L_b7:
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_141774140(&g_147c32000, *(uint32_u *)&g_14a94b2ec, *(uint32_u *)&g_14a94afec);
        sub_141774140(&g_147c31ffc, *(uint32_u *)&g_14a94b3d8, *(uint32_u *)&g_14a94b0b8);
    }
    sub_1403c9020(local_d8);
    if (__builtin_expect(!!(*(uint16_u *)&local_1f8[226] != 0), 0)) {
        v21 = *(uint64_u *)&local_1f8[216];
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    return;
}

int32_t sub_140fbd330(struct s_140fbd330_0 *a1, struct s_140fbd330_1 *a2)
{
    int32_t v1, v3, v7, v8, v9;
    uint64_t v2, v4;
    struct s_140fbd330_33 *v5;
    struct s_140fbd4e0_2 *v6;

    if (__builtin_expect(!!((uint8_t)sub_140fbd450(a2->f0x60_32, 3) != 0), 0)) {
        return sub_141774370(a1, a2, 0);
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144dd30d0(v1);
    if (v2 == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0), 0)) {
        return sub_142d467b0(a1, a2);
    }
    v3 = a2->f0x38_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (struct s_140fbd4e0_2 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
        }
    } else {
        v6 = NULL;
    }
    sub_140fbd4e0(a2, v1, v6);
    v9 = (uint32_t)sub_140fbd490(v2, a2)   - 75;
    if (v9 < 5) {
        return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_140fbd450(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_c[4];

    v1 = sub_145086440(a1, local_c, 239);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)(v1 + *(uint64_u *)(g_14631fca0 + ((uint64_t)a2 << 3))) != 0;
    }
    return v2;
}

int32_t sub_140fbd490(struct s_140fbd490_0 *a1, struct s_140fbd490_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_140a60af0(a1->f0x8_64 & 0xfffffffffffffff0, 0);
    if (v1 == 0) {
        v2 = 1;
    } else {
        if (a2->f0x130_32 != 0) {
            return sub_140e80f50(v1, a2);
        }
        v2 = 0;
    }
    return v2;
}

void sub_140fbd4e0(struct s_140fbd4e0_0 *a1, uint32_t a2, struct s_140fbd4e0_2 *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140fbd4e0_32 *v3;
    void *v6, *v7;

    if (a1->f0xb0_32 != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a2) != 0), 0)) {
        a1->f0xb0_32 = 2;
    }
    if (__builtin_expect(!!(a3 != NULL && a3->f0x30_8 == 3), 0)) {
        if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
            a1->f0xb0_32 = 2;
        }
    }
    v1 = a1->f0x3c_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
        if (*(uint8_t *)(v7 + 48) == 3) {
            if (__builtin_expect(!!((uint8_t)sub_144da28f0(*(uint32_u *)(v7 + 156)) != 0), 0)) {
                a1->f0xb0_32 = 2;
            }
        }
    }
    return;
}

void *sub_140fbd5d0(struct s_1454e1a70_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    struct s_140fbd5d0_32 *v1;
    int32_t v2;
    uint64_t v3, v14, v15, v16, v19;
    void *v4, *v11, *v12, *v13;
    float v5, v17, v18, v20;
    uint32_t v6, v7, v9, v10;
    struct s_140fbd5d0_33 *v8;
    uint8_t local_3098[12336];

    __chkstk();
    v1 = (struct s_140fbd5d0_32 *)sub_1454e1a70(a1, a2, a3, a4);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    v2 = v1->f0x1c98_32;
    if (v2 < 1) {
        return NULL;
    }
    v3 = 0;
    v4 = (void *)v1 + 5336;
    v5 = 0.0f;
    v6 = 0;
    do {
        if (v3 >= v1->f0x1c98_32) goto continue_b14;
        v7 = *(uint32_u *)v4;
        if (v7 == 0x1ffff) goto continue_b14;
        v9 = v7 & 0x1ffff;
        v8 = *(ptr_u *)&g_14abb6918;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) goto continue_b14;
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b14;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b14;
        v12 = v11 + v9 * v8->f0x8_32;
        if (v12 != a1) {
            v13 = v12 + 156;
            if ((uint8_t)sub_1407d1880(*(uint32_u *)v13, 1) != 0) {
                if (__builtin_expect(!!(a2 != 0), 0)) {
                    if ((uint8_t)sub_144f47310(*(uint32_u *)v13, 1) == 0) goto continue_b14;
                }
                v14 = v6;
                *(ptr_u *)(local_3098 + (v14 << 3) + 4136) = v12;
                *(uint32_u *)(local_3098 + (v14 << 2) + 36) = 0x3f800000;
                v5 = v5 + 1.0f;
                v6 = v6 + 1;
                goto continue_b14;
            }
        }
    continue_b14:
        v3 = v3 + 1;
        v4 = v4 + 40;
    } while ((uint64_t)v2 != v3);
    if ((int32_t)v6 < 1) {
        return NULL;
    }
    if (!(v5 > 1e-12f)) {
        return NULL;
    }
    v15 = *(uint64_u *)&g_146df5b88;
    v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
    *(uint64_u *)&g_146df5b88 = v16;
    v17 = v5 * 3.051851e-5f * (float)(int32_t)((uint32_t)v16 & 0x7fff);
    v18 = 0.0f;
    v19 = 0;
    for (;;) {
        v20 = v18 + *(float_u *)(local_3098 + (v19 << 2) + 36);
        v18 = v20;
        if (v20 >= v17) break;
        v19 = v19 + 1;
        if (v6 == v19) {
            return NULL;
        }
    }
    return *(ptr_u *)(local_3098 + (v19 << 3) + 4136);
}

void sub_140fbd7b0(struct s_140fbd7e0_0 *a1, struct s_140fbd7e0_1 *a2)
{
    sub_140fbd7e0(a1, a2);
    sub_140fbd960(a1, a2, __noarg, __noarg); return;
}

void sub_140fbd7e0(struct s_140fbd7e0_0 *a1, struct s_140fbd7e0_1 *a2)
{
    uint32_t v1, v5;
    struct s_140fbd7e0_33 *v2;
    uint8_t v3;
    struct s_140fbd7e0_32 *v4;
    uint64_t v6;
    uint8_t local_1e8[228];
    uint8_t local_c8[100];

    if (__builtin_expect(!!((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31fe4) == 0), 1)) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1457278c0(v1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144f47310(v1, 0) != 0), 0)) {
            if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_145727900)(*(uint32_u *)&g_14a94b518, 0)   != 0) {
                v2 = (struct s_140fbd7e0_33 *)((void * (*)(FD_ANYARGS))sub_141460980)(a1->f0x9c_32, 0);
                if (v2 != NULL) {
                    if ((uint8_t)sub_14195f600(v2->f0x14_32, 12, 0) != 0) {
                        sub_141774140(&g_147c31fe4, *(uint32_u *)&g_14a94b34c, *(uint32_u *)&g_14a94b040); return;
                    }
                }
            }
        }
    }
    sub_1407d1e30(local_1e8);
    *(uint32_u *)&local_1e8[140] = 1;
    *(uint8_t *)&local_1e8[25] = 1;
    *(uint32_u *)&local_c8[96] = 3;
    v3 = a2->f0x30_8;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[60] = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_c8[16] = 0x3d76b183;
    if ((uint8_t)sub_140fbd330(a1, local_1e8) != 0) {
        sub_141774140(&g_147c31fe4, *(uint32_u *)&g_14a94b34c, *(uint32_u *)&g_14a94b040);
    }
    sub_1403c9020(local_c8);
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v6 = *(uint64_u *)&local_1e8[216];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    return;
}

void sub_140fbd960(struct s_140fbd960_0 *a1, struct s_140fbd960_1 *a2, uint8_t a3, uint32_t a4)
{
    struct s_140fbd330_0 *v1;
    uint128_t v2, v3, v5;
    float v4;
    uint8_t v6, v9;
    struct s_140fbd960_32 *v7;
    uint32_t v8, v11;
    struct s_140fbd960_33 *v10;
    uint64_t v12;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c320a4) == 0) {
        return;
    }
    v1 = (struct s_140fbd330_0 *)sub_140fbd5d0(a1, 1, a3, a4);
    if (v1 == NULL) {
        return;
    }
    local_218 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_218, local_1f8);
    local_228 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_228, &local_208);
    v2 = v_fsub32x4(*(uint128_t *)local_1f8, local_208);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = *(float_u *)&g_14a94b54c;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v4 * v4), 1)) {
        return;
    }
    sub_1407d1e30(local_1f8);
    *(uint32_u *)&local_1f8[140] = 1;
    *(uint8_t *)&local_1f8[25] = 1;
    v6 = a1->f0x30_8;
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    v9 = a2->f0x30_8;
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
    v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[60] = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_d8[16] = 0xd9bd9071;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140fbd330)(v1, local_1f8, __noarg)   != 0) {
        sub_141774140(&g_147c320a4, *(uint32_u *)&g_14a94b350, *(uint32_u *)&g_14a94b044);
    }
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v12 = *(uint64_u *)&local_1f8[216];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return;
}
