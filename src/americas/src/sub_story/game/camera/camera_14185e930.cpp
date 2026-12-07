#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14185e930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/animation/animation_1407cda80.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/audio/audio_140f10590.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/audio/audio_1414ddc10.h"
#include "americas/src/sub_story/game/system/system_1416f4fc0.h"
#include "americas/src/sub_story/game/system/system_1416f5230.h"
#include "americas/src/sub_story/game/audio/audio_1416f52c0.h"
#include "americas/src/sub_story/game/task/ai_143c639d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/camera/camera_1453ebea0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cea70.h"

void sub_14185e930(void)
{
    void *v1, *v14, *v15;
    uint64_t v2, v8, v10, v20, v29, v30, v34, v37;
    uint32_t v3, v4, v5, v7, v9, v12, v13, v17, v18, v19, v23, v28, v32, v36, v39, v40;
    uint128_t v6;
    struct s_14185e930_33 *v11;
    struct class_146538838 *v16;
    struct s_1414ddc10_0 *v21;
    int32_t v22, v25, v26, v27, v31, v33, v35, v38;
    struct s_14185e930_32 *v24;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[76];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_146dd58af == 1) {
        v2 = sub_144dc06c0(*(uint32_u *)&g_1492db148);
        if (__builtin_expect(!!((uint32_t)v2 >= (uint32_t)f32_to_i64_trunc(*(float_u *)&g_14a02df30 * 1000.0f)), 1)) {
            *(uint32_u *)&g_1492db148 = *(uint32_u *)&g_14abbef40;
            if (*(int32_u *)&g_1492db140 > 19) goto L_b8;
            local_c8 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_c8, local_98);
            sub_14185ed40(((struct s_14185ed40_0 *)(local_88)), local_98, *(uint32_u *)&g_14a02df40);
            v5 = *(uint32_u *)&g_14a02df38;
            v3 = *(uint32_u *)&g_14a02df34;
            v4 = *(uint32_u *)&g_14a02df3c;
            *(uint32_u *)&local_88[60] = 0xffffffff;
            *(uint32_u *)&local_88[52] = 0xbf800000;
            *(uint32_u *)&local_88[56] = v3;
            *(uint32_u *)&local_88[64] = v5;
            *(uint32_u *)&local_88[68] = v4;
            *(uint8_t *)&local_88[73] = 1;
            *(uint8_t *)&local_88[75] = 1;
            if ((uint8_t)sub_14185ed90(((struct s_14185ed90_0 *)(local_88))) != 0) {
                v6 = *(uint128_t *)local_88;
                local_a8 = v6;
                if ((uint8_t)sub_14185f0a0(&local_a8) != 0) {
                    v7 = *(uint32_u *)&local_88[20];
                    local_d0 = 0;
                    local_d4 = 0;
                    local_d8 = 0;
                    local_dc = 0;
                    v8 = sub_144dc06c0(v7);
                    if ((uint8_t)sub_14185f110((uint32_t)v8, ((uint64_t)(&local_d0)), ((uint64_t)(&local_d4)), ((uint64_t)(&local_d8)), ((uint64_t)(&local_dc))) != 0) {
                        v9 = *(uint32_u *)&local_88[16];
                        v10 = (uint64_t)v9 & 0x1ffff;
                        if (v10 != 0x1ffff) {
                            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                            if (v11 != NULL) {
                                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                                if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                                    v13 = v11->f0x30_32;
                                    if ((v12 & v13) == v13) {
                                        v14 = (void *)v11->f0x0_64;
                                        if (v14 != NULL) {
                                            v15 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
                                            if (*(uint8_t *)(((char *)(v15)) + 48) == 3) {
                                                if ((uint8_t)sub_1416f52c0(((struct s_1400016d0_33 *)(v15)), 0) != 0) {
                                                    v16 = (struct class_146538838 *)sub_144f97130(224);
                                                    if (v16 != NULL) {
                                                        v18 = *(uint32_u *)&local_88[20];
                                                        v17 = local_dc;
                                                        v19 = local_d8;
                                                        v20 = local_d4;
                                                        v21 = (struct s_1414ddc10_0 *)local_d0;
                                                        local_b8 = v6;
                                                        ((struct class_146538838 *)(v16))->ctor(&local_b8, v21, v20, ((uint64_t)(v15)), v19, v17, v18);
                                                    }
                                                    v22 = *(uint32_u *)&g_1492db140;
                                                    *(uint32_u *)&g_1492db140 = v22 + 1;
                                                    *(ptr_u *)(g_1492db0a0 + ((int64_t)v22 << 3)) = v16;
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
        }
    }
    if (*(int32_u *)&g_1492db140 > 0) {
    L_b8:
        v23 = 0;
        for (;;) {
            v24 = ((struct s_14185e930_32 *)(*(ptr_u *)(g_1492db0a0 + ((uint64_t)v23 << 3))));
            sub_1453ebea0(((struct class_1463da560 *)(v24)));
            if (__builtin_expect(!!(v24->f0xd0_8 != 0 || (v24->f0x10_16 == 8 && v24->f0xa0_64 == 0)), 0)) {
                VCALL(v24, 0)(v24, 1);
                v25 = *(uint32_u *)&g_1492db140;
                *(uint32_u *)&g_1492db140 = v25 - 1;
                *(uint64_u *)(g_1492db0a0 + ((int64_t)(int32_t)v23 << 3)) = *(uint64_u *)(g_1492db098 + ((int64_t)v25 << 3));
                v23 = v23 - 1;
            }
            v26 = v23 + 1;
            if (v26 >= *(int32_u *)&g_1492db140) break;
            v23 = v26;
        }
    }
    v27 = *(uint32_u *)&g_1492db1d8;
    if (v27 <= 0) {
        return;
    }
    v28 = *(uint32_u *)&g_1492db1d4;
    v29 = (uint32_t)-v27;
    v30 = 1;
    for (;;) {
        v31 = (uint32_t)v30 + v28;
        if (*(uint64_u *)(g_1492db150 + ((int64_t)(int32_t)(v31 - ((v31 > -1 ? (uint32_t)v31 : (uint32_t)(v30 + v28 + 15)) & 0xfffffff0)) << 3)) == 0) break;
        v32 = *(uint32_u *)&g_1492db224;
        v33 = (uint32_t)v30 + v32;
        if (*(uint32_u *)(g_1492db1e0 + ((int64_t)(int32_t)(v33 - ((v33 > -1 ? (uint32_t)v33 : (uint32_t)(v30 + v32 + 15)) & 0xfffffff0)) << 2)) == 0) break;
        v34 = (uint32_t)v30 + 1;
        if ((uint32_t)(v29 + v30 + 1) == 1) {
            return;
        }
        v30 = v34;
    }
    sub_143c639d0((uint32_t)(v30 - 1));
    v35 = *(uint32_u *)&g_1492db228;
    v36 = v35 - (uint32_t)v30;
    if (v35 > (int32_t)v30) {
        v37 = (uint32_t)v30 + *(uint32_u *)&g_1492db224;
        do {
            v38 = v37 + 1;
            v39 = *(uint32_u *)(g_1492db1e0 + ((int64_t)(int32_t)(v37 + -((v38 > -1 ? (uint32_t)v38 : (uint32_t)(v37 + 16)) & 0xfffffff0) + 1) << 2));
            *(uint32_u *)(g_1492db1e0 + ((int64_t)(int32_t)((uint32_t)v37 - (((int32_t)v37 > -1 ? (uint32_t)v37 : (uint32_t)(v37 + 15)) & 0xfffffff0)) << 2)) = v39;
            v37 = (uint32_t)v38;
            v36 = v36 - 1;
        } while (v36 != 0);
    }
    *(uint32_u *)&g_1492db228 = v35 - 1;
    v40 = *(uint32_u *)&g_1492db220;
    *(uint32_u *)&g_1492db220 = v40 != 0 ? v40 - 1 : 15;
    return;
}

struct s_14185ed40_0 *sub_14185ed40(struct s_14185ed40_0 *a1, void *a2, float a3)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a2;
    a1->f0x30_32 = as_u32(a3);
    a1->f0x34_64 = 0xbf800000bf800000;
    a1->f0x3c_64 = 0xffffffff;
    a1->f0x44_64 = 0x1000000bf800000;
    return a1;
}

int8_t sub_14185ed90(struct s_14185ed90_0 *a1)
{
    void *v1, *v3;
    struct s_1407e7cc0_0 *v2;
    uint128_t v4, v8, v18, v20, v21, v22, v23, v24, v25;
    int32_t v5, v15;
    float v6, v10, v26;
    uint64_t v7, v9, v16, v17, v19, v30;
    struct s_14185ed90_32 *v11, *v12;
    uint32_t v13, v29;
    struct s_140a3cda0_0 *v14;
    uint8_t v27;
    struct s_14185ed90_33 *v28;
    uint8_t local_2168[88];
    uint32_t local_2110;
    uint32_t local_210c;
    uint128_t local_2108;
    uint128_t local_20f8;
    uint128_t local_20e8;
    uint128_t local_20d8;
    uint128_t local_20c8;
    uint128_t local_20b8;
    uint128_t local_20a8;
    uint8_t local_2098[16];
    uint8_t local_2088[8192];

    __chkstk();
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_210c = 64;
    local_2110 = 64;
    v3 = ((char *)(v1)) + 112;
    local_20a8 = *(uint128_t *)v3;
    v4 = a1->f0x30_32;
    sub_144dc3790(&local_20a8, local_2098);
    v5 = (uint32_t)sub_1453e2820(v2, local_2098, v4, ((uint64_t)(local_2088)), 1024, ((uint64_t)(&local_210c)), ((uint64_t)(&local_2110)), 1);
    if (__builtin_expect(!!(v5 <= 0), 1)) {
        return 0;
    }
    v6 = a1->f0x38_f32;
    v7 = ((uint64_t)&local_2110 & 0xffffffffffffff00) | a1->f0x49_8;
    *(uint32_u *)&local_2168[76] = a1->f0x3c_32;
    v8 = (uint128_t)as_u32(v6 * v6);
    *(uint64_u *)&local_2168[80] = *(int32_u *)&g_1492db140;
    v9 = 0;
    v10 = 100000000.0f;
    v11 = NULL;
    do {
        v12 = (struct s_14185ed90_32 *)(*(uint64_u *)(*(uint64_u *)(local_2168 + (v9 << 3) + 224) - 32) & 0xfffffffffffffff0);
        v13 = v12->f0x9c_32;
        if ((uint8_t)sub_144e71070(v13) == 0) goto continue_b16;
        if (__builtin_expect(!!(((uint8_t)v7 & 1) != 0), 1)) {
            v14 = (struct s_140a3cda0_0 *)sub_144e63d10(v13);
            if (__builtin_expect(!!(v14 != NULL), 1)) {
                if ((uint8_t)sub_140a3cda0(v14) != 0) goto continue_b16;
            }
        }
        v15 = *(uint32_u *)&local_2168[76];
        *(uint8_t *)&local_2168[75] = v7;
        if (v15 > 0) {
            v16 = sub_1404cb600(v13);
            v17 = sub_144dc06c0((uint32_t)v16);
            if (__builtin_expect(!!((uint32_t)v17 < *(uint32_u *)&local_2168[76]), 1)) {
                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_2168[75];
                goto continue_b16;
            }
        }
        local_20e8 = *(uint128_t *)(((char *)((void *)v12)) + 112);
        sub_144dc3790(&local_20e8, &local_2108);
        v18 = local_2108;
        if (*(int32_u *)&local_2168[80] >= 1) {
            v7 = (uint64_t)&g_1492db0a0;
            v19 = *(uint64_u *)&local_2168[80];
            do {
                sub_1416f5230(((struct class_146538838 *)(*(uint64_u *)v7)), &local_20c8);
                v20 = v_fsub32x4(local_20c8, v18);
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_2168[75];
                    goto continue_b16;
                }
                v7 = v7 + 8;
                v19 = v19 - 1;
            } while (v19 != 0);
        }
        local_20f8 = *(uint128_t *)v3;
        sub_144dc3790(&local_20f8, &local_20d8);
        v23 = v_fsub32x4(v18, local_20d8);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        v11 = v10 > v26 ? v12 : v11;
        v10 = f32_min_x86(v26, v10);
        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_2168[75];
    continue_b16:
        v9 = v9 + 1;
    } while (v9 != (uint32_t)v5);
    if (v11 != NULL) {
        v27 = v11->f0x30_8;
        v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3))));
        v29 = (uint32_t)(((uint64_t)v11 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
        a1->f0x10_32 = (((uint32_t)v27 & 0x1f) << 17) | v29 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000);
        local_20b8 = *(uint128_t *)(((char *)((void *)v11)) + 112);
        sub_144dc3790(&local_20b8, &local_2108);
        *(uint128_t *)a1 = local_2108;
        v30 = sub_1404cb600(v11->f0x9c_32);
        a1->f0x14_32 = v30;
        return 1;
    }
    return 0;
}

int8_t sub_14185f0a0(void *a1)
{
    uint8_t v1;
    float v2;
    uint128_t v3;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!((uint8_t)sub_14185f100() != 0), 0)) {
        v1 = 0;
    } else {
        local_28 = *(uint128_t *)a1;
        sub_14185f180(&local_18, &local_28);
        v2 = *(float_u *)&g_14a02df48;
        v3 = (uint128_t)as_u32(v2 * v2);
        v1 = (v_fcmp_uge32x4(local_18, v_shuffle32x4(v3, v3, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    return v1;
}

int8_t sub_14185f100(void)
{
    return *(int32_u *)&g_1492db140 > 19;
}

int32_t sub_14185f110(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4;
    struct s_14185f110_32 *v2;

    v1 = a5;
    v2 = (struct s_14185f110_32 *)sub_144f93de0(151);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = ((uint64_t)(sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 151)));
        if (v3 != 0) {
            v4 = sub_14185f220(((struct s_140040120_33 *)(v3 + 8)), a1, a2, a3, a4, v1);
            return v4;
        }
    }
    return 0;
}

void sub_14185f180(void *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14a01fed0;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        *(uint64_u *)a1 = 0x4cbebc204cbebc20;
        *(uint64_u *)(((char *)(a1)) + 8) = 0x4cbebc204cbebc20;
        return;
    }
    local_28 = *(uint128_t *)a2;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1, &local_28)   == 0), 0)) {
        local_38 = *(uint128_t *)a2;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 27))(v1, &local_38, &local_48)   == 0) {
            *(uint64_u *)a1 = 0x4cbebc204cbebc20;
            *(uint64_u *)(((char *)(a1)) + 8) = 0x4cbebc204cbebc20;
            return;
        }
        v2 = v_fsub32x4(*(uint128_t *)a2, local_48);
        v3 = v_fmul32x4(v2, v2);
        v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    } else {
        v5 = 0;
    }
    *(uint128_t *)a1 = v5;
    return;
}

int8_t sub_14185f220(struct s_14185f220_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v7, v11, v13, v15, v17, v19, v20;
    float v6, v9, v10, v12, v14, v16, v18;
    void *v8, *v23;
    uint32_t v21, v22, v24;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)&local_78[8] = a3;
    *(uint64_u *)local_78 = a4;
    v2 = (uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)local_78 - v2;
    v4 = (uint32_t)v1 << 5;
    v5 = 0;
    v6 = 0.0f;
    v7 = v3;
    do {
        v8 = (void *)(a1->f0x0_64 + v5);
        v9 = *(float_u *)(((char *)(v8)) + 4);
        if (__builtin_expect(!!((uint8_t)sub_1407cda80(a2, ((struct s_1407cda80_1 *)(v8))) == 0), 0)) {
            v9 = 0.0f;
        }
        v10 = v9 + v6;
        *(float_u *)v7 = v9;
        v5 = v5 + 32;
        v6 = v10;
        v7 = v7 + 4;
    } while (v4 != v5);
    if (0.0f >= v10) {
        return 0;
    }
    v11 = *(uint64_u *)&g_146df5b88;
    v12 = 1.0f / v10;
    v13 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    v14 = (float)(int32_t)((uint32_t)v13 & 0x7fff) * 3.051851e-5f;
    v15 = 0;
    v16 = 0.0f;
    for (;;) {
        v17 = v3 + (v15 << 2);
        v18 = v12 * *(float_u *)v17;
        v16 = v18 + v16;
        *(float_u *)v17 = v18;
        if (v16 > v14) break;
        v15 = v15 + 1;
        if (v1 == v15) {
            v15 = 0;
            break;
        }
    }
    v19 = a1->f0x0_64 + ((uint64_t)(uint32_t)v15 << 5);
    v20 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    *(uint64_u *)*(uint64_u *)&local_78[8] = *(uint64_u *)(v19 + 24);
    v21 = *(uint32_u *)(v19 + 8);
    v22 = *(uint32_u *)(v19 + 12);
    *(uint64_u *)&g_146df5b88 = v20;
    v23 = (void *)a5;
    *(uint32_u *)*(uint64_u *)local_78 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v20 & 0x7fff) * 3.0517578e-5f * (float)(int32_t)(v22 - v21)) + v21;
    *(uint32_u *)v23 = *(uint32_u *)(v19 + 16);
    v24 = *(uint32_u *)(v19 + 20);
    *(uint32_u *)a6 = v24;
    return 1;
}
