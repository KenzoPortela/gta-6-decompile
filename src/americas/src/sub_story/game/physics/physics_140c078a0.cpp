#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c078a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_14019b370.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/physics/physics_1407a0c10.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/audio/audio_140d32350.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/audio/audio_1412cc170.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7560.h"
#include "americas/src/sub_story/game/physics/physics_142092250.h"
#include "americas/src/sub_story/game/physics/physics_1424e5520.h"
#include "americas/src/sub_story/game/physics/physics_1424e5ad0.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/scene/scene_143cfed30.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/audio/audio_14515d890.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/physics/physics_145236bc0.h"
#include "americas/src/sub_story/game/physics/physics_1452f27c0.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"
#include "americas/src/sub_story/game/physics/physics_1454943e0.h"
#include "americas/src/sub_story/game/physics/physics_145494440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcfbb0.h"

void sub_140c078a0(struct s_140c078a0_0 *a1, uint128_t a2)
{
    uint32_t v1, v4, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v21;
    struct s_140c09170_1 *v2;
    struct s_140c078a0_32 *v3;
    struct s_140c078a0_34 *v5;
    void *v11, *v15;
    uint128_t v12, v16;
    uint8_t local_278[564];

    sub_140c07f20(a1, a2);
    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_140c09170_1 *)sub_144ec2d10(v1);
    v3 = (struct s_140c078a0_32 *)sub_144fe37f0(v1);
    v4 = v3->f0x30_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = NULL;
    } else {
        v6 = v4 - 1;
        v7 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (void *)v3->f0x38_64;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & v6;
            v15 = ((char *)(v11)) + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) != v7) goto continue_140c0796f;
                    v20 = (v14 << 4) | v19;
                    if (__builtin_expect(!!(v20 == -1), 0)) {
                        v5 = NULL;
                        goto break_b10;
                    }
                    v5 = ((struct s_140073030_34 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v11)) + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3))));
                    goto break_b10;
                continue_140c0796f:
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v5 = NULL;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b10:
    sub_140c09170(a1, v2, ((struct s_140c09170_2 *)(v5)), sub_144ec2d60(((struct s_14006d010_1 *)(v2))), (uint32_t)a2);
    sub_140c07bd0(a1, ((void *)(v5->f0x10_64)), v5->f0x18_16);
    *(uint64_u *)local_278 = 0x3f800000;
    *(uint64_u *)&local_278[8] = 0;
    *(uint64_u *)&local_278[24] = 0;
    *(uint64_u *)&local_278[16] = 0x3f80000000000000;
    *(uint64_u *)&local_278[32] = 0;
    *(uint64_u *)&local_278[40] = 0x3f800000;
    *(uint64_u *)&local_278[208] = 0;
    *(v256_u *)&local_278[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[176] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_278[216] = 0xccbebc20;
    *(v256_u *)&local_278[224] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_278[256] = 0;
    *(uint32_u *)&local_278[264] = 0x3f800000;
    *(uint16_u *)&local_278[268] = 128;
    *(uint64_u *)&local_278[300] = 0;
    *(uint32_u *)&local_278[308] = 0;
    *(uint32_u *)&local_278[288] = 0;
    *(uint128_t *)&local_278[272] = 0;
    *(uint64_u *)&local_278[336] = 0;
    *(uint128_t *)&local_278[320] = 0;
    *(uint16_u *)&local_278[344] = 0xffff;
    *(uint64_u *)&local_278[368] = 4;
    *(uint64_u *)&local_278[408] = 4;
    *(uint64_u *)&local_278[528] = 0;
    *(uint32_u *)&local_278[536] = 0;
    *(uint64_u *)&local_278[544] = 0x3f80000000000000;
    *(uint64_u *)&local_278[552] = 0x40551eb840551eb8;
    *(uint32_u *)&local_278[560] = 0;
    sub_140c084a0(((struct s_140c084a0_0 *)(local_278)), a1, a2);
    sub_140d32840(((struct s_14063a170_0 *)(local_278)), a2);
    sub_140d32dd0(((struct s_14063a170_0 *)(local_278)), a2, 0);
    sub_140c07b40(a1->f0x8_64, ((struct s_14050f200_1 *)(local_278)));
    a1->f0x6ac_32 = *(uint32_u *)&local_278[308];
    return;
}

void sub_140c07b40(uint64_t a1, struct s_140c07b40_1 *a2)
{
    struct s_140c07b40_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v7;
    void *v5;

    v1 = (struct s_140c07b40_32 *)sub_1450572a0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a2->f0x19c_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = ((char *)((void *)a2)) + 416;
    v6 = v2;
    for (;;) {
        if (*(uint64_u *)(((char *)((void *)a2)) + (v3 << 3) + 376) != 0) {
            v7 = v1->f0xf0_64;
            if (v7 != 0) {
                sub_145199330(((void *)(v7 + v4)), v5);
                v6 = a2->f0x19c_32;
            }
        }
        v3 = v3 + 1;
        v5 = ((char *)(v5)) + 28;
        v4 = v4 + 288;
        if (v3 >= v6) break;
    }
    return;
}

void sub_140c07bd0(struct s_140c07bd0_0 *a1, void *a2, uint16_t a3)
{
    void *v1, *v5;
    uint32_t v2, v4, v12;
    struct s_140c07bd0_32 *v3;
    uint64_t v6, v7;
    uint128_t v8, v13, v14, v15, v16;
    uint8_t v9, v10;
    struct s_140c07bd0_33 *v11;
    struct s_140c07bd0_34 *v17;
    bool v18;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    v3 = (struct s_140c07bd0_32 *)sub_1450572a0(v2);
    if (__builtin_expect(!!(((a3 == 0) | (v3 == NULL)) != 0), 1)) {
        return;
    }
    v4 = v3->f0xec_32;
    v5 = (void *)v3->f0xf0_64;
    local_70 = (uint64_t)v5;
    v6 = a3;
    local_7c = v4;
    local_78 = v6;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    for (;;) {
        v11 = (struct s_140c07bd0_33 *)sub_14019b370(v4, v5, *(uint32_u *)(((char *)(a2)) + (v7 << 2)));
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            v7 = v7 + 1;
            if (v7 < v6) continue;
            if ((v10 & 1) == 0) {
                return;
            }
            v12 = v8;
            break;
        }
        v13 = sub_14519bf00(v11->f0x34_32, v11->f0x70_32);
        v14 = v_shuffle32x4(v13, v8, 0, 4, 2, 3);
        v9 = v9 | v11->f0xec_8;
        v7 = v7 + 1;
        v15 = v_fmax_x86_32x4(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14);
        v16 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
        v8 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < as_f32((uint32_t)v15)), 0, 32), v13, v8);
        if (__builtin_expect(!!(v7 >= v6), 1)) {
            v12 = v8;
            break;
        }
        v10 = 1;
    }
    v17 = (struct s_140c07bd0_34 *)sub_145056860(v2);
    if (v17 != NULL) {
        v18 = (int32_t)v17->f0xd4_32 >= (int32_t)v17->f0xf8_32;
        sub_140c07d60(((struct s_140c07d60_0 *)(((char *)((void *)v17)) + 16)), ((struct class_1462e6510 *)(v1)), v9 & 1, a1->f0x918_32, v12);
        if (!(((int32_t)v17->f0xd4_32 < (int32_t)v17->f0xf8_32) ^ v18)) {
            a1->f0x920_64 = 0;
        }
    }
    return;
}

void sub_140c07d60(struct s_140c07d60_0 *a1, struct s_140c07d60_1 *a2, uint8_t a3, float a4, uint32_t a5)
{
    float v1, v23;
    uint32_t v2, v4, v7, v8, v9, v10, v11, v13, v14, v17, v18, v19, v20, v21, v22, v24;
    struct s_140c07d60_32 *v3;
    struct s_140c07d60_34 *v5;
    void *v6, *v15;
    uint128_t v12, v16;

    v1 = as_f32(a5);
    v2 = a1->f0xc4_32;
    a1->f0xd0_32 = v2;
    v3 = (struct s_140c07d60_32 *)sub_144fe37f0(a2->f0x9c_32);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = (void *)v3->f0x38_64;
        v7 = v4 - 1;
        v8 = *(uint32_u *)(*(uint64_u *)&g_146c3e460 + 104);
        v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & v7;
            v15 = ((char *)(v6)) + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) != v8) goto continue_140c07e1b;
                    v20 = (v14 << 4) | v19;
                    if (v20 == -1) {
                        v5 = NULL;
                        goto break_b10;
                    }
                    v5 = ((struct s_140c07d60_34 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v6)) + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3))));
                    goto break_b10;
                continue_140c07e1b:
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v5 = NULL;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b10:
    if (__builtin_expect(!!(a3 == 0), 0)) {
        a1->f0xc4_32 = 1;
    } else {
        if (__builtin_expect(!!(((v2 == 1) | !(a4 > 0.0f)) != 1), 0)) {
            v22 = 1;
        } else {
            if (__builtin_expect(!!(v5 != NULL && (v5->f0xf0_8 & 0x10) != 0), 0)) {
                v22 = 1;
                v23 = v5->f0x54_f32;
                goto L_b17;
            }
            v22 = !(0.0f > a4) ? v2 : 0;
        }
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v23 = 0.02f;
        } else {
            v23 = v5->f0x54_f32;
        }
    L_b17:
        if (!(v23 > v1)) {
            v24 = v2;
        } else {
            a1->f0xc4_32 = v22;
            v24 = v22;
        }
        a1->f0x84_32 = *(uint32_u *)(a1->f0x28_64 + ((uint64_t)v24 << 2));
        a1->f0x58_32 = 0x3f800000;
    }
    return;
}

void sub_140c07f20(struct s_140c07f20_0 *a1, float a2)
{
    void *v1, *v2;
    uint32_t v3, v7, v25;
    uint64_t v4, v6, v16, v19, v23;
    struct s_140c07f20_33 *v5;
    bool v8, v11;
    float v9, v10, v13, v14, v20, v21, v22;
    struct s_140c07f20_34 *v12;
    int32_t v15, v18;
    int64_t v17;
    struct s_140c07f20_38 *v24;
    uint64_t local_1940;
    uint8_t local_1938[12];
    uint8_t local_1928[48];
    uint8_t local_18f8[48];
    uint8_t local_2f8[548];

    __chkstk();
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)(*(uint8_t *)(((char *)(v1)) + 250) - 9) > 2) {
        return;
    }
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = sub_144eb3750(v3);
    if (v4 != 0 && v4 != *(uint64_u *)&g_14ab56e38) {
        return;
    }
    v5 = (struct s_140c07f20_33 *)sub_1450572a0(v3);
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144dc06c0(a1->f0x67c_32);
    v7 = v5->f0x10_32;
    v8 = (float)(int64_t)(uint64_t)(uint32_t)v6 * 0.001f > 3.0f;
    if ((uint8_t)((v7 >> 17) & 1) != (uint8_t)v8) {
        v5->f0x10_32 = (v7 & 0xfffdffff) | ((uint32_t)v8 << 17);
        if ((v5->f0x28_64 | v5->f0x18_64) != 0) {
            ((fn_t)v5->f0x30_64)(((char *)((void *)v5)) + 24, 17);
        }
    }
    if ((uint8_t)sub_1409d6b40(v5->f0xec_32, ((struct s_140049ac0_35 *)(v5->f0xf0_64))) == 0) {
        a1->f0x674_64 = 0;
    } else {
        if (!(a1->f0x6a4_f32 > 0.0f)) {
            v9 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1->f0x680_32) * 0.001f;
            if (v9 != 0.0f) {
                v10 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1->f0x67c_32) * 0.001f;
                v11 = f32_unordered(v10, 0.0f);
                if (__builtin_expect(!!(f32_lessgreater(v10, 0.0f) || v11), 0)) {
                    v12 = (struct s_140c07f20_34 *)sub_144dd1230(*(uint32_u *)v2);
                    if (v12 != NULL) {
                        if (v12->f0x44_f32 > 0.25f) {
                            a1->f0x674_32 = 0;
                            return;
                        }
                    }
                    v13 = a1->f0x678_f32;
                    if (v13 > 3.0f) {
                        sub_145883d30(v5, 1);
                        a1->f0x678_32 = 0;
                        return;
                    }
                    v14 = a2 + a1->f0x674_f32;
                    a1->f0x674_f32 = v14;
                    a1->f0x678_f32 = v13 + a2;
                    if (1.5f > v14) {
                        return;
                    }
                    *(uint128_t *)local_1928 = 0;
                    *(uint32_u *)&local_1928[16] = 0;
                    *(uint128_u *)&local_1928[24] = 0;
                    *(uint64_u *)&local_1928[40] = 0;
                    sub_1403dd990(((struct s_1403dd990_0 *)(local_1928)), &g_14a020cb0, ((struct s_1400016d0_33 *)(v1)), 0);
                    *(uint8_t *)local_18f8 = 1;
                    sub_1412cc170(&g_149e48998, ((struct s_1402529b0_3 *)(local_1928)), local_18f8);
                    v15 = v5->f0xec_32;
                    if (v15 < 1) {
                        return;
                    }
                    local_1940 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                    v16 = 24;
                    v17 = 0;
                    v18 = v15;
                    do {
                        v19 = v5->f0xf0_64 + v16;
                        if (*(uint8_t *)(v19 + 212) != 1) goto continue_b37;
                        v20 = *(float_u *)(v19 + 92);
                        v21 = *(float_u *)(v19 + 28);
                        v22 = f32_max_x86(*(float_u *)(v19 + 88) - v20, 1.0f);
                        sub_14053f620(((struct s_1404b6850_0 *)(local_18f8)));
                        *(uint64_u *)local_2f8 = 1000;
                        *(uint64_u *)&local_2f8[8] = 123;
                        *(uint32_u *)&local_2f8[508] = 0x1ffff;
                        *(uint64_u *)&local_2f8[512] = 0;
                        *(uint64_u *)&local_2f8[520] = 0x100000000;
                        *(uint32_u *)&local_2f8[528] = 0;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            sub_1455db994();
                        }
                        v23 = *(uint64_u *)local_1940;
                        if (v23 == 0) {
                            *(uint32_u *)&local_2f8[532] = 0;
                        }
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            sub_1455db994();
                            v23 = *(uint64_u *)local_1940;
                        }
                        if (v23 == 0) {
                            *(uint32_u *)&local_2f8[536] = 0;
                        }
                        *(uint8_t *)&local_2f8[540] = 0;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            sub_1455db994();
                            v23 = *(uint64_u *)local_1940;
                        }
                        if (v23 == 0) {
                            *(uint32_u *)&local_2f8[544] = 0;
                        }
                        *(uint8_t *)&local_2f8[532] = *(uint8_t *)&local_2f8[532] | 1;
                        sub_140dd72b0(((struct s_14053f610_0 *)(local_2f8)), (2.0f + 300.0f * (v21 - v20) / v22) * a2);
                        sub_142b7aed0(((struct s_1405369d0_33 *)(local_2f8)), 0);
                        sub_14053f610(((struct s_14053f610_0 *)(local_2f8)), 1);
                        v24 = ((struct s_140001550_33 *)(*(ptr_u *)v19));
                        if (v24 == NULL) {
                            v25 = 0;
                        } else {
                            v25 = v24->f0x4_32;
                        }
                        sub_141ac7560(((struct s_140006c10_32 *)(local_2f8)), v25);
                        *(uint32_u *)&local_1938[8] = 0xffffffff;
                        sub_140dd7330(((struct s_1400016d0_33 *)(v1)), ((struct s_1404b6850_0 *)(local_18f8)), ((struct s_140014c20_0 *)(local_1938)), 0, 0);
                        *(uint64_u *)&local_2f8[8] = 123;
                        sub_1404b6840(((struct s_1404b6850_0 *)(local_18f8)));
                        v18 = v5->f0xec_32;
                    continue_b37:
                        v17 = v17 + 1;
                        v16 = v16 + 288;
                    } while (v17 < v18);
                    return;
                }
            }
        }
        *(uint128_t *)local_18f8 = 0;
        *(uint32_u *)&local_18f8[16] = 0;
        *(uint128_u *)&local_18f8[24] = 0;
        *(uint64_u *)&local_18f8[40] = 0;
        sub_1403dd990(((struct s_1403dd990_0 *)(local_18f8)), &g_14a020cb0, ((struct s_1400016d0_33 *)(v1)), 0);
        *(uint8_t *)local_1928 = 0;
        sub_1412cc170(&g_149e48998, ((struct s_1402529b0_3 *)(local_18f8)), local_1928);
        a1->f0x674_64 = 0;
    }
    return;
}

void sub_140c084a0(struct s_140c084a0_0 *a1, struct s_140c084a0_1 *a2, float a3)
{
    void *v1, *v3, *v4, *v9, *v12, *v30, *v31, *v41, *v47, *v55, *v66, *v87, *v99, *v107;
    v256_t v2;
    struct s_140c084a0_32 *v5;
    uint128_t v6, v7, v8, v10, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v43, v44, v48, v56, v78, v85, v93, v111, v112, v113, v114, v115, v116, v117, v118, v120;
    struct s_140c084a0_33 *v11;
    struct s_140c084a0_35 *v17;
    struct s_140c084a0_36 *v32;
    uint32_t v33, v36, v37, v38, v39, v40, v42, v45, v46, v49, v50, v51, v52, v53, v54, v57, v58, v59,
        v60, v61, v68, v80, v88, v90, v92, v96, v101, v102, v104;
    struct s_140c084a0_38 *v34;
    uint64_t v35, v73, v76, v97, v103, v105;
    struct s_140c084a0_39 *v62;
    bool v63, v72, v110;
    uint8_t v64, v65, v67, v69, v70, v74, v77, v83, v84, v108, v109;
    struct s_140c084a0_40 *v71;
    struct s_140c084a0_41 *v75;
    struct s_140c084a0_42 *v79;
    struct s_140c084a0_43 *v81;
    float v82, v119, v121, v122;
    struct s_140c084a0_44 *v86;
    struct s_140c084a0_45 *v89;
    struct s_140c084a0_46 *v91;
    struct s_140c084a0_47 *v94;
    uint16_t v95, v98;
    struct s_140c084a0_49 *v100;
    struct s_140c084a0_48 *v106;
    uint32_t local_6cc;
    uint64_t local_6c8;
    uint64_t local_6c0;
    uint128_t local_6b8;
    uint8_t local_6a8[280];
    uint128_t local_578;

    v1 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(v256_u *)(((char *)(v1)) + 64);
    v3 = ((char *)((void *)a1)) + 32;
    *(v256_u *)v3 = *(v256_u *)(((char *)(v1)) + 96);
    *(v256_u *)a1 = v2;
    v4 = ((char *)(v1)) + 156;
    v5 = (struct s_140c084a0_32 *)sub_144db7a10(*(uint32_u *)v4);
    sub_144e40a00(v5, &local_578);
    v6 = (uint128_t)as_u32(a3);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = rcpps(v7);
    v9 = ((char *)((void *)a1)) + 64;
    *(uint128_t *)v9 = local_578;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v8, v_fneg32x4(v8)), v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 1840), *(uint128_u *)v9));
    sub_144fe4920(v5, &local_578);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = local_578;
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v5->f0x8_64,   &v10);
    a1->f0xd0_32 = v10;
    sub_140577660(v5->f0x8_64);
    *(uint128_t *)(((char *)((void *)a1)) + 112) = local_578;
    a1->f0x108_f32 = f32_fma(as_f32((uint32_t)sub_14515d890(v5->f0x460_32, v5->f0x464_32)), 0.01f, 1.0f);
    v11 = ((struct s_140c084a0_33 *)(*(ptr_u *)(((char *)(v1)) + 56)));
    v12 = (void *)v11->f0x20_64;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        v13 = *(uint128_t *)(((char *)(v12)) + 192);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    } else {
        if (__builtin_expect(!!((v11->f0x1c_8 & 8) != 0), 0)) {
            v11 = ((struct s_140c084a0_33 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(v11->f0x38_64 + 168) + 128)));
        }
        v16 = *(uint128_t *)(((char *)((void *)v11)) + 128);
        v17 = ((struct s_14004d3c0_1 *)(*(ptr_u *)(v11->f0x8_64 + 32)));
        v18 = v17->f0x54_32;
        v19 = v17->f0x58_32;
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = v17->f0x50_32;
        v15 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v11)) + 112), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v11)) + 96), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v11)) + 80), v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v16))));
    }
    v22 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_fadd32x4(v15, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v23, v23, 1, 3)), 0x4200000042000000, v_fneg32x4(v22)));
    v25 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)(((char *)((void *)a1)) + 16)), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)v3), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
    v30 = ((char *)((void *)a1)) + 128;
    *(uint128_t *)v30 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
    v31 = ((char *)((void *)a1)) + 144;
    *(uint128_t *)v31 = *(uint128_t *)v30;
    v32 = (struct s_140c084a0_36 *)sub_144fe37f0(*(uint32_u *)v4);
    v33 = v32->f0x30_32;
    if (__builtin_expect(!!(v33 == 0), 0)) {
        v34 = NULL;
        v35 = 0;
    } else {
        v36 = v33 - 1;
        v37 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
        v38 = ((v37 >> 16) ^ v37) * 0x85ebca6b;
        v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
        v40 = (v39 >> 16) ^ v39;
        v41 = (void *)v32->f0x38_64;
        v42 = v40 >> 7;
        v43 = (uint8_t)v40 & 0x7f;
        v44 = v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v45 = v42;
        for (;;) {
            v46 = v45 & v36;
            v47 = ((char *)(v41)) + (uint64_t)v46 * 144;
            v48 = *(uint128_t *)v47;
            v49 = movemask8x16(v_eq8x16(v48, v44));
            if (v49 != 0) {
                v50 = (uint16_t)v49;
                do {
                    v51 = ctz32(v50);
                    if (*(uint32_u *)(((char *)(v47)) + ((uint64_t)v51 << 3) + 16) != v37) goto continue_140c0872c;
                    v52 = (v46 << 4) | v51;
                    if (__builtin_expect(!!(v52 == -1), 0)) {
                        v34 = NULL;
                        goto break_b13;
                    }
                    v34 = ((struct s_140c084a0_38 *)(*(ptr_u *)(v32->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v41)) + (uint64_t)(v52 >> 4) * 144 + ((uint64_t)(v51 & 0xf) << 3) + 20) << 3))));
                    goto break_b13;
                continue_140c0872c:
                    v53 = (v50 - 1) & v50;
                    v50 = v53;
                } while (v50 != 0);
            }
            if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) {
                v34 = NULL;
                break;
            }
            v45 = v46 + 1;
        }
    break_b13:
        for (;;) {
            v54 = v42 & v36;
            v55 = ((char *)(v41)) + (uint64_t)v54 * 144;
            v56 = *(uint128_t *)v55;
            v57 = movemask8x16(v_eq8x16(v56, v44));
            if (v57 != 0) {
                v58 = (uint16_t)v57;
                do {
                    v59 = ctz32(v58);
                    if (*(uint32_u *)(((char *)(v55)) + ((uint64_t)v59 << 3) + 16) != v37) goto continue_140c087a8;
                    v60 = (v54 << 4) | v59;
                    if (__builtin_expect(!!(v60 == -1), 0)) {
                        v35 = 0;
                        goto break_b22;
                    }
                    v35 = *(uint64_u *)(v32->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v41)) + (uint64_t)(v60 >> 4) * 144 + ((uint64_t)(v59 & 0xf) << 3) + 20) << 3));
                    goto break_b22;
                continue_140c087a8:
                    v61 = (v58 - 1) & v58;
                    v58 = v61;
                } while (v58 != 0);
            }
            if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) {
                v35 = 0;
                break;
            }
            v42 = v54 + 1;
        }
    }
break_b22:
    a1->f0xe0_64 = v35;
    v62 = (struct s_140c084a0_39 *)sub_144dd1230(*(uint32_u *)v4);
    v63 = v62 == NULL;
    if (v63) {
        v64 = 0;
    } else {
        v64 = v62->f0x10_8;
    }
    v65 = (a1->f0x10c_8 & 0xfe) | (v64 & 1);
    a1->f0x10c_8 = v65;
    v66 = ((char *)(v1)) + 48;
    if (__builtin_expect(!!(*(uint8_t *)v66 != 2 || (*(uint8_t *)(((char *)(v1)) + 250) & 0xfe) != 10), 1)) {
        v67 = 0;
    } else {
        v67 = 2;
    }
    a1->f0x10c_8 = (v65 & 0xfd) | v67;
    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_578)), ((struct s_1400016d0_33 *)(v1)));
    sub_140acc3f0(((struct s_140acc3f0_0 *)(&local_578)), ((struct s_1404610f0_1 *)(local_6a8)), 1);
    v68 = *(uint32_u *)&local_6a8[276];
    v69 = (v68 != 0) & (*(uint32_u *)&local_6a8[272] != 0);
    v70 = (a1->f0x10c_8 & 0xfb) | (uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v69) << 2);
    a1->f0x10c_8 = v70;
    if (v69 != 0) {
        a1->f0x10c_8 = (v70 & 0xf7) | ((uint8_t)sub_141821a20(v68, 1) << 3);
    }
    v71 = (struct s_140c084a0_40 *)sub_144ec2d10(*(uint32_u *)v4);
    v72 = v71 == NULL;
    if (!v72) {
        a1->f0x114_32 = v71->f0x140_32;
        a1->f0x118_32 = (uint32_t)sub_1454943e0(((struct s_14006d010_1 *)(v71))) ^ 0x80000000;
        a1->f0x11c_32 = (uint32_t)sub_144ec2d60(((struct s_14006d010_1 *)(v71)));
    }
    if (*(uint8_t *)v66 == 2) {
        v73 = sub_144dc1de0(*(uint32_u *)v4);
        v74 = (a1->f0x10c_8 & 0xef) | ((uint8_t)v73 << 4);
        a1->f0x10c_8 = v74;
        v75 = (struct s_140c084a0_41 *)sub_144eb3750(*(uint32_u *)v4);
        if (v75 != NULL) {
            v76 = sub_144e52850(v75->f0x9c_32);
            v77 = (uint8_t)v76 << 5;
        } else {
            v77 = 0;
        }
        a1->f0x10c_8 = (v74 & 0xdf) | v77;
    }
    a1->f0x130_32 = a2->f0x914_32;
    v78 = *(uint128_u *)&a2->f0x918_32;
    *(uint128_t *)&a1->f0x120_32 = v_shuffle32x4(v78, v78, 0, 2, 3, 1);
    if (!v72) {
        v79 = (struct s_140c084a0_42 *)sub_145056860(*(uint32_u *)v4);
        if (v79 != NULL) {
            a1->f0x120_32 = (uint32_t)sub_140c08ef0(a2->f0x918_32, ((struct s_140c08ef0_1 *)(v79)));
            a1->f0x22c_32 = v79->f0x94_32;
            if ((int32_t)v79->f0xe4_32 < 1) {
                v80 = 0;
            } else {
                v80 = *(uint32_u *)(v79->f0x38_64 + ((uint64_t)v79->f0xe8_32 << 2));
            }
            a1->f0x228_32 = v80;
        }
    }
    a1->f0x150_64 = (uint64_t)a2 + 2496;
    a1->f0x158_16 = a2->f0x790_16;
    a1->f0x160_64 = (uint64_t)a2 + 2512;
    a1->f0x168_64 = (uint64_t)a2 + 2528;
    v81 = ((struct s_1400739a0_32 *)(*(ptr_u *)(((char *)(v1)) + 32)));
    v82 = v81->f0x34_f32;
    *(uint128_t *)&a1->f0x140_32 = *(uint128_t *)(((char *)((void *)v81)) + 48);
    a1->f0x140_32 = 0;
    a1->f0x144_f32 = v82 * v34->f0x158_f32;
    a1->f0x148_32 = 0;
    if (v63) {
        v83 = 0;
    } else {
        v83 = ((v62->f0x14_32 == 2) & v62->f0x10_8) << 1;
    }
    v84 = a1->f0x10d_8;
    local_6c0 = (uint64_t)a2;
    a1->f0x10d_8 = (v84 & 0xfd) | v83;
    a1->f0x110_32 = 0x3f800000;
    a1->f0xe8_64 = 0;
    v85 = v_fadd32x4(*(uint128_t *)v31, *(uint128_u *)(((char *)((void *)v34)) + 800));
    *(uint128_t *)v31 = v85;
    v86 = (struct s_140c084a0_44 *)sub_144e98ba0(*(uint32_u *)v4);
    if (v86 != NULL) {
        a1->f0x110_32 = v86->f0x24_32;
        v87 = (void *)v86->f0xa0_64;
        if (v87 != NULL) {
            a1->f0x100_64 = (uint64_t)v87;
            a1->f0xe8_64 = (uint64_t)v87 + 288;
            *(uint128_t *)v31 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)(v87)) + 144), *(uint128_u *)v30), *(uint128_u *)(((char *)((void *)v34)) + 784), v85);
        }
    }
    v88 = *(uint32_u *)v4;
    v89 = (struct s_140c084a0_45 *)sub_145056860(v88);
    if (v89 == NULL) {
        v90 = v88;
    } else {
        v91 = (struct s_140c084a0_46 *)v89->f0x18_64;
        if (__builtin_expect(!!(v91 == NULL), 0)) {
            v92 = (uint32_t)sub_1424e5ad0(((struct s_1424e5910_0 *)(((char *)((void *)v89)) + 16)));
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v89->f0x8c_f32 * v91->f0x9c_f32,   &v93);
            v92 = v93;
        }
        a1->f0x220_32 = v92;
        a1->f0x10c_8 = (a1->f0x10c_8 & 0x7f) | ((v89->f0xd4_32 != 0) << 7);
        a1->f0x224_32 = v89->f0x68_32;
        v90 = *(uint32_u *)v4;
    }
    v94 = (struct s_140c084a0_47 *)sub_1450572a0(v90);
    if (__builtin_expect(!!(v94 != NULL), 0)) {
        v95 = v34->f0x18_16;
        if (v95 != 0) {
            local_6c8 = (uint64_t)a1 + 416;
            v96 = 0;
            v97 = 0;
            v98 = v95;
            for (;;) {
                v99 = (void *)v34->f0x10_64;
                local_6cc = v96;
                v100 = (struct s_140c084a0_49 *)sub_14019b370(v94->f0xec_32, ((void *)(v94->f0xf0_64)), *(uint32_u *)(((char *)(v99)) + (v97 << 2)));
                if (__builtin_expect(!!(v100 == NULL), 0)) {
                    v96 = local_6cc;
                } else {
                    v101 = local_6cc;
                    if (v101 == 4) break;
                    v102 = a1->f0x174_32;
                    v103 = local_6c8;
                    if (v101 >= v102) {
                        a1->f0x174_32 = v102 + 1;
                        v104 = a1->f0x19c_32;
                        a1->f0x19c_32 = v104 + 1;
                        v105 = v103 + ((uint64_t)v104 * 9 + (uint64_t)v104 * 18 + v104);
                        *(uint128_u *)(v105 + 9) = 0;
                        *(uint128_u *)v105 = 0;
                    }
                    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v101 << 3) + 376) = v100;
                    sub_145199350(v100, ((void *)(v101 + v103 + ((uint64_t)v101 * 9 + (uint64_t)v101 * 18))));
                    if (v100->f0xec_8 == 1) {
                        a1->f0x10d_8 = a1->f0x10d_8 | 1;
                    }
                    v98 = v34->f0x18_16;
                    v96 = local_6cc + 1;
                }
                v97 = v97 + 1;
                if (v97 >= v98) break;
            }
        }
    }
    sub_140c08ff0(&local_6b8, a1);
    v106 = (struct s_140c084a0_48 *)local_6c0;
    v107 = ((char *)((void *)a1)) + 192;
    *(uint128_t *)v107 = local_6b8;
    v108 = a1->f0x10c_8;
    v109 = *(uint8_t *)((v106->f0x8_64 & 0xfffffffffffffff0) + 250);
    v110 = (v108 & 0xc) == 12;
    if (((v109 != 10) & v110) == 0) {
        v111 = v34->f0x118_32;
        v112 = v_fmuladd32x4(*(uint128_t *)v3, v_shuffle32x4(v111, v111, 0, 0, 0, 0), *(uint128_u *)v107);
        *(uint128_t *)v107 = v112;
        if (__builtin_expect(!!(v109 == 10), 0)) {
            v113 = *(uint128_t *)(((char *)(v1)) + 112);
            v114 = *(uint128_t *)(((char *)(v1)) + 80);
            v115 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v113, v113, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v116 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v115, v115, 1, 3), 0x4200000042000000, v113), v112), v114), 0, 0, 1, 2, 7);
            v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
            *(uint128_t *)v107 = v_fmuladd32x4(v114, v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)), v112);
        }
    }
    if (v110) {
        v118 = 0x3dcccccd;
    } else {
        v119 = v34->f0x11c_f32;
        v118 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v119 == 0.0f), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), (uint128_t)as_u32(v119));
    }
    if (v62->f0x14_32 == 0) {
        v120 = 0xccbebc20;
    } else {
        v120 = v62->f0x18_32;
    }
    a1->f0xd8_32 = v120;
    v121 = a1->f0xc8_f32;
    if (-100.0f > v34->f0x118_f32) {
        v122 = v121 + as_f32((uint32_t)v118);
        a1->f0xd8_f32 = v122;
        v120 = (uint128_t)as_u32(v122);
    }
    a1->f0xd4_32 = (uint32_t)sub_1452f2ae0(a1->f0x28_32, v121, v118, v120, 0xccbebc20);
    a1->f0x10c_8 = v108 & 0xbf;
    a1->f0x230_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x134_32 = v106->f0x6ac_32;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    return;
}

uint128_t sub_140c08ef0(uint128_t a1, struct s_140c08ef0_1 *a2)
{
    uint8_t v1;
    bool v2;
    uint128_t v3;
    struct s_140c08ef0_34 *v4;

    v1 = (int32_t)a2->f0xd4_32 >= (int32_t)a2->f0xf8_32;
    v2 = 0.0f > as_f32((uint32_t)a1);
    if ((v2 & v1) != 0) {
        v3 = 0;
    } else if ((!(as_f32((uint32_t)a1) > 0.0f) | v1) == 0) {
        v3 = 0;
    } else {
        v3 = a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    if (__builtin_expect(!!(!v2), 1)) {
        return v3;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v4 = (struct s_140c08ef0_34 *)a2->f0x18_64;
    return insert128(v3, as_u32(as_f32((uint32_t)v3) * *(float_u *)((v4 != NULL ? (uint64_t)v4 : (uint64_t)&g_1492e3330) + 160)), 0, 32);
}

void sub_140c08ff0(void *a1, struct s_140c08ff0_1 *a2)
{
    struct s_140c08ff0_32 *v1;
    uint128_t v2, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t v3, v4;
    uint64_t v5, v6, v7;
    int32_t v9;
    uint8_t local_b8[64];

    v1 = (struct s_140c08ff0_32 *)a2->f0x150_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if (v1->f0x4_32 == 0) {
        v2 = 0;
    } else {
        v3 = a2->f0x12c_32;
        v4 = a2->f0x130_32;
        v5 = a2->f0x158_16;
        v6 = v1->f0x4_32;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        do {
            if (__builtin_expect(!!(v7 != v5), 0)) {
                sub_145494440(local_b8, v3, v4, ((struct s_14029a420_1 *)((v7 << 8) + v1->f0x8_64)));
                v8 = v_fadd32x4(v8, *(uint128_u *)&local_b8[48]);
                v9 = v9 + 1;
            }
            v7 = v7 + 1;
        } while (v7 < v6);
        v10 = (uint128_t)as_u32(1.0f / (float)v9);
        v2 = v_fmul32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0));
    }
    v11 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v12 = (uint32_t)v2;
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a2)) + 16), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)a2, v11)));
    v15 = v_shuffle32x4(v14, v11, 0, 1, 2, 7);
    v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v15));
    v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    v18 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v11), 0, 1, 2, 7);
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
    return;
}

void sub_140c09170(struct s_140c09170_0 *a1, struct s_140c09170_1 *a2, struct s_140c09170_2 *a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v3, v70, v97;
    struct s_144e40a00_0 *v2;
    uint8_t v4, v6, v33;
    struct s_140c09170_32 *v5;
    float v7, v10, v20, v21, v22, v28, v29, v30, v31, v35, v36, v39, v40, v41, v42, v43, v44, v45, v46,
        v48, v49, v50, v51, v52, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v71,
        v72, v75, v77, v78, v80, v82, v83, v84, v85, v86, v87, v90, v91, v92, v93, v94, v95, v96, v99,
        v100, v101, v105, v107, v109, v110, v111, v112, v113, v114, v116, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v129;
    uint128_t v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v23, v24, v25, v27, v34, v37, v38, v47,
        v53, v54, v56, v69, v74, v76, v79, v81, v88, v117, v128, v130;
    void *v19, *v102, *v108;
    bool v26, v73, v89;
    struct s_140c09170_34 *v32;
    uint16_t v98;
    uint64_t v103, v104, v106, v115;
    uint32_t local_158;
    uint32_t local_154;
    uint8_t local_150[72];
    uint8_t local_108[12];
    uint128_t local_f8;

    a1->f0x918_32 = a4;
    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_144e40a00_0 *)sub_144db7a10(v1);
    if (__builtin_expect(!!(a3 == NULL || v2 == NULL), 0)) {
        return;
    }
    if ((a1->f0x7e8_8 & 1) != 0) {
        return;
    }
    v3 = a1->f0x910_32;
    local_158 = 0;
    local_154 = v3;
    v4 = a3->f0xa4_8;
    v5 = (struct s_140c09170_32 *)sub_144eb3750(v1);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = (*(uint8_t *)(sub_144dd7540(v5->f0x9c_32) + 18) & 0x20) == 0;
    }
    v7 = as_f32(a5);
    v8 = sub_143d099a0(((struct s_140006c10_32 *)(a2->f0xe0_64)));
    v9 = sub_145237130(a1->f0x8_64, ((struct s_14006d010_1 *)(a2)));
    v10 = as_f32((uint32_t)v9) / as_f32((uint32_t)v8);
    v11 = insert128(v9, as_u32(v10), 0, 32);
    v12 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 80);
    sub_144e40a00(v2, &local_f8);
    v13 = v_shuffle32x4(v_fmul32x4(v12, local_f8), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if ((!(1e-6f > as_f32((uint32_t)a4 & 0x7fffffff)) | ((uint8_t)sub_142092250(((struct s_14006d010_1 *)(a2))) ^ 1)) != 0) {
        v16 = powf(0.95f, v7 * 30.0f * a3->f0x1e8_f32);
        v17 = 0;
    } else {
        v18 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (!(a3->f0x1dc_f32 > as_f32((uint32_t)v18))) {
            v16 = powf(0.95f, v7 * 30.0f * a3->f0x1e8_f32);
            v17 = 0;
        } else {
            if (!(a3->f0x1d8_f32 > as_f32((uint32_t)v18))) {
                v17 = 0;
                v19 = ((char *)((void *)a1)) + 1712;
                a4 = insert128(v18, as_u32(f32_min_x86(as_f32((uint32_t)v18), 1.0f) * as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) == 0.0f), 0, 32) & 0x3f800000)) * a3->f0x1e0_f32), 0, 32);
                v20 = 0.0f;
                goto L_b17;
            }
            v16 = powf(0.96f, v7 * 30.0f * a3->f0x1e4_f32);
            v17 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v9, (uint32_t)-(int32_t)(v10 == 0.0f), 0, 32) & 0x3f800000);
            a4 = 0;
        }
    }
    if (!(!(as_f32((uint32_t)v16) > 0.0f))) {
        v21 = a1->f0x6b0_f32;
        v22 = f32_fma(v21 - as_f32((uint32_t)v17), as_f32((uint32_t)v16), as_f32((uint32_t)v17));
        if (!(v21 > as_f32((uint32_t)v17))) {
            v19 = ((char *)((void *)a1)) + 1712;
            v20 = as_f32((uint32_t)v17);
            v17 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v22 < v21), 0, 32), (uint128_t)as_u32(v21), insert128(v17, as_u32(f32_min_x86(as_f32((uint32_t)v17), v22)), 0, 32));
        } else {
            v19 = ((char *)((void *)a1)) + 1712;
            v20 = as_f32((uint32_t)v17);
            v17 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v22 < as_f32((uint32_t)v17)), 0, 32), v17, (uint128_t)as_u32(f32_min_x86(v21, v22)));
        }
    } else {
        v19 = ((char *)((void *)a1)) + 1712;
        v20 = as_f32((uint32_t)v17);
    }
L_b17:
    *(uint32_u *)v19 = v17;
    v23 = v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)&local_150[24] = v23;
    *(uint128_t *)&local_150[8] = insert128(v15, as_u32(as_f32((uint32_t)v15) / (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd))) * a3->f0x20_f32)), 0, 32);
    if ((v6 & ((uint8_t)v_fcmp_olt32x4(0x358637bd, v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | (uint8_t)v_fcmp_olt32x4(0x358637bd, v23))) != 1) {
        v24 = 0;
    } else if ((uint64_t)v5 != *(uint64_u *)&g_14ab56e38) {
        v24 = 0;
    } else {
        v25 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v26 = !f32_lessgreater(v10, 0.0f);
        if (v26) {
            v27 = a3->f0xf8_32;
        } else {
            v28 = a3->f0xf8_f32;
            v29 = a3->f0xfc_f32;
            v30 = f32_fma(as_f32((uint32_t)v25), v29 - v28, v28);
            if (!(v29 > v28)) {
                v27 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 < v29), (uint128_t)as_u32(v29), (uint128_t)as_u32(f32_min_x86(v28, v30)));
            } else {
                v27 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 < v28), (uint128_t)as_u32(v28), (uint128_t)as_u32(f32_min_x86(v29, v30)));
            }
        }
        v31 = a3->f0xf4_f32;
        v32 = (struct s_140c09170_34 *)sub_145056860(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v32 == NULL) {
            v33 = 1;
        } else {
            v33 = (int32_t)v32->f0xd4_32 >= (int32_t)v32->f0xf8_32;
        }
        if (v4 != 0) {
            v34 = 0;
        } else {
            v34 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v9, (uint32_t)-(int32_t)(v10 == 0.0f), 0, 32) & 0x3f800000);
        }
        v35 = v10 * a3->f0xe4_f32;
        v36 = a1->f0x910_f32;
        *(float_u *)&local_150[4] = v36;
        v37 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v35 < -1.0471976f), 0, 32), u128(0xbf860a92bf860a92, 0xbf860a92bf860a92), insert128(0x3f860a92, as_u32(f32_min_x86(1.0471976f, v35)), 0, 32));
        v38 = a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v39 = as_f32((uint32_t)v38) * 4.0f;
        *(uint128_t *)&local_150[40] = v38;
        if (v39 > 0.0f) {
            v40 = f32_min_x86(as_f32((uint32_t)v37), v36);
            v41 = f32_fma(v39, v36 - as_f32((uint32_t)v37), as_f32((uint32_t)v37));
            v42 = f32_fma(-v39, as_f32((uint32_t)v34), as_f32((uint32_t)v34));
            v37 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v41 < v40), insert128(v37, as_u32(v40), 0, 32), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v36, as_f32((uint32_t)v37)), v41)));
            if (!(0.0f > as_f32((uint32_t)v34))) {
                v34 = ~insert128(v38, (uint32_t)-(int32_t)(v42 < 0.0f), 0, 32) & insert128(v34, as_u32(f32_min_x86(as_f32((uint32_t)v34), v42)), 0, 32);
            } else {
                v34 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v42 < as_f32((uint32_t)v34)), 0, 32), v34, (uint128_t)as_u32(f32_min_x86(0.0f, v42)));
            }
        }
        v43 = a1->f0x91c_f32;
        v44 = a3->f0xe8_f32;
        if (!(as_f32((uint32_t)v37) > v43)) {
            if (!(v43 > as_f32((uint32_t)v37))) {
                v37 = (uint128_t)as_u32(v43);
            } else {
                v45 = f32_fma(-v44, as_f32(a5), v43);
                if (!(as_f32((uint32_t)v37) > v45)) {
                    v37 = (uint128_t)as_u32(v45);
                }
            }
        } else {
            v46 = f32_fma(v44, as_f32(a5), v43);
            if (!(v46 > as_f32((uint32_t)v37))) {
                v37 = (uint128_t)as_u32(v46);
            }
        }
        if (v26) {
            v47 = a3->f0xec_32;
        } else {
            v48 = a3->f0xec_f32;
            v49 = a3->f0xf0_f32;
            v50 = f32_fma(v49 - v48, as_f32((uint32_t)v25), v48);
            if (__builtin_expect(!!(!(v49 > v48)), 0)) {
                v47 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v50 < v49), 0, 32), (uint128_t)as_u32(v49), (uint128_t)as_u32(f32_min_x86(v48, v50)));
            } else {
                v47 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v50 < v48), 0, 32), (uint128_t)as_u32(v48), (uint128_t)as_u32(f32_min_x86(v49, v50)));
            }
        }
        if (v33 == 0) {
            v47 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v51 = a3->f0xe0_f32;
        v24 = v_shuffle32x4(v34, v37, 0, 4, 2, 3);
        *(uint64_u *)&local_150[56] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_150[64] = 0x7fffffff7fffffff;
        if (!f32_lessgreater(as_f32((uint32_t)v17), 0.0f)) {
            v52 = 0.0f;
        } else {
            v53 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
            v54 = v_fmin_x86_32x4(v24, 0);
            v55 = as_f32((uint32_t)*(uint128_t *)&local_150[24]);
            v56 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0)), v24, v24);
            v24 = v_select32x4(v_fcmp_olt32x4(v56, v54), v54, v_fmin_x86_32x4(v_fmax_x86_32x4(0, v24), v56));
            v52 = f32_min_x86(1.0f, v55);
            v57 = f32_min_x86(as_f32((uint32_t)v47), as_f32((uint32_t)v53));
            v58 = f32_fma(v55, as_f32((uint32_t)v53) - as_f32((uint32_t)v47), as_f32((uint32_t)v47));
            v47 = v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v58 < v57), 0, 32), insert128(v47, as_u32(v57), 0, 32), insert128(v53, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v53), as_f32((uint32_t)v47)), v58)), 0, 32));
            v59 = f32_fma(v55, v31 - v51, v51);
            if (!(v31 > v51)) {
                v51 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v59 < v31), (uint128_t)as_u32(v31), (uint128_t)as_u32(f32_min_x86(v51, v59))));
            } else {
                v51 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v59 < v51), (uint128_t)as_u32(v51), (uint128_t)as_u32(f32_min_x86(v31, v59))));
            }
        }
        v60 = a3->f0xd0_f32;
        v61 = a3->f0xd4_f32;
        v62 = f32_max_x86(v60, v61);
        v63 = f32_max_x86(f32_min_x86(v60, v61), v51);
        v64 = v62 - v63;
        v65 = *(float_u *)(((char *)((void *)a3)) + ((uint64_t)(v61 > v60) << 2) + 216);
        v66 = *(float_u *)(((char *)((void *)a3)) + ((uint64_t)!(v61 > v60) << 2) + 216);
        if (v64 >= 1e-6f) {
            v67 = as_f32((uint32_t)*(uint128_t *)&local_150[8]);
            v68 = (v67 - v63) / v64;
            v69 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v68 < 0.0f) & as_u32(f32_min_x86(1.0f, v68))), v66 - v65, v65));
        } else {
            v67 = as_f32((uint32_t)*(uint128_t *)&local_150[8]);
            v69 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v62 <= v67), (uint128_t)as_u32(v66), (uint128_t)as_u32(v65));
        }
        v70 = *(uint128_t *)&local_150[56];
        v71 = (as_f32(v70 & as_u32(v67)) - v51) / f32_max_x86(v60 - v51, 1e-6f);
        v72 = as_f32((uint32_t)~(int32_t)-(int32_t)(v71 < 0.0f) & as_u32(f32_min_x86(1.0f, v71)));
        v73 = !(v72 > 0.0f);
        if (!v73) {
            v74 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
            v75 = f32_max_x86(as_f32((uint32_t)v74), v10);
            v76 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < 0.0f), 0, 32), insert128(v74, as_u32(f32_fma(-as_f32((uint32_t)v69), v75, -0.0f)), 0, 32), insert128(v69, as_u32(as_f32((uint32_t)v69) * v75), 0, 32));
            v77 = f32_fma(v72, as_f32((uint32_t)v76) - as_f32((uint32_t)v47), as_f32((uint32_t)v47));
            if (!(as_f32((uint32_t)v76) > as_f32((uint32_t)v47))) {
                v47 = v_select32x4(insert128(v76, (uint32_t)-(int32_t)(v77 < as_f32((uint32_t)v76)), 0, 32), v76, insert128(v47, as_u32(f32_min_x86(as_f32((uint32_t)v47), v77)), 0, 32));
            } else {
                v47 = v_select32x4(insert128(v76, (uint32_t)-(int32_t)(v77 < as_f32((uint32_t)v47)), 0, 32), v47, insert128(v76, as_u32(f32_min_x86(as_f32((uint32_t)v76), v77)), 0, 32));
            }
        }
        v78 = as_f32((uint32_t)v47) + as_f32((uint32_t)a4);
        v79 = insert128(v47, as_u32(v78), 0, 32);
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a4), 0.0f)), 1)) {
            v80 = f32_fma(-as_f32((uint32_t)v47), *(float_u *)&local_150[40], v78);
            if (!(as_f32((uint32_t)a4) > v78)) {
                v79 = v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v80 < as_f32((uint32_t)a4)), 0, 32), a4, insert128(v47, as_u32(f32_min_x86(v78, v80)), 0, 32));
            } else {
                v79 = v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v80 < v78), 0, 32), v79, insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), v80)), 0, 32));
            }
        }
        if (!(as_f32((uint32_t)*(uint128_t *)&local_150[24]) > 1e-6f)) {
            if (!(as_f32((uint32_t)v79) * as_f32((uint32_t)a4) >= 0.0f) || !(as_f32(v70 & (uint32_t)v79) > *(float_u *)&local_150[40])) {
                v24 = 0;
                goto L_b72;
            }
        }
        v81 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
        if (v73) {
            local_154 = v81;
            local_158 = as_u32(v52);
            a4 = v79;
        } else {
            v82 = *(float_u *)&local_150[4];
            v83 = f32_min_x86(as_f32((uint32_t)v81), v82);
            v84 = f32_fma(v72, v82 - as_f32((uint32_t)v81), as_f32((uint32_t)v81));
            local_154 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v84 < v83), insert128(v81, as_u32(v83), 0, 32), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v82, as_f32((uint32_t)v81)), v84)));
            v85 = -v72;
            v86 = f32_fma(v85, v52, v52);
            local_158 = (uint32_t)~(int32_t)-(int32_t)(v86 < 0.0f) & as_u32(f32_min_x86(v52, v86));
            v87 = f32_fma(v85, as_f32((uint32_t)v24), as_f32((uint32_t)v24));
            if (!(0.0f > as_f32((uint32_t)v24))) {
                v24 = ~insert128(v24, (uint32_t)-(int32_t)(v87 < 0.0f), 0, 32) & insert128(v24, as_u32(f32_min_x86(as_f32((uint32_t)v24), v87)), 0, 32);
                a4 = v79;
            } else {
                v24 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v87 < as_f32((uint32_t)v24)), 0, 32), v24, (uint128_t)as_u32(f32_min_x86(0.0f, v87)));
                a4 = v79;
            }
        }
    }
L_b72:
    *(uint32_u *)local_150 = 0;
    v88 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) == 0.0f), 0, 32) & 0x3f800000);
    if (1e-6f > as_f32(as_u32(v20) & 0x7fffffff) && as_f32((uint32_t)a4) > 1e-6f) {
        sub_144fe4920(v2, local_108);
        if ((uint8_t)sub_143d09a30(a1->f0x8_64, v11, a4, *(uint32_u *)&local_108[8], ((uint64_t)(a3)), ((uint64_t)(&local_154)), ((uint64_t)(&local_158)), ((uint64_t)(local_150))) != 0) {
            v88 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000)));
            if (f32_lessgreater(as_f32((uint32_t)v17), 0.0f)) {
                a1->f0x6b0_32 = 0;
                a1->f0x6bc_32 = 0;
            }
        }
    }
    v89 = f32_unordered(v20, 0.0f);
    if (f32_lessgreater(v20, 0.0f) || v89) {
        a4 = insert128(0xbf000000, as_u32(f32_fma(as_f32(as_u32(v20 - *(float_u *)v19) & 0x7fffffff), -0.5f, 1.0f) * as_f32((uint32_t)a4)), 0, 32);
    } else if (as_f32((uint32_t)*(uint128_t *)&local_150[24]) > 0.1f) {
        a4 = 0;
    }
    v90 = as_f32(a5);
    v91 = as_f32(local_158);
    v92 = as_f32((uint32_t)as_u128(powf(v91, v90 * 30.0f)));
    if (!(v92 > 0.0f)) {
        v93 = 0.0f;
    } else {
        v94 = a1->f0x6bc_f32;
        v95 = v94 * v92;
        if (!(v94 > 0.0f)) {
            v93 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v95 < v94), (uint128_t)as_u32(v94), (uint128_t)as_u32(f32_min_x86(0.0f, v95))));
        } else {
            v93 = f32_min_x86(v94, v95);
        }
    }
    a1->f0x6bc_f32 = v93;
    v96 = *(float_u *)local_150;
    v97 = a1->f0x9c4_32;
    v98 = a1->f0x790_16;
    v99 = as_f32((uint32_t)((uint128_t)as_u32(v96) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (v97 == 0) {
        v100 = 0.0f;
    } else {
        v101 = as_f32((uint32_t)v24) + a1->f0x6b0_f32;
        v102 = (void *)a1->f0x9c8_64;
        v103 = (uint64_t)v97 << 8;
        v104 = (uint32_t)v98 << 8;
        v105 = f32_fma(-v99, v96 + v101, v101);
        v106 = 0;
        v107 = 0.0f;
        do {
            if (v104 != v106) {
                v108 = ((char *)(v102)) + v106;
                *(float_u *)(((char *)(v108)) + 240) = v105;
                v107 = v107 + *(float_u *)(((char *)(v108)) + 228);
            }
            v106 = v106 + 256;
        } while (v103 != v106);
        v100 = v107;
    }
    if (v98 != 0xffff) {
        sub_144fe4920(v2, local_108);
        v109 = *(float_u *)&local_108[8];
        v110 = v109 - a1->f0x748_f32;
        v111 = f32_fma(v109, v90, a1->f0x6bc_f32);
        v112 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v111 < -0.19634955f), u128(0xbe490fdbbe490fdb, 0xbe490fdbbe490fdb), insert128(0x3e490fdb, as_u32(f32_min_x86(0.19634955f, v111)), 0, 32)));
        a1->f0x6bc_f32 = v112;
        if (a3->f0x2c_32 == 1) {
            v91 = v91 * 0.2f;
        }
        v113 = as_f32((uint32_t)v88) * as_f32((uint32_t)a4);
        v114 = f32_fma(v112, 35.0f, f32_fma(v109, 50.0f, v110 * 1.5f / v90)) * (v91 * as_f32((uint32_t)v_select32x4(insert128(v88, (uint32_t)-(int32_t)(v113 < 0.0f), 0, 32), 0xbf800000, ~insert128(v88, (uint32_t)-(int32_t)(v113 == 0.0f), 0, 32) & 0x3f800000)));
        v115 = a1->f0x9c8_64 + ((uint32_t)a1->f0x790_16 << 8);
        *(float_u *)(v115 + 228) = v100 * f32_max_x86(as_f32((uint32_t)~(int32_t)-(int32_t)(v114 < 0.0f) & as_u32(f32_min_x86(1.0f, v114))), v99);
        v116 = as_f32((uint32_t)v_select32x4(insert128(v88, (uint32_t)-(int32_t)(as_f32((uint32_t)v88) < 0.0f), 0, 32), 0xbf800000, ~insert128(v88, (uint32_t)-(int32_t)(as_f32((uint32_t)v88) == 0.0f), 0, 32) & 0x3f800000));
        *(float_u *)(v115 + 240) = f32_fma(v99, v96 - v116, v116);
    }
    if (!f32_lessgreater(v10, 0.0f)) {
        v117 = 0x3f800000;
    } else {
        v118 = a3->f0x104_f32;
        v119 = f32_fma(as_f32(as_u32(v10) & 0x7fffffff), v118 + -1.0f, 1.0f);
        if (!(v118 > 1.0f)) {
            v117 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v119 < v118), (uint128_t)as_u32(v118), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v119)), 0, 32));
        } else {
            v117 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v119 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(v118, v119)));
        }
    }
    v120 = a3->f0x100_f32;
    v121 = 1.0f - v120;
    if (v121 >= 1e-6f) {
        v122 = (as_f32((uint32_t)*(uint128_t *)&local_150[8]) - v120) / v121;
        v123 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v122 < 0.0f) & as_u32(f32_min_x86(1.0f, v122))), as_f32((uint32_t)v117) + -1.0f, 1.0f);
    } else {
        v123 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f <= *(float_u *)&local_150[8]), 0, 32), v117, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    }
    v124 = as_f32(local_154);
    a1->f0x91c_f32 = v124;
    a1->f0x918_f32 = v123 * as_f32((uint32_t)a4);
    v125 = a1->f0x910_f32;
    v126 = a3->f0xbc_f32;
    v127 = f32_min_x86(a3->f0xc0_f32, as_f32(as_u32(v124 - v125) & 0x7fffffff)) * 5.0f;
    v128 = (uint128_t)as_u32(v126) ^ u128(0x8000000080000000, 0x8000000080000000);
    v129 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v124 < as_f32((uint32_t)v128)), v128, (uint128_t)as_u32(f32_min_x86(v126, v124))));
    if (!(v129 > v125)) {
        if (v125 > v129) {
            v125 = f32_fma(-v127, v90, v125);
            if (v129 > v125) {
                v125 = v129;
            }
        }
    } else {
        v125 = f32_fma(v127, v90, v125);
        if (v125 > v129) {
            v125 = v129;
        }
    }
    a1->f0x910_f32 = v125;
    v130 = sub_144ec2d60(((struct s_14006d010_1 *)(a2)));
    sub_1407a0c10(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), insert128(a4, as_u32(as_f32((uint32_t)a4) - as_f32((uint32_t)v130)), 0, 32));
    return;
}
